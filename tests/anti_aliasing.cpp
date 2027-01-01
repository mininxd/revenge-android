#include "vk_anti_aliasing.h"

#include <array>
#include <cassert>
#include <cstdio>

int main() {
    constexpr std::array<uint32_t, 7> caps = {0u, 1u, 1u | 2u, 1u | 4u, 1u | 2u | 4u,
                                             1u | 8u, 1u | 2u | 4u | 8u};
    constexpr uint32_t modes[] = {0u, 1u, 2u, 3u, 4u, 99u};
    constexpr uint32_t expected[][7] = {
        {1, 1, 1, 1, 1, 1, 1},
        {1, 1, 1, 1, 1, 1, 1},
        {1, 1, 2, 1, 2, 1, 2},
        {1, 1, 2, 4, 4, 1, 4},
        {1, 1, 1, 1, 1, 1, 1},
        {1, 1, 1, 1, 1, 1, 1},
    };
    for (size_t mode = 0; mode < std::size(modes); ++mode) {
        for (size_t cap = 0; cap < caps.size(); ++cap) {
            assert(uint32_t(gpu::aa::SelectMsaaSamples(modes[mode], caps[cap])) == expected[mode][cap]);
        }
    }
    std::puts("anti-aliasing: 42 sample-selection cases passed");
}
