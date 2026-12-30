#pragma once
#include <cstdint>
#include "gpu/state.h"

namespace game::rt_tracker {

void RecordTargetData(uint32_t data_va);
void RecordActiveTargets(const gpu::State& s);
bool IsKnownRenderTarget(uint32_t data_va);
uint32_t TrackedTargetCount();

}  // namespace game::rt_tracker
