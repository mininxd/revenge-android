#include <SDL3/SDL.h>
#include <jni.h>

#include <array>
#include <cassert>
#include <cstdarg>
#include <cstdio>
#include <cstdlib>

#include "app/app.h"
#include "common/input_activity.h"
#include "common/mouse_keyboard.h"
#include "common/options.h"
#include "core/log.h"
#include "host.h"

struct SDL_Gamepad {
    SDL_JoystickID id = 0;
    bool connected = true;
    std::array<bool, SDL_GAMEPAD_BUTTON_COUNT> buttons{};
    std::array<Sint16, SDL_GAMEPAD_AXIS_COUNT> axes{};
};
static std::array<SDL_Gamepad, 4> pads;

namespace app { const GameInfo kGame{}; }
game::Options& game::Opt() { static Options options; return options; }
void logx::Write(Level, const char*, ...) {}
bool input::TouchActive() { return !input::activity::GamepadActive(); }
void touch::PadUsed() {}
void touch::Apply(int port, input::Pad& pad) {
    if (port == 0) pad.analog[1] = 255;  // Synthetic B must never count as physical gamepad input.
}

int SDLCALL SDL_GetVersion() { return SDL_VERSION; }
SDL_JoystickID* SDLCALL SDL_GetGamepads(int* count) { *count = 0; return nullptr; }
void SDLCALL SDL_free(void* value) { std::free(value); }
SDL_Gamepad* SDLCALL SDL_OpenGamepad(SDL_JoystickID id) { return &pads.at(id - 1); }
void SDLCALL SDL_CloseGamepad(SDL_Gamepad*) {}
SDL_JoystickID SDLCALL SDL_GetGamepadID(SDL_Gamepad* pad) { return pad->id; }
const char* SDLCALL SDL_GetGamepadName(SDL_Gamepad*) { return "test pad"; }
const char* SDLCALL SDL_GetError() { return ""; }
SDL_GUID SDLCALL SDL_GetGamepadGUIDForID(SDL_JoystickID) { return {}; }
void SDLCALL SDL_GetJoystickGUIDInfo(SDL_GUID, Uint16* vendor, Uint16* product, Uint16* version, Uint16* crc) {
    if (vendor) *vendor = 0;
    if (product) *product = 0;
    if (version) *version = 0;
    if (crc) *crc = 0;
}
bool SDLCALL SDL_GamepadHasButton(SDL_Gamepad*, SDL_GamepadButton) { return true; }
bool SDLCALL SDL_GamepadHasAxis(SDL_Gamepad*, SDL_GamepadAxis) { return true; }
bool SDLCALL SDL_GamepadConnected(SDL_Gamepad* pad) { return pad->connected; }
bool SDLCALL SDL_GetGamepadButton(SDL_Gamepad* pad, SDL_GamepadButton button) { return pad->buttons.at(button); }
Sint16 SDLCALL SDL_GetGamepadAxis(SDL_Gamepad* pad, SDL_GamepadAxis axis) { return pad->axes.at(axis); }
bool SDLCALL SDL_IsJoystickVirtual(SDL_JoystickID) { return false; }
bool SDLCALL SDL_RumbleGamepad(SDL_Gamepad*, Uint16, Uint16, Uint32) { return true; }
Uint16 SDLCALL SDL_crc16(Uint16 crc, const void*, size_t) { return crc; }

extern "C" jboolean Java_io_github_mininxd_revengerecomp_RevengeActivity_nativeLooseKey(
    JNIEnv*, jclass, jint, jlong, jint, jboolean, jboolean);
extern "C" jboolean Java_io_github_mininxd_revengerecomp_RevengeActivity_nativeLooseAxes(
    JNIEnv*, jclass, jint, jlong, jfloat, jfloat, jfloat, jfloat, jfloat, jfloat, jfloat, jfloat);
extern "C" void Java_io_github_mininxd_revengerecomp_RevengeActivity_nativeLooseRemove(JNIEnv*, jclass, jint);
extern "C" void Java_io_github_mininxd_revengerecomp_RevengeActivity_nativeLooseRelease(JNIEnv*, jclass);

static bool Active() { return input::activity::GamepadActive(); }
static void Touch() { input::activity::TouchUsed(); }
static void Event(Uint32 type, SDL_JoystickID id) {
    SDL_Event event{}; event.type = type; event.gdevice.which = id; input::OnPadEvent(event);
}
static bool Key(int device, int code, bool down, bool repeat = false, uint64_t identity = 0) {
    return Java_io_github_mininxd_revengerecomp_RevengeActivity_nativeLooseKey(
        nullptr, nullptr, device, identity, code, down, repeat);
}
static void Axes(int device, float lx, float ly = 0, float trigger = 0, float hat_x = 0) {
    assert(Java_io_github_mininxd_revengerecomp_RevengeActivity_nativeLooseAxes(
        nullptr, nullptr, device, 0, lx, ly, 0, 0, trigger, 0, hat_x, 0));
}
static void Remove(int device) {
    Java_io_github_mininxd_revengerecomp_RevengeActivity_nativeLooseRemove(nullptr, nullptr, device);
}

int main() {
    for (size_t i = 0; i < pads.size(); ++i) pads[i].id = SDL_JoystickID(i + 1);
    input::Init();
    assert(!Active());
    assert(input::Poll(0).analog[1] == 255 && !Active());
    Event(SDL_EVENT_GAMEPAD_ADDED, 1);
    auto& pad = pads[0];
    assert(input::Poll(0).connected && !Active());
    pad.axes[SDL_GAMEPAD_AXIS_LEFTX] = 3000;
    pad.axes[SDL_GAMEPAD_AXIS_LEFT_TRIGGER] = 2000;
    input::Poll(0); assert(!Active());
    pad.axes[SDL_GAMEPAD_AXIS_LEFTX] = 6000;
    input::Poll(0); assert(Active());
    Touch();
    for (int i = 0; i < 8; ++i) input::Poll(0);
    assert(!Active());  // Held stick cannot undo the newer touch.
    pad.axes[SDL_GAMEPAD_AXIS_LEFTX] = 6200;
    input::Poll(0); assert(!Active());
    pad.axes[SDL_GAMEPAD_AXIS_LEFTX] = 11000;
    input::Poll(0); assert(Active());
    Touch();
    pad.axes[SDL_GAMEPAD_AXIS_LEFTX] = 0;
    input::Poll(0); assert(!Active());
    pad.axes[SDL_GAMEPAD_AXIS_LEFT_TRIGGER] = 22000;
    input::Poll(0); assert(Active());
    Touch(); input::Poll(0); assert(!Active());
    pad.axes[SDL_GAMEPAD_AXIS_LEFT_TRIGGER] = 22200;
    input::Poll(0); assert(!Active());
    pad.axes[SDL_GAMEPAD_AXIS_LEFT_TRIGGER] = 28000;
    input::Poll(0); assert(Active());
    Touch(); pad.axes[SDL_GAMEPAD_AXIS_LEFT_TRIGGER] = 0;
    input::Poll(0); assert(!Active());
    pad.buttons[SDL_GAMEPAD_BUTTON_SOUTH] = true;
    input::Poll(0); assert(Active());
    Touch(); input::Poll(0); assert(!Active());
    pad.buttons[SDL_GAMEPAD_BUTTON_SOUTH] = false; input::Poll(0);
    pad.buttons[SDL_GAMEPAD_BUTTON_SOUTH] = true; input::Poll(0); assert(Active());
    pad.buttons[SDL_GAMEPAD_BUTTON_SOUTH] = false; input::Poll(0);
    Touch(); game::Opt().left_deadzone = 60;
    pad.axes[SDL_GAMEPAD_AXIS_LEFTX] = 14000; input::Poll(0); assert(!Active());
    pad.axes[SDL_GAMEPAD_AXIS_LEFTX] = 24000; input::Poll(0); assert(Active());
    game::Opt().left_deadzone = 0;
    pad.connected = false; input::Poll(0); assert(!Active());
    Event(SDL_EVENT_GAMEPAD_REMOVED, 1);
    pad.connected = true; Event(SDL_EVENT_GAMEPAD_ADDED, 1);
    Event(SDL_EVENT_GAMEPAD_ADDED, 2);
    pads[1].buttons[SDL_GAMEPAD_BUTTON_EAST] = true;
    input::Poll(1); assert(Active());
    Event(SDL_EVENT_GAMEPAD_REMOVED, 1); assert(Active());
    Event(SDL_EVENT_GAMEPAD_REMOVED, 2); assert(!Active());

    assert(!Key(41, 999, true) && !Active());
    assert(Key(41, 97, true) && Active());
    Touch(); assert(Key(41, 97, true, true) && !Active());
    input::Poll(0); assert(!Active());
    assert(Key(41, 97, false));
    assert(Key(41, 97, true) && Active());
    Remove(41); assert(!Active());
    Axes(42, .08f, -.04f, .1f); assert(!Active());
    Axes(42, .08f, -.04f, .6f); assert(Active());
    Touch(); Axes(42, .08f, -.04f, .6f); assert(!Active());
    Axes(42, .08f, -.04f, .61f); assert(!Active());
    Axes(42, .08f, -.04f, .1f, 1); assert(Active());
    Touch(); Axes(42, .08f, -.04f, .1f, 1); assert(!Active());
    Axes(42, .7f); assert(Active());
    Touch(); Axes(42, .7f); assert(!Active());
    Axes(42, .71f); assert(!Active());
    Axes(42, .9f); assert(Active());
    Key(43, 96, true); Remove(42); assert(Active());
    Remove(43); assert(!Active());
    Key(44, 96, true); assert(Active());
    Java_io_github_mininxd_revengerecomp_RevengeActivity_nativeLooseRelease(nullptr, nullptr);
    assert(!Active());
    // Android input already mapped by SDL must stay on its SDL route.
    pad.axes.fill(0); Event(SDL_EVENT_GAMEPAD_ADDED, 1);
    assert(!Key(45, 96, true, false, 1ull << 48) && !Active());
    Event(SDL_EVENT_GAMEPAD_REMOVED, 1);
    std::puts("PASS: real SDL/Android input routes track meaningful input, drift, held controls, touch changes and disconnects");
}
