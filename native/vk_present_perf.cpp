#include "vk_present_perf.h"

#include <algorithm>
#include <atomic>
#include <string>

#include "core/log.h"
#include "gpu/backend.h"
#include "vk_driver.h"

namespace vk_perf {

namespace {

std::atomic<uint64_t> g_mid_submits{0};
std::atomic<uint64_t> g_wait_val_blocked{0};
std::atomic<uint64_t> g_wait_val_src[4]{};
std::atomic<uint64_t> g_pool_resets{0};
std::atomic<uint64_t> g_promote_count{0};
std::atomic<uint64_t> g_promote_bytes{0};
std::atomic<uint64_t> g_postfx_passes{0};
std::atomic<uint64_t> g_rb_count{0};
std::atomic<uint64_t> g_rb_us_sum{0};
std::atomic<uint64_t> g_rb_us_max{0};
std::atomic<uint64_t> g_wv_us_sum{0};
std::atomic<uint64_t> g_wv_us_max{0};
// Accessed only on the Vulkan present thread:
uint64_t g_gpu_wait_samples = 0;
double g_gpu_wait_ms_sum = 0.0;
float g_gpu_wait_ms_max = 0.0f;
uint64_t g_gpu_time_samples = 0;
double g_gpu_time_ms_sum = 0.0;
float g_gpu_time_ms_max = 0.0f;
uint64_t g_last_interval_frame = 0;

void UpdateAtomicMax(std::atomic<uint64_t>& dst, uint64_t v) {
    uint64_t cur = dst.load(std::memory_order_relaxed);
    while (v > cur && !dst.compare_exchange_weak(cur, v, std::memory_order_relaxed)) {
    }
}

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
    // The game thread already paces high-refresh frames. A second future
    // deadline here can keep MAILBOX images queued past the next display slot.
    if (!display_timing_ok || vsync || fps_cap == 0u || fps_cap > 60u) return false;
    return mode != VK_PRESENT_MODE_IMMEDIATE_KHR && !IsSharedPresentMode(mode);
}

VkDeviceSize PromoteBudgetBytes(float last_raw_frame_ms, bool in_city_map) {
    if (in_city_map) return 4ull << 20;  // 4 MiB/frame while 3D world is skipped under map
    if (last_raw_frame_ms > 28.0f) return 256ull << 10;
    if (last_raw_frame_ms > 18.0f) return 512ull << 10;
    return 1024ull << 10;
}

void RecordMidSubmit() { g_mid_submits.fetch_add(1u, std::memory_order_relaxed); }
void RecordWaitValue(float ms, WaitSource source) {
    g_wait_val_blocked.fetch_add(1u, std::memory_order_relaxed);
    const size_t idx = size_t(source) < 4u ? size_t(source) : 3u;
    g_wait_val_src[idx].fetch_add(1u, std::memory_order_relaxed);
    if (ms >= 0.0f && ms <= 5000.0f) {
        const uint64_t us = uint64_t(ms * 1000.0f);
        g_wv_us_sum.fetch_add(us, std::memory_order_relaxed);
        UpdateAtomicMax(g_wv_us_max, us);
    }
}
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
void RecordGpuTimeMs(float ms) {
    if (ms < 0.0f || ms > 500.0f) return;
    ++g_gpu_time_samples;
    g_gpu_time_ms_sum += double(ms);
    if (ms > g_gpu_time_ms_max) g_gpu_time_ms_max = ms;
}
void RecordReadBackMs(float ms) {
    g_rb_count.fetch_add(1u, std::memory_order_relaxed);
    if (ms >= 0.0f && ms <= 5000.0f) {
        const uint64_t us = uint64_t(ms * 1000.0f);
        g_rb_us_sum.fetch_add(us, std::memory_order_relaxed);
        UpdateAtomicMax(g_rb_us_max, us);
    }
}

void LogIntervalSummary(uint64_t frame, VkPresentModeKHR active_mode, bool vsync) {
    const uint64_t n = (frame > g_last_interval_frame) ? (frame - g_last_interval_frame) : 1u;
    g_last_interval_frame = frame;
    const uint64_t mid = g_mid_submits.exchange(0u, std::memory_order_relaxed);
    const uint64_t wait_val = g_wait_val_blocked.exchange(0u, std::memory_order_relaxed);
    const uint64_t wv_rst = g_wait_val_src[0].exchange(0u, std::memory_order_relaxed);
    const uint64_t wv_sub = g_wait_val_src[1].exchange(0u, std::memory_order_relaxed);
    const uint64_t wv_frm = g_wait_val_src[2].exchange(0u, std::memory_order_relaxed);
    const uint64_t wv_oth = g_wait_val_src[3].exchange(0u, std::memory_order_relaxed);
    const uint64_t wv_us_sum = g_wv_us_sum.exchange(0u, std::memory_order_relaxed);
    const uint64_t wv_us_max = g_wv_us_max.exchange(0u, std::memory_order_relaxed);
    const uint64_t pool_rst = g_pool_resets.exchange(0u, std::memory_order_relaxed);
    const uint64_t promo_n = g_promote_count.exchange(0u, std::memory_order_relaxed);
    const uint64_t promo_b = g_promote_bytes.exchange(0u, std::memory_order_relaxed);
    const uint64_t postfx = g_postfx_passes.exchange(0u, std::memory_order_relaxed);
    const uint64_t rb_n = g_rb_count.exchange(0u, std::memory_order_relaxed);
    const uint64_t rb_us_sum = g_rb_us_sum.exchange(0u, std::memory_order_relaxed);
    const uint64_t rb_us_max = g_rb_us_max.exchange(0u, std::memory_order_relaxed);
    const double avg_wait = g_gpu_wait_samples
                                ? (g_gpu_wait_ms_sum / double(g_gpu_wait_samples))
                                : 0.0;
    const float max_wait = g_gpu_wait_ms_max;
    g_gpu_wait_samples = 0;
    g_gpu_wait_ms_sum = 0.0;
    g_gpu_wait_ms_max = 0.0f;
    const double avg_gpu_ms = g_gpu_time_samples
                                  ? (g_gpu_time_ms_sum / double(g_gpu_time_samples))
                                  : -1.0;
    const float max_gpu_ms = g_gpu_time_ms_max;
    g_gpu_time_samples = 0;
    g_gpu_time_ms_sum = 0.0;
    g_gpu_time_ms_max = 0.0f;

    const double rt_cap_ms = double(gpu::g_perf_capture_ns.exchange(0u, std::memory_order_relaxed)) / double(n) / 1e6;
    const double rt_wait_ms = double(gpu::g_perf_wait_ns.exchange(0u, std::memory_order_relaxed)) / double(n) / 1e6;
    const double rt_waits = double(gpu::g_perf_waits.exchange(0u, std::memory_order_relaxed)) / double(n);
    const double wk_rb = double(gpu::g_perf_wait_kind_ns[0].exchange(0u, std::memory_order_relaxed)) / double(n) / 1e6;
    const double wk_res = double(gpu::g_perf_wait_kind_ns[1].exchange(0u, std::memory_order_relaxed)) / double(n) / 1e6;
    const double wk_fnc = double(gpu::g_perf_wait_kind_ns[2].exchange(0u, std::memory_order_relaxed)) / double(n) / 1e6;
    const double wk_fls = double(gpu::g_perf_wait_kind_ns[3].exchange(0u, std::memory_order_relaxed)) / double(n) / 1e6;
    const double wk_cpy = double(gpu::g_perf_wait_kind_ns[4].exchange(0u, std::memory_order_relaxed)) / double(n) / 1e6;
    const double wk_frm = double(gpu::g_perf_wait_kind_ns[5].exchange(0u, std::memory_order_relaxed)) / double(n) / 1e6;
    const double sync_blk = double(gpu::g_perf_sync_block.exchange(0u, std::memory_order_relaxed)) / double(n);
    const double sync_late = double(gpu::g_perf_sync_late.exchange(0u, std::memory_order_relaxed)) / double(n);
    const double wv_avg = wait_val ? (double(wv_us_sum) / double(wait_val) / 1000.0) : 0.0;
    const double rb_avg = rb_n ? (double(rb_us_sum) / double(rb_n) / 1000.0) : 0.0;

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
    LOGR("[INFO] vkPerfWait: frame=%llu rtCap=%.2fms rtWait=%.2fms(n=%.2f) [rb:%.2f res:%.2f fnc:%.2f fls:%.2f cpy:%.2f frm:%.2f] sync=(blk:%.2f late:%.2f) vkWait=(rst:%llu sub:%llu frm:%llu oth:%llu avg:%.2fms max:%.2fms) rb=(n:%llu avg:%.2fms max:%.2fms) gpuMs=(avg:%.2f max:%.2f)",
         static_cast<unsigned long long>(frame),
         rt_cap_ms, rt_wait_ms, rt_waits, wk_rb, wk_res, wk_fnc, wk_fls, wk_cpy, wk_frm,
         sync_blk, sync_late,
         static_cast<unsigned long long>(wv_rst), static_cast<unsigned long long>(wv_sub),
         static_cast<unsigned long long>(wv_frm), static_cast<unsigned long long>(wv_oth),
         wv_avg, double(wv_us_max) / 1000.0,
         static_cast<unsigned long long>(rb_n), rb_avg, double(rb_us_max) / 1000.0,
         avg_gpu_ms, max_gpu_ms);
}

}  // namespace vk_perf
