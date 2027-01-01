// controllers through SDL on Android: as the SDK's runtime/core/input.cpp reads them, but the plug events come from
// the main thread's event loop (Android's input reaches SDL there), and port 0 also takes the touch controls
#include "core/input.h"

#include <jni.h>

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cmath>
#include <cstdlib>
#include <cstring>
#include <iterator>
#include <mutex>
#include <unordered_map>

#include <SDL3/SDL.h>

#include "app/app.h"
#include "common/input_activity.h"
#include "common/mouse_keyboard.h"
#include "common/options.h"
#include "core/log.h"
#include "host.h"

namespace input {

namespace {

// a controller takes the lowest free port when it is plugged in and keeps it until it is unplugged
std::mutex g_lock;
SDL_Gamepad* g_pads[4] = {};
activity::Gamepad g_activity[4];

constexpr SDL_GamepadButton kButtons[] = {
    SDL_GAMEPAD_BUTTON_DPAD_UP,    SDL_GAMEPAD_BUTTON_DPAD_DOWN, SDL_GAMEPAD_BUTTON_DPAD_LEFT,
    SDL_GAMEPAD_BUTTON_DPAD_RIGHT, SDL_GAMEPAD_BUTTON_START,     SDL_GAMEPAD_BUTTON_BACK,
    SDL_GAMEPAD_BUTTON_LEFT_STICK, SDL_GAMEPAD_BUTTON_RIGHT_STICK};
constexpr SDL_GamepadButton kAnalog[] = {SDL_GAMEPAD_BUTTON_SOUTH,          SDL_GAMEPAD_BUTTON_EAST,
                                        SDL_GAMEPAD_BUTTON_WEST,           SDL_GAMEPAD_BUTTON_NORTH,
                                        SDL_GAMEPAD_BUTTON_RIGHT_SHOULDER, SDL_GAMEPAD_BUTTON_LEFT_SHOULDER};

// SDL's Android driver puts the descriptor CRC in the GUID. Its instance ID
// is unrelated to InputDevice.getId(), and its joystick path is always null.
uint64_t PadIdentity(Uint16 vendor, Uint16 product, Uint16 crc) {
    return (1ull << 48) | (uint64_t(vendor) << 32) | (uint64_t(vendor ? product : 0) << 16) | crc;
}

struct PadMapping {
    uint64_t identity = 0;
    uint16_t keys = 0;
    bool hidapi = false;
};
std::mutex g_loose_lock;
PadMapping g_mappings[4];

void MapPad(int port, SDL_Gamepad* pad) {
    PadMapping mapping;
    if (pad) {
        const SDL_GUID guid = SDL_GetGamepadGUIDForID(SDL_GetGamepadID(pad));
        Uint16 vendor, product, crc;
        SDL_GetJoystickGUIDInfo(guid, &vendor, &product, nullptr, &crc);
        mapping.identity = PadIdentity(vendor, product, crc);
        mapping.hidapi = vendor && guid.data[14] == 'h';
        for (int i = 0; i < 8; ++i)
            if (SDL_GamepadHasButton(pad, kButtons[i])) mapping.keys |= 1u << (8 + i);
        for (int i = 0; i < 6; ++i)
            if (SDL_GamepadHasButton(pad, kAnalog[i])) mapping.keys |= 1u << i;
        if (SDL_GamepadHasAxis(pad, SDL_GAMEPAD_AXIS_LEFT_TRIGGER)) mapping.keys |= 1u << 6;
        if (SDL_GamepadHasAxis(pad, SDL_GAMEPAD_AXIS_RIGHT_TRIGGER)) mapping.keys |= 1u << 7;
    }
    std::lock_guard lock(g_loose_lock);
    g_mappings[port] = mapping;
}

bool Mapped(uint64_t identity, uint16_t key = 0) {
    if (!identity) return false;
    for (const auto& m : g_mappings) {
        // HIDAPI supplies its own device name and handles input outside Android's key stream.
        if (m.hidapi && (m.identity >> 16) == (identity >> 16)) return true;
        if (m.identity == identity) return !key || (m.keys & key);
    }
    return false;
}

void AddPad(SDL_JoystickID id) {
    for (SDL_Gamepad* pad : g_pads)
        if (pad && SDL_GetGamepadID(pad) == id) return;
    SDL_Gamepad** slot = std::find(std::begin(g_pads), std::end(g_pads), nullptr);
    if (slot == std::end(g_pads)) return;
    *slot = SDL_OpenGamepad(id);
    g_activity[slot - g_pads] = {};
    MapPad(int(slot - g_pads), *slot);
    const char* name = *slot ? SDL_GetGamepadName(*slot) : SDL_GetError();
    LOGI("input: controller %d %s: %s", int(slot - g_pads) + 1, *slot ? "plugged in" : "failed to open", name ? name : "");
}

void RemovePad(SDL_JoystickID id) {
    for (int i = 0; i < 4; i++) {
        if (!g_pads[i] || SDL_GetGamepadID(g_pads[i]) != id) continue;
        activity::Removed(activity::SdlSource(id));
        g_activity[i] = {};
        SDL_CloseGamepad(g_pads[i]);
        g_pads[i] = nullptr;
        MapPad(i, nullptr);
        LOGI("input: controller %d unplugged", i + 1);
    }
}

void Read(SDL_Gamepad* pad, Pad& p) {
    p.connected = true;
    for (int i = 0; i < 8; i++) p.buttons |= uint16_t(SDL_GetGamepadButton(pad, kButtons[i]) << i);
    for (int i = 0; i < 6; i++) p.analog[i] = SDL_GetGamepadButton(pad, kAnalog[i]) ? 0xFF : 0;
    auto axis = [&](SDL_GamepadAxis a) { return int(SDL_GetGamepadAxis(pad, a)); };
    // 0 to 32767 into 0 to 255
    p.analog[6] = uint8_t(std::max(axis(SDL_GAMEPAD_AXIS_LEFT_TRIGGER), 0) >> 7);
    p.analog[7] = uint8_t(std::max(axis(SDL_GAMEPAD_AXIS_RIGHT_TRIGGER), 0) >> 7);
    // SDL's sticks have y down; not plain negation: -32768 has no positive
    p.lx = int16_t(axis(SDL_GAMEPAD_AXIS_LEFTX));
    p.ly = int16_t(-1 - axis(SDL_GAMEPAD_AXIS_LEFTY));
    p.rx = int16_t(axis(SDL_GAMEPAD_AXIS_RIGHTX));
    p.ry = int16_t(-1 - axis(SDL_GAMEPAD_AXIS_RIGHTY));
}

// A controller Android hands over without its device: some phones' game services (MIUI's on a Redmi Note 8 Pro)
// take a DualShock 4 and pass its buttons and sticks on as a virtual device, which SDL takes for no controller.
// RevengeActivity sends those here as Android's key codes and axes; they play port 0.
struct Loose {
    uint16_t keys = 0;
    Pad axes;
    activity::Gamepad activity;
};
std::unordered_map<int, Loose> g_loose;

void ObserveLoose(int device, Loose& loose) {
    Pad pad = loose.axes;
    pad.connected = true;
    pad.buttons |= loose.keys >> 8;
    for (int i = 0; i < 8; ++i)
        if (loose.keys & (1u << i)) pad.analog[i] = 255;
    const auto& options = game::Opt();
    if (loose.activity.Update(pad, options.left_deadzone, options.right_deadzone))
        activity::GamepadUsed(activity::AndroidSource(uint32_t(device)));
}

// Any player can pause. Don't let a held Save or Cancel reach the underlying menu.
struct OverlayLatch {
    std::atomic<bool> armed{false};
    uint16_t buttons = 0;
    bool analog[8] = {};
};
OverlayLatch g_overlay_latches[4];
std::atomic<uint64_t> g_overlay_close_grace_until_ms{0};

uint64_t InputNowMs() {
    auto since = std::chrono::steady_clock::now().time_since_epoch();
    return uint64_t(std::chrono::duration_cast<std::chrono::milliseconds>(since).count()) + 1u;
}

// Android's key code as the pad's: a button bit (dpad, start, back, thumbs) or an analog button, -1 for neither
void LooseKey(int code, int& bit, int& analog) {
    bit = analog = -1;
    switch (code) {
        case 19: bit = 0; break;    // DPAD_UP
        case 20: bit = 1; break;    // DPAD_DOWN
        case 21: bit = 2; break;    // DPAD_LEFT
        case 22: bit = 3; break;    // DPAD_RIGHT
        case 108: bit = 4; break;   // BUTTON_START (Options)
        case 109: bit = 5; break;   // BUTTON_SELECT (Share)
        case 106: bit = 6; break;   // BUTTON_THUMBL
        case 107: bit = 7; break;   // BUTTON_THUMBR
        case 96: analog = 0; break;   // BUTTON_A (cross)
        case 97: analog = 1; break;   // BUTTON_B (circle)
        case 99: analog = 2; break;   // BUTTON_X (square)
        case 100: analog = 3; break;  // BUTTON_Y (triangle)
        case 103: analog = 4; break;  // BUTTON_R1: black
        case 102: analog = 5; break;  // BUTTON_L1: white
        case 104: analog = 6; break;  // BUTTON_L2
        case 105: analog = 7; break;  // BUTTON_R2
        default: break;
    }
}

int16_t Axis(float v) { return int16_t(std::clamp(v, -1.0f, 1.0f) * 32767.0f); }
uint8_t Trigger(float v) { return uint8_t(std::clamp(v, 0.0f, 1.0f) * 255.0f); }

void MergeLoose(Pad& p) {
    std::lock_guard lock(g_loose_lock);
    auto stick = [](int16_t& x, int16_t& y, int16_t sx, int16_t sy) {
        if (int64_t(sx)*sx + int64_t(sy)*sy > int64_t(x)*x + int64_t(y)*y) {
            x = sx;
            y = sy;
        }
    };
    for (const auto& [id, l] : g_loose) {
        p.connected = true;
        p.buttons |= (l.keys >> 8) | l.axes.buttons;
        for (int i = 0; i < 8; ++i)
            p.analog[i] = l.keys & (1u << i) ? 255 : std::max(p.analog[i], l.axes.analog[i]);
        stick(p.lx, p.ly, l.axes.lx, l.axes.ly);
        stick(p.rx, p.ry, l.axes.rx, l.axes.ry);
    }
}

// A stick's dead zone is radial: a push in any direction counts once it is deadzone percent of the way out, and
// the travel past it runs from rest to full again, times the sensitivity. Axial dead zones (each axis on its own)
// would make a slow turn snap to the axes. The game keeps its own dead zone: at 0 and 1 the stick passes as it is,
// each axis clamped to its range rather than the pair to a circle, as the console's sticks reach the corners.
void Shape(int16_t& x, int16_t& y, uint32_t deadzone, float sensitivity) {
    if (!deadzone && sensitivity == 1.0f) return;
    constexpr float kFull = 32767.0f;
    float fx = float(x) / kFull, fy = float(y) / kFull;
    float m = std::sqrt(fx * fx + fy * fy);
    float dz = std::min(float(deadzone), 90.0f) / 100.0f;
    if (m <= dz) {
        x = y = 0;
        return;
    }
    float k = (m - dz) / (1.0f - dz) * sensitivity / m;
    x = Axis(fx * k);
    y = Axis(fy * k);
}

void ShapeSticks(Pad& p) {
    const game::Options& o = game::Opt();
    Shape(p.lx, p.ly, o.left_deadzone, o.left_sensitivity);
    Shape(p.rx, p.ry, o.right_deadzone, o.right_sensitivity);
}

}  // namespace

extern "C" JNIEXPORT jlong JNICALL
Java_io_github_mininxd_revengerecomp_RevengeActivity_nativePadIdentity(
        JNIEnv* env, jclass, jint vendor, jint product, jstring descriptor) {
    if (!descriptor) return 0;
    const char* text = env->GetStringUTFChars(descriptor, nullptr);
    if (!text) return 0;
    auto identity = PadIdentity(vendor, product, SDL_crc16(0, text, std::strlen(text)));
    env->ReleaseStringUTFChars(descriptor, text);
    return identity;
}

extern "C" JNIEXPORT jboolean JNICALL
Java_io_github_mininxd_revengerecomp_RevengeActivity_nativeLooseKey(
        JNIEnv*, jclass, jint device, jlong identity, jint code, jboolean down, jboolean repeat) {
    int bit, analog;
    LooseKey(code, bit, analog);
    if (bit < 0 && analog < 0) return false;
    const uint16_t mask = 1u << (bit >= 0 ? bit + 8 : analog);
    std::lock_guard lock(g_loose_lock);
    // A press started before SDL opened must stay on its original route until release.
    auto it = g_loose.find(device);
    if (it != g_loose.end() && (it->second.keys & mask)) {
        if (!down) it->second.keys &= ~mask;
        ObserveLoose(device, it->second);
        return true;
    }
    if (!down || repeat || Mapped(identity, mask)) return false;
    if (it == g_loose.end()) LOGI("input: forwarding Android controller %d to port 1", device);
    g_loose[device].keys |= mask;
    ObserveLoose(device, g_loose[device]);
    return true;
}

extern "C" JNIEXPORT jboolean JNICALL
Java_io_github_mininxd_revengerecomp_RevengeActivity_nativeLooseAxes(
        JNIEnv*, jclass, jint device, jlong identity, jfloat lx, jfloat ly, jfloat rx, jfloat ry,
        jfloat lt, jfloat rt, jfloat hx, jfloat hy) {
    std::lock_guard lock(g_loose_lock);
    if (Mapped(identity)) {
        auto it = g_loose.find(device);
        if (it != g_loose.end()) it->second.axes = {};
        return false;
    }
    auto& axes = g_loose[device].axes;
    axes.lx = Axis(lx);
    axes.ly = Axis(-ly);
    axes.rx = Axis(rx);
    axes.ry = Axis(-ry);
    axes.analog[6] = Trigger(lt);
    axes.analog[7] = Trigger(rt);
    axes.buttons = (hy < -.5f) | ((hy > .5f) << 1) | ((hx < -.5f) << 2) | ((hx > .5f) << 3);
    ObserveLoose(device, g_loose[device]);
    return true;
}

extern "C" JNIEXPORT void JNICALL
Java_io_github_mininxd_revengerecomp_RevengeActivity_nativeLooseRemove(JNIEnv*, jclass, jint device) {
    std::lock_guard lock(g_loose_lock);
    g_loose.erase(device);
    activity::Removed(activity::AndroidSource(uint32_t(device)));
}

extern "C" JNIEXPORT void JNICALL
Java_io_github_mininxd_revengerecomp_RevengeActivity_nativeLooseRelease(JNIEnv*, jclass) {
    std::lock_guard lock(g_loose_lock);
    for (const auto& [device, loose] : g_loose) activity::Removed(activity::AndroidSource(uint32_t(device)));
    g_loose.clear();
}

void Init() {
    int v = SDL_GetVersion();
    LOGI("input: SDL %d.%d.%d", SDL_VERSIONNUM_MAJOR(v), SDL_VERSIONNUM_MINOR(v), SDL_VERSIONNUM_MICRO(v));
    std::lock_guard lock(g_lock);
    int count = 0;
    if (SDL_JoystickID* ids = SDL_GetGamepads(&count)) {
        for (int i = 0; i < count; i++) AddPad(ids[i]);
        SDL_free(ids);
    }
}

void OnPadEvent(const SDL_Event& e) {
    std::lock_guard lock(g_lock);
    if (e.type == SDL_EVENT_GAMEPAD_ADDED) AddPad(e.gdevice.which);
    else if (e.type == SDL_EVENT_GAMEPAD_REMOVED) RemovePad(e.gdevice.which);
    else if (e.type == SDL_EVENT_GAMEPAD_REMAPPED) {
        for (int i = 0; i < 4; ++i)
            if (g_pads[i] && SDL_GetGamepadID(g_pads[i]) == e.gdevice.which) MapPad(i, g_pads[i]);
    }
}

bool ControllerOptionsAvailable() {
    // Touch controls take precedence over connected/virtual devices in the Options menu.
    if (TouchActive()) return false;
    // Touch and forwarded Android key events can synthesize port 0 without a device.
    std::lock_guard lock(g_lock);
    for (auto* pad : g_pads) {
        if (pad && SDL_GamepadConnected(pad) && !SDL_IsJoystickVirtual(SDL_GetGamepadID(pad))) return true;
    }
    return false;
}

void NotifyOverlayClosed() {
    {
        std::lock_guard lock(g_loose_lock);
        g_loose.clear();
    }
    g_overlay_close_grace_until_ms.store(InputNowMs() + 240u, std::memory_order_relaxed);
    for (auto& latch : g_overlay_latches) latch.armed.store(true, std::memory_order_release);
}

Pad Poll(int port) {
    Pad p;
    {
        std::lock_guard lock(g_lock);
        if (SDL_Gamepad* pad = port >= 0 && port < 4 ? g_pads[port] : nullptr) {
            const auto source = activity::SdlSource(SDL_GetGamepadID(pad));
            if (SDL_GamepadConnected(pad)) {
                Read(pad, p);
                const auto& options = game::Opt();
                if (g_activity[port].Update(p, options.left_deadzone, options.right_deadzone))
                    activity::GamepadUsed(source);
            } else {
                g_activity[port] = {};
                activity::Removed(source);
            }
        }
    }
    if (port == 0) MergeLoose(p);
    ShapeSticks(p);
    if (port >= 0 && port < 4) {
        // XInputGetState and the SDK's background device checks can poll concurrently.
        std::lock_guard lock(g_lock);
        auto& latch = g_overlay_latches[port];
        if (latch.armed.exchange(false, std::memory_order_acq_rel)) {
            latch.buttons |= p.buttons;
            for (int i = 0; i < 8; ++i) {
                if (p.analog[i] > 0x40) latch.analog[i] = true;
            }
        }
        latch.buttons &= p.buttons;
        p.buttons &= static_cast<uint16_t>(~latch.buttons);
        for (int i = 0; i < 8; ++i) {
            if (p.analog[i] <= 0x40) latch.analog[i] = false;
            if (latch.analog[i]) p.analog[i] = 0;
        }
        if (InputNowMs() < g_overlay_close_grace_until_ms.load(std::memory_order_relaxed)) {
            p.analog[0] = p.analog[1] = 0;
        }
    }
    if (port == 0 && game::Opt().touch_controls) {
        if (activity::GamepadActive()) touch::PadUsed();
        touch::Apply(port, p);
    }
    if (app::kGame.pad) app::kGame.pad(port, p);
    return p;
}

// the motors run until set again
void Rumble(int port, uint16_t left, uint16_t right) {
    if (app::kGame.rumble) app::kGame.rumble(port, left, right);
    std::lock_guard lock(g_lock);
    if (port >= 0 && port < 4 && g_pads[port]) SDL_RumbleGamepad(g_pads[port], left, right, 0);
}

}  // namespace input
