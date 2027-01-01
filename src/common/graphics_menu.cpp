#include "common/graphics_menu.h"

#include <algorithm>
#include <array>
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

constexpr auto kScales = [] {
    std::array<uint32_t, 19> scales{};
    size_t index = 0;
    for (uint32_t value = 30; value <= 100; value += 5) scales[index++] = value;
    for (uint32_t value = 125; value <= 200; value += 25) scales[index++] = value;
    return scales;
}();
constexpr uint32_t kAntiAliasing[] = {0, 1, 2, 3, 4};
constexpr uint32_t kSync[] = {0, 1};
constexpr uint32_t kFilters[] = {0, 2, 4, 8, 16};
constexpr uint32_t kLogs[] = {0, 1, 2, 3};
constexpr std::span<const uint32_t> kChoices[Count] = {kScales, kAntiAliasing, kSync, kFilters, kLogs};
constexpr const char* kAntiAliasingNames[] = {"OFF", "FXAA", "MSAA 2X", "MSAA 4X", "SSAA"};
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
    const auto& o = game::Opt();
    return {{s.render_percent, std::min(o.anti_aliasing, 4u), uint32_t(s.vsync),
             s.aniso, std::min(o.display_logs, 3u)}};
}

void Apply(const Page& settings) {
    auto& s = Get();
    auto& o = game::Opt();
    s.render_percent = settings.values[Scale];
    o.anti_aliasing = settings.values[AntiAliasing];
    s.vsync = settings.values[VSync] != 0;
    s.aniso = settings.values[Filtering];
    o.display_logs = settings.values[Logs];
    o.fps_counter = o.display_logs != 0;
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
        case AntiAliasing: return kAntiAliasingNames[std::min(v, 4u)];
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
        "SMOOTH EDGES. HIGHER QUALITY USES MORE GPU POWER.",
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
