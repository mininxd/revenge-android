#pragma once

#include <algorithm>
#include <array>
#include <cstdint>
#include <vulkan/vulkan.h>

#include "d3d/gpu_frame.h"

namespace gpu {
// Each frame owns its queries until its normal retirement fence signals.
// A query brackets one guest draw, excluding blits, resolves and other passes.
class VisibilityQueries {
public:
    void Create(VkDevice device) {
        VkQueryPoolCreateInfo info{VK_STRUCTURE_TYPE_QUERY_POOL_CREATE_INFO};
        info.queryType = VK_QUERY_TYPE_OCCLUSION;
        info.queryCount = kCapacity;
        if (vkCreateQueryPool(device, &info, nullptr, &pool_) != VK_SUCCESS) pool_ = VK_NULL_HANDLE;
    }

    void Destroy(VkDevice device) {
        if (pool_) vkDestroyQueryPool(device, pool_, nullptr);
    }

    void Reset(VkCommandBuffer cb) {
        if (pool_ && (!initialized_ || used_)) {
            vkCmdResetQueryPool(cb, pool_, 0, initialized_ ? used_ : kCapacity);
            initialized_ = true;
        }
        used_ = 0;
        first_ = kCapacity;
    }

    void Clear() { first_ = used_; }

    bool BeginDraw(VkCommandBuffer cb, double pixels_per_sample) {
        if (!pool_ || first_ == kCapacity || used_ == kCapacity) {
            first_ = kCapacity;
            return false;
        }
        draws_[used_] = {pixels_per_sample, first_, 0};
        vkCmdBeginQuery(cb, pool_, used_, VK_QUERY_CONTROL_PRECISE_BIT);
        return true;
    }

    void EndDraw(VkCommandBuffer cb) { vkCmdEndQuery(cb, pool_, used_++); }

    void Report(uint32_t ticket) {
        if (first_ < used_) draws_[used_ - 1].ticket = ticket;
        first_ = kCapacity;
    }

    void Resolve(VkDevice device) {
        if (!used_) return;
        std::array<uint64_t, kCapacity> samples;
        if (vkGetQueryPoolResults(device, pool_, 0, used_, sizeof(samples), samples.data(),
                                  sizeof(uint64_t), VK_QUERY_RESULT_64_BIT) != VK_SUCCESS) return;
        for (uint32_t i = 0; i < used_; ++i) {
            if (!draws_[i].ticket) continue;
            double pixels = 0;
            for (uint32_t j = draws_[i].first; j <= i; ++j) {
                pixels += double(samples[j]) * draws_[j].pixels_per_sample;
            }
            CompleteVisibilityReport(draws_[i].ticket, uint32_t(std::min(pixels + 0.5, double(UINT32_MAX))));
        }
    }

private:
    // Revenge normally issues one four-vertex visibility draw per frame.
    static constexpr uint32_t kCapacity = 16;
    struct Draw {
        double pixels_per_sample;
        uint32_t first, ticket;
    };
    std::array<Draw, kCapacity> draws_{};
    VkQueryPool pool_ = VK_NULL_HANDLE;
    bool initialized_ = false;
    uint32_t used_ = 0, first_ = kCapacity;
};
}  // namespace gpu
