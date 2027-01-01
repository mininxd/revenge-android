// Adapt scene resolution after sustained changes in frame rate. A failed
// increase locks out that step temporarily to avoid repeated target rebuilds.
#include <algorithm>
#include <atomic>
#include <chrono>
#include <cmath>

#include "app/app.h"
#include "common/frame_rate.h"
#include "common/menu.h"
#include "common/options.h"
#include "host.h"

namespace dynres {

namespace {

using clock = std::chrono::steady_clock;

constexpr auto kWindow = std::chrono::milliseconds(1500);    // responsive sustained measurement window
constexpr auto kHitch = std::chrono::milliseconds(250);      // a frame this long is a load or a pause: no measure
constexpr auto kSettle = std::chrono::milliseconds(700);     // after a change, let pipeline & queues settle
constexpr auto kCeilingFor = std::chrono::seconds(25);       // temporary lockout after a failed step-up
constexpr auto kRaiseFailWindow = std::chrono::seconds(8);   // drop within 8s after step-up marks that tier too heavy
constexpr uint32_t kStep = 5;                                // percent, as the RENDER RESOLUTION row steps

// Per-tier FPS hysteresis bands:
//   - <= 30 FPS cap: comfort 26..30 (~5 FPS margin); raise at >= 26, drop only below 24.
//   - ~60 FPS cap:   comfort 46..60 (~15 FPS margin); raise at >= 46, drop only below 43.
//   - > 60 FPS cap:  follow the selected high-refresh budget, with hysteresis.
struct FpsBand {
    float drop_fps;
    float severe_fps;
    float raise_fps;
    float scale_ref;
};

FpsBand BandForTarget(float target) {
    if (target < 30.0f) {
        return {target * 0.80f, target * 0.65f, target * 0.90f, target * 0.95f};
    }
    if (target <= 35.0f) {
        return {std::max(18.0f, target - 6.0f), std::max(15.0f, target - 9.0f),
                std::max(20.0f, target - 4.0f), std::max(24.0f, target - 2.0f)};
    }
    if (target <= 65.0f) {
        return {target - 17.0f, target - 23.0f, target - 14.0f, target - 10.0f};
    }
    return {target * 0.90f, target * 0.75f, target * 0.97f, target * 0.95f};
}

std::atomic<uint32_t> g_percent{0};  // 0 until play starts it, then the resolution in use

// the vulkan thread's own
clock::time_point g_start, g_last, g_changed, g_ceiling_until;
uint32_t g_frames = 0;
uint32_t g_low_streak = 0;
uint32_t g_ceiling = 0;  // a step up to this or past it brought the drop back
uint32_t g_last_target_fps = 0;
bool g_raised = false;   // the last change was up
float g_ema_gpu_ms = -1.0f;

uint32_t Floor(uint32_t p) { return p / kStep * kStep; }

void Restart(clock::time_point now) {
    g_start = now;
    g_frames = 0;
}

void Change(uint32_t to, bool up, clock::time_point now) {
    g_percent = to;
    g_raised = up;
    g_changed = now;
    g_low_streak = 0;
    Restart(now + kSettle);
}

struct Range { uint32_t lo, hi; };

Range Bounds(const game::Options& o) {
    const uint32_t hi = std::clamp(o.dynamic_max_percent, 25u, 100u);
    return {std::clamp(o.dynamic_min_percent, 25u, hi), hi};
}

uint32_t TargetFps() {
    const uint32_t cap = game::g_present_fps_cap.load(std::memory_order_relaxed);
    if (cap) return cap;
    // Uncapped rendering still needs a finite GPU budget.
    return app::frame_rate::ResolveCap(app::frame_rate::kDisplayRefresh, host::DisplayRefreshHz());
}

}  // namespace

uint32_t Percent() {
    const game::Options& o = game::Opt();
    uint32_t base = std::clamp(app::Get().render_percent, 30u, 200u);
    if (!o.dynamic_resolution) return base;
    uint32_t p = g_percent;
    const auto [lo, hi] = Bounds(o);
    return std::clamp(p ? p : base, lo, hi);
}

void Frame(float gpu_ms) {
    const game::Options& o = game::Opt();
    auto now = clock::now();
    auto since = now - g_last;
    g_last = now;
    if (!o.dynamic_resolution) {
        g_percent = 0;
        g_last_target_fps = 0;
        g_ema_gpu_ms = -1.0f;
        return;
    }
    if (gpu_ms >= 0.0f && gpu_ms <= 500.0f) {
        g_ema_gpu_ms = (g_ema_gpu_ms < 0.0f) ? gpu_ms : (g_ema_gpu_ms * 0.85f + gpu_ms * 0.15f);
    }
    const uint32_t cur_target = TargetFps();
    if (g_last_target_fps != cur_target) {
        g_low_streak = 0;
        g_last_target_fps = cur_target;
        g_ceiling = 0;
        g_ceiling_until = {};
        g_raised = false;
        g_changed = now;
        Restart(now);
    }
    uint32_t p = Percent();
    if (g_percent != p) {
        g_percent = p;
        g_changed = now;
        Restart(now);
    }
    // the panel open, or a frame that waited on a load or the background: no measure of the game's frame rate
    if (app::MenuOpen() || since > kHitch || now < g_start) {
        Restart(std::max(now, g_start));
        return;
    }
    g_frames++;
    auto el = now - g_start;
    if (el < kWindow) return;
    float fps = float(g_frames) / std::chrono::duration<float>(el).count();
    Restart(now);
    float target = float(cur_target);
    const FpsBand band = BandForTarget(target);
    const auto [lo, hi] = Bounds(o);
    const float budget_ms = 1000.0f / std::max(target, 1.0f);
    const bool have_gpu_ms = (g_ema_gpu_ms >= 0.0f);
    const bool gpu_heavy = !have_gpu_ms || (g_ema_gpu_ms >= budget_ms * 0.70f);
    const bool gpu_headroom = !have_gpu_ms || (g_ema_gpu_ms <= budget_ms * 0.85f);
    if (fps < band.drop_fps && gpu_heavy) {
        if (p <= lo) {
            g_low_streak = 0;
            return;
        }
        const bool just_raised_drop = g_raised && (now - g_changed < kRaiseFailWindow);
        const bool severe_drop = fps < band.severe_fps || (have_gpu_ms && g_ema_gpu_ms > budget_ms * 1.15f);
        ++g_low_streak;
        if (!just_raised_drop && !severe_drop && g_low_streak < 2u) {
            return;
        }
        // the cost goes with the pixels, the square of the percent
        const float ratio = have_gpu_ms ? (budget_ms * 0.90f / std::max(g_ema_gpu_ms, 0.1f)) : (fps / band.scale_ref);
        uint32_t to = Floor(uint32_t(float(p) * std::sqrt(std::clamp(ratio, 0.25f, 1.0f))));
        to = std::clamp(std::min(to, p - kStep), lo, hi);
        // a step up that the drop followed within kRaiseFailWindow: lock out that tier
        if (just_raised_drop) {
            g_ceiling = p;
            g_ceiling_until = now + kCeilingFor;
        }
        Change(to, false, now);
        return;
    }
    g_low_streak = 0;
    if (fps < band.raise_fps || !gpu_headroom || p >= hi) return;
    if (now - g_changed < std::chrono::seconds(std::max(o.dynamic_hold, 4u))) return;
    uint32_t to = std::min(p + kStep, hi);
    if (now < g_ceiling_until && to >= g_ceiling) return;
    Change(to, true, now);
}

}  // namespace dynres
