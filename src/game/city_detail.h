#pragma once
#include <cstdint>

namespace game::city_detail {

inline thread_local uint8_t draw_mode = 1;

struct DrawScope {
    const uint8_t previous = draw_mode;
    explicit DrawScope(uint8_t mode) { draw_mode = mode; }
    ~DrawScope() { draw_mode = previous; }
};

inline float Radius(uint32_t, float radius, float) { return radius; }
inline uint32_t MipSteps(uint32_t, float, float) { return 0; }

}  // namespace game::city_detail
