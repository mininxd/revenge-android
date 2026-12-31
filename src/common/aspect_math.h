#pragma once

#include <algorithm>
#include <cstdint>

namespace game::aspect {

inline constexpr float kWide = 16.f / 9;

inline float ForSize(uint32_t width, uint32_t height) {
    if (!width || !height) return kWide;
    return std::max(float(width) / height, 4.f / 3);
}

// The world gains horizontal field of view; the original 16:9 artwork does not.
inline float UiScaleX(float output_aspect) { return std::min(1.f, kWide / output_aspect); }

inline float MapX(float x, float center, float scale) { return center + (x - center) * scale; }

struct Frame {
    float x, y, w, h;
};

inline Frame Fit(float width, float height, float output_aspect) {
    const float w = std::min(width, height * output_aspect);
    const float h = w / output_aspect;
    return {(width - w) / 2, (height - h) / 2, w, h};
}

inline Frame UiFrame(float width, float height, float output_aspect) {
    auto frame = Fit(width, height, output_aspect);
    const float scale = UiScaleX(output_aspect);
    frame.x += frame.w * (1 - scale) / 2;
    frame.w *= scale;
    return frame;
}

}  // namespace game::aspect
