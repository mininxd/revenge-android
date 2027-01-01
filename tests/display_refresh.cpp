#include <algorithm>
#include <array>
#include <cassert>
#include <cmath>
#include <cstdarg>
#include <cstdio>
#include <cstdint>

#include "core/log.h"
#include "surface_sync.h"

// Only the Vulkan driver boundary is controlled. The extracted production
// poll method publishes to the real host clock selector in surface_sync.cpp.
constexpr int VK_SUCCESS = 0;
struct VkRefreshCycleDurationGOOGLE { uint64_t refreshDuration; };
struct VkPastPresentationTimingGOOGLE { uint64_t actualPresentTime; };
class VulkanBackend {
public:
    void PollDisplayTiming();
    bool display_timing_ok_ = true;
    int (*get_refresh_cycle_)(int, int, VkRefreshCycleDurationGOOGLE*) = nullptr;
    int (*get_past_timing_)(int, int, uint32_t*, VkPastPresentationTimingGOOGLE*) = nullptr;
    int dev_ = 1, swap_ = 1;
    uint64_t display_refresh_ns_ = 0;
    int64_t last_desired_present_ns_ = 0;
};
void logx::Write(Level, const char*, ...) {}
#include "display_timing_poll.inc"

static uint64_t period = 16'666'667;
static unsigned queries = 0, history_queries = 0;
static int cycle_result = VK_SUCCESS;
static bool history = true;
static int Cycle(int device, int swap, VkRefreshCycleDurationGOOGLE* out) {
    assert(device == 1 && swap == 1);
    ++queries; out->refreshDuration = period; return cycle_result;
}
static int Past(int, int, uint32_t* count, VkPastPresentationTimingGOOGLE* out) {
    ++history_queries;
    if (!out) *count = history ? 1 : 0;
    else { assert(*count >= 1); *count = 1; out[0].actualPresentTime = surface_sync::MonoNowNs(); }
    return VK_SUCCESS;
}
int main() {
    VulkanBackend backend;
    backend.get_refresh_cycle_ = Cycle; backend.get_past_timing_ = Past;
    for (uint32_t rate : {60u, 90u, 120u, 144u, 60u, 120u}) {
        period = 1'000'000'000ull / rate;
        backend.last_desired_present_ns_ = 123456;
        const auto previous = backend.display_refresh_ns_;
        backend.PollDisplayTiming();
        assert(backend.display_refresh_ns_ == period);
        assert(std::abs(surface_sync::MeasuredRefreshHz() - rate) < .01f);
        assert(backend.last_desired_present_ns_ == (previous == period ? 123456 : 0));
    }
    assert(queries == 6);  // One unchanged device/swapchain follows all six modes.
    history = false; period = 1'000'000'000ull / 90;
    backend.PollDisplayTiming();
    assert(backend.display_refresh_ns_ == period);
    assert(std::abs(surface_sync::MeasuredRefreshHz() - 90.f) < .01f);
    // A failed or nonsensical refresh query never stamps fresh history with an
    // old period. The host can fall back to its other live display clocks.
    history = true;
    for (int result : {-1, VK_SUCCESS}) {
        cycle_result = result; period = 1;
        const unsigned before = history_queries;
        backend.PollDisplayTiming();
        assert(backend.display_refresh_ns_ == 0 && history_queries == before);
    }
    const unsigned before = queries;
    backend.swap_ = 0; backend.PollDisplayTiming();
    assert(queries == before);
    std::puts("PASS: live Vulkan refresh follows 60/90/120/144 Hz without swapchain recreation or stale timing renewal");
}
