#pragma once
#include "app/app.h"
#include "common/aspect_math.h"

namespace game {

// Output() already reads the cached SDL window size. Avoid separately publishing
// a size key and ratio: readers could otherwise observe the new key with the old ratio.
inline float Aspect() {
    const app::Mode m = app::Output();
    return aspect::ForSize(m.width, m.height);
}
// the share of the frame's width a 4:3 picture takes
inline float Narrow() { return 4.0f / 3.0f / Aspect(); }
inline bool Wide() { return Aspect() > 1.34f; }

}  // namespace game
