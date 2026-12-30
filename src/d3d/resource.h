#pragma once
#include <cstdint>

#include "kernel/kernel.h"
#include "kernel/memory.h"

namespace gpu {
// DrawVerticesUP reuses this header for each slice of its separately fenced ring.
// Accessed only on the title thread while recording draws.
inline uint32_t g_up_header = 0;

// Only original guest headers have the parent pointer. The render thread's
// 20-byte snapshots end at Size, immediately before it.
inline uint32_t ResourceOwner(uint32_t header) {
    if (header && (kernel::R32(header) & 0x70000) == 0x50000) {
        if (uint32_t parent = kernel::R32(header + 0x14)) return parent;
    }
    return header;
}

// The vertex pool swaps complete headers, and Swap rotates the data fields of
// the front and back buffers. Queued use follows the original allocation.
inline uint32_t ResourceData(uint32_t header) {
    return header ? mem::VirtualFromPhysical(kernel::R32(ResourceOwner(header) + 4)) : 0;
}

void MarkDataDirty(uint32_t data_va);
}  // namespace gpu
