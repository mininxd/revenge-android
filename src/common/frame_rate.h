#pragma once

#include <algorithm>
#include <cmath>
#include <cstdint>

namespace app::frame_rate {

inline constexpr uint32_t kDisplayRefresh = 1;

// Zero means uncapped. Other values below 30 are invalid settings.
inline uint32_t ResolveCap(uint32_t cap, float display_hz) {
    if (cap == kDisplayRefresh) {
        if (!std::isfinite(display_hz) || display_hz < 30.0f) return 60;
        return uint32_t(std::lround(std::clamp(display_hz, 30.0f, 1000.0f)));
    }
    return cap == 0 ? 0 : std::clamp(cap < 30 ? 60u : cap, 30u, 1000u);
}

inline bool HighRefresh(uint32_t resolved_cap) {
    return resolved_cap == 0 || resolved_cap > 60;
}

inline bool UsesElapsedSimulation(uint32_t setting, float display_hz) {
    // Display pacing can change between 60 Hz and higher modes at runtime.
    // Keep elapsed-time simulation across that change, including half-rate
    // guest frames, so a 60 Hz display does not become a 30 FPS render cap.
    return setting == kDisplayRefresh || HighRefresh(ResolveCap(setting, display_hz));
}

inline float MaximumRefreshHz(float supported_hz, float current_hz) {
    const auto valid = [](float hz) { return std::isfinite(hz) && hz >= 30.0f && hz <= 1000.0f; };
    if (valid(supported_hz)) return supported_hz;
    return valid(current_hz) ? current_hz : 60.0f;
}

inline float SurfaceRefreshHz(uint32_t setting, float maximum_hz) {
    maximum_hz = MaximumRefreshHz(0.0f, maximum_hz);
    const uint32_t cap = ResolveCap(setting, maximum_hz);
    return cap ? std::min(float(cap), maximum_hz) : maximum_hz;
}

inline uint32_t GuestCap(uint32_t interval) {
    switch (interval) {
        case 2: case 0x80000002u: return 30;
        case 3: case 0x80000003u: return 20;
        case 4: case 0x80000004u: return 15;
        default: return 60;
    }
}

inline uint32_t EffectiveCap(uint32_t resolved_cap, uint32_t interval, bool independent_simulation) {
    const uint32_t guest = GuestCap(interval);
    // A console presentation interval only describes how many 60 Hz vblanks
    // separate swaps. Once physics is driven by elapsed time, it must not
    // reintroduce a 30/20/15 FPS render limit.
    if (independent_simulation) return resolved_cap;
    return resolved_cap ? std::min(resolved_cap, guest) : guest;
}

}  // namespace app::frame_rate
