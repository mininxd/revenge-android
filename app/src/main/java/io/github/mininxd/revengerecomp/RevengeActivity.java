package io.github.mininxd.revengerecomp;

import android.Manifest;
import android.app.AlertDialog;
import android.content.ActivityNotFoundException;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.hardware.input.InputManager;
import android.media.AudioAttributes;
import android.media.AudioDeviceCallback;
import android.media.AudioDeviceInfo;
import android.media.AudioFocusRequest;
import android.media.AudioManager;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.os.Environment;
import android.os.Handler;
import android.os.Looper;
import android.os.Process;
import android.os.storage.StorageManager;
import android.os.storage.StorageVolume;
import android.provider.Settings;
import android.util.Log;
import android.view.Display;
import android.view.InputDevice;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.View;
import android.view.WindowInsets;
import android.view.WindowInsetsController;
import android.view.WindowManager;
import android.widget.Button;
import android.widget.ProgressBar;
import android.widget.Toast;

import java.io.BufferedReader;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStreamReader;
import java.io.PrintWriter;
import java.io.StringWriter;
import java.nio.charset.StandardCharsets;
import java.util.ArrayList;
import java.util.List;
import java.util.Locale;

import org.libsdl.app.SDLActivity;

// SDL3 activity running libmain.so for Burnout Revenge (USA).
// Game files (ISO or extracted files with default.xbe) live in /sdcard/revenge/
// (/storage/emulated/0/revenge/) or <SD card>/revenge/.
public class RevengeActivity extends SDLActivity {
    static final String SHARED = "revenge";
    private static final String TAG = "RevengeActivity";

    private AlertDialog dialog;
    private boolean notNow;
    private boolean resumed;
    private volatile float maximumRefreshRate;
    private volatile boolean importing;
    private S3GameDownloader download;
    private String setupError;
    private boolean checking;
    private UpdateChecker.Release update;
    private final GameImporter importer = new GameImporter(this);
    private AudioManager audioManager;
    private AudioFocusRequest audioFocusRequest;
    private int audioFocusGen;
    private boolean audioFocusLost;
    private AudioDeviceCallback audioDeviceCallback;
    private Handler audioHandler;
    private volatile boolean audioRouteCallbackReady;
    private InputManager inputManager;
    private InputManager.InputDeviceListener inputDeviceListener;

    @Override
    protected String[] getLibraries() {
        return new String[] {"SDL3", "main"};
    }

    public static native void nativeRecordCrash(String category, String details);
    private static native void nativeSetAudioPaused(boolean paused);
    private static native void nativeOnAudioRouteChanged();
    private static native void nativeOnTrimMemory(int level);
    public static native void nativeSetDriverPaths(String filesDir, String cacheDir, String nativeLibDir);
    public static native void nativeOnCustomDriverImported(
            boolean ok, String driverDir, String sourceDir, String libraryName,
            String driverName, String driverVersion, String driverAuthor,
            String description, String zipName,
            String layerNames, String layerLibs, String layerEnvs, String nramvLib,
            String errorMsg);
    public static native String nativeGetDriverStatusJson();
    public static native void nativeSetPendingUseCustom(boolean useCustom);
    public static native void nativeClearCustomDriver();
    public static native boolean nativeSavePendingDriverConfig();
    private static native long nativePadIdentity(int vendor, int product, String descriptor);
    private static native boolean nativeLooseKey(int device, long identity, int code, boolean down, boolean repeat);
    private static native boolean nativeLooseAxes(
            int device, long identity,
            float lx, float ly, float rx, float ry,
            float lt, float rt, float hx, float hy);
    private static native void nativeLooseRemove(int device);
    private static native void nativeLooseRelease();

    private static void recordJavaCrash(Thread thread, Throwable throwable) {
        StringBuilder sb = new StringBuilder();
        sb.append("Thread: ").append(thread != null ? thread.getName() : "unknown").append('\n');
        StringWriter sw = new StringWriter();
        throwable.printStackTrace(new PrintWriter(sw));
        sb.append(sw);
        String report = sb.toString();
        Log.e("RevengeCrash", report);
        try {
            nativeRecordCrash("Java Uncaught Exception", report);
        } catch (Throwable ignored) {
            try {
                File out = new File("/sdcard/" + SHARED + "/crash_log.txt");
                File parent = out.getParentFile();
                if (parent != null) parent.mkdirs();
                try (FileOutputStream fos = new FileOutputStream(out)) {
                    fos.write(report.getBytes(StandardCharsets.UTF_8));
                }
            } catch (Throwable ignored2) {
            }
        }
    }

    // SDL's Android display mode describes the active rate only. Keep the
    // supported maximum separately so selecting Display Refresh can leave 60 Hz.
    private void refreshDisplayRates() {
        try {
            Display display = getWindowManager().getDefaultDisplay();
            Display.Mode current = display.getMode();
            float maximum = current.getRefreshRate();
            for (Display.Mode mode : display.getSupportedModes()) {
                if (mode.getPhysicalWidth() == current.getPhysicalWidth()
                        && mode.getPhysicalHeight() == current.getPhysicalHeight()) {
                    maximum = Math.max(maximum, mode.getRefreshRate());
                }
            }
            maximumRefreshRate = maximum;
        } catch (RuntimeException e) {
            Log.w(TAG, "Could not query display refresh rates", e);
        }
    }

    // Read by the SDL host through JNI; display queries stay on the UI thread.
    public float getMaximumRefreshRate() {
        return maximumRefreshRate;
    }

    @Override
    protected void onCreate(Bundle savedInstanceState) {
        Thread.UncaughtExceptionHandler prev = Thread.getDefaultUncaughtExceptionHandler();
        Thread.setDefaultUncaughtExceptionHandler((t, e) -> {
            recordJavaCrash(t, e);
            if (prev != null) prev.uncaughtException(t, e);
        });

        super.onCreate(savedInstanceState);
        refreshDisplayRates();
        getWindow().addFlags(WindowManager.LayoutParams.FLAG_KEEP_SCREEN_ON);
        hideSystemUi();

        try {
            nativeSetDriverPaths(
                    getFilesDir().getAbsolutePath(),
                    getCacheDir().getAbsolutePath(),
                    getApplicationInfo().nativeLibraryDir);
        } catch (Throwable t) {
            Log.w(TAG, "nativeSetDriverPaths failed", t);
        }

        setupAudioFocusAndRoutes();
        setupInputDeviceListener();
        ensureGameDir();

        if (UpdateChecker.startupCheck(this)) {
            UpdateChecker.check(this, false, (newer, failed) -> {
                if (newer != null) {
                    update = newer;
                    if (resumed && dialog == null && !importing) showUpdate();
                }
            });
        }
    }

    @Override
    protected void onResume() {
        refreshDisplayRates();
        super.onResume();
        resumed = true;
        hideSystemUi();
        requestAudioFocus();
        if (!audioFocusLost) {
            try {
                nativeSetAudioPaused(false);
            } catch (Throwable ignored) {
            }
        }
        checkGameAccessAndFiles();
    }

    @Override
    protected void onPause() {
        resumed = false;
        abandonAudioFocus();
        try {
            nativeSetAudioPaused(true);
        } catch (Throwable ignored) {
        }
        try {
            nativeLooseRelease();
        } catch (Throwable ignored) {
        }
        super.onPause();
    }

    @Override
    protected void onDestroy() {
        if (download != null) {
            download.cancel();
            download = null;
        }
        dismissDialog();
        if (inputManager != null && inputDeviceListener != null) {
            inputManager.unregisterInputDeviceListener(inputDeviceListener);
        }
        if (audioManager != null && audioDeviceCallback != null) {
            audioManager.unregisterAudioDeviceCallback(audioDeviceCallback);
        }
        abandonAudioFocus();
        super.onDestroy();
    }

    @Override
    public void onWindowFocusChanged(boolean hasFocus) {
        if (hasFocus) refreshDisplayRates();
        super.onWindowFocusChanged(hasFocus);
        if (hasFocus) {
            hideSystemUi();
            if (resumed) {
                if (audioFocusLost) {
                    requestAudioFocus();
                }
                if (!audioFocusLost) {
                    try {
                        nativeSetAudioPaused(false);
                    } catch (Throwable ignored) {
                    }
                }
            }
        }
    }

    @Override
    public void onTrimMemory(int level) {
        super.onTrimMemory(level);
        try {
            nativeOnTrimMemory(level);
        } catch (Throwable ignored) {
        }
    }

    @Override
    public boolean dispatchKeyEvent(KeyEvent event) {
        InputDevice dev = event.getDevice();
        if (dev != null && isGamepadOrJoystick(dev)) {
            long identity = safePadIdentity(dev);
            boolean down = event.getAction() == KeyEvent.ACTION_DOWN;
            boolean up = event.getAction() == KeyEvent.ACTION_UP;
            if ((down || up) && safeLooseKey(dev.getId(), identity, event.getKeyCode(), down, event.getRepeatCount() > 0)) {
                return true;
            }
        }
        return super.dispatchKeyEvent(event);
    }

    @Override
    public boolean dispatchGenericMotionEvent(MotionEvent event) {
        InputDevice dev = event.getDevice();
        if (dev != null && isGamepadOrJoystick(dev) && event.getAction() == MotionEvent.ACTION_MOVE) {
            long identity = safePadIdentity(dev);
            float lx = event.getAxisValue(MotionEvent.AXIS_X);
            float ly = event.getAxisValue(MotionEvent.AXIS_Y);
            float rx = event.getAxisValue(MotionEvent.AXIS_Z);
            float ry = event.getAxisValue(MotionEvent.AXIS_RZ);
            float lt = Math.max(event.getAxisValue(MotionEvent.AXIS_LTRIGGER), event.getAxisValue(MotionEvent.AXIS_BRAKE));
            float rt = Math.max(event.getAxisValue(MotionEvent.AXIS_RTRIGGER), event.getAxisValue(MotionEvent.AXIS_GAS));
            float hx = event.getAxisValue(MotionEvent.AXIS_HAT_X);
            float hy = event.getAxisValue(MotionEvent.AXIS_HAT_Y);
            safeLooseAxes(dev.getId(), identity, lx, ly, rx, ry, lt, rt, hx, hy);
        }
        return super.dispatchGenericMotionEvent(event);
    }

    private boolean isGamepadOrJoystick(InputDevice dev) {
        int src = dev.getSources();
        return (src & InputDevice.SOURCE_GAMEPAD) == InputDevice.SOURCE_GAMEPAD
                || (src & InputDevice.SOURCE_JOYSTICK) == InputDevice.SOURCE_JOYSTICK;
    }

    private long safePadIdentity(InputDevice dev) {
        try {
            return nativePadIdentity(dev.getVendorId(), dev.getProductId(), dev.getDescriptor());
        } catch (Throwable ignored) {
            return 0L;
        }
    }

    private boolean safeLooseKey(int devId, long identity, int keyCode, boolean down, boolean repeat) {
        try {
            return nativeLooseKey(devId, identity, keyCode, down, repeat);
        } catch (Throwable ignored) {
            return false;
        }
    }

    private void safeLooseAxes(int devId, long identity, float lx, float ly, float rx, float ry,
                               float lt, float rt, float hx, float hy) {
        try {
            nativeLooseAxes(devId, identity, lx, ly, rx, ry, lt, rt, hx, hy);
        } catch (Throwable ignored) {
        }
    }

    private void setupInputDeviceListener() {
        inputManager = (InputManager) getSystemService(Context.INPUT_SERVICE);
        if (inputManager == null) return;
        inputDeviceListener = new InputManager.InputDeviceListener() {
            @Override
            public void onInputDeviceAdded(int deviceId) {}

            @Override
            public void onInputDeviceRemoved(int deviceId) {
                try {
                    nativeLooseRemove(deviceId);
                } catch (Throwable ignored) {
                }
            }

            @Override
            public void onInputDeviceChanged(int deviceId) {}
        };
        inputManager.registerInputDeviceListener(inputDeviceListener, new Handler(Looper.getMainLooper()));
    }

    private void hideSystemUi() {
        if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.R) {
            getWindow().setDecorFitsSystemWindows(false);
            WindowInsetsController c = getWindow().getInsetsController();
            if (c != null) {
                c.hide(WindowInsets.Type.statusBars() | WindowInsets.Type.navigationBars());
                c.setSystemBarsBehavior(WindowInsetsController.BEHAVIOR_SHOW_TRANSIENT_BARS_BY_SWIPE);
            }
        } else {
            View decor = getWindow().getDecorView();
            decor.setSystemUiVisibility(
                    View.SYSTEM_UI_FLAG_IMMERSIVE_STICKY
                            | View.SYSTEM_UI_FLAG_FULLSCREEN
                            | View.SYSTEM_UI_FLAG_HIDE_NAVIGATION
                            | View.SYSTEM_UI_FLAG_LAYOUT_STABLE
                            | View.SYSTEM_UI_FLAG_LAYOUT_FULLSCREEN
                            | View.SYSTEM_UI_FLAG_LAYOUT_HIDE_NAVIGATION);
        }
    }

    private void setupAudioFocusAndRoutes() {
        audioManager = (AudioManager) getSystemService(Context.AUDIO_SERVICE);
        audioHandler = new Handler(Looper.getMainLooper());
        if (audioManager == null) return;
        audioDeviceCallback = new AudioDeviceCallback() {
            @Override
            public void onAudioDevicesAdded(AudioDeviceInfo[] addedDevices) {
                if (audioRouteCallbackReady) notifyAudioRouteChanged();
            }

            @Override
            public void onAudioDevicesRemoved(AudioDeviceInfo[] removedDevices) {
                if (audioRouteCallbackReady) notifyAudioRouteChanged();
            }
        };
        audioManager.registerAudioDeviceCallback(audioDeviceCallback, audioHandler);
        audioHandler.postDelayed(() -> audioRouteCallbackReady = true, 1200);
    }

    private void notifyAudioRouteChanged() {
        try {
            nativeOnAudioRouteChanged();
        } catch (Throwable ignored) {
        }
    }

    private void requestAudioFocus() {
        if (audioManager == null) return;
        abandonAudioFocus();
        final int gen = ++audioFocusGen;
        AudioAttributes attrs = new AudioAttributes.Builder()
                .setUsage(AudioAttributes.USAGE_GAME)
                .setContentType(AudioAttributes.CONTENT_TYPE_SONIFICATION)
                .build();
        audioFocusRequest = new AudioFocusRequest.Builder(AudioManager.AUDIOFOCUS_GAIN)
                .setAudioAttributes(attrs)
                .setOnAudioFocusChangeListener(focusChange -> {
                    if (gen != audioFocusGen) return;
                    if (focusChange == AudioManager.AUDIOFOCUS_LOSS
                            || focusChange == AudioManager.AUDIOFOCUS_LOSS_TRANSIENT) {
                        audioFocusLost = true;
                        try {
                            nativeSetAudioPaused(true);
                        } catch (Throwable ignored) {
                        }
                    } else if (focusChange == AudioManager.AUDIOFOCUS_GAIN) {
                        audioFocusLost = false;
                        if (resumed) {
                            try {
                                nativeSetAudioPaused(false);
                            } catch (Throwable ignored) {
                            }
                        }
                    }
                })
                .build();
        int res = audioManager.requestAudioFocus(audioFocusRequest);
        if (res == AudioManager.AUDIOFOCUS_REQUEST_GRANTED) {
            audioFocusLost = false;
        }
    }

    private void abandonAudioFocus() {
        audioFocusGen++;
        audioFocusLost = false;
        if (audioManager != null && audioFocusRequest != null) {
            audioManager.abandonAudioFocusRequest(audioFocusRequest);
            audioFocusRequest = null;
        }
    }

    // Called from native/game_files.cpp via JNI
    public String[] cardFolderPaths() {
        List<String> out = new ArrayList<>();
        try {
            StorageManager sm = (StorageManager) getSystemService(Context.STORAGE_SERVICE);
            if (sm != null && Build.VERSION.SDK_INT >= Build.VERSION_CODES.R) {
                for (StorageVolume vol : sm.getStorageVolumes()) {
                    if (vol.isPrimary()) continue;
                    File dir = vol.getDirectory();
                    if (dir != null) {
                        out.add(new File(dir, SHARED).getAbsolutePath());
                    }
                }
            }
        } catch (Throwable ignored) {
        }
        return out.toArray(new String[0]);
    }

    // Called from native/game_files.cpp via JNI
    public boolean isExtracting() {
        return importing;
    }

    // Called from native/update.cpp via JNI
    public void checkForUpdates() {
        if (checking) return;
        checking = true;
        UpdateChecker.check(this, true, (newer, failed) -> {
            checking = false;
            if (newer != null) {
                update = newer;
                showUpdate();
            } else if (failed) {
                Toast.makeText(this, "Could not reach GitHub for updates.", Toast.LENGTH_SHORT).show();
            } else {
                Toast.makeText(this, "You are on the latest version.", Toast.LENGTH_SHORT).show();
            }
        });
    }

    // Called from native/update.cpp via JNI
    public boolean isStartupCheckEnabled() {
        return UpdateChecker.startupCheck(this);
    }

    // Called from native/update.cpp via JNI
    public void setStartupCheckEnabled(boolean on) {
        UpdateChecker.setStartupCheck(this, on);
    }

    // Called from native/update.cpp via JNI
    public void pickCustomDriverZip() {
        runOnUiThread(() -> CustomDriverManager.pickDriverZip(this));
    }

    // Called from native/update.cpp via JNI
    public void restartAppForDriver() {
        runOnUiThread(() -> {
            Intent next = getPackageManager().getLaunchIntentForPackage(getPackageName());
            Intent restart = new Intent(this, RestartActivity.class);
            restart.putExtra(RestartActivity.EXTRA_PARENT_PID, Process.myPid());
            restart.putExtra(RestartActivity.EXTRA_NEXT_INTENT, next);
            restart.addFlags(Intent.FLAG_ACTIVITY_NEW_TASK);
            startActivity(restart);
        });
    }

    private boolean hasStorageAccess() {
        if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.R) {
            return Environment.isExternalStorageManager();
        }
        return checkSelfPermission(Manifest.permission.READ_EXTERNAL_STORAGE) == PackageManager.PERMISSION_GRANTED
                && checkSelfPermission(Manifest.permission.WRITE_EXTERNAL_STORAGE) == PackageManager.PERMISSION_GRANTED;
    }

    private File ensureGameDir() {
        File dir = new File(Environment.getExternalStorageDirectory(), SHARED);
        if (!dir.exists()) dir.mkdirs();
        return dir;
    }

    private boolean hasGameFiles() {
        List<File> roots = new ArrayList<>();
        roots.add(new File(Environment.getExternalStorageDirectory(), SHARED));
        roots.add(new File("/sdcard/" + SHARED));
        for (String card : cardFolderPaths()) {
            roots.add(new File(card));
        }
        for (File root : roots) {
            if (containsGame(root) || containsGame(new File(root, "assets"))) return true;
        }
        return false;
    }

    private static boolean containsGame(File dir) {
        if (new File(dir, "default.xbe").isFile()) return true;
        File[] files = dir.listFiles();
        if (files == null) return false;
        for (File file : files) {
            if (GameImporter.isDiscImageName(file.getName()) && file.isFile()) return true;
        }
        return false;
    }

    private void checkGameAccessAndFiles() {
        if (importing || dialog != null) return;
        if (!hasStorageAccess()) {
            if (!notNow) showAccessDialog();
            return;
        }
        ensureGameDir();
        if (!hasGameFiles()) {
            showImportDialog();
            return;
        }
        if (update != null) showUpdate();
    }

    private void showAccessDialog() {
        dismissDialog();
        dialog = new AlertDialog.Builder(this)
                .setTitle("Storage Access Required")
                .setMessage("Revenge loads your Burnout Revenge game files from:\n\n"
                        + "/sdcard/" + SHARED + "/\n\n"
                        + "Grant \"All files access\" so the app can read your ISO or extracted Xbox files.")
                .setCancelable(false)
                .setPositiveButton("Grant Access", (d, w) -> {
                    dismissDialog();
                    if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.R) {
                        try {
                            Intent i = new Intent(Settings.ACTION_MANAGE_APP_ALL_FILES_ACCESS_PERMISSION,
                                    Uri.parse("package:" + getPackageName()));
                            startActivity(i);
                        } catch (ActivityNotFoundException e) {
                            startActivity(new Intent(Settings.ACTION_MANAGE_ALL_FILES_ACCESS_PERMISSION));
                        }
                    } else {
                        requestPermissions(new String[] {
                                Manifest.permission.READ_EXTERNAL_STORAGE,
                                Manifest.permission.WRITE_EXTERNAL_STORAGE
                        }, 100);
                    }
                })
                .setNegativeButton("Not Now", (d, w) -> {
                    notNow = true;
                    dismissDialog();
                })
                .show();
    }

    private BufferedReader openDownloadList() throws IOException {
        return new BufferedReader(new InputStreamReader(getAssets().open(S3GameDownloader.ASSET), StandardCharsets.UTF_8));
    }

    private void showImportDialog() {
        dismissDialog();
        AlertDialog.Builder builder = new AlertDialog.Builder(this)
                .setTitle("Set up Burnout Revenge")
                .setOnCancelListener(d -> finishAffinity())
                .setNeutralButton("Import .iso", (d, w) -> {
                    dismissDialog();
                    importing = importer.pick(this::checkGameAccessAndFiles);
                });
        String message;
        try (BufferedReader manifest = openDownloadList()) {
            S3GameDownloader.Info info = new S3GameDownloader.Info(manifest);
            if (info.expired()) {
                message = "This build’s download links have expired. Install a fresh build or import your Xbox ISO.";
            } else {
                message = String.format(Locale.US, "Import your Xbox disc image (.iso or .xiso) or download %.2f GB of game data."
                                + "\n\nGame folder: /sdcard/%s/",
                        info.bytes / 1e9, SHARED);
                builder.setPositiveButton("Download Data", (d, w) -> startDownload());
            }
        } catch (FileNotFoundException e) {
            message = "Import your Burnout Revenge (USA) Xbox disc image (.iso or .xiso) or copy your game files to:"
                    + "\n\n/sdcard/" + SHARED + "/";
        } catch (IOException e) {
            message = "Cannot read the download list. Install a fresh build or import your Xbox ISO.";
        }
        if (setupError != null) {
            message = setupError + "\n\n" + message;
            setupError = null;
        }
        dialog = builder.setMessage(message).show();
        dialog.setCanceledOnTouchOutside(false);
        dialog.getButton(AlertDialog.BUTTON_NEUTRAL).setAllCaps(false);
        Button downloadButton = dialog.getButton(AlertDialog.BUTTON_POSITIVE);
        if (downloadButton != null) downloadButton.setAllCaps(false);
    }

    private void startDownload() {
        dismissDialog();
        importing = true;
        S3GameDownloader task = new S3GameDownloader();
        download = task;
        File target = ensureGameDir();
        ProgressBar bar = new ProgressBar(this, null, android.R.attr.progressBarStyleHorizontal);
        bar.setMax(1000);
        bar.setIndeterminate(true);
        int padding = Math.round(20 * getResources().getDisplayMetrics().density);
        bar.setPadding(padding, 0, padding, padding / 2);
        dialog = new AlertDialog.Builder(this)
                .setTitle("Downloading Burnout Revenge")
                .setMessage("Checking game files…")
                .setView(bar)
                .setNegativeButton("Cancel", (d, w) -> task.cancel())
                .setOnCancelListener(d -> task.cancel())
                .show();
        dialog.setCanceledOnTouchOutside(false);

        new Thread(() -> {
            String error = null;
            try (BufferedReader manifest = openDownloadList()) {
                long[] lastUpdate = {0};
                task.install(manifest, target, (verified, count, done, total) -> {
                    long now = android.os.SystemClock.elapsedRealtime();
                    if (now - lastUpdate[0] < 150 && done != total) return;
                    lastUpdate[0] = now;
                    runOnUiThread(() -> {
                        if (download != task || task.isCancelled()) return;
                        bar.setIndeterminate(false);
                        bar.setProgress((int) (1000L * done / total));
                        dialog.setMessage(String.format(Locale.US, "%d of %d files verified · %d%%\n%.1f MB of %.1f MB",
                                verified, count, 100L * done / total, done / 1e6, total / 1e6));
                    });
                });
            } catch (S3GameDownloader.Problem e) {
                error = e.getMessage();
            } catch (IOException | SecurityException e) {
                error = "Download interrupted. Check your connection and free space, then try again. Completed files are saved.";
            }
            String result = error;
            runOnUiThread(() -> {
                if (download != task) return;
                download = null;
                dismissDialog();
                importing = false;
                if (!task.isCancelled()) setupError = result;
                if (resumed && !isFinishing()) checkGameAccessAndFiles();
            });
        }, "GameDownload").start();
    }

    private void showUpdate() {
        final UpdateChecker.Release r = update;
        if (r == null) return;
        dismissDialog();
        String msg = (r.name != null ? r.name : r.tag) + "\n\n" + (r.changes != null ? r.changes : "");
        dialog = new AlertDialog.Builder(this)
                .setTitle("Update Available")
                .setMessage(msg)
                .setPositiveButton("Download", (d, w) -> {
                    update = null;
                    dismissDialog();
                    try {
                        String url = (r.apk != null && !r.apk.isEmpty()) ? r.apk : r.page;
                        startActivity(new Intent(Intent.ACTION_VIEW, Uri.parse(url)));
                    } catch (Throwable ignored) {
                    }
                })
                .setNeutralButton("Don't show this again", (d, w) -> {
                    UpdateChecker.skip(this, r.tag);
                    update = null;
                    dismissDialog();
                })
                .setNegativeButton("Later", (d, w) -> {
                    update = null;
                    dismissDialog();
                })
                .show();
    }

    private void dismissDialog() {
        if (dialog != null) {
            try {
                dialog.dismiss();
            } catch (Throwable ignored) {
            }
            dialog = null;
        }
    }

    @Override
    protected void onActivityResult(int requestCode, int resultCode, Intent data) {
        if (requestCode == GameImporter.REQUEST) {
            if (resultCode == RESULT_OK && data != null && data.getData() != null) {
                importing = true;
                File target = ensureGameDir();
                importer.extract(data.getData(), target, ok -> {
                    importing = false;
                    if (!ok && resumed) checkGameAccessAndFiles();
                });
            } else {
                importing = false;
                if (resumed) checkGameAccessAndFiles();
            }
            return;
        }
        if (requestCode == CustomDriverManager.REQUEST_PICK_ZIP) {
            if (resultCode == RESULT_OK && data != null && data.getData() != null) {
                CustomDriverManager.importFromUri(this, data.getData());
            }
            return;
        }
        super.onActivityResult(requestCode, resultCode, data);
    }
}
