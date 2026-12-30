#pragma once
#include <algorithm>
#include <atomic>

#include "app/app.h"

namespace game {

// Allow modern ultrawide aspect ratios up to 21:9 (paired with aspect_fix.h camera hack)
inline float Aspect() {
    static std::atomic<uint64_t> key{~0ull};
    static std::atomic<float> aspect{16.0f / 9.0f};
    app::Mode m = app::Output();
    uint64_t k = uint64_t(m.width) << 32 | m.height;
    if (key.exchange(k) != k) {
        aspect = std::clamp(float(m.width) / std::max(m.height, 1u), 4.0f / 3.0f, 21.0f / 9.0f);
    }
    return aspect;
}
// the share of the frame's width a 4:3 picture takes
inline float Narrow() { return 4.0f / 3.0f / Aspect(); }
inline bool Wide() { return Aspect() > 1.34f; }

}  // namespace game
