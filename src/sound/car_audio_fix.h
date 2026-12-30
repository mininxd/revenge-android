#pragma once
#include <cstdint>

namespace sound {
struct Voice;
}

namespace sound_car_fix {

constexpr uint32_t kI3dl2SendBin = 10u;

struct I3dl2FallbackState {
    bool enabled = false;
    float scale = 0.0f;
};

inline I3dl2FallbackState EvaluateI3dl2Fallback(const sound::Voice&, const uint8_t*, uint32_t,
                                                uint32_t, uint32_t, bool, bool, bool, bool) {
    return {};
}
inline void ReportMutedVoiceRT(const sound::Voice&, const uint8_t*, uint32_t) {}
inline void FlushMutedVoiceWarnings() {}

}  // namespace sound_car_fix
