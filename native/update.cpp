// Clean JNI bridge for RevengeActivity (update checks, custom Vulkan driver picker & restart)
#include <algorithm>
#include <atomic>
#include <string>

#include <jni.h>

#include <SDL3/SDL.h>
#include <SDL3/SDL_system.h>

#include "app/app.h"
#include "common/menu.h"
#include "common/options.h"
#include "host.h"

namespace host {

template <typename F>
static void WithActivity(const char* name, const char* sig, F&& call) {
    auto* env = static_cast<JNIEnv*>(SDL_GetAndroidJNIEnv());
    auto activity = static_cast<jobject>(SDL_GetAndroidActivity());
    if (!env || !activity) return;
    jclass cls = env->GetObjectClass(activity);
    jmethodID m = env->GetMethodID(cls, name, sig);
    if (env->ExceptionCheck()) env->ExceptionClear();
    if (m) call(env, activity, m);
    if (env->ExceptionCheck()) env->ExceptionClear();
    env->DeleteLocalRef(cls);
    env->DeleteLocalRef(activity);
}

void CheckForUpdates() {
    WithActivity("checkForUpdates", "()V", [](JNIEnv* env, jobject a, jmethodID m) { env->CallVoidMethod(a, m); });
}

static std::atomic<int> g_startup{-1};

bool StartupCheck() {
    int v = g_startup.load();
    if (v < 0) {
        v = 1;
        WithActivity("isStartupCheckEnabled", "()Z",
                     [&](JNIEnv* env, jobject a, jmethodID m) { v = env->CallBooleanMethod(a, m) ? 1 : 0; });
        g_startup = v;
    }
    return v != 0;
}

void SetStartupCheck(bool on) {
    g_startup = on ? 1 : 0;
    WithActivity("setStartupCheckEnabled", "(Z)V",
                 [&](JNIEnv* env, jobject a, jmethodID m) { env->CallVoidMethod(a, m, jboolean(on)); });
}

void StartVerifyFiles() {}
void CancelVerifyFiles() {}
bool DownloadMissingGameFile(const std::string&) { return false; }
void SetVerifyScreenOpen(bool) {}
bool IsVerifyScreenOpen() { return false; }
VerifyStatusSnapshot GetVerifyStatus() { return {}; }

void OpenAdvancedOptionsActivity() {}
void OpenGraphicsSettings() {
    WithActivity("openGraphicsSettings", "()V", [](JNIEnv* env, jobject a, jmethodID m) { env->CallVoidMethod(a, m); });
}
void PickCustomDriverZip() {
    WithActivity("pickCustomDriverZip", "()V", [](JNIEnv* env, jobject a, jmethodID m) { env->CallVoidMethod(a, m); });
}
void RestartAppForDriver() {
    WithActivity("restartAppForDriver", "()V", [](JNIEnv* env, jobject a, jmethodID m) { env->CallVoidMethod(a, m); });
}
void ShowModMessageDialog(const std::string&, const std::string&) {}
void ShowModToast(const std::string&) {}

}  // namespace host

extern "C" JNIEXPORT jintArray JNICALL
Java_io_github_mininxd_revengerecomp_RevengeActivity_nativeGetGraphicsSettings(JNIEnv* env, jclass) {
    const app::Settings& s = app::Get();
    const game::Options& o = game::Opt();
    const jint vals[7] = {
        jint(s.render_percent),
        jint(s.fps_cap),
        s.vsync ? 1 : 0,
        jint(s.aniso),
        jint(o.present_mode),
        jint(std::min<uint32_t>(o.display_logs, 3u)),
        o.touch_controls ? 1 : 0,
    };
    jintArray out = env->NewIntArray(7);
    if (out) env->SetIntArrayRegion(out, 0, 7, vals);
    return out;
}

extern "C" JNIEXPORT void JNICALL
Java_io_github_mininxd_revengerecomp_RevengeActivity_nativeApplyGraphicsSettings(
    JNIEnv*, jclass, jint render_percent, jint fps_cap, jboolean vsync,
    jint aniso, jint present_mode, jint display_logs, jboolean touch_controls) {
    app::Settings& s = app::Get();
    game::Options& o = game::Opt();
    s.render_percent = std::clamp<uint32_t>(uint32_t(render_percent), 30u, 200u);
    s.fps_cap = uint32_t(std::max<jint>(0, fps_cap));
    s.vsync = vsync != JNI_FALSE;
    s.aniso = uint32_t(std::clamp<jint>(aniso, 0, 16));
    o.present_mode = std::min<uint32_t>(uint32_t(std::max<jint>(0, present_mode)), 6u);
    o.display_logs = std::min<uint32_t>(uint32_t(std::max<jint>(0, display_logs)), 3u);
    o.fps_counter = o.display_logs != 0u;
    o.touch_controls = touch_controls != JNI_FALSE;
    if (s.fps_cap >= 30u) o.dynamic_target_fps = s.fps_cap;
    app::Save();
}

extern "C" JNIEXPORT void JNICALL
Java_io_github_mininxd_revengerecomp_RevengeActivity_nativeSetGraphicsSettingsOpen(
    JNIEnv*, jclass, jboolean open) {
    app::SetGraphicsSettingsOpen(open != JNI_FALSE);
}
