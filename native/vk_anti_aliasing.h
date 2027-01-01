#pragma once

#include <cstdint>

namespace gpu::aa {

// Vulkan sample-count flags use the sample count itself as the bit value.
inline constexpr uint32_t SelectMsaaSamples(uint32_t mode, uint32_t supported) {
    if (mode == 3u && (supported & 4u)) return 4u;
    if ((mode == 2u || mode == 3u) && (supported & 2u)) return 2u;
    return 1u;
}

}  // namespace gpu::aa
