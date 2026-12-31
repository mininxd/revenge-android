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
import java.util.HashSet;
import java.util.List;
import java.util.Locale;
import java.util.Set;
import java.util.function.LongConsumer;
import java.util.regex.Pattern;

final class S3GameDownloader {
    static final String ASSET = "revenge-downloads.tsv";
    private static final int PART_SIZE = 8 * 1024 * 1024;
    private static final Pattern GAME_PATH = Pattern.compile(
            "(?:default|dashupdate|update)\\.xbe|(?:Data|FE|Graphics|Language|PVEH|Sound|Tracks|ovid)"
                    + "(?:/[A-Za-z0-9_+-][A-Za-z0-9._+ -]*)+");
    private final byte[] buffer = new byte[128 * 1024];
    private volatile boolean cancelled;
    private volatile HttpURLConnection active;

    interface Progress {
        void update(int file, int count, long done, long total);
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
        HttpURLConnection connection = active;
        if (connection != null) new Thread(connection::disconnect, "CancelDownload").start();
    }

    boolean isCancelled() { return cancelled; }

    private void checkCancelled() throws InterruptedIOException {
        if (cancelled) throw new InterruptedIOException();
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
        long size = 0;
        for (String line; (line = manifest.readLine()) != null;) {
            checkCancelled();
            Entry entry = new Entry(root, line);
            if (!paths.add(entry.file) || entry.size > info.bytes - size) throw invalidManifest();
            size += entry.size;
            if (entry.boot) boot = entry;
            else files.add(entry);
        }
        if (boot == null || paths.size() != info.count || size != info.bytes) throw invalidManifest();
        // The native game search can see default.xbe on the next launch, even after a process kill.
        files.add(boot);

        long needed = 0, done = 0;
        for (Entry entry : files) {
            if (!entry.file.isFile() || entry.file.length() != entry.size) needed += entry.size;
        }
        long missing = needed + (64L << 20) - root.getUsableSpace();
        if (missing > 0) {
            throw new Problem(String.format(Locale.US, "Free up %d MB for the download and try again.",
                    (missing + 999999) / 1000000));
        }

        for (int i = 0; i < files.size(); i++) {
            checkCancelled();
            Entry entry = files.get(i);
            if (entry.file.isFile() && entry.file.length() == entry.size) {
                try (InputStream in = new FileInputStream(entry.file)) {
                    if (transfer(entry, in, null, null)) {
                        done += entry.size;
                        progress.update(i + 1, info.count, done, info.bytes);
                        continue;
                    }
                }
            }
            if (info.expired()) throw new Problem("The download links expired. Install a fresh build or import your ISO.");
            final int index = i + 1;
            final long previous = done;
            download(entry, bytes -> progress.update(index, info.count, previous + bytes, info.bytes));
            done += entry.size;
            progress.update(index, info.count, done, info.bytes);
        }
    }

    private void download(Entry entry, LongConsumer progress) throws IOException {
        File parent = entry.file.getParentFile();
        Files.createDirectories(parent.toPath());
        if (!entry.file.equals(entry.file.getCanonicalFile())) throw invalidManifest();
        File part = new File(parent, entry.file.getName() + ".part");
        for (int attempt = 1; ; attempt++) {
            checkCancelled();
            Files.deleteIfExists(part.toPath());
            HttpURLConnection connection = (HttpURLConnection) entry.url.openConnection();
            active = connection;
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
                    if (!transfer(entry, in, out, progress)) throw new IOException();
                }
                checkCancelled();
                if (!part.renameTo(entry.file)) throw new Problem("Cannot install the downloaded file. Check storage access.");
                return;
            } catch (IOException e) {
                if (cancelled || e instanceof Problem || attempt == 3) throw e;
            } finally {
                active = null;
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
    private boolean transfer(Entry entry, InputStream in, OutputStream out, LongConsumer progress) throws IOException {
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
