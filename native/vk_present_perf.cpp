#include "vk_present_perf.h"

#include <algorithm>
#include <atomic>
#include <string>

#include "core/log.h"
#include "vk_driver.h"

namespace vk_perf {

namespace {

std::atomic<uint64_t> g_mid_submits{0};
std::atomic<uint64_t> g_wait_val_blocked{0};
std::atomic<uint64_t> g_pool_resets{0};
std::atomic<uint64_t> g_promote_count{0};
std::atomic<uint64_t> g_promote_bytes{0};
std::atomic<uint64_t> g_postfx_passes{0};
// Accessed only on the Vulkan present thread:
uint64_t g_gpu_wait_samples = 0;
double g_gpu_wait_ms_sum = 0.0;
float g_gpu_wait_ms_max = 0.0f;

}  // namespace

const char* PresentModeLabel(VkPresentModeKHR mode) {
    switch (mode) {
        case VK_PRESENT_MODE_IMMEDIATE_KHR: return "IMMEDIATE";
        case VK_PRESENT_MODE_MAILBOX_KHR: return "MAILBOX";
        case VK_PRESENT_MODE_FIFO_KHR: return "FIFO";
        case VK_PRESENT_MODE_FIFO_RELAXED_KHR: return "FIFO_RELAXED";
        case VK_PRESENT_MODE_SHARED_DEMAND_REFRESH_KHR: return "SHARED_DEMAND";
        case VK_PRESENT_MODE_SHARED_CONTINUOUS_REFRESH_KHR: return "SHARED_CONTINUOUS";
#ifdef VK_PRESENT_MODE_FIFO_LATEST_READY_EXT
        case VK_PRESENT_MODE_FIFO_LATEST_READY_EXT: return "FIFO_LATEST_READY";
#endif
        default: return "OTHER";
    }
}

bool IsSharedPresentMode(VkPresentModeKHR mode) {
    return mode == VK_PRESENT_MODE_SHARED_DEMAND_REFRESH_KHR ||
           mode == VK_PRESENT_MODE_SHARED_CONTINUOUS_REFRESH_KHR;
}

VkPresentModeKHR PickPresentMode(const std::vector<VkPresentModeKHR>& modes, bool vsync, bool is_panvk, uint32_t pref) {
    auto has_mode = [&](VkPresentModeKHR m) {
        return std::find(modes.begin(), modes.end(), m) != modes.end();
    };

    VkPresentModeKHR chosen = VK_PRESENT_MODE_FIFO_KHR;
    const char* reason = "fifo_default";
    bool explicit_handled = false;

    if (pref != 0u) {
        VkPresentModeKHR requested = VK_PRESENT_MODE_FIFO_KHR;
        bool valid_pref = true;
        switch (pref) {
            case 1u: requested = VK_PRESENT_MODE_IMMEDIATE_KHR; break;
            case 2u: requested = VK_PRESENT_MODE_MAILBOX_KHR; break;
            case 3u: requested = VK_PRESENT_MODE_SHARED_CONTINUOUS_REFRESH_KHR; break;
            case 4u: requested = VK_PRESENT_MODE_FIFO_RELAXED_KHR; break;
            case 5u: requested = VK_PRESENT_MODE_FIFO_KHR; break;
            case 6u: requested = VK_PRESENT_MODE_SHARED_DEMAND_REFRESH_KHR; break;
            default: valid_pref = false; break;
        }
        if (valid_pref && has_mode(requested)) {
            chosen = requested;
            reason = "user_override";
            explicit_handled = true;
        } else if (valid_pref) {
            reason = "user_fallback_unsupported";
        }
    }

    if (!explicit_handled) {
        if (vsync) {
            chosen = VK_PRESENT_MODE_FIFO_KHR;
            if (pref == 0u) reason = "vsync_on";
        } else if (is_panvk) {
            chosen = VK_PRESENT_MODE_FIFO_KHR;
            if (pref == 0u) reason = "panvk_wsi_guard";
        } else {
            constexpr VkPresentModeKHR kPref[] = {
                VK_PRESENT_MODE_MAILBOX_KHR,
                VK_PRESENT_MODE_IMMEDIATE_KHR,
                VK_PRESENT_MODE_FIFO_RELAXED_KHR,
                VK_PRESENT_MODE_FIFO_KHR,
            };
            for (VkPresentModeKHR candidate : kPref) {
                if (has_mode(candidate)) {
                    chosen = candidate;
                    if (pref == 0u) reason = "novsync_mailbox_pref";
                    break;
                }
            }
        }
    }

    std::string avail;
    for (size_t i = 0; i < modes.size(); ++i) {
        if (i > 0) avail += ", ";
        avail += PresentModeLabel(modes[i]);
    }
    LOGI("[INFO] vkPresent: selected=%s reason=%s pref=%u vsync=%d panvk=%d avail=[%s]",
         PresentModeLabel(chosen), reason, pref, vsync ? 1 : 0, is_panvk ? 1 : 0, avail.c_str());
    vkdrv::LogDriver("[INFO] [PRESENT_MODE] selected=%s reason=%s pref=%u vsync=%d panvk=%d avail=[%s]",
                     PresentModeLabel(chosen), reason, pref, vsync ? 1 : 0, is_panvk ? 1 : 0, avail.c_str());
    return chosen;
}

bool ShouldUseDesiredPresentTime(bool display_timing_ok, bool vsync, uint32_t fps_cap, VkPresentModeKHR mode) {
    if (!display_timing_ok || vsync || fps_cap == 0u) return false;
    return mode != VK_PRESENT_MODE_IMMEDIATE_KHR && !IsSharedPresentMode(mode);
}

VkDeviceSize PromoteBudgetBytes(float last_raw_frame_ms, bool in_city_map) {
    if (in_city_map) return 4ull << 20;  // 4 MiB/frame while 3D world is skipped under map
    return (last_raw_frame_ms > 28.0f) ? (512ull << 10) : (1024ull << 10);
}

void RecordMidSubmit() { g_mid_submits.fetch_add(1u, std::memory_order_relaxed); }
void RecordWaitValueBlocked() { g_wait_val_blocked.fetch_add(1u, std::memory_order_relaxed); }
void RecordPoolReset() { g_pool_resets.fetch_add(1u, std::memory_order_relaxed); }
void RecordPromote(uint64_t bytes) {
    g_promote_count.fetch_add(1u, std::memory_order_relaxed);
    g_promote_bytes.fetch_add(bytes, std::memory_order_relaxed);
}
void RecordPostFxPass() { g_postfx_passes.fetch_add(1u, std::memory_order_relaxed); }
void RecordGpuWaitMs(float ms) {
    if (ms < 0.0f || ms > 2000.0f) return;
    ++g_gpu_wait_samples;
    g_gpu_wait_ms_sum += double(ms);
    if (ms > g_gpu_wait_ms_max) g_gpu_wait_ms_max = ms;
}

void LogIntervalSummary(uint64_t frame, VkPresentModeKHR active_mode, bool vsync) {
    const uint64_t mid = g_mid_submits.exchange(0u, std::memory_order_relaxed);
    const uint64_t wait_val = g_wait_val_blocked.exchange(0u, std::memory_order_relaxed);
    const uint64_t pool_rst = g_pool_resets.exchange(0u, std::memory_order_relaxed);
    const uint64_t promo_n = g_promote_count.exchange(0u, std::memory_order_relaxed);
    const uint64_t promo_b = g_promote_bytes.exchange(0u, std::memory_order_relaxed);
    const uint64_t postfx = g_postfx_passes.exchange(0u, std::memory_order_relaxed);
    const double avg_wait = g_gpu_wait_samples
                                ? (g_gpu_wait_ms_sum / double(g_gpu_wait_samples))
                                : 0.0;
    const float max_wait = g_gpu_wait_ms_max;
    g_gpu_wait_samples = 0;
    g_gpu_wait_ms_sum = 0.0;
    g_gpu_wait_ms_max = 0.0f;

    LOGR("[INFO] vkPerfExtra: frame=%llu mode=%s vsync=%d midSub=%llu waitVal=%llu poolRst=%llu promote=%llu(%lluKB) postFx=%llu gpuWait=(avg:%.2fms,max:%.2fms)",
         static_cast<unsigned long long>(frame),
         PresentModeLabel(active_mode), vsync ? 1 : 0,
         static_cast<unsigned long long>(mid),
         static_cast<unsigned long long>(wait_val),
         static_cast<unsigned long long>(pool_rst),
         static_cast<unsigned long long>(promo_n),
         static_cast<unsigned long long>(promo_b >> 10),
         static_cast<unsigned long long>(postfx),
         avg_wait, max_wait);
}

}  // namespace vk_perf
