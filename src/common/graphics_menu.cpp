#include "common/graphics_menu.h"

#include <algorithm>
#include <atomic>
#include <mutex>
#include <span>
#include <vector>

#include "app/app.h"
#include "common/options.h"
#include "host.h"

namespace app {
namespace graphics {
namespace {

constexpr uint32_t kScales[] = {30, 50, 60, 75, 100, 125, 150, 175, 200};
constexpr uint32_t kCaps[] = {30, 60, 90, 120, 144, 165, 240, kFpsCapRefresh, 0};
constexpr uint32_t kSync[] = {0, 1};
constexpr uint32_t kFilters[] = {0, 2, 4, 8, 16};
constexpr uint32_t kLogs[] = {0, 1, 2, 3};
constexpr std::span<const uint32_t> kChoices[Count] = {kScales, kCaps, kSync, kFilters, kLogs};
constexpr const char* kLogNames[] = {"OFF", "COMPACT", "FULL", "DEBUG"};

std::atomic<bool> open{false};
bool pause_page = false;
Page page;
bool drawn = false;
bool changes_pending = false;
std::mutex input_lock;
std::vector<Command> commands;

Page Current() {
    const auto& s = Get();
    const uint32_t cap = s.fps_cap == kFpsCapRefresh ? kFpsCapRefresh
                                                  : frame_rate::ResolveCap(s.fps_cap, 60.0f);
    return {{s.render_percent, cap, uint32_t(s.vsync), s.aniso, std::min(game::Opt().display_logs, 3u)}};
}

void Apply(const Page& settings) {
    auto& s = Get();
    auto& o = game::Opt();
    s.render_percent = settings.values[Scale];
    s.fps_cap = settings.values[FrameCap];
    s.vsync = settings.values[VSync] != 0;
    s.aniso = settings.values[Filtering];
    o.display_logs = settings.values[Logs];
    o.fps_counter = o.display_logs != 0;
    if (s.fps_cap >= 30) o.dynamic_target_fps = s.fps_cap;
}

void Close() {
    if (open.exchange(false, std::memory_order_acq_rel)) {
        touch::ClearAllInputs();
        input::NotifyOverlayClosed();
    }
    std::lock_guard guard(input_lock);
    commands.clear();
}

void Show(bool pause) {
    touch::ClearAllInputs();
    input::NotifyOverlayClosed();
    // A last edit followed by Back still applies at this frame's safe point.
    if (!changes_pending) page = Current();
    page.selected = Scale;
    page.save_error = false;
    page.values[Scale] = std::clamp(page.values[Scale], 30u, 200u);
    page.values[Filtering] = std::min(page.values[Filtering], 16u);
    pause_page = pause;
    drawn = true;
    open.store(true, std::memory_order_release);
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
    if (save_error) return "CANNOT SAVE SETTINGS. CHANGES REMAIN ACTIVE FOR THIS SESSION.";
    constexpr const char* hints[Count] = {
        "LOWER FOR SMOOTHER PLAY OR RAISE FOR MORE DETAIL.",
        "ABOVE 60 FPS IS EXPERIMENTAL. PHYSICS STAYS AT ITS ORIGINAL TICK RATE.",
        "SYNC FRAMES TO THE DISPLAY TO REDUCE TEARING.",
        "KEEP ROAD TEXTURES SHARP IN THE DISTANCE.",
        "SHOW FRAME RATE AND PERFORMANCE DURING PLAY."};
    return hints[selected];
}

void Submit(Command command) {
    std::lock_guard guard(input_lock);
    if (open.load(std::memory_order_acquire)) commands.push_back(command);
}

bool InPause() { return pause_page; }

const Page* Update(bool valid_context) {
    drawn = true;
    if (!valid_context) Close();
    std::vector<Command> input;
    {
        std::lock_guard guard(input_lock);
        input.swap(commands);
    }
    for (const auto& command : input) {
        if (!open.load(std::memory_order_acquire)) break;
        if (command.row >= 0 && command.row < Count) page.selected = command.row;
        switch (command.action) {
            case Action::Back: Close(); return nullptr;
            case Action::Left: Step(-1); page.save_error = false; changes_pending = true; break;
            case Action::Right: Step(1); page.save_error = false; changes_pending = true; break;
            case Action::Focus: break;
        }
    }
    return open.load(std::memory_order_acquire) ? &page : nullptr;
}

bool ChangesPending() { return changes_pending; }

void EndFrame() {
    if (!drawn && open.load(std::memory_order_relaxed)) Close();
    drawn = false;
    if (!changes_pending) return;
    changes_pending = false;
    Apply(page);
    // Keep the live adjustment even if storage is unavailable; the next edit retries.
    page.save_error = !TrySaveSettings();
}

}  // namespace graphics

bool MenuOpen() { return graphics::open.load(std::memory_order_acquire); }

void OpenGraphicsSettings(bool pause) {
    if (!MenuOpen()) graphics::Show(pause);
}

}  // namespace app
