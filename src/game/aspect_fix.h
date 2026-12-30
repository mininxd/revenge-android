#pragma once
#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstdint>
#include <cstring>

#include "common/aspect.h"
#include "core/log.h"
#include "game/guest_mem_safe.h"
#include "kernel/kernel.h"

namespace game::aspect_fix {

// Burnout Revenge (USA) camera aspect table in .rdata:
//   0x0040784C = 16/9   (single-player widescreen aspect ratio, loaded at 0x0003F65D)
//   0x00407848 = 32/9   (horizontal 2x splitscreen widescreen, loaded at 0x0003F772)
//   0x00407838 =  8/9   (vertical   0.5x splitscreen widescreen)
inline constexpr uint32_t kAddrWideAspect   = 0x0040784Cu;
inline constexpr uint32_t kAddrWideAspect2x = 0x00407848u;
inline constexpr uint32_t kAddrWideAspectHalf = 0x00407838u;

inline void WriteGuestF32(uint32_t va, float v) {
    if (!safe_mem::CanAccess(va, 4u)) return;
    std::memcpy(kernel::HostPtr(va), &v, 4u);
}

inline void OnSwap() {
    static std::atomic<float> s_last_patched{0.0f};
    const float host_a = std::clamp(game::Aspect(), 16.0f / 9.0f, 21.0f / 9.0f);
    if (std::abs(host_a - s_last_patched.load(std::memory_order_relaxed)) < 0.002f) return;
    if (!safe_mem::CanAccess(kAddrWideAspect, 4u)) return;
    WriteGuestF32(kAddrWideAspect, host_a);
    WriteGuestF32(kAddrWideAspect2x, host_a * 2.0f);
    WriteGuestF32(kAddrWideAspectHalf, host_a * 0.5f);
    s_last_patched.store(host_a, std::memory_order_relaxed);
    LOGI("aspect: patched Revenge widescreen camera aspect -> %.4f (2x=%.4f, 0.5x=%.4f)",
         host_a, host_a * 2.0f, host_a * 0.5f);
}

inline void SyncPixelAspect() {}
inline bool IsMainBackbuffer() { return true; }
inline bool MapClearRectsIfMinimap(uint32_t, const uint8_t*, uint32_t*, uint32_t) { return false; }
inline bool ShouldSkipWorldForCityMap() { return false; }
inline bool IsUiOrtho() { return false; }

}  // namespace game::aspect_fix
