#include <SDL3/SDL.h>

#include <algorithm>
#include <cassert>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <fstream>
#include <vector>

#include "app/app.h"
#include "common/graphics_menu.h"
#include "common/input_activity.h"
#include "common/mouse_keyboard.h"
#include "common/options.h"
#include "core/log.h"
#include "cpu/x86_ops.h"
#include "host.h"
#include "kernel/kernel.h"
#include "touch_layout.h"
#include "apt_menu_vm.h"
#include "game/native_display_menu.h"
#include "game/hello_world.h"

using namespace touch;
namespace fs = std::filesystem;

static uint64_t now = 1000;
static fs::path temp;
static std::vector<uint8_t> memory(0x600000);
static Point screen{1920, 1080};
static Layout defaults;
static int closed;
static bool save_ok = true;
static int saves;
static apt_test::VM apt_vm(memory);

uint8_t* kernel::g_base = memory.data();
uint8_t* mem::Base() { return kernel::g_base; }
bool mem::IsCommitted(uint32_t va) { return va < memory.size(); }
fs::path app::ExeDir() { return temp; }
app::Mode app::Output() { return {uint32_t(screen.x), uint32_t(screen.y)}; }
#if __has_include("app/game_info.h")
app::Renderer app::DefaultRenderer() { return Renderer::Vulkan; }
#endif
app::Settings& app::Get() {
    static Settings s;
    return s;
}
bool app::TrySaveSettings() {
    if (save_ok) ++saves;
    return save_ok;
}

// Run the real hooks and emitted actions; replace only guest engine services.
X86_EXTERN_FUNC(sub_00246C15);
X86_EXTERN_FUNC(sub_00092570);
X86_EXTERN_FUNC(sub_00090250);
X86_EXTERN_FUNC(sub_000942E0);
uint32_t mem::AllocSystem(uint32_t size, uint32_t align) {
    static uint32_t next = 0x100000;
    next = (next + align - 1) & ~(align - 1);
    const auto result = next; next += size; assert(next < memory.size()); return result;
}
X86_FUNC(__imp__sub_00246C15) { ctx.eax = 123; ctx.esp += 4; }
X86_FUNC(__imp__sub_00092570) { ctx.eax = 456; ctx.esp += 20; }
X86_FUNC(__imp__sub_00090250) { ctx.eax = 456; ctx.esp += 20; }
X86_FUNC(__imp__sub_000942E0) { ctx.eax = 456; ctx.esp += 20; }
X86_FUNC(sub_00247002) { ctx.eax = 0x30000; ctx.esp += 4; }
X86_FUNC(sub_00252E03) {
    assert(ctx.ecx == 0x46DDE0 && X86_MEM32(ctx.esp + 8) == 0x30000);
    assert(X86_MEM32(ctx.esp + 12) == 0xFFFFFFFFu);
    apt_vm.Run(X86_MEM32(ctx.esp + 4));
    ctx.esp += 20;
}
void logx::Write(Level, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    std::vfprintf(stderr, fmt, ap);
    va_end(ap);
    std::fputc('\n', stderr);
}
void input::NotifyOverlayClosed() { ++closed; }
bool host::Foreground() { return true; }
host::DisplayLogsSnapshot host::GetDisplayLogs() {
    DisplayLogsSnapshot s{};
    s.fps = 60.f;
    s.p1_low_fps = 55.f;
    s.frame_ms = 16.6f;
    s.cpu_percent = 40.f;
    s.gpu_percent = 55.f;
    s.draws = 120;
    s.vertices = 45200;
    s.culled = 18;
    s.render_pct = 100;
    s.render_w = 1920;
    s.render_h = 1080;
    s.ram_used_mb = 1024;
    s.ram_total_mb = 4096;
    s.tex_count = 32;
    s.obj_hit_pct = 88;
    s.app_version = "1.0.1";
    s.build_commit = "test";
    s.vulkan_api = "Vulkan 1.1";
    s.android_ver = "Android 14";
    s.device_name = "TestDevice";
    s.cpu_name = "ARM64";
    s.gpu_name = "TestGPU";
    return s;
}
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

static void CheckGraphics() {
    namespace gfx = app::graphics;
    using apt_test::Get;
    auto& settings = app::Get();
    auto& options = game::Opt();
    settings.render_percent = 50; settings.fps_cap = 120;
    settings.vsync = false; settings.aniso = 0;
    options.anti_aliasing = 0; options.dynamic_target_fps = 77;
    options.display_logs = 0; options.present_mode = 2; options.touch_controls = true;
    save_ok = true; saves = 0;
    kernel::W32(0x46D408, 0x10000);
    auto select = [](int code) {
        X86Context ctx{}; ctx.esp = 0x50000;
        kernel::W32(ctx.esp + 4, 5); kernel::W32(ctx.esp + 12, 2); kernel::W32(ctx.esp + 16, code);
        if (kernel::R32(0x5D817C) == 0x5D8C78) sub_00090250(ctx, memory.data());
        else sub_00092570(ctx, memory.data());
        assert(ctx.esp == 0x50014 && ctx.eax == 0);
    };
    apt_vm.select = select;
    auto stage = [](bool finish = true) {
        X86Context ctx{}; ctx.esp = 0x40000;
        sub_00246C15(ctx, memory.data());
        assert(ctx.esp == 0x40004 && ctx.eax == 123);
        if (finish) gfx::EndFrame();
        apt_vm.LoadComponents();
    };
    auto text = [](int row, bool sub = false) {
        return apt_vm.Path("gMainScreen.revengeDisplay" + std::to_string(row) +
                           (sub ? ".text_mc.subLabel_txt.text" : ".text_mc.label_txt.text")).String();
    };
    Context(TouchMode::Menu, 4, true, true);
    kernel::W32(0x5D817C, 0x5D8FA0);
    apt_vm.Setup(true);
    stage();
    assert(apt_vm.Path("gMainScreen.btnOnline.text_mc.subLabel_txt.text").String() == "[Adjust Display Settings]");
    assert(apt_vm.Path("gMainScreen.btnMulti.text_mc.subLabel_txt.text").String() == "original subtitle");
    const auto old_items = apt_vm.Path("gFM.m_arrItems"), old_handler = apt_vm.Path("gEH.m_LocalEventHandler");
    select(2); stage(); stage();
    assert(app::MenuOpen() && text(0) == "RENDER SCALE" && text(0, true) == "< 50% >" && saves == 0);
    assert(text(1) == "ANTI-ALIASING" && text(1, true) == "< OFF >");
    for (int i = 0; i < gfx::Count; ++i) assert(text(i).find("FPS CAP") == std::string::npos);
    assert(apt_vm.Path("gFM.m_nInputs").Number() == double(gfx::Count));
    assert(!apt_vm.Path("gMainScreen.btnOnline._visible").Bool());
    assert(!Frame().empty()); // native menus retain the virtual controller
    apt_vm.Key("RIGHT"); apt_vm.Key("DOWN"); apt_vm.Key("RIGHT"); stage(false);
    // Renderer settings change only after the previous GPU frame has finished.
    assert(settings.render_percent == 50 && options.anti_aliasing == 0 && saves == 0);
    assert(gfx::ChangesPending());
    gfx::EndFrame();
    assert(settings.render_percent == 55 && options.anti_aliasing == 1 && saves == 1);
    assert(text(1, true) == "< FXAA >");
    const char* aa_names[] = {"< OFF >", "< FXAA >", "< MSAA 2X >", "< MSAA 4X >", "< SSAA >"};
    for (uint32_t expected : {2u, 3u, 4u, 0u}) {
        apt_vm.Key("RIGHT"); stage();
        assert(options.anti_aliasing == expected && text(1, true) == aa_names[expected]);
        assert(settings.fps_cap == 120 && options.dynamic_target_fps == 77);
    }
    apt_vm.Key("LEFT"); stage();
    assert(text(0, true) == "< 55% >" && text(1, true) == "< SSAA >");
    assert(app::MenuOpen() && options.anti_aliasing == 4 && saves == 6);
    apt_vm.Key("MENUPAGEBACK"); stage();
    assert(!app::MenuOpen() && settings.render_percent == 55 && options.anti_aliasing == 4 && saves == 6);
    assert(apt_vm.Components() == 0);
    assert(apt_vm.Path("gFM.m_arrItems") == old_items && apt_vm.Path("gEH.m_LocalEventHandler") == old_handler);
    assert(apt_vm.Path("gFM.m_selectedItemIdx").Number() == 2 && apt_vm.Path("gMainScreen.btnOnline._visible").Bool());
    // An AA edit and Back arriving together still apply and persist that edit.
    select(2); stage(); stage();
    assert(text(1, true) == "< SSAA >");
    apt_vm.Key("DOWN"); apt_vm.Key("LEFT"); apt_vm.Key("MENUPAGEBACK"); stage();
    assert(!app::MenuOpen() && options.anti_aliasing == 3 && saves == 7);
    select(2); stage(); stage();
    apt_vm.Key("RIGHT"); apt_vm.Key("MENUPAGEBACK"); stage();
    assert(!app::MenuOpen() && settings.render_percent == 60 && options.anti_aliasing == 3 && saves == 8);
    assert(settings.fps_cap == 120 && options.dynamic_target_fps == 77);
    assert(apt_vm.Components() == 0 && apt_vm.Path("gFM.m_arrItems") == old_items);
    select(2); stage(); stage();
    for (uint32_t expected : {65u, 70u, 75u, 80u, 85u, 90u, 95u, 100u,
                              125u, 150u, 175u, 200u, 30u, 35u, 40u, 45u, 50u, 55u, 60u}) {
        apt_vm.Key("RIGHT"); stage();
        assert(settings.render_percent == expected);
        assert(text(0, true) == "< " + std::to_string(expected) + "% >");
    }
    apt_vm.Key("LEFT"); stage();
    assert(settings.render_percent == 55);
    apt_vm.Key("RIGHT"); apt_vm.Key("MENUPAGEBACK"); stage();
    assert(!app::MenuOpen() && settings.render_percent == 60);

    kernel::W32(0x5D817C, 0x5D8C78); kernel::W32(0x5D8C9C, 1);
    for (auto id : {0x1D, 0x1E, 0x1F}) {
        settings.render_percent = 50; settings.fps_cap = 60; settings.vsync = false; settings.aniso = 0;
        options.anti_aliasing = 0;
        options.display_logs = 0; options.fps_counter = false; saves = 0;
        const bool multiplayer = id == 0x1E;
        Context(TouchMode::Menu, id, false, true, false, true);
        apt_vm.Setup(false, multiplayer);
        const auto original = apt_vm.Path("gFM.m_arrItems");
        const auto retry = apt_vm.Path(multiplayer ? "gMainScreen.quit_btn" : "gMainScreen.retry_btn");
        stage(); stage(); stage();
        assert(apt_vm.Path("gFM.m_nInputs").Number() == (multiplayer ? 4 : 5));
        assert(Get(original, "2") == apt_vm.Path("gMainScreen.revengeDisplayButton"));
        assert(Get(original, "3") == retry);
        assert(apt_vm.Path("gMainScreen.resume_btn._y").Number() == 252);
        assert(apt_vm.Path("gMainScreen.revengeDisplayButton._visible").Bool());
        assert(apt_vm.Path("gMainScreen.revengeDisplayButton.text_mc.label_txt.text").String() == "Display Settings");
        assert(apt_vm.Components() == 1);
        // Repeated Apt passes must not insert or move another row.
        stage(); assert(apt_vm.Path("gMainScreen.resume_btn._y").Number() == 252);
        apt_vm.Method(apt_vm.Path("gFM"), "selectItemByIdx", {2});
        apt_vm.Method(apt_vm.Path("gFM"), "handleDefaultInputs", {apt_vm.Path("INPUTCODE.MENUPAGEFORWARD")});
        stage(); stage();
        assert(app::MenuOpen() && text(0).find("50%") != std::string::npos);
        assert(apt_vm.Path("gFM.m_nInputs").Number() == double(gfx::Count));
        for (int i = 0; i < gfx::Count; ++i) {
            apt_vm.Key("RIGHT");
            if (i + 1 < gfx::Count) apt_vm.Key("DOWN");
        }
        stage();
        assert(text(0).find("55%") != std::string::npos && text(1) == "ANTI-ALIASING   < FXAA >");
        assert(app::MenuOpen() && saves == 1 && settings.render_percent == 55 && settings.fps_cap == 60);
        assert(options.anti_aliasing == 1 && options.dynamic_target_fps == 77);
        assert(settings.vsync && settings.aniso == 2 && options.display_logs == 1 && options.fps_counter);
        apt_vm.Method(apt_vm.Path("gFM"), "selectItemByIdx", {int(gfx::AntiAliasing)}); stage();
        save_ok = false;
        apt_vm.Key("RIGHT"); stage(); stage();
        assert(app::MenuOpen() && settings.fps_cap == 60 && options.anti_aliasing == 2 && saves == 1);
        assert(apt_vm.Path("gStdTitle.screen.subtitle").String().starts_with("CANNOT SAVE"));
        save_ok = true;
        apt_vm.Key("LEFT"); stage(); stage();
        assert(app::MenuOpen() && saves == 2 && settings.render_percent == 55 && settings.fps_cap == 60);
        assert(options.anti_aliasing == 1);
        // Exercise every AA mode in each pause menu, including wraparound.
        for (uint32_t expected : {2u, 3u, 4u, 0u, 1u}) {
            apt_vm.Key("RIGHT"); stage();
            assert(options.anti_aliasing == expected);
            assert(text(1) == std::string("ANTI-ALIASING   ") + aa_names[expected]);
            assert(settings.fps_cap == 60 && options.dynamic_target_fps == 77);
        }
        apt_vm.Key("MENUPAGEBACK"); stage();
        assert(!app::MenuOpen() && saves == 7);
        assert(settings.vsync && settings.aniso == 2 && options.display_logs == 1 && options.fps_counter);
        assert(options.touch_controls && options.present_mode == 2 && options.dynamic_target_fps == 77);
        assert(apt_vm.Path("gFM.m_arrItems") == original && apt_vm.Path("gFM.m_selectedItemIdx").Number() == 2);
        assert(apt_vm.Path("gMainScreen.revengeDisplayButton._visible").Bool());
        settings.render_percent = 50; settings.fps_cap = 60; settings.vsync = false; settings.aniso = 0;
        options.anti_aliasing = 0; options.display_logs = 0; saves = 0;
    }
    // A forced transition preserves live edits without restoring focus into a new screen.
    select(game::display::kOpen); stage(); stage();
    assert(app::MenuOpen());
    apt_vm.Key("RIGHT"); stage();
    assert(settings.render_percent == 55 && saves == 1);
    kernel::W32(0x5D8C9C, 2); stage(); assert(!app::MenuOpen() && settings.render_percent == 55 && saves == 1);
    kernel::W32(0x5D8C9C, 1);
    Context(TouchMode::Menu, 0x19, false, true); stage();
    // Restore the normal test context for the remaining layout checks.
    Context(TouchMode::Menu, 4, true, true);
}

static void CheckDriverDetails() {
    using apt_test::Get;
    using namespace game::hello;
    constexpr uint32_t all_options = (1u << kCount) - 1u;
    for (int row = 0; row < kCount; ++row) Set(row, false);
    auto select = [](int code, uint32_t event = 5, uint32_t type = 2) {
        X86Context ctx{}; ctx.esp = 0x50000;
        kernel::W32(ctx.esp + 4, event); kernel::W32(ctx.esp + 12, type);
        kernel::W32(ctx.esp + 16, code);
        sub_000942E0(ctx, memory.data());
        assert(ctx.esp == 0x50014);
        return ctx.eax;
    };
    apt_vm.select = [=](int code) { assert(select(code) == 0); };
    auto stage = [](bool load = true) {
        X86Context ctx{}; ctx.esp = 0x40000;
        sub_00246C15(ctx, memory.data());
        assert(ctx.esp == 0x40004 && ctx.eax == 123);
        if (load) apt_vm.LoadComponents();
    };
    auto text = [](int row) {
        return apt_vm.Path("revengeHello.button" + std::to_string(row) + ".text_mc.label_txt.text").String();
    };
    Context(TouchMode::Menu, 0x10, true, true);
    apt_vm.SetupDriverDetails();
    stage(); assert(apt_vm.Components() == 0);
    Context(TouchMode::Menu, 0x11, true, true);
    const auto original = apt_vm.Path("gFM.m_arrItems");
    const auto handler = apt_vm.Path("gEH.m_LocalEventHandler");
    stage(false); stage(false);
    assert(apt_vm.Components() == 1 && apt_vm.Path("gFM.m_nInputs").Number() == 6);
    assert(!apt_vm.Path("gMainScreen.revengeHelloWorldButton._visible").Bool());
    apt_vm.LoadComponents(); stage(); stage();
    assert(apt_vm.Path("gFM.m_nInputs").Number() == 7);
    assert(apt_vm.Path("gFM.m_selectedItemIdx").Number() == 0);
    const auto entry = apt_vm.Path("gMainScreen.revengeHelloWorldButton");
    assert(Get(original, "6") == entry);
    assert(Get(Get(Get(entry, "text_mc"), "label_txt"), "text").String() == "Hello World");
    for (int i = 0; i < 6; ++i) assert(Get(Get(original, std::to_string(i)), "_y").Number() == 142 + i * 40);
    assert(Get(entry, "_y").Number() == 382 && Get(entry, "_x").Number() == -70);
    for (int i = 0; i < 6; ++i) apt_vm.Key("DOWN");
    assert(apt_vm.Path("gFM.m_selectedItemIdx").Number() == 6);
    apt_vm.Key("MENUPAGEFORWARD"); stage(false); stage(false);
    assert(apt_vm.Components() == 1 + kCount && apt_vm.Path("gFM.m_arrItems") == original);
    apt_vm.LoadComponents(); stage();
    assert(apt_vm.Path("gFM.m_nInputs").Number() == kCount);
    assert(apt_vm.Path("gStdTitle.screen.title").String() == "Hello World");
    assert(!Get(entry, "_visible").Bool());
    const auto submenu_items = apt_vm.Path("gFM.m_arrItems");
    // A six-item child list must never trigger insertion of the parent entry.
    apt_test::Set(apt_vm.Path("gFM"), "m_nInputs", 6);
    stage();
    assert(apt_vm.Path("gFM.m_nInputs").Number() == 6 && !Get(entry, "_visible").Bool());
    assert(!Get(submenu_items, "6").Bool());
    apt_test::Set(apt_vm.Path("gFM"), "m_nInputs", kCount);
    const char* labels[] = {"INFINITE NITRO", "ALWAYS 4X NITRO", "STOP TIMER",
                            "UNDESTRUCTABLE", "ALWAYS HIGH RATING"};
    for (int row = 0; row < kCount; ++row) {
        assert(text(row) == std::string(labels[row]) + "   < OFF >");
        for (const char* key : {"RIGHT", "RIGHT", "MENUPAGEFORWARD", "MENUPAGEFORWARD2", "LEFT", "LEFT", "RIGHT"}) {
            apt_vm.Key(key);
            const bool on = Enabled(static_cast<Option>(row));
            assert(text(row) == std::string(labels[row]) + (on ? "   < ON >" : "   < OFF >"));
            assert(Snapshot() == ((1u << row) - 1u) + (on ? 1u << row : 0));
            stage();
            assert(apt_vm.Path("gFM.m_nInputs").Number() == kCount && !Get(entry, "_visible").Bool());
            assert(apt_vm.Path("gFM.m_arrItems") == submenu_items && apt_vm.Components() == 1 + kCount);
            assert(!Get(submenu_items, std::to_string(kCount)).Bool());
        }
        assert(Enabled(static_cast<Option>(row)));
        if (row + 1 < kCount) apt_vm.Key("DOWN");
    }
    assert(Snapshot() == all_options);
    apt_vm.Key("DOWN"); stage();
    assert(apt_vm.Path("gFM.m_selectedItemIdx").Number() == kCount - 1);
    apt_vm.Key("MENUPAGEBACK"); stage();
    assert(apt_vm.Components() == 1 && apt_vm.Path("gFM.m_arrItems") == original);
    assert(apt_vm.Path("gEH.m_LocalEventHandler") == handler);
    assert(apt_vm.Path("gFM.m_selectedItemIdx").Number() == 6 && Get(entry, "_visible").Bool());
    for (const char* back : {"MENUPAGEBACK2", "START"}) {
        apt_vm.Key("MENUPAGEFORWARD2"); stage(); stage();
        for (int row = 0; row < kCount; ++row)
            assert(text(row) == std::string(labels[row]) + "   < ON >");
        apt_vm.Key(back); stage();
        assert(apt_vm.Components() == 1 && apt_vm.Path("gFM.m_arrItems") == original);
    }
    apt_vm.Key("MENUPAGEFORWARD"); stage(); stage();
    const auto hello_state = apt_vm.Path("revengeHello");
    Context(TouchMode::Menu, 0x12, true, true);
    apt_vm.Setup(false);
    apt_test::Set(apt_vm.root, "revengeHello", hello_state);
    const auto next_items = apt_vm.Path("gFM.m_arrItems"), next_handler = apt_vm.Path("gEH.m_LocalEventHandler");
    stage();
    assert(apt_vm.Path("gFM.m_arrItems") == next_items && apt_vm.Path("gEH.m_LocalEventHandler") == next_handler);
    assert(apt_vm.removed == kCount && !Get(hello_state, "items").Bool() && !Get(hello_state, "handler").Bool());
    assert(select(kEvent) == 0 && Snapshot() == all_options); // stale input is consumed outside this screen
    Context(TouchMode::Menu, 0x11, true, true);
    apt_vm.SetupDriverDetails();
    stage(); stage();
    assert(apt_vm.Path("gFM.m_nInputs").Number() == 7 && apt_vm.Components() == 1);
    for (int row = 0; row < kCount; ++row)
        assert(apt_vm.Path("revengeHello.option" + std::to_string(row)).Bool());
    // Ordinary events keep their original handler, including malformed inputs.
    for (int code : {0, 6, kEvent - 1, kEvent + kCount * 2}) assert(select(code) == 456);
    assert(select(kEvent, 4) == 456 && select(kEvent, 5, 1) == 456 && Snapshot() == all_options);
    assert(select(kEvent) == 0 && !Enabled(Option::InfiniteNitro) && Enabled(Option::Always4xNitro));
    stage();
    assert(!apt_vm.Path("revengeHello.option0").Bool());
    Context(TouchMode::Menu, 4, true, true);
    stage();
    apt_vm.select = {};
    for (int row = 0; row < kCount; ++row) Set(row, false);
}

int main(int argc, char** argv) {
    assert(argc == 2);
    temp = argv[1];
    game::Opt().display_logs = 0;
    CheckLayouts();
    Init();
    uint32_t width, height;
    std::vector<uint8_t> atlas;
    assert(LoadSkin(atlas, width, height));
    assert(atlas.size() == size_t(width) * height);  // 1-byte-per-pixel R8 alpha atlas
    assert(defaults.places[Drift].hidden && !defaults.analog && defaults.opacity == 30);
    assert(!defaults.Visible(Crashbreaker, TouchMode::Driving, false));
    assert(!defaults.Visible(Crashbreaker, TouchMode::Driving, true));
    SetSkinReady(true);
    assert(Frame().empty());
    Context(TouchMode::LockedMovie, 6, true, true, true);
    assert(Frame().empty());
    Context(TouchMode::Title, 9, true, true);
    const auto title = Frame();
    assert(title.size() == 1);
    assert(std::all_of(title.begin(), title.end(), [](const Quad& q) { return q.mode == 0; }));
    assert(!defaults.Visible(Ok, TouchMode::Title, false));
    Tap({screen.x / 2, screen.y / 2});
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
    // Menu empty-space taps and slides must NOT emit fake OK or fake D-pad arrow clicks.
    Tap({screen.x * .5f, screen.y * .4f});
    assert(!Poll().analog[0] && !Poll().buttons);
    Finger(SDL_EVENT_FINGER_DOWN, 5, {screen.x * .5f, screen.y * .5f});
    Finger(SDL_EVENT_FINGER_MOTION, 5, {screen.x * .5f, screen.y * .5f + 160});
    Finger(SDL_EVENT_FINGER_MOTION, 5, {screen.x * .5f + 160, screen.y * .5f + 160});
    assert(!Poll().buttons && !Poll().analog[0]);
    Finger(SDL_EVENT_FINGER_UP, 5, {screen.x * .5f + 160, screen.y * .5f + 160});
    assert(!Poll().buttons && !Poll().analog[0]);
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
    // Default is arrow steering (analog = false): verify mc3dr slide-out releases and slide-back re-presses.
    Finger(SDL_EVENT_FINGER_DOWN, 6, Center(Left));
    assert(Poll().lx == -32767);
    Finger(SDL_EVENT_FINGER_MOTION, 6, {screen.x * .4f, screen.y * .25f});  // slide outside arrows
    assert(Poll().lx == 0);
    Finger(SDL_EVENT_FINGER_MOTION, 6, Center(Right));  // slide onto Right
    assert(Poll().lx == 32767);
    Finger(SDL_EVENT_FINGER_UP, 6, Center(Right));
    assert(Poll().lx == 0);
    // Switch to analog stick for stick tests
    Tap(Center(Swap));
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
    const size_t before_center_tap = Frame().size();
    input::activity::GamepadUsed(input::activity::SdlSource(1));
    Tap({screen.x * .5f, screen.y * .55f});
    assert(!input::activity::GamepadActive());
    const auto cb_frame = Frame();
    assert(cb_frame.size() == before_center_tap);  // No floating text is added by a tap.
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
    // Display Logs overlay renders in Compact (1), Full (2), Debug (3) and stays hidden when Off (0)
    const size_t base_quads = Frame().size();
    for (uint32_t m : {1u, 2u, 3u}) {
        game::Opt().display_logs = m;
        assert(Frame().size() > base_quads);
    }
    game::Opt().display_logs = 0;
    assert(Frame().size() == base_quads);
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
    // Only the Auto-Gas chevrons or the pedal cancel the lock, not steering arrows.
    const AutoGasTarget ag = ComputeAutoGasTarget(defaults, screen);
    Finger(SDL_EVENT_FINGER_DOWN, 1, Center(Gas));
    Finger(SDL_EVENT_FINGER_MOTION, 1, {ag.cx, ag.cy});
    assert(Poll().analog[7] == 255);  // Gas (RT) held while dragging up
    Finger(SDL_EVENT_FINGER_UP, 1, {ag.cx, ag.cy});
    now += 64;
    assert(Poll().analog[7] == 255);  // Auto-Gas stays locked with no fingers down
    const auto gas_locked = [&] {
        const auto frame = Frame();
        return std::any_of(frame.begin(), frame.end(), [&](const Quad& q) {
            return q.mode == 0 && std::abs((q.x0 + q.x1) * .5f - ag.cx) < .01f &&
                   std::abs((q.y0 + q.y1) * .5f - ag.cy) < .01f && q.r == .58f && q.g == 1.f && q.b == .72f;
        });
    };
    assert(gas_locked());
    Finger(SDL_EVENT_FINGER_DOWN, 3, Center(Stick));
    Finger(SDL_EVENT_FINGER_MOTION, 3, {520, 620});
    assert(Poll().lx > 8000);
    Tap(Center(Swap));
    now += 64;
    p = Poll();
    assert(!p.lx && !p.ly && p.analog[7] == 255 && p.analog[0] == 255 && gas_locked());
    Finger(SDL_EVENT_FINGER_UP, 3, {520, 620});
    Finger(SDL_EVENT_FINGER_DOWN, 3, Center(Left));
    assert(Poll().lx == -32767 && Poll().analog[7] == 255);
    Finger(SDL_EVENT_FINGER_DOWN, 2, Center(Brake));
    assert(Poll().analog[6] == 255 && Poll().analog[7] == 0);  // Brake temporarily overrides Gas
    Tap(Center(Swap));
    now += 350;
    p = Poll();
    assert(!p.lx && p.analog[6] == 255 && !p.analog[7] && gas_locked());
    Finger(SDL_EVENT_FINGER_UP, 3, Center(Left));
    Finger(SDL_EVENT_FINGER_UP, 2, Center(Brake));
    now += 64;
    assert(Poll().analog[7] == 255);  // Releasing Brake resumes Auto-Gas (NOT cancelled)
    Tap({ag.cx, ag.cy});
    now += 64;
    assert(!Poll().analog[7] && !gas_locked());
    Finger(SDL_EVENT_FINGER_DOWN, 1, Center(Gas));
    Finger(SDL_EVENT_FINGER_MOTION, 1, {ag.cx, ag.cy});
    Finger(SDL_EVENT_FINGER_UP, 1, {ag.cx, ag.cy});
    now += 64;
    assert(Poll().analog[7] == 255);
    Tap(Center(Gas));
    now += 64;
    assert(Poll().analog[7] == 0);    // Tapping Gas cancels Auto-Gas
    Tap(Center(Swap));  // back to arrow steering (default)
    Finger(SDL_EVENT_FINGER_DOWN, 1, Center(Left));
    assert(Poll().lx == -32767);
    Finger(SDL_EVENT_FINGER_MOTION, 1, Center(Right));
    assert(Poll().lx == 32767);
    ClearAllInputs();
    assert(!Poll().lx);
    input::activity::GamepadUsed(input::activity::SdlSource(1));
    PadUsed();
    now += 201;
    assert(Frame().empty());
    assert(!input::TouchActive());
    input::activity::Removed(input::activity::SdlSource(1));
    assert(input::TouchActive());
    Frame();
    now += 201;
    assert(!Frame().empty());  // Disconnect restores the touch controls without a tap.
    Tap(Center(Settings));
    assert(Frame().size() > 40);
    input::Pad held{.connected = true, .buttons = 16, .analog = {255}};
    Apply(0, held);
    assert(held.connected && held.buttons == 0 && held.analog[0] == 0);
    const Toolbar toolbar(screen, {screen.x / 2, screen.y * .18f});
    const auto ToolTap = [&](Tool t) { Tap(toolbar.tools[t].Center()); };
    ToolTap(Page);
    ToolTap(Snap);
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
    assert(!saved.analog && !saved.snap && saved.opacity == 55);
    assert(std::abs(saved.places[Ok].x * screen.x - 1370) < .1 && saved.places[Ok].radius > defaults.places[Ok].radius);
    Tap(Center(Settings));
    ToolTap(Reset);
    ToolTap(Cancel);
    assert(closed == 2);
    Finger(SDL_EVENT_FINGER_DOWN, 1, Center(Left));
    assert(Poll().lx == -32767);
    ClearAllInputs();
    const auto check_button_label = [&] {
        const auto editor = Frame();
        const auto& b = toolbar.tools[Hide];
        const auto glyphs = std::count_if(editor.begin(), editor.end(), [&](const Quad& q) {
            return q.mode == 0 && q.x0 >= b.x && q.x1 <= b.x + b.w && q.y0 >= b.y && q.y1 <= b.y + b.h;
        });
        assert(glyphs == 10);  // HIDE BUTTON and SHOW BUTTON both fit without clipping.
    };
    Tap(Center(Settings));
    Tap(Center(Boost));
    check_button_label();
    ToolTap(Hide);
    check_button_label();
    ToolTap(Save);
    saved.Load(file);
    assert(!saved.hidden && saved.places[Boost].hidden);
    assert(!saved.Visible(Boost, TouchMode::Driving, false) && saved.Visible(Boost, TouchMode::Driving, true));
    Tap(Center(Boost));
    assert(!Poll().analog[0]);
    Tap(Center(Gas));
    assert(Poll().analog[7] == 255 && Poll().analog[0] == 255);
    now += 64;
    Tap(Center(Settings));
    Tap(Center(Boost));
    ToolTap(Hide);
    ToolTap(Cancel);
    Tap(Center(Boost));
    assert(!Poll().analog[0]);
    Tap(Center(Settings));
    Tap(Center(Boost));
    ToolTap(Hide);
    ToolTap(Save);
    saved.Load(file);
    assert(!saved.hidden && !saved.places[Boost].hidden);
    Tap(Center(Boost));
    assert(Poll().analog[0] == 255 && !Poll().analog[7]);
    now += 64;
    Tap(Center(Settings));
    Tap(Center(Camera));
    ToolTap(Hide);
    Tap(Center(Drift));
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
    for (Point size : {Point{1920, 1080}, {2400, 1080}, {2640, 1080}}) {
        screen = size;
        saves = 0;
        Frame();
        CheckGraphics();
    }
    CheckDriverDetails();
    std::puts("PASS: touch atlas, screen selection, menus, graphics settings, Hello World, XMV, driving, controller handoff and layout editor");
    return 0;
}
