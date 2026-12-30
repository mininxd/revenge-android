#pragma once
#include <cstdint>
#include "gpu/state.h"

namespace game::rt_tracker {

inline void RecordTargetData(uint32_t) {}
inline void RecordActiveTargets(const gpu::State&) {}
inline bool IsKnownRenderTarget(uint32_t) { return false; }
inline uint32_t TrackedTargetCount() { return 0; }

}  // namespace game::rt_tracker
