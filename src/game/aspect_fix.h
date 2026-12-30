#pragma once
#include <cstdint>

namespace game::aspect_fix {

inline void OnSwap() {}
inline void SyncPixelAspect() {}
inline bool IsMainBackbuffer() { return true; }
inline bool MapClearRectsIfMinimap(uint32_t, const uint8_t*, uint32_t*, uint32_t) { return false; }
inline bool ShouldSkipWorldForCityMap() { return false; }
inline bool IsUiOrtho() { return false; }

}  // namespace game::aspect_fix
