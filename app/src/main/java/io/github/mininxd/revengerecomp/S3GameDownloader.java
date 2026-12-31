package io.github.mininxd.revengerecomp;

import java.io.BufferedReader;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.InterruptedIOException;
import java.io.OutputStream;
import java.math.BigInteger;
import java.net.HttpURLConnection;
import java.net.URL;
import java.nio.file.Files;
import java.nio.file.StandardOpenOption;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.ArrayList;
import java.util.Comparator;
import java.util.HashSet;
import java.util.List;
import java.util.Locale;
import java.util.Set;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;
import java.util.function.LongConsumer;
import java.util.regex.Pattern;

final class S3GameDownloader {
    static final String ASSET = "revenge-downloads.tsv";
    private static final int PART_SIZE = 8 * 1024 * 1024;
    private static final int BUFFER_SIZE = 128 * 1024;
    private static final int MIN_WORKERS = 8;
    private static final int MAX_WORKERS = 16;
    private static final Pattern GAME_PATH = Pattern.compile(
            "(?:default|dashupdate|update)\\.xbe|(?:Data|FE|Graphics|Language|PVEH|Sound|Tracks|ovid)"
                    + "(?:/[A-Za-z0-9_+-][A-Za-z0-9._+ -]*)+");
    private final Set<HttpURLConnection> active = ConcurrentHashMap.newKeySet();
    private final AtomicReference<IOException> failure = new AtomicReference<>();
    private volatile boolean cancelled;

    interface Progress {
        void update(int verified, int count, long done, long total);
    }

    private static final class Batch {
        final Info info;
        final Progress progress;
        private int verified;
        private long done;

        Batch(Info info, Progress progress) {
            this.info = info;
            this.progress = progress;
        }

        synchronized void report(Entry entry, long position, boolean complete) {
            // A retry starts at zero. Count each byte once, even across attempts.
            if (!complete && (position <= entry.reported || position == entry.size)) return;
            done += position - entry.reported;
            entry.reported = position;
            if (complete) verified++;
            progress.update(verified, info.count, done, info.bytes);
        }
    }

    // Only these messages may reach the UI. Network exceptions can contain signed URLs.
    static final class Problem extends IOException {
        Problem(String message) { super(message); }
    }

    static final class Info {
        final long expires, bytes;
        final int count;

        Info(BufferedReader manifest) throws IOException {
            String header = manifest.readLine();
            String[] fields = header == null ? new String[0] : header.split("\t");
            if (fields.length != 3) throw invalidManifest();
            expires = number(fields[0]);
            bytes = number(fields[1]);
            count = (int) number(fields[2]);
            if (bytes <= 0 || count <= 0) throw invalidManifest();
        }

        boolean expired() { return System.currentTimeMillis() / 1000 >= expires; }
    }

    private static final class Entry {
        final File file;
        final boolean boot;
        final long size;
        final String etag;
        final URL url;
        long reported;

        Entry(File root, String line) throws IOException {
            String[] fields = line.split("\t", 4);
            if (fields.length != 4 || !GAME_PATH.matcher(fields[0]).matches()) throw invalidManifest();
            file = new File(root, fields[0]);
            boot = fields[0].equals("default.xbe");
            size = number(fields[1]);
            etag = fields[2];
            url = new URL(fields[3]);
            if (size < 0 || !"https".equals(url.getProtocol()) || !file.equals(file.getCanonicalFile())) {
                throw invalidManifest();
            }
        }
    }

    private static long number(String value) throws Problem {
        try {
            return Long.parseLong(value);
        } catch (NumberFormatException e) {
            throw invalidManifest();
        }
    }

    private static Problem invalidManifest() {
        return new Problem("The game file list is invalid. Install a newer build or import your ISO.");
    }

    void cancel() {
        cancelled = true;
        if (!active.isEmpty()) new Thread(this::disconnectAll, "CancelDownload").start();
    }

    private void disconnectAll() {
        for (HttpURLConnection connection : active) connection.disconnect();
    }

    boolean isCancelled() { return cancelled; }

    private void checkCancelled() throws InterruptedIOException {
        if (cancelled || failure.get() != null) throw new InterruptedIOException();
    }

    static int workerCount(int processors) {
        return Math.max(MIN_WORKERS, Math.min(MAX_WORKERS, processors * 2));
    }

    void install(BufferedReader manifest, File target, Progress progress) throws IOException {
        Info info = new Info(manifest);
        File root = target.getCanonicalFile();
        if ((!root.isDirectory() && !root.mkdirs()) || !root.canWrite()) {
            throw new Problem("Revenge cannot write to the game folder. Check storage access.");
        }
        List<Entry> files = new ArrayList<>();
        Set<File> paths = new HashSet<>();
        Entry boot = null;
        long size = 0, needed = 0;
        for (String line; (line = manifest.readLine()) != null;) {
            checkCancelled();
            Entry entry = new Entry(root, line);
            if (!paths.add(entry.file) || entry.size > info.bytes - size) throw invalidManifest();
            size += entry.size;
            if (!entry.file.isFile() || entry.file.length() != entry.size) needed += entry.size;
            if (entry.boot) boot = entry;
            else files.add(entry);
        }
        if (boot == null || paths.size() != info.count || size != info.bytes) throw invalidManifest();
        long missing = needed + (64L << 20) - root.getUsableSpace();
        if (missing > 0) {
            throw new Problem(String.format(Locale.US, "Free up %d MB for the download and try again.",
                    (missing + 999999) / 1000000));
        }

        Batch batch = new Batch(info, progress);
        if (!files.isEmpty()) installAssets(files, batch);
        // The native search treats default.xbe as ready to boot, including after a process kill.
        installFile(boot, batch, new byte[BUFFER_SIZE]);
    }

    private void installAssets(List<Entry> files, Batch batch) throws IOException {
        files.sort(Comparator.comparingLong((Entry entry) -> entry.size).reversed());
        int count = Math.min(files.size(), workerCount(Runtime.getRuntime().availableProcessors()));
        ExecutorService pool = Executors.newFixedThreadPool(count);
        AtomicInteger next = new AtomicInteger();
        CompletableFuture<?>[] workers = new CompletableFuture<?>[count];
        try {
            for (int i = 0; i < count; i++) {
                workers[i] = CompletableFuture.runAsync(() -> {
                    byte[] buffer = new byte[BUFFER_SIZE];
                    try {
                        int index;
                        while ((index = next.getAndIncrement()) < files.size()) {
                            installFile(files.get(index), batch, buffer);
                        }
                    } catch (IOException | RuntimeException e) {
                        IOException error = e instanceof IOException ? (IOException) e : new IOException(e);
                        if (!cancelled && failure.compareAndSet(null, error)) disconnectAll();
                    }
                }, pool);
            }
            // Wait for every .part file to close before the UI can start a retry or an ISO import.
            CompletableFuture.allOf(workers).join();
        } finally {
            pool.shutdown();
        }
        if (failure.get() != null) throw failure.get();
    }

    private void installFile(Entry entry, Batch batch, byte[] buffer) throws IOException {
        checkCancelled();
        boolean verified = false;
        if (entry.file.isFile() && entry.file.length() == entry.size) {
            try (InputStream in = new FileInputStream(entry.file)) {
                verified = transfer(entry, buffer, in, null, null);
            }
        }
        if (!verified) {
            if (batch.info.expired()) throw new Problem("The download links expired. Install a fresh build or import your ISO.");
            download(entry, buffer, bytes -> batch.report(entry, bytes, false));
        }
        batch.report(entry, entry.size, true);
    }

    private void download(Entry entry, byte[] buffer, LongConsumer progress) throws IOException {
        File parent = entry.file.getParentFile();
        Files.createDirectories(parent.toPath());
        if (!entry.file.equals(entry.file.getCanonicalFile())) throw invalidManifest();
        File part = new File(parent, entry.file.getName() + ".part");
        for (int attempt = 1; ; attempt++) {
            checkCancelled();
            Files.deleteIfExists(part.toPath());
            HttpURLConnection connection = (HttpURLConnection) entry.url.openConnection();
            active.add(connection);
            try {
                checkCancelled();
                connection.setInstanceFollowRedirects(false);
                connection.setConnectTimeout(15000);
                connection.setReadTimeout(30000);
                connection.setRequestProperty("User-Agent", "Revenge-Android/1.0");
                connection.setRequestProperty("Accept-Encoding", "identity");
                int status = connection.getResponseCode();
                if (status == 403) throw new Problem("Download access expired or was denied. Install a fresh build or import your ISO.");
                if (status != 200) throw new IOException();
                try (InputStream in = connection.getInputStream();
                     OutputStream out = Files.newOutputStream(part.toPath(), StandardOpenOption.CREATE_NEW)) {
                    if (!transfer(entry, buffer, in, out, progress)) throw new IOException();
                }
                checkCancelled();
                if (!part.renameTo(entry.file)) throw new Problem("Cannot install the downloaded file. Check storage access.");
                return;
            } catch (IOException e) {
                if (cancelled || failure.get() != null || e instanceof Problem || attempt == 3) throw e;
            } finally {
                active.remove(connection);
                connection.disconnect();
                Files.deleteIfExists(part.toPath());
            }
        }
    }

    private static MessageDigest md5() {
        try {
            return MessageDigest.getInstance("MD5");
        } catch (NoSuchAlgorithmException e) {
            throw new AssertionError(e);
        }
    }

    // Four objects in this upload use S3 multipart ETags with 8 MiB parts.
    private boolean transfer(Entry entry, byte[] buffer, InputStream in, OutputStream out, LongConsumer progress) throws IOException {
        MessageDigest digest = md5();
        MessageDigest parts = entry.etag.contains("-") ? md5() : null;
        int partCount = 0;
        long bytes = 0;
        while (true) {
            checkCancelled();
            int limit = Math.min(buffer.length, PART_SIZE - (int) (bytes % PART_SIZE));
            int n = in.read(buffer, 0, limit);
            if (n == -1) break;
            bytes += n;
            if (bytes > entry.size) return false;
            digest.update(buffer, 0, n);
            if (parts != null && (bytes % PART_SIZE == 0 || bytes == entry.size)) {
                parts.update(digest.digest());
                partCount++;
            }
            if (out != null) {
                out.write(buffer, 0, n);
                progress.accept(bytes);
            }
        }
        byte[] hash = (parts == null ? digest : parts).digest();
        String etag = String.format(Locale.US, "%032x", new BigInteger(1, hash));
        if (parts != null) etag += "-" + partCount;
        return bytes == entry.size && etag.equals(entry.etag);
    }
}
