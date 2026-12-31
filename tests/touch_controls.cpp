#include <SDL3/SDL.h>

#include <algorithm>
#include <cassert>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <fstream>
#include <vector>

#include "app/app.h"
#include "common/mouse_keyboard.h"
#include "common/options.h"
#include "core/log.h"
#include "host.h"
#include "kernel/kernel.h"
#include "touch_layout.h"

using namespace touch;
namespace fs = std::filesystem;

static uint64_t now = 1000;
static fs::path temp;
static std::vector<uint8_t> memory(0x600000);
static Point screen{1920, 1080};
static Layout defaults;
static int closed;

uint8_t* kernel::g_base = memory.data();
uint8_t* mem::Base() { return kernel::g_base; }
bool mem::IsCommitted(uint32_t va) { return va < memory.size(); }
fs::path app::ExeDir() { return temp; }
void logx::Write(Level, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    std::vfprintf(stderr, fmt, ap);
    va_end(ap);
    std::fputc('\n', stderr);
}
void input::NotifyOverlayClosed() { ++closed; }
bool host::Foreground() { return true; }
game::Options& game::Opt() {
    static Options options;
    return options;
}

Uint64 SDLCALL SDL_GetTicks() { return now; }
void SDLCALL SDL_free(void* p) { std::free(p); }
void* SDLCALL SDL_LoadFile(const char* path, size_t* length) {
    std::ifstream in(fs::path("app/src/main/assets") / path, std::ios::binary | std::ios::ate);
    if (!in) return nullptr;
    const size_t n = size_t(in.tellg());
    auto* data = static_cast<char*>(std::malloc(n + 1));
    in.seekg(0);
    in.read(data, n);
    data[n] = 0;
    if (length) *length = n;
    return data;
}

static input::Pad Poll() {
    input::Pad p{};
    Apply(0, p);
    return p;
}

static std::vector<Quad> Frame() {
    std::vector<Quad> quads;
    BuildOverlay(quads, screen.x, screen.y);
    for (const auto& q : quads) {
        assert(q.x0 >= -.01f && q.y0 >= -.01f && q.x1 <= screen.x + .01f && q.y1 <= screen.y + .01f);
        assert(q.u0 >= 0 && q.v0 >= 0 && q.u1 <= 1 && q.v1 <= 1);
    }
    return quads;
}

static void Finger(Uint32 type, int id, Point p) {
    SDL_Event e{};
    e.type = type;
    e.tfinger.fingerID = id;
    e.tfinger.x = p.x / screen.x;
    e.tfinger.y = p.y / screen.y;
    OnEvent(e);
}

static Point Center(Control id) { return defaults.Bounds(id, screen).Center(); }
static void Tap(Point p) {
    Finger(SDL_EVENT_FINGER_DOWN, 1, p);
    Finger(SDL_EVENT_FINGER_UP, 1, p);
}
static void Key(SDL_Scancode code, SDL_Keymod mod = 0) {
    SDL_Event e{};
    e.type = SDL_EVENT_KEY_DOWN;
    e.key.scancode = code;
    e.key.mod = mod;
    e.key.down = true;
    assert(OnEvent(e));
}

static void Context(TouchMode expected, uint32_t page, bool frontend, bool menu, bool movie = false, bool paused = false, uint32_t pending = 0x55) {
    kernel::W32(0x549178, frontend ? 0x5163D8 : 0x516408);
    kernel::W32(0x5491C0, 5);
    kernel::W32(0x549184, paused ? 0 : UINT32_MAX);
    kernel::W32(0x483D1C, page == 0x53 ? 0x53 : frontend ? 1 : 2);
    kernel::W32(0x483D20, pending);
    kernel::W32(0x483D24, page);
    kernel::W32(0x484280, movie ? 0x1C : 0x37);
    memory[0x5D7A86] = menu;
    game::UpdateTouchTelemetry();
    assert(game::Telemetry().controls == expected);
}

static void CheckLayouts() {
    for (Point size : {Point{640, 360}, {960, 720}, {1920, 1080}, {2400, 1080}, {2560, 1600}}) {
        for (auto mode : {TouchMode::Title, TouchMode::Menu, TouchMode::Driving}) {
            for (bool analog : {true, false}) {
                Layout layout;
                layout.analog = layout.menu_analog = analog;
                for (int i = 0; i < Count; ++i) {
                    if (!layout.Visible(Control(i), mode, false)) continue;
                    const auto b = layout.Bounds(Control(i), size);
                    assert(b.x >= 0 && b.y >= 0 && b.w >= 44 && b.h >= 44);
                    assert(b.x + b.w <= size.x && b.y + b.h <= size.y);
                    assert(layout.Hit(b.Center(), size, mode, false) == Control(i));
                }
            }
        }
    }
}

int main(int argc, char** argv) {
    assert(argc == 2);
    temp = argv[1];
    CheckLayouts();
    Init();
    uint32_t width, height;
    std::vector<uint8_t> atlas;
    assert(LoadSkin(atlas, width, height));
    assert(atlas.size() == size_t(width) * height);  // 1-byte-per-pixel R8 alpha atlas
    assert(!defaults.places[Drift].hidden);  // adjustable.cfg default has brake_tap visible
    assert(defaults.crashbreaker_tap && !defaults.Visible(Crashbreaker, TouchMode::Driving, false));
    SetSkinReady(true);
    assert(Frame().empty());
    Context(TouchMode::LockedMovie, 6, true, true, true);
    assert(Frame().empty());
    Context(TouchMode::Title, 9, true, true);
    const auto title = Frame();
    assert(title.size() == 2);
    assert(std::all_of(title.begin(), title.end(), [](const Quad& q) { return q.mode == 0; }));
    Tap(Center(Ok));
    assert(Poll().buttons == 16 && Poll().analog[0] == 0);
    Context(TouchMode::Menu, 4, true, true);
    assert(Poll().buttons == 0);
    auto menu = Frame();
    assert(std::all_of(menu.begin(), menu.end(), [](const Quad& q) { return q.mode == 0; }));
    assert(std::any_of(menu.begin(), menu.end(), [&](const Quad& q) {
        return q.x0 == title[0].x0 && q.y0 == title[0].y0 && q.u0 == title[0].u0 && q.v0 == title[0].v0;
    }));
    for (Control id : {Up, Down, DLeft, DRight, Ok, Back, X, Y}) {
        Tap(Center(id));
        const auto& btn = buttons[id];
        const auto pad = Poll();
        assert((pad.buttons & btn.digital_mask) == btn.digital_mask);
        for (int b = 0; b < 8; ++b) {
            if (btn.analog_mask & (1u << b)) assert(pad.analog[b] == 255);
        }
        now += 60;
        assert(!Poll().buttons && !Poll().analog[0]);
    }
    Context(TouchMode::Menu, 0x0C, true, true, true);
    Context(TouchMode::Movie, 0x52, true, true, true);
    Finger(SDL_EVENT_FINGER_DOWN, 1, {50, 60});
    now += 849;
    assert(!Poll().buttons && Frame().front().mode == 2);
    ++now;
    assert(Poll().buttons == 16 && Poll().analog[0] == 255);
    Context(TouchMode::Menu, 4, true, true);
    assert(!Poll().buttons && !Poll().analog[0]);
    Context(TouchMode::Loading, 0x53, false, true);
    assert(Frame().empty());
    Context(TouchMode::Driving, 0x53, false, false);
    // Gas sends RT + A (combo mask)
    Finger(SDL_EVENT_FINGER_DOWN, 1, Center(Gas));
    Finger(SDL_EVENT_FINGER_DOWN, 2, Center(Stick));
    Finger(SDL_EVENT_FINGER_MOTION, 2, {520, 620});
    now += 100;
    auto p = Poll();
    assert(p.lx > 8000 && p.ly > 8000 && p.analog[7] == 255 && p.analog[0] == 255);
    // Slide from Gas to Boost keeps Gas held + adds Boost; slide to Brake switches cleanly
    Finger(SDL_EVENT_FINGER_MOTION, 1, Center(Boost));
    assert(Poll().analog[7] == 255 && Poll().analog[0] == 255);
    Finger(SDL_EVENT_FINGER_MOTION, 1, Center(Brake));
    assert(Poll().analog[6] == 255 && Poll().analog[7] == 0 && Poll().analog[0] == 0);
    input::Pad other{};
    Apply(1, other);
    assert(!other.connected && !other.lx && !other.analog[7]);
    Finger(SDL_EVENT_FINGER_CANCELED, 1, Center(Brake));
    assert(!Poll().analog[6] && Poll().lx > 8000);
    // Exclusive center-screen Crashbreaker tap multiplier: 1st tap -> 2 distinct ON/OFF B edges
    Finger(SDL_EVENT_FINGER_CANCELED, 2, {520, 620});
    Tap({screen.x * .5f, screen.y * .55f});
    const auto cb_frame = Frame();
    assert(std::all_of(cb_frame.begin(), cb_frame.end(), [](const Quad& q) { return q.mode == 0; }));
    assert(Poll().analog[1] == 255);
    now += 36;
    assert(Poll().analog[1] == 0);
    now += 36;
    assert(Poll().analog[1] == 255);
    now += 36;
    assert(Poll().analog[1] == 0);
    // Consecutive tap within 750ms escalates to x3 and clears immediately on mode change
    Tap({screen.x * .5f, screen.y * .55f});
    assert(Poll().analog[1] == 255);
    Context(TouchMode::Menu, 0x1D, false, true, false, true);
    assert(!Poll().analog[0] && !Poll().analog[1] && !Poll().lx);
    // Pending post-event / dialog / loading IDs classify immediately even before menu flag flips
    Context(TouchMode::Menu, 0x53, false, false, false, false, 0x19);
    Context(TouchMode::Menu, 0x53, false, false, false, false, 0x2B);
    Context(TouchMode::Menu, 0x53, false, false, false, false, 0x3E);
    Context(TouchMode::Loading, 0x53, false, false, false, false, 0x53);
    Context(TouchMode::Driving, 0x1D, false, false);
    const auto driving = Frame();
    assert(std::all_of(driving.begin(), driving.end(), [](const Quad& q) { return q.mode == 0; }));
    for (Control id : {Brake, Boost, Pause, Camera, LookBack}) {
        Tap(Center(id));
        const auto& btn = buttons[id];
        const auto pad = Poll();
        assert((pad.buttons & btn.digital_mask) == btn.digital_mask);
        for (int b = 0; b < 8; ++b) {
            if (btn.analog_mask & (1u << b)) assert(pad.analog[b] == 255);
        }
        now += 64;
    }
    const auto gas_b = defaults.Bounds(Gas, screen);
    const auto drift_b = defaults.Bounds(Drift, screen);
    assert(drift_b.y + drift_b.h <= gas_b.y);
    Tap(Center(Swap));
    Finger(SDL_EVENT_FINGER_DOWN, 1, Center(Left));
    assert(Poll().lx == -32767);
    Finger(SDL_EVENT_FINGER_MOTION, 1, Center(Right));
    assert(Poll().lx == 32767);
    ClearAllInputs();
    assert(!Poll().lx);
    PadUsed();
    now += 201;
    assert(Frame().empty());
    Tap(Center(Settings));
    assert(Frame().size() > 40);
    input::Pad held{.connected = true, .buttons = 16, .analog = {255}};
    Apply(0, held);
    assert(held.connected && held.buttons == 0 && held.analog[0] == 0);
    const Toolbar toolbar(screen, {screen.x / 2, screen.y * .18f});
    const auto ToolTap = [&](Tool t) { Tap(toolbar.tools[t].Center()); };
    ToolTap(Page);
    ToolTap(Snap);
    ToolTap(AutoGas);
    ToolTap(FloatStick);
    Finger(SDL_EVENT_FINGER_DOWN, 1, Center(Ok));
    Finger(SDL_EVENT_FINGER_MOTION, 1, {1370, 905});
    Finger(SDL_EVENT_FINGER_UP, 1, {1370, 905});
    ToolTap(Larger);
    Tap(toolbar.track.Center());
    ToolTap(Save);
    assert(closed == 1);
    const auto file = temp / "adjustable.cfg";
    Layout saved;
    saved.Load(file);
    assert(!saved.analog && !saved.snap && saved.auto_gas && saved.floating_stick && saved.crashbreaker_tap && saved.opacity == 55);
    assert(std::abs(saved.places[Ok].x * screen.x - 1370) < .1 && saved.places[Ok].radius > defaults.places[Ok].radius);
    // Auto-gas engages RT+A during driving and yields to Brake
    assert(Poll().analog[7] == 255 && Poll().analog[0] == 255);
    Finger(SDL_EVENT_FINGER_DOWN, 1, Center(Brake));
    assert(Poll().analog[6] == 255 && Poll().analog[7] == 0 && Poll().analog[0] == 0);
    Finger(SDL_EVENT_FINGER_UP, 1, Center(Brake));
    now += 60;
    assert(Poll().analog[7] == 255 && Poll().analog[0] == 255);
    // Turn Auto-gas off for the remaining checks
    Tap(Center(Settings));
    ToolTap(AutoGas);
    ToolTap(Save);
    // Floating stick spawns on empty left half and respects deadzone
    Tap(Center(Swap));  // back to analog stick mode
    Finger(SDL_EVENT_FINGER_DOWN, 4, {120, 420});
    assert(Poll().lx == 0 && Poll().ly == 0);
    Finger(SDL_EVENT_FINGER_MOTION, 4, {230, 420});
    assert(Poll().lx > 0 && Poll().lx < 12000 && std::abs(Poll().ly) < 500);
    Finger(SDL_EVENT_FINGER_MOTION, 4, {340, 420});
    assert(Poll().lx > 25000 && std::abs(Poll().ly) < 500);
    Finger(SDL_EVENT_FINGER_UP, 4, {340, 420});
    Tap(Center(Swap));  // back to left/right buttons for Reset/Cancel test
    Tap(Center(Settings));
    ToolTap(Reset);
    ToolTap(Cancel);
    assert(closed == 3);
    Finger(SDL_EVENT_FINGER_DOWN, 1, Center(Left));
    assert(Poll().lx == -32767);
    ClearAllInputs();
    Tap(Center(Settings));
    Tap(Center(Camera));
    ToolTap(Hide);
    ToolTap(Save);
    Tap(Center(Camera));
    assert(!Poll().analog[3]);
    Finger(SDL_EVENT_FINGER_DOWN, 1, Center(Drift));
    assert(Poll().analog[6]);
    now += 100;
    assert(!Poll().analog[6]);
    ClearAllInputs();
    Tap(Center(Settings));
    ToolTap(Hide);
    ToolTap(Save);
    assert(Frame().size() == 1);
    Tap(Center(Gas));
    assert(!Poll().analog[7]);
    Tap(Center(Settings));
    ToolTap(Reset);
    ToolTap(Save);
    assert(Frame().size() > 1);
    Key(SDL_SCANCODE_F10);
    Key(SDL_SCANCODE_TAB);
    Key(SDL_SCANCODE_ESCAPE);
    Key(SDL_SCANCODE_AC_BACK);
    assert(Poll().buttons == 16);
    ClearAllInputs();
    game::Opt().touch_controls = false;
    assert(Frame().empty());
    std::puts("PASS: touch atlas, screen selection, menu, XMV, driving, controller handoff and layout editor");
    return 0;
}
