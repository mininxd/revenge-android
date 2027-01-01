#pragma once
#include <cstdint>

#include "game/guest_mem_safe.h"
#include "kernel/kernel.h"
#include "kernel/memory.h"

namespace gpu {
// DrawVerticesUP reuses this header for each slice of its separately fenced ring.
// Accessed only on the title thread while recording draws.
inline uint32_t g_up_header = 0;

constexpr uint32_t kTypeMask = 0x70000;
constexpr uint32_t kTypeTexture = 0x40000;
constexpr uint32_t kTypeSurface = 0x50000;
constexpr uint32_t kSurfaceParent = 0x14;
constexpr uint32_t kPixelHeaderBytes = 20;
constexpr uint32_t kResourceBytes = 12;
constexpr uint32_t kFmtP8 = 0x0B;

enum class ResourceKind { VertexBuffer, IndexBuffer, Palette, Pixels };

// Track loads can reuse a still-bound palette's storage. The binding, not the
// contents of recycled memory, determines which header fields we may read.
inline bool ReadResourceCommon(uint32_t header, ResourceKind kind, uint32_t& common) {
    const uint32_t bytes = kind == ResourceKind::Pixels ? kPixelHeaderBytes : kResourceBytes;
    if (!game::safe_mem::CanAccess(header, bytes)) return false;
    common = kernel::R32(header);
    const uint32_t type = common & kTypeMask;
    switch (kind) {
        case ResourceKind::VertexBuffer: return type == 0;
        case ResourceKind::IndexBuffer: return type == 0x10000;
        case ResourceKind::Palette: return type == 0x30000;
        case ResourceKind::Pixels: return type == kTypeTexture || type == kTypeSurface;
    }
    return false;
}

inline uint32_t PaletteBytes(uint32_t common) { return 1024u >> (common >> 30); }

// Only original surface headers carry Parent. The render thread's 20-byte
// snapshots end at Size and must never be used for reference counting.
inline bool ReadSurfaceParent(uint32_t header, uint32_t& parent) {
    if (!game::safe_mem::CanAccess(header, kSurfaceParent + 4)) return false;
    parent = kernel::R32(header + kSurfaceParent);
    return !parent || (parent != header && game::safe_mem::CanAccess(parent, kPixelHeaderBytes) &&
                       (kernel::R32(parent) & kTypeMask) == kTypeTexture);
}

inline uint32_t ResourceOwner(uint32_t header) {
    if (!game::safe_mem::CanAccess(header, kResourceBytes)) return 0;
    if ((kernel::R32(header) & kTypeMask) == kTypeSurface) {
        uint32_t parent;
        if (ReadSurfaceParent(header, parent) && parent) return parent;
    }
    return header;
}

// The vertex pool swaps complete headers, and Swap rotates the data fields of
// the front and back buffers. Queued use follows the original allocation.
inline uint32_t ResourceData(uint32_t header) {
    const uint32_t owner = ResourceOwner(header);
    return owner ? mem::VirtualFromPhysical(kernel::R32(owner + 4)) : 0;
}

void MarkDataDirty(uint32_t data_va);
}  // namespace gpu
