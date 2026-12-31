package io.github.mininxd.revengerecomp;

import java.io.BufferedReader;
import java.io.ByteArrayInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.StringReader;
import java.net.HttpURLConnection;
import java.net.URL;
import java.net.URLStreamHandler;
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;

public final class S3GameDownloaderTest {
    private static final String LIST = "4102444800\t8388634\t4\n"
            + "default.xbe\t4\ta88e5d0a949a8f47a0530339295991d3\thttps://example.invalid/boot\n"
            + "Data/game file\t3\t900150983cd24fb0d6963f7d28e17f72\thttps://example.invalid/game\n"
            + "ovid/empty\t0\td41d8cd98f00b204e9800998ecf8427e\thttps://example.invalid/empty\n"
            + "Tracks/track\t8388627\t0193930187c07c82c87cf2b203002a8f-2\thttps://example.invalid/track\n";
    private static final List<String> requests = Collections.synchronizedList(new ArrayList<>());
    private static boolean corrupt = true;
    private static final S3GameDownloader.Progress SILENT = (i, count, done, total) -> {};
    private static ParallelRun run;

    private static void await(CountDownLatch latch) {
        try {
            if (!latch.await(10, TimeUnit.SECONDS)) throw new AssertionError("Timed out waiting for download workers");
        } catch (InterruptedException e) {
            throw new AssertionError(e);
        }
    }

    private enum Scenario { SUCCESS, CANCEL, DENIED }

    private static final class ParallelRun {
        final S3GameDownloader job = new S3GameDownloader();
        final Set<Thread> workers = ConcurrentHashMap.newKeySet();
        final CountDownLatch ready;
        final Scenario scenario;
        final AtomicBoolean retry = new AtomicBoolean(true);
        int verified;
        long bytes;

        ParallelRun(int count, Scenario scenario) {
            ready = new CountDownLatch(count);
            this.scenario = scenario;
        }

        void progress(int files, int count, long done, long total) {
            assert files >= verified && files <= count;
            assert done >= bytes && done <= total;
            assert (files == count) == (done == total);
            verified = files;
            bytes = done;
        }
    }

    private static final class Server extends URLStreamHandler {
        @Override protected HttpURLConnection openConnection(URL url) {
            requests.add(url.getPath());
            return new HttpURLConnection(url) {
                final CountDownLatch closed = new CountDownLatch(1);
                @Override public void connect() {}
                @Override public void disconnect() { closed.countDown(); }
                @Override public boolean usingProxy() { return false; }
                @Override public int getResponseCode() throws IOException {
                    assert !getInstanceFollowRedirects();
                    if (url.getPath().startsWith("/parallel/")) {
                        run.workers.add(Thread.currentThread());
                        run.ready.countDown();
                        await(run.ready);
                        if (run.scenario != Scenario.SUCCESS) {
                            if (url.getPath().equals("/parallel/0")) {
                                if (run.scenario == Scenario.DENIED) return 403;
                                run.job.cancel();
                            }
                            await(closed);
                            throw new IOException("Disconnected");
                        }
                    }
                    return 200;
                }
                @Override public InputStream getInputStream() {
                    if (url.getPath().startsWith("/parallel/")) {
                        boolean partial = url.getPath().equals("/parallel/0") && run.retry.getAndSet(false);
                        return new ByteArrayInputStream((partial ? "ab" : "abc").getBytes());
                    }
                    return new ByteArrayInputStream(switch (url.getPath()) {
                        case "/boot" -> "XBEH".getBytes();
                        case "/game" -> (corrupt ? "bad" : "abc").getBytes();
                        case "/empty" -> new byte[0];
                        case "/track" -> new byte[8388627];
                        default -> throw new AssertionError("Unexpected request");
                    });
                }
            };
        }
    }

    private static void parallel(Path root, int workers, Scenario scenario) throws Exception {
        int assets = workers * 3;
        StringBuilder manifest = new StringBuilder("4102444800\t" + (assets * 3 + 4) + "\t" + (assets + 1) + "\n")
                .append("default.xbe\t4\ta88e5d0a949a8f47a0530339295991d3\thttps://example.invalid/boot\n");
        for (int i = 0; i < assets; i++) {
            manifest.append("Data/item").append(i).append("\t3\t900150983cd24fb0d6963f7d28e17f72\thttps://example.invalid/parallel/")
                    .append(i).append('\n');
        }
        requests.clear();
        run = new ParallelRun(workers, scenario);
        try {
            run.job.install(new BufferedReader(new StringReader(manifest.toString())), root.toFile(), run::progress);
            assert scenario == Scenario.SUCCESS;
            assert requests.size() == assets + 2;
            assert requests.get(requests.size() - 1).equals("/boot");
            assert run.verified == assets + 1 && run.bytes == assets * 3 + 4;
            assert Files.readString(root.resolve("default.xbe")).equals("XBEH");
            for (int i = 0; i < assets; i++) assert Files.readString(root.resolve("Data/item" + i)).equals("abc");
        } catch (IOException e) {
            if (scenario == Scenario.SUCCESS) throw e;
            assert run.job.isCancelled() == (scenario == Scenario.CANCEL);
            assert (e instanceof S3GameDownloader.Problem) == (scenario == Scenario.DENIED);
            assert requests.size() == workers && !requests.contains("/boot");
            assert !Files.exists(root.resolve("default.xbe"));
        }
        assert run.workers.size() == workers;
        try (var paths = Files.walk(root)) {
            assert paths.noneMatch(p -> p.toString().endsWith(".part"));
        }
    }

    private static void reject(Path root, String data) throws IOException {
        try {
            new S3GameDownloader().install(new BufferedReader(new StringReader(data)), root.toFile(), SILENT);
            throw new AssertionError("Expected installation to stop");
        } catch (IOException expected) {
            assert !Files.exists(root.resolve("default.xbe"));
        }
    }

    public static void main(String[] args) throws Exception {
        URL.setURLStreamHandlerFactory(protocol -> protocol.equals("https") ? new Server() : null);
        Path root = Path.of(args[0]).toAbsolutePath();
        Path save = Files.createDirectories(root.resolve("hdd")).resolve("slot");
        Files.writeString(save, "progress");
        for (String path : List.of("hdd/slot", "shadercache/cache", "Data/../hdd/slot", "/absolute", "Data/./game")) {
            reject(root, LIST.replace("Data/game file", path));
        }
        reject(root, LIST.replace("4102444800", "1"));
        reject(root, LIST.replace("https://", "http://"));
        reject(root, LIST.replace("default.xbe", "FE/no-boot"));
        reject(root, LIST.replace("8388634", "9000000"));
        Files.createSymbolicLink(root.resolve("Data"), root.resolve("hdd"));
        reject(root, LIST);
        Files.delete(root.resolve("Data"));
        assert requests.isEmpty();

        Path data = Files.createDirectories(root.resolve("Data")).resolve("game file");
        Files.writeString(data, "old");
        reject(root, LIST);
        assert Collections.frequency(requests, "/game") == 3 && !requests.contains("/boot");
        assert Files.readString(data).equals("old");
        assert !Files.exists(root.resolve("Data/game file.part"));

        corrupt = false;
        Files.deleteIfExists(root.resolve("Tracks/track"));
        Files.writeString(data, "abc");
        Files.writeString(Files.createDirectories(root.resolve("ovid")).resolve("empty"), "");
        S3GameDownloader job = new S3GameDownloader();
        try {
            job.install(new BufferedReader(new StringReader(LIST)), root.toFile(), (file, count, done, total) -> {
                if (done > 1024) job.cancel();
            });
            throw new AssertionError("Expected cancellation");
        } catch (IOException expected) {
            assert job.isCancelled();
            assert !Files.exists(root.resolve("default.xbe"));
            assert !Files.exists(root.resolve("Tracks/track.part"));
        }

        requests.clear();
        new S3GameDownloader().install(new BufferedReader(new StringReader(LIST)), root.toFile(), SILENT);
        assert requests.equals(List.of("/track", "/boot"));
        assert Files.readString(root.resolve("default.xbe")).equals("XBEH");
        assert Files.readString(data).equals("abc");
        assert Files.size(root.resolve("ovid/empty")) == 0;
        assert Files.readString(save).equals("progress");
        int workers = Integer.parseInt(args[1]);
        for (Scenario scenario : Scenario.values()) parallel(root.resolve(scenario.name()), workers, scenario);
        System.out.println("Game download: " + workers + " concurrent workers, checksums, retries, cancellation, failure, resume and boot order passed");
    }
}
