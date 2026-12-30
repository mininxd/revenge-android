#include "game/rt_tracker.h"

#include <array>
#include <atomic>
#include <mutex>

#include "kernel/memory.h"

namespace game::rt_tracker {

namespace {

constexpr size_t kMaxTrackedTargets = 64u;
std::mutex g_mu;
std::array<uint32_t, kMaxTrackedTargets> g_targets{};
std::atomic<uint32_t> g_count{0};

}  // namespace

void RecordTargetData(uint32_t data_va) {
    if (!data_va) return;
    std::lock_guard<std::mutex> lock(g_mu);
    const uint32_t count = g_count.load(std::memory_order_relaxed);
    for (uint32_t i = 0; i < count; ++i) {
        if (g_targets[i] == data_va) return;
    }
    if (count < kMaxTrackedTargets) {
        g_targets[count] = data_va;
        g_count.store(count + 1u, std::memory_order_release);
    }
}

void RecordActiveTargets(const gpu::State& s) {
    if (s.rt.data) RecordTargetData(mem::VirtualFromPhysical(s.rt.data));
    if (s.zs.data) RecordTargetData(mem::VirtualFromPhysical(s.zs.data));
}

bool IsKnownRenderTarget(uint32_t data_va) {
    if (!data_va) return false;
    std::lock_guard<std::mutex> lock(g_mu);
    const uint32_t count = g_count.load(std::memory_order_acquire);
    for (uint32_t i = 0; i < count; ++i) {
        if (g_targets[i] == data_va) return true;
    }
    return false;
}

uint32_t TrackedTargetCount() {
    return g_count.load(std::memory_order_acquire);
}

}  // namespace game::rt_tracker
