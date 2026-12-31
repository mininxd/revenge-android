// Clean JNI bridge for RevengeActivity (update checks, custom Vulkan driver picker & restart)
#include <atomic>
#include <string>

#include <jni.h>

#include <SDL3/SDL.h>
#include <SDL3/SDL_system.h>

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
void PickCustomDriverZip() {
    WithActivity("pickCustomDriverZip", "()V", [](JNIEnv* env, jobject a, jmethodID m) { env->CallVoidMethod(a, m); });
}
void RestartAppForDriver() {
    WithActivity("restartAppForDriver", "()V", [](JNIEnv* env, jobject a, jmethodID m) { env->CallVoidMethod(a, m); });
}
void ShowModMessageDialog(const std::string&, const std::string&) {}
void ShowModToast(const std::string&) {}

}  // namespace host
