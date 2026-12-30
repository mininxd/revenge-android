#pragma once
#include <cstdint>

namespace game::city_detail {

inline thread_local uint8_t draw_mode = 1;
inline float Radius(uint32_t, float radius, float) { return radius; }
inline uint32_t MipSteps(uint32_t, float, float) { return 0; }

}  // namespace game::city_detail
