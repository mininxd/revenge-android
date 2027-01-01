#pragma once

#include <cstdint>

namespace game::ui_layout {
inline thread_local uint64_t loading_layout_frame = 0;
inline void AdvanceLoadingLayoutFrame() { ++loading_layout_frame; }
bool IsLoadingBackdropShape(uint32_t shape);
}
