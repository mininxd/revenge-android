#include <array>
#include <cassert>
#include <cstdio>
#include <cstring>
#include <initializer_list>
#include <vector>

#include "cpu/x86_ops.h"
#include "game/draw_context.h"
#include "game/loading_layout.h"
#include "kernel/kernel.h"
#include "kernel/memory.h"

namespace {
constexpr uint32_t kStack = 0x90000, kVertices = 0x4EA7DC;
std::vector<uint8_t> memory(0x600000);
std::vector<bool> pending, submitted, observed;
uint32_t flushes = 0, immediate = 0;
}

uint8_t* kernel::g_base = memory.data();
uint8_t* mem::Base() { return kernel::g_base; }
bool mem::IsCommitted(uint32_t va) { return va < memory.size(); }
X86_EXTERN_FUNC(sub_00269FAC);

void EndImmediate(X86Context& ctx, uint8_t*) {
    ++immediate;
    ctx.eax = 0xDEADBEEF;
}
X86_FUNC(__imp__sub_001CEA50) {
    ++flushes;
    for (const auto draw : pending) { (void)draw; submitted.push_back(game::ui_layout::LoadingBackdrop()); }
    pending.clear();
    X86_MEM32(kVertices) = 0;
    ctx.eax = 0xDEADBEEF;
    ctx.esp += 4;
}
X86_FUNC(__imp__sub_00269FAC) {
    assert(X86_MEM32(ctx.esp + 4) == 0x1234);
    assert(X86_MEM32(ctx.esp + 8) == 0x5678);
    assert(X86_MEM32(ctx.esp + 12) == 0);
    observed.push_back(game::ui_layout::LoadingBackdrop());
    pending.push_back(game::ui_layout::LoadingBackdrop());
    ++X86_MEM32(kVertices);
    ctx.eax = 0xAABBCCDD;
    ctx.xmm[0].f[0] = 42;
    ctx.esp += 16;
}

struct Movie {
    uint8_t* base = memory.data();
    uint32_t next = 0x10000, root, table, group;
    std::vector<uint32_t> shapes, positions, geometries, fills, placements;
    uint32_t foreground;
    uint32_t Alloc(uint32_t size) { const auto p = next; next += (size + 15) & ~15u; return p; }
    uint32_t U(uint32_t p) const { return X86_MEM32(p); }
    void U(uint32_t p, uint32_t v) { X86_MEM32(p) = v; }
    void F(uint32_t p, float v) { X86_MEMF32(p) = v; }
    uint32_t Character(uint32_t type) {
        const auto p = Alloc(40); U(p, type); U(p + 4, root); return p;
    }
    uint32_t Place(uint32_t index, uint32_t depth, float x, float y, float scale = 1) {
        const auto p = Alloc(40); U(p, 3); U(p + 4, 6); U(p + 8, depth); U(p + 12, index);
        F(p + 16, scale); F(p + 28, scale); F(p + 32, x); F(p + 36, y); return p;
    }
    void Frames(uint32_t sprite, const std::vector<std::vector<uint32_t>>& commands) {
        const auto frames = Alloc(uint32_t(commands.size()) * 8);
        U(sprite + 8, uint32_t(commands.size())); U(sprite + 12, frames);
        for (size_t i = 0; i < commands.size(); ++i) {
            const auto list = Alloc(uint32_t(commands[i].size()) * 4);
            U(frames + uint32_t(i) * 8, uint32_t(commands[i].size())); U(frames + uint32_t(i) * 8 + 4, list);
            for (size_t j = 0; j < commands[i].size(); ++j) U(list + uint32_t(j) * 4, commands[i][j]);
        }
    }
    uint32_t Image(float width, float height) {
        const auto shape = Character(1), mesh = Alloc(8), fill = Alloc(12), geometry = Alloc(36), points = Alloc(48);
        F(shape + 16, width); F(shape + 20, height); U(shape + 24, mesh);
        U(mesh, fill); X86_MEM16(mesh + 4) = 1; U(fill + 4, 1); U(fill + 8, geometry);
        U(geometry, points); X86_MEM16(geometry + 4) = 6; X86_MEM8(geometry + 6) = 0;
        U(geometry + 32, Alloc(8));
        const std::array<float, 12> vertices{0, height, 0, 0, width, 0, width, 0, width, height, 0, height};
        std::memcpy(base + points, vertices.data(), sizeof(vertices));
        shapes.push_back(shape); positions.push_back(points); geometries.push_back(geometry); fills.push_back(fill);
        return shape;
    }
    void ReuseFirst(bool rotated = false, bool same_position = false) {
        const uint32_t root_place = X86_MEM32(X86_MEM32(X86_MEM32(root + 12) + 4));
        const auto foreground_place = same_position ? Place(3, 200, 0, 0, 1.5f) : Place(2, 200, 100, 100, .2f);
        if (rotated) F(foreground_place + 20, .2f);
        Frames(root, {{root_place, foreground_place}});
    }
    void Animate() {
        const uint32_t root_place = X86_MEM32(X86_MEM32(X86_MEM32(root + 12) + 4));
        const auto intro = Place(1, 3, -600, 800, 1.5f), rotated = Place(1, 3, 0, 0, 1.5f);
        U(root_place + 4, 5); U(rotated + 4, 5);
        F(rotated + 20, .2f);
        Frames(root, {{intro}, {root_place}, {rotated}});
    }
    void ReuseAtDepth(bool remove_first) {
        const uint32_t frame = U(group + 12) + 8, count = U(frame), items = U(frame + 4);
        std::vector<uint32_t> original;
        for (uint32_t i = 0; i < count; ++i) original.push_back(U(items + i * 4));
        const auto remove = Alloc(8); U(remove, 4); U(remove + 4, 10);
        Frames(group, {{}, original, remove_first ? std::vector<uint32_t>{remove} : std::vector<uint32_t>{},
                       {Place(3, 10, 100, 100, .2f)}});
    }
    Movie(uint32_t width = 900, uint32_t height = 600, uint32_t count = 3, float gap = 0) {
        game::ui_layout::AdvanceLoadingLayoutFrame();
        std::fill(memory.begin(), memory.end(), 0);
        root = Alloc(40); table = Alloc((count * 2 + 3) * 4); U(root, 9); U(root + 4, root);
        U(root + 20, count * 2 + 3); U(root + 24, table); U(root + 28, width); U(root + 32, height); U(table, root);
        group = Character(5); U(table + 4, group);
        const float scale = 1.5f, tile_width = float(width) / count / scale, tile_height = float(height) * .65f / scale;
        std::vector<uint32_t> tiles;
        for (uint32_t i = 0; i < count; ++i) {
            const auto image = Image(tile_width, tile_height), sprite = Character(5);
            const uint32_t image_index = 2 + i * 2, sprite_index = image_index + 1;
            U(table + image_index * 4, image); U(table + sprite_index * 4, sprite);
            Frames(sprite, {{Place(image_index, 5 + i, 0, 0)}});
            const auto place = Place(sprite_index, 10 + i * 3, float(i) * (tile_width + gap) - 37, -23);
            tiles.push_back(place); placements.push_back(place);
        }
        foreground = Image(float(width) * .2f, float(height) * .04f);
        const auto foreground_index = count * 2 + 2; U(table + foreground_index * 4, foreground);
        tiles.push_back(Place(foreground_index, 99, 100, float(height) * .7f));
        const auto remove = Alloc(8); U(remove, 4); U(remove + 4, 10);
        Frames(group, {{}, tiles, {remove}});
        Frames(root, {{Place(1, 3, 37 * scale, 23 * scale, scale)}});
    }
};

int main() {
    using namespace game::ui_layout;
    for (const auto size : {std::array<uint32_t, 3>{900, 600, 3}, {1280, 720, 4}, {640, 480, 2}}) {
        Movie movie(size[0], size[1], size[2]);
        for (uint32_t i = 0; i < size[2]; ++i) assert(IsLoadingBackdropShape(movie.shapes[i]));
        // Every shape in the movie shares one transform so foreground artwork
        // cannot drift away from the tiled backdrop.
        assert(IsLoadingBackdropShape(movie.foreground));
    }
    {
        // Foreground shapes need not use the backdrop tiles' fill layout.
        Movie movie(900, 600, 3);
        const uint32_t fill = movie.U(movie.U(movie.foreground + 24));
        movie.U(fill + 4, 0);
        assert(IsLoadingBackdropShape(movie.foreground));
    }
    { Movie m(900, 600, 3, 10);
      assert(!IsLoadingBackdropShape(m.shapes[0])); assert(!IsLoadingBackdropShape(m.foreground)); }
    { Movie m; m.U(m.fills[0] + 4, 2); assert(!IsLoadingBackdropShape(m.shapes[0])); }
    { Movie m; m.F(m.positions[0] + 4, 1); assert(!IsLoadingBackdropShape(m.shapes[0])); }
    { Movie m; m.U(m.shapes[0] + 4, 0x09876543); assert(!IsLoadingBackdropShape(m.shapes[0])); }
    { Movie m; m.U(m.root + 24, 0xFFFFFFFC); assert(!IsLoadingBackdropShape(m.shapes[0])); }
    { Movie m; m.F(m.placements[0] + 20, .2f); assert(!IsLoadingBackdropShape(m.shapes[0])); }
    { Movie m; m.ReuseFirst(); assert(IsLoadingBackdropShape(m.shapes[0])); assert(IsLoadingBackdropShape(m.shapes[1])); }
    { Movie m; m.ReuseFirst(true); assert(IsLoadingBackdropShape(m.shapes[0])); assert(IsLoadingBackdropShape(m.shapes[1])); }
    { Movie m; m.ReuseFirst(false, true); assert(IsLoadingBackdropShape(m.shapes[0])); assert(IsLoadingBackdropShape(m.shapes[1])); }
    { Movie m; m.Animate(); for (uint32_t i = 0; i < 3; ++i) assert(IsLoadingBackdropShape(m.shapes[i]));
      assert(IsLoadingBackdropShape(m.foreground)); }
    { Movie m; m.ReuseAtDepth(true); assert(IsLoadingBackdropShape(m.shapes[0])); assert(IsLoadingBackdropShape(m.shapes[1])); }
    { Movie m; m.ReuseAtDepth(false); assert(IsLoadingBackdropShape(m.shapes[0])); assert(IsLoadingBackdropShape(m.shapes[1])); }
    {
        Movie m; const auto frames = m.U(m.group + 12);
        m.U(frames + 16, 1); m.U(frames + 20, 0xFFFFFFFC);
        assert(!IsLoadingBackdropShape(m.shapes[0]));
    }
    // A mesh callback can complete after the first candidate in this frame.
    {
        Movie m; const auto mesh = m.U(m.shapes[1] + 24); m.U(m.shapes[1] + 24, 0);
        assert(!IsLoadingBackdropShape(m.shapes[0]));
        m.U(m.shapes[1] + 24, mesh); assert(IsLoadingBackdropShape(m.shapes[0]));
    }
    // Cached placement/geometry facts are revalidated on the next frame.
    {
        Movie m; assert(IsLoadingBackdropShape(m.shapes[0]));
        m.F(m.positions[1] + 4, 1); AdvanceLoadingLayoutFrame();
        assert(!IsLoadingBackdropShape(m.shapes[0]));
    }
    {
        Movie m; assert(IsLoadingBackdropShape(m.shapes[0]));
        m.ReuseFirst(); assert(IsLoadingBackdropShape(m.shapes[0]));
        assert(IsLoadingBackdropShape(m.foreground));
    }
    assert(!IsLoadingBackdropShape(0)); assert(!IsLoadingBackdropShape(0xFFFFFFF0));

    // Pending foreground vertices leave under their previous context. The tile
    // drains under its own context, including after the real callee returns.
    Movie movie; uint8_t* base = memory.data();
    pending = {false}; X86_MEM32(kVertices) = 1;
    X86Context ctx{}; ctx.ecx = movie.shapes[2]; ctx.esp = kStack;
    X86_MEM32(kStack + 4) = 0x1234; X86_MEM32(kStack + 8) = 0x5678; X86_MEM32(kStack + 12) = 0;
    sub_00269FAC(ctx, base);
    assert(ctx.esp == kStack + 16 && ctx.eax == 0xAABBCCDD && ctx.xmm[0].f[0] == 42);
    assert(observed == std::vector<bool>{true});
    assert(submitted == (std::vector<bool>{false, true}));
    assert(pending.empty() && flushes == 2 && immediate == 2 && !LoadingBackdrop());
    observed.clear(); submitted.clear();
    pending = {false}; X86_MEM32(kVertices) = 1;
    ctx.ecx = movie.foreground; ctx.esp = kStack;
    X86_MEM32(kStack + 4) = 0x1234; X86_MEM32(kStack + 8) = 0x5678; X86_MEM32(kStack + 12) = 0;
    sub_00269FAC(ctx, base);
    assert(ctx.esp == kStack + 16 && ctx.eax == 0xAABBCCDD && ctx.xmm[0].f[0] == 42);
    assert(observed == std::vector<bool>{true});
    assert(submitted == (std::vector<bool>{false, true}));
    assert(pending.empty() && flushes == 4 && immediate == 4 && !LoadingBackdrop());
    // A sibling image from a movie without a tiled backdrop keeps ordinary UI mapping.
    Movie plain(900, 600, 3, 10);
    observed.clear(); submitted.clear(); pending = {false}; X86_MEM32(kVertices) = 1;
    ctx.ecx = plain.foreground; ctx.esp = kStack;
    X86_MEM32(kStack + 4) = 0x1234; X86_MEM32(kStack + 8) = 0x5678; X86_MEM32(kStack + 12) = 0;
    sub_00269FAC(ctx, base);
    assert(ctx.esp == kStack + 16 && ctx.eax == 0xAABBCCDD && ctx.xmm[0].f[0] == 42);
    assert(observed == std::vector<bool>{false});
    assert(submitted.empty() && flushes == 4 && immediate == 4 && !LoadingBackdrop());
    std::puts("PASS: APT image geometry identifies coherent loading movie backgrounds without asset identifiers");
}
