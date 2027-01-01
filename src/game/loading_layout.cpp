#include <algorithm>
#include <array>
#include <cmath>
#include <cstring>
#include <map>
#include <set>
#include <vector>

#include "cpu/x86_ops.h"
#include "game/draw_context.h"
#include "game/guest_mem_safe.h"
#include "game/loading_layout.h"
#include "game/ui_layout.h"

void EndImmediate(X86Context& ctx, uint8_t* base);
X86_EXTERN_FUNC(__imp__sub_00269FAC);
X86_EXTERN_FUNC(__imp__sub_001CEA50);

namespace game::ui_layout {
namespace {
// Relocated APT movie, sprite, PlaceObject and image-fill layouts, as consumed
// by the title's APT loader and renderer. No asset names or character IDs enter
// classification: sibling image rectangles must form a screen-wide band.
struct Matrix { float a = 1, b = 0, c = 0, d = 1, x = 0, y = 0; };
Matrix Combine(Matrix p, Matrix q) {
    return {p.a*q.a + p.c*q.b, p.b*q.a + p.d*q.b,
            p.a*q.c + p.c*q.d, p.b*q.c + p.d*q.d,
            p.a*q.x + p.c*q.y + p.x, p.b*q.x + p.d*q.y + p.y};
}
bool AxisAligned(Matrix m) {
    return std::isfinite(m.a) && std::isfinite(m.d) && std::isfinite(m.x) && std::isfinite(m.y) &&
           m.a > 0 && m.d > 0 && std::abs(m.b) < .001f && std::abs(m.c) < .001f;
}
struct Entry { uint32_t character = 0, origin = 0; Matrix matrix; };
using DisplayList = std::map<uint32_t, Entry>;
using Instance = std::vector<uint32_t>;
Instance ChildInstance(const Instance& parent, uint32_t depth, const Entry& child) {
    auto instance = parent;
    instance.push_back(depth); instance.push_back(child.character); instance.push_back(child.origin);
    return instance;
}
struct Tile { uint32_t shape; Rect bounds; Instance instance; };

class BackdropMovie {
public:
    explicit BackdropMovie(uint32_t root) : root_(root) {
        if (!safe_mem::CanAccess(root, 36) || safe_mem::Read32(root) != 9 ||
            safe_mem::Read32(root + 4) != root) return;
        const uint32_t width = safe_mem::Read32(root + 28), height = safe_mem::Read32(root + 32);
        characters_ = safe_mem::Read32(root + 20);
        table_ = safe_mem::Read32(root + 24);
        valid_ = width && height && width <= 16384 && height <= 16384 &&
                 characters_ && characters_ <= 4096 && safe_mem::CanAccess(table_, characters_ * 4);
        width_ = float(width); height_ = float(height);
    }
    uint64_t Identity() const {
        if (!valid_) return 0;
        uint64_t identity = uint64_t(table_) << 32 | characters_;
        for (const uint32_t offset : {8u, 12u, 28u, 32u})
            identity = (identity ^ safe_mem::Read32(root_ + offset)) * 1099511628211ull;
        // Mesh callbacks can finish within the same frame. Refresh a negative
        // classification when any shape receives its live geometry handle.
        for (uint32_t i = 0; i < characters_; ++i) {
            const uint32_t character = safe_mem::Read32(table_ + i * 4);
            identity = (identity ^ character) * 1099511628211ull;
            if (safe_mem::CanAccess(character, 28) && safe_mem::Read32(character) == 1)
                identity = (identity ^ safe_mem::Read32(character + 24)) * 1099511628211ull;
        }
        return identity;
    }
    std::set<uint32_t> Analyze() {
        if (!valid_) return {};
        Walk(root_, {}, 0, {});
        if (exhausted_ || incomplete_) return {};
        std::set<uint32_t> shapes;
        for (const auto& [shape, placements] : placements_) {
            const auto found = backgrounds_.find(shape);
            // An illustration can animate without creating another instance.
            // Independently placed foreground copies must remain unclassified.
            if (found != backgrounds_.end() && found->second == placements)
                shapes.insert(shape);
        }
        return shapes;
    }
    bool Candidate(uint32_t shape) {
        Rect bounds;
        return valid_ && ImageRect(shape, bounds);
    }

private:
    bool Spend() {
        if (!remaining_) { exhausted_ = true; return false; }
        --remaining_; return true;
    }
    bool Commands(uint32_t sprite, uint32_t frame, DisplayList& display) {
        const uint32_t frames = safe_mem::Read32(sprite + 12);
        const uint64_t frame_address = uint64_t(frames) + uint64_t(frame) * 8;
        if (frame_address > UINT32_MAX || !safe_mem::CanAccess(uint32_t(frame_address), 8)) return false;
        const uint32_t count = safe_mem::Read32(uint32_t(frame_address));
        const uint32_t items = safe_mem::Read32(uint32_t(frame_address) + 4);
        if (count > 4096 || (count && !safe_mem::CanAccess(items, count * 4))) return false;
        for (uint32_t i = 0; i < count; ++i) {
            if (!Spend()) return false;
            const uint32_t command = safe_mem::Read32(items + i * 4);
            if (!safe_mem::CanAccess(command, 4)) return false;
            const uint32_t type = safe_mem::Read32(command);
            if (type == 4) {
                if (!safe_mem::CanAccess(command, 8)) return false;
                display.erase(safe_mem::Read32(command + 4));
            }
            if (type != 3) continue;
            if (!safe_mem::CanAccess(command, 40)) return false;
            const uint32_t flags = safe_mem::Read32(command + 4);
            const uint32_t depth = safe_mem::Read32(command + 8);
            auto& entry = display[depth];
            if (flags & 2) {
                const uint32_t index = safe_mem::Read32(command + 12);
                if (index >= characters_) return false;
                const uint32_t character = safe_mem::Read32(table_ + index * 4);
                entry.origin = command;
                entry.character = character;
            }
            if (flags & 4) {
                std::memcpy(&entry.matrix, kernel::HostPtr(command + 16), sizeof(Matrix));
            }
            if (display.size() > 256) return false;
        }
        return true;
    }
    bool ImageRect(uint32_t shape, Rect& bounds) {
        if (!safe_mem::CanAccess(shape, 28) || safe_mem::Read32(shape) != 1 ||
            safe_mem::Read32(shape + 4) != root_) return false;
        bounds = {safe_mem::ReadF32(shape + 8), safe_mem::ReadF32(shape + 12),
                  safe_mem::ReadF32(shape + 16), safe_mem::ReadF32(shape + 20)};
        if (!Valid(bounds)) return false;
        const uint32_t mesh = safe_mem::Read32(shape + 24);
        if (!safe_mem::CanAccess(mesh, 6) || safe_mem::Read16(mesh + 4) != 1) return false;
        const uint32_t fill = safe_mem::Read32(mesh);
        if (!safe_mem::CanAccess(fill, 12) || safe_mem::Read32(fill + 4) != 1) return false;
        const uint32_t geometry = safe_mem::Read32(fill + 8);
        if (!safe_mem::CanAccess(geometry, 36) || !safe_mem::Read32(geometry + 32)) return false;
        const uint32_t count = safe_mem::Read16(geometry + 4), primitive = safe_mem::Read8(geometry + 6);
        const uint32_t positions = safe_mem::Read32(geometry);
        if ((count != 4 && count != 6) || primitive > 1 || !safe_mem::CanAccess(positions, count * 8)) return false;
        std::array<Point, 6> points;
        std::memcpy(points.data(), kernel::HostPtr(positions), count * sizeof(Point));
        std::array<Triangle, 4> triangles;
        const uint32_t ntri = primitive ? count - 2 : count / 3;
        for (uint32_t i = 0; i < ntri; ++i) {
            const uint32_t first = primitive ? i : i * 3;
            triangles[i] = {first, first + 1, first + 2};
        }
        return MeshCoversViewport({points.data(), count}, {triangles.data(), ntri}, bounds, bounds);
    }
    bool SingleImage(uint32_t character, Matrix matrix, uint32_t depth, Tile& tile, const Instance& instance) {
        if (depth > 12 || !Spend() || !AxisAligned(matrix) || !safe_mem::CanAccess(character, 16)) return false;
        Rect bounds;
        if (ImageRect(character, bounds)) {
            tile = {character, {bounds.x0 * matrix.a + matrix.x, bounds.y0 * matrix.d + matrix.y,
                                bounds.x1 * matrix.a + matrix.x, bounds.y1 * matrix.d + matrix.y}, instance};
            return Valid(tile.bounds);
        }
        if (safe_mem::Read32(character) != 5 || safe_mem::Read32(character + 4) != root_ ||
            safe_mem::Read32(character + 8) != 1) return false;
        DisplayList display;
        if (!Commands(character, 0, display) || display.size() != 1) return false;
        const auto& [child_depth, child] = *display.begin();
        return SingleImage(child.character, Combine(matrix, child.matrix), depth + 1, tile,
                           ChildInstance(instance, child_depth, child));
    }
    void RecordInstances(uint32_t character, uint32_t depth, const Instance& instance) {
        if (!Spend()) return;
        if (!safe_mem::CanAccess(character, 16)) { incomplete_ = true; return; }
        if (safe_mem::Read32(character) == 1) { placements_[character].insert(instance); return; }
        if (!recorded_.insert({character, instance}).second) return;
        const uint32_t type = safe_mem::Read32(character), frames = safe_mem::Read32(character + 8);
        if (type != 5 && type != 9) return;
        if (safe_mem::Read32(character + 4) != root_) { incomplete_ = true; return; }
        if (depth > 12 || frames > 2048) { incomplete_ = true; return; }
        DisplayList display;
        for (uint32_t frame = 0; frame < frames; ++frame) {
            if (exhausted_ || incomplete_) return;
            if (!Commands(character, frame, display)) { incomplete_ = true; return; }
            for (const auto& [child_depth, child] : display) {
                RecordInstances(child.character, depth + 1, ChildInstance(instance, child_depth, child));
            }
        }
    }
    void Band(const std::vector<Tile>& tiles) {
        const float tolerance = std::max(1.f, width_ * .003f);
        for (const auto& seed : tiles) {
            if (!Spend()) return;
            if (seed.bounds.y0 > tolerance || seed.bounds.y0 < -tolerance ||
                seed.bounds.y1 - seed.bounds.y0 < height_ * .5f) continue;
            std::vector<Tile> band;
            for (const auto& tile : tiles) {
                if (!Spend()) return;
                if (std::abs(tile.bounds.y0 - seed.bounds.y0) <= tolerance &&
                    std::abs(tile.bounds.y1 - seed.bounds.y1) <= tolerance) band.push_back(tile);
            }
            if (band.size() < 2) continue;
            std::sort(band.begin(), band.end(), [](const Tile& a, const Tile& b) { return a.bounds.x0 < b.bounds.x0; });
            float edge = band.front().bounds.x0;
            if (std::abs(edge) > tolerance) continue;
            size_t connected = 0;
            for (const auto& tile : band) {
                if (tile.bounds.x0 > edge + tolerance) break;
                edge = std::max(edge, tile.bounds.x1);
                ++connected;
            }
            if (edge >= width_ - tolerance && connected >= 2) {
                for (size_t i = 0; i < connected; ++i)
                    backgrounds_[band[i].shape].insert(band[i].instance);
            }
        }
    }
    bool Walk(uint32_t sprite, Matrix matrix, uint32_t depth, const Instance& instance) {
        if (!AxisAligned(matrix)) { RecordInstances(sprite, depth, instance); return false; }
        if (!Spend()) return false;
        if (depth > 12 || !safe_mem::CanAccess(sprite, 16)) { incomplete_ = true; return false; }
        const uint32_t type = safe_mem::Read32(sprite), frames = safe_mem::Read32(sprite + 8);
        if (type != 5 && type != 9) return false;
        if (safe_mem::Read32(sprite + 4) != root_ || frames > 2048) { incomplete_ = true; return false; }
        std::array<uint32_t, 7> key{sprite};
        std::memcpy(key.data() + 1, &matrix, sizeof(matrix));
        if (!visited_.insert({key, instance}).second) return false;
        DisplayList display;
        for (uint32_t frame = 0; frame < frames; ++frame) {
            if (exhausted_ || incomplete_) return false;
            if (!Commands(sprite, frame, display)) { incomplete_ = true; return false; }
            std::vector<Tile> tiles;
            std::vector<std::pair<uint32_t, Entry>> children;
            for (const auto& [child_depth, child] : display) {
                Tile tile;
                if (SingleImage(child.character, Combine(matrix, child.matrix), 0, tile,
                                ChildInstance(instance, child_depth, child))) {
                    tiles.push_back(tile);
                    placements_[tile.shape].insert(tile.instance);
                } else {
                    children.push_back({child_depth, child});
                }
            }
            Band(tiles);
            if (exhausted_) return false;
            for (const auto& [child_depth, child] : children)
                Walk(child.character, Combine(matrix, child.matrix), depth + 1,
                     ChildInstance(instance, child_depth, child));
        }
        return false;
    }
    uint32_t root_, table_ = 0, characters_ = 0, remaining_ = 65536;
    float width_ = 0, height_ = 0;
    bool valid_ = false, exhausted_ = false, incomplete_ = false;
    std::set<std::pair<std::array<uint32_t, 7>, Instance>> visited_;
    std::set<std::pair<uint32_t, Instance>> recorded_;
    std::map<uint32_t, std::set<Instance>> placements_, backgrounds_;
};

void DrainUi(const X86Context& caller, uint8_t* base) {
    X86Context ctx = caller;
    if (safe_mem::Read32(0x004EA7DCu)) {
        X86_PUSH32(0);
        __imp__sub_001CEA50(ctx, base);
    }
    EndImmediate(ctx, base);
}
}  // namespace

bool IsLoadingBackdropShape(uint32_t shape) {
    if (!safe_mem::CanAccess(shape, 28) || safe_mem::Read32(shape) != 1) return false;
    const uint32_t root = safe_mem::Read32(shape + 4);
    BackdropMovie movie(root);
    if (!movie.Candidate(shape)) return false;
    struct Cached { uint64_t identity; std::set<uint32_t> shapes; };
    static thread_local uint64_t cached_frame = UINT64_MAX;
    static thread_local std::map<uint32_t, Cached> cache;
    if (cached_frame != loading_layout_frame) {
        cached_frame = loading_layout_frame;
        cache.clear();
    }
    const uint64_t identity = movie.Identity();
    auto found = cache.find(root);
    if (found == cache.end() && cache.size() >= 16) cache.clear();
    if (found == cache.end() || found->second.identity != identity)
        found = cache.insert_or_assign(root, Cached{identity, movie.Analyze()}).first;
    return found->second.shapes.contains(shape);
}
}  // namespace game::ui_layout

// The raw APT draw dispatcher provides the shape and its relocated movie.
// Flush on both sides so an illustration tile cannot share foreground state.
X86_FUNC(sub_00269FAC) {
    if (!game::ui_layout::IsLoadingBackdropShape(ctx.ecx)) {
        __imp__sub_00269FAC(ctx, base);
        return;
    }
    game::ui_layout::DrainUi(ctx, base);
    const game::ui_layout::LoadingBackdropScope backdrop(true);
    __imp__sub_00269FAC(ctx, base);
    game::ui_layout::DrainUi(ctx, base);
}
