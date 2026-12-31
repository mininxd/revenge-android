#include "common/graphics_menu.h"

#include <algorithm>
#include <atomic>
#include <mutex>
#include <span>
#include <vector>

#include "app/app.h"
#include "common/options.h"
#include "core/input.h"
#include "host.h"

namespace app {
namespace graphics {
namespace {

constexpr uint32_t kScales[] = {30, 50, 60, 75, 100, 125, 150, 175, 200};
constexpr uint32_t kCaps[] = {30, 60, 90, 120, kFpsCapRefresh, 0};
constexpr uint32_t kSync[] = {0, 1};
constexpr uint32_t kFilters[] = {0, 2, 4, 8, 16};
constexpr uint32_t kLogs[] = {0, 1, 2, 3};
constexpr std::span<const uint32_t> kChoices[Count] = {kScales, kCaps, kSync, kFilters, kLogs};
constexpr const char* kLogNames[] = {"OFF", "COMPACT", "FULL", "DEBUG"};

enum class Screen { Hidden, Shortcut, Main, Pause };
std::atomic<Screen> screen{Screen::Hidden};
Page page;
bool drawn = false;
bool saving = false;

// SDL, the XAPI poller and the game can all produce input. Only the game thread edits the draft.
std::mutex input_lock;
std::vector<Command> commands;
int owner = 0;
unsigned held = 0;

Page Current() {
    const auto& s = Get();
    return {{s.render_percent, s.fps_cap, uint32_t(s.vsync), s.aniso, std::min(game::Opt().display_logs, 3u)}};
}

void Apply(const Page& draft) {
    auto& s = Get();
    auto& o = game::Opt();
    s.render_percent = draft.values[Scale];
    s.fps_cap = draft.values[FrameCap];
    s.vsync = draft.values[VSync] != 0;
    s.aniso = draft.values[Filtering];
    o.display_logs = draft.values[Logs];
    o.fps_counter = o.display_logs != 0;
    if (s.fps_cap >= 30) o.dynamic_target_fps = s.fps_cap;
}

void Show(Screen next, int port = 0) {
    const bool was_open = MenuOpen();
    const bool opening = next == Screen::Main || next == Screen::Pause;
    if (opening) {
        page = Current();
        page.values[Scale] = std::clamp(page.values[Scale], 30u, 200u);
        page.values[Filtering] = std::min(page.values[Filtering], 16u);
        page.opened = std::chrono::steady_clock::now();
    }
    saving = false;
    if (opening || was_open) touch::ClearAllInputs();
    if (was_open) input::NotifyOverlayClosed();
    std::lock_guard guard(input_lock);
    owner = port;
    // Ignore the opening press until release, including a held camera button on pause.
    held = ~0u;
    commands.clear();
    screen.store(next, std::memory_order_release);
}

void Step(int delta) {
    const auto choices = kChoices[page.selected];
    auto& value = page.values[page.selected];
    const auto it = std::find(choices.begin(), choices.end(), value);
    // Preserve custom TOML values until the player actually changes that row.
    const int index = it == choices.end() ? (delta > 0 ? -1 : 0) : int(it - choices.begin());
    const int count = int(choices.size());
    value = choices[(index + delta + count) % count];
}

}  // namespace

std::string Page::Value(int row) const {
    const uint32_t v = values[row];
    switch (row) {
        case Scale: return std::to_string(v) + "%";
        case FrameCap:
            if (v == kFpsCapRefresh) return "DISPLAY REFRESH";
            if (!v) return "UNLIMITED";
            return std::to_string(v) + " FPS";
        case VSync: return v ? "ON" : "OFF";
        case Filtering: return v ? std::to_string(v) + "X" : "OFF";
        case Logs: return kLogNames[v];
        default: return {};
    }
}

const char* Page::Hint() const {
    if (save_error) return "CANNOT SAVE REVENGE.TOML. CHECK STORAGE AND RETRY.";
    constexpr const char* hints[Count] = {
        "LOWER FOR SMOOTHER PLAY OR RAISE FOR MORE DETAIL.",
        "SET A FRAME LIMIT. THE GAME MAY RUN AT A LOWER RATE.",
        "SYNC FRAMES TO THE DISPLAY TO REDUCE TEARING.",
        "KEEP ROAD TEXTURES SHARP IN THE DISTANCE.",
        "SHOW FRAME RATE AND PERFORMANCE DURING PLAY."};
    return hints[selected];
}

Command Hit(float x, float y, bool open) {
    if (!open) return {kShortcut.Contains(x, y) ? Action::Open : Action::None};
    if (kSave.Contains(x, y)) return {Action::Save};
    if (kCancel.Contains(x, y)) return {Action::Cancel};
    for (int i = 0; i < Count; ++i) {
        if (!RowBox(i).Contains(x, y)) continue;
        if (x < kValueX - kArrowSpace - 34) return {Action::Focus, i};
        return {x < kValueX ? Action::Left : Action::Right, i};
    }
    return {};
}

bool ShortcutVisible() { return screen.load(std::memory_order_acquire) == Screen::Shortcut; }

void Submit(Command command) {
    std::lock_guard guard(input_lock);
    if (command.action == Action::Open ? ShortcutVisible() : MenuOpen()) commands.push_back(command);
}

void FilterPad(int port, input::Pad& pad) {
    if (screen.load(std::memory_order_acquire) == Screen::Hidden) return;
    std::lock_guard guard(input_lock);
    if (port == owner) {
        constexpr unsigned up = 1, down = 2, left = 4, right = 8, a = 16, b = 32, y = 64;
        unsigned keys = pad.buttons & (up | down | left | right);
        if (pad.ly > 18000) keys |= up;
        if (pad.ly < -18000) keys |= down;
        if (pad.lx < -18000) keys |= left;
        if (pad.lx > 18000) keys |= right;
        if (pad.analog[0] > 64) keys |= a;
        if (pad.analog[1] > 64) keys |= b;
        if (pad.analog[3] > 64) keys |= y;
        const unsigned pressed = keys & ~held;
        held = keys;
        if (ShortcutVisible()) {
            if (pressed & y) commands.push_back({Action::Open});
            pad.analog[3] = 0;
        } else if (MenuOpen() && pressed) {
            if (pressed & b) commands.push_back({Action::Cancel});
            else if (pressed & a) commands.push_back({Action::Save});
            else if (pressed & up) commands.push_back({Action::Up});
            else if (pressed & down) commands.push_back({Action::Down});
            else if (pressed & left) commands.push_back({Action::Left});
            else if (pressed & right) commands.push_back({Action::Right});
        }
    }
    if (MenuOpen()) pad = input::Pad{.connected = pad.connected};
}

const Page* Update(bool main_menu, int pause_port) {
    drawn = true;
    const bool paused = pause_port >= 0;
    const auto current = screen.load(std::memory_order_acquire);
    if (paused && (current == Screen::Hidden || current == Screen::Main || owner != pause_port)) {
        Show(Screen::Shortcut, pause_port);
        return nullptr;
    }
    if (!paused && !(main_menu && current == Screen::Main)) {
        if (current != Screen::Hidden) Show(Screen::Hidden);
        return nullptr;
    }

    std::vector<Command> input;
    {
        std::lock_guard guard(input_lock);
        input.swap(commands);
    }
    for (const auto& command : input) {
        if (command.row >= 0 && command.row < Count) page.selected = command.row;
        switch (command.action) {
            case Action::Open: Show(Screen::Pause, pause_port); return &page;
            case Action::Cancel: Show(paused ? Screen::Shortcut : Screen::Hidden, owner); return nullptr;
            case Action::Save: saving = true; return &page;
            case Action::Up: page.selected = (page.selected + Count - 1) % Count; break;
            case Action::Down: page.selected = (page.selected + 1) % Count; break;
            case Action::Left: Step(-1); break;
            case Action::Right: Step(1); break;
            default: break;
        }
    }
    return MenuOpen() ? &page : nullptr;
}

bool SavePending() { return saving; }

void EndFrame() {
    if (!drawn && screen.load(std::memory_order_relaxed) != Screen::Hidden) Show(Screen::Hidden);
    drawn = false;
    if (!saving) return;
    saving = false;
    const auto previous = Current();
    auto& o = game::Opt();
    const bool counter = o.fps_counter;
    const uint32_t target = o.dynamic_target_fps;
    Apply(page);
    if (!TrySaveSettings()) {
        Apply(previous);
        o.fps_counter = counter;
        o.dynamic_target_fps = target;
        page.save_error = true;
        return;
    }
    Show(screen == Screen::Pause ? Screen::Shortcut : Screen::Hidden, owner);
}

}  // namespace graphics

bool MenuOpen() {
    const auto current = graphics::screen.load(std::memory_order_acquire);
    return current == graphics::Screen::Main || current == graphics::Screen::Pause;
}

void OpenGraphicsSettings() {
    if (!MenuOpen()) graphics::Show(graphics::Screen::Main);
}

}  // namespace app
