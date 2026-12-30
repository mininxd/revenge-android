#pragma once
#include <cstdint>

namespace gpu {
// until the GPU has drawn present number n, counted from 0; any thread
void WaitGpuFrame(uint64_t n);

// Delivered after the originating frame has retired. Only the title thread
// writes the XDK's guest report page.
void CompleteVisibilityReport(uint32_t ticket, uint32_t pixels);

// Dirty-range bitmask between d3d8.cpp state setters and render_thread.cpp SendState()
// so unchanged State blocks (vsc 3KB, lights/material 900B, transforms, etc.) skip per-draw NEON scans.
enum StateDirtyBits : uint32_t {
    kDirtySimple       = 1u << 0,  // render states, combiner constants and visibility counting
    kDirtyRsTss        = 1u << 1,  // rs[] & tss[][]
    kDirtyIndex        = 1u << 2,  // index_buffer / index_data / base_vertex / vs_handle
    kDirtyVsc          = 1u << 3,  // shader constants and viewport
    kDirtyScissor      = 1u << 4,  // scissor_count / scissors
    kDirtyTransformVP  = 1u << 5,  // transforms[2..3] view & proj
    kDirtyTransformTex = 1u << 6,  // transforms[16..19] texture matrices
    kDirtyTransformW   = 1u << 7,  // transforms[256] world matrix
    kDirtyLighting     = 1u << 8,  // material, lights, screen offset and depth scale
    kDirtyAll          = 0x1FFu,
};
void MarkStateDirty(uint32_t bits);
uint32_t ConsumeStateDirty();
}  // namespace gpu
