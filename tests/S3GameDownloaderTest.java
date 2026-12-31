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
import java.util.List;

public final class S3GameDownloaderTest {
    private static final String LIST = "4102444800\t8388634\t4\n"
            + "default.xbe\t4\ta88e5d0a949a8f47a0530339295991d3\thttps://example.invalid/boot\n"
            + "Data/game file\t3\t900150983cd24fb0d6963f7d28e17f72\thttps://example.invalid/game\n"
            + "ovid/empty\t0\td41d8cd98f00b204e9800998ecf8427e\thttps://example.invalid/empty\n"
            + "Tracks/track\t8388627\t0193930187c07c82c87cf2b203002a8f-2\thttps://example.invalid/track\n";
    private static final List<String> requests = new ArrayList<>();
    private static boolean corrupt = true;
    private static final S3GameDownloader.Progress SILENT = (i, count, done, total) -> {};

    private static final class Server extends URLStreamHandler {
        @Override protected HttpURLConnection openConnection(URL url) {
            requests.add(url.getPath());
            return new HttpURLConnection(url) {
                @Override public void connect() {}
                @Override public void disconnect() {}
                @Override public boolean usingProxy() { return false; }
                @Override public int getResponseCode() {
                    assert !getInstanceFollowRedirects();
                    return 200;
                }
                @Override public InputStream getInputStream() {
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
        assert requests.equals(List.of("/game", "/game", "/game"));
        assert Files.readString(data).equals("old");
        assert !Files.exists(root.resolve("Data/game file.part"));

        corrupt = false;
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
        System.out.println("Game download: validation, checksums, retries, cancellation, resume and boot order passed");
    }
}
