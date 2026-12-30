#pragma once
// Modular Vulkan swapchain present-mode selection, display-timing gate,
// idle/city-map VRAM promote budgeting, and lightweight per-frame telemetry.

#include <cstdint>
#include <vector>

#ifndef VK_USE_PLATFORM_ANDROID_KHR
#define VK_USE_PLATFORM_ANDROID_KHR
#endif
#include <volk.h>

namespace vk_perf {

struct TelemetrySnapshot {
    uint64_t mid_submits = 0;
    uint64_t wait_val_blocked = 0;
    uint64_t pool_resets = 0;
    uint64_t promote_count = 0;
    uint64_t promote_bytes = 0;
    uint64_t postfx_passes = 0;
    uint64_t gpu_wait_samples = 0;
    double gpu_wait_ms_sum = 0.0;
    float gpu_wait_ms_max = 0.0f;
};

// Selects swapchain present mode:
// pref: 0 Auto, 1 Immediate, 2 Mailbox, 3 Continuous (SHARED_CONTINUOUS_REFRESH),
//       4 Relaxed (FIFO_RELAXED), 5 FIFO, 6 Demand (SHARED_DEMAND_REFRESH).
// Auto keeps existing policy: vsync/PanVK -> FIFO, else MAILBOX -> IMMEDIATE -> FIFO_RELAXED -> FIFO.
// Explicit prefs honor the requested mode if advertised by the driver, otherwise fall back safely.
VkPresentModeKHR PickPresentMode(const std::vector<VkPresentModeKHR>& modes, bool vsync, bool is_panvk, uint32_t pref = 0u);

bool IsSharedPresentMode(VkPresentModeKHR mode);

// Returns true when VK_GOOGLE_display_timing should attach a desiredPresentTime target.
// Bypassed on IMMEDIATE and shared-present modes so SurfaceFlinger does not hold frames back.
bool ShouldUseDesiredPresentTime(bool display_timing_ok, bool vsync, uint32_t fps_cap, VkPresentModeKHR mode);

// Staging copy budget per frame for FlushPendingPromotes().
// While the fullscreen city map hides the 3D world, drain queued static buffers faster (4 MiB/frame)
// so returning to driving immediately hits DEVICE_LOCAL VRAM without stutter.
VkDeviceSize PromoteBudgetBytes(float last_raw_frame_ms, bool in_city_map);

const char* PresentModeLabel(VkPresentModeKHR mode);

enum class WaitSource : uint8_t {
    ResetFrame = 0,
    SubmitWait = 1,
    WaitGpuFrame = 2,
    Other = 3,
};

void RecordMidSubmit();
void RecordWaitValue(float ms, WaitSource source = WaitSource::Other);
void RecordPoolReset();
void RecordPromote(uint64_t bytes);
void RecordPostFxPass();
void RecordGpuWaitMs(float ms);
void RecordGpuTimeMs(float ms);
void RecordReadBackMs(float ms);

// Logs interval telemetry summary alongside vkPerf and resets interval accumulators.
void LogIntervalSummary(uint64_t frame, VkPresentModeKHR active_mode, bool vsync);

}  // namespace vk_perf
