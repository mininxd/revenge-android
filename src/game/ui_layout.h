#pragma once

#include <array>
#include <cmath>
#include <cstdint>
#include <span>

namespace game::ui_layout {

struct Rect {
    float x0, y0, x1, y1;
};
struct Point {
    float x, y;
};
using Triangle = std::array<uint32_t, 3>;

inline bool Valid(Rect rect) {
    return std::isfinite(rect.x0) && std::isfinite(rect.y0) &&
           std::isfinite(rect.x1) && std::isfinite(rect.y1) &&
           rect.x1 > rect.x0 && rect.y1 > rect.y0;
}

inline bool CoversViewport(Rect bounds, Rect viewport) {
    return Valid(bounds) && Valid(viewport) &&
           bounds.x0 <= viewport.x0 + 1.f && bounds.y0 <= viewport.y0 + 1.f &&
           bounds.x1 >= viewport.x1 - 1.f && bounds.y1 >= viewport.y1 - 1.f;
}

// Bounding boxes alone accept half-screen triangles and disconnected shapes.
// Accept either one triangle containing the viewport, or the complementary
// halves of an axis-aligned rectangle. These are the title's backdrop meshes.
inline bool MeshCoversViewport(std::span<const Point> vertices, std::span<const Triangle> triangles,
                               Rect bounds, Rect viewport) {
    if (!CoversViewport(bounds, viewport)) return false;
    const std::array<Point, 4> corners{{{viewport.x0, viewport.y0}, {viewport.x1, viewport.y0},
                                       {viewport.x0, viewport.y1}, {viewport.x1, viewport.y1}}};
    auto cross = [](Point a, Point b, Point p) {
        return (b.x - a.x) * (p.y - a.y) - (b.y - a.y) * (p.x - a.x);
    };
    uint32_t halves = 0;
    for (const auto& indices : triangles) {
        if (indices[0] >= vertices.size() || indices[1] >= vertices.size() || indices[2] >= vertices.size())
            return false;
        const std::array<Point, 3> points{{vertices[indices[0]], vertices[indices[1]], vertices[indices[2]]}};
        const float area = cross(points[0], points[1], points[2]);
        if (!std::isfinite(area) || std::abs(area) < .001f) continue;
        bool contains = true;
        for (uint32_t edge = 0; edge < 3; ++edge) {
            const auto a = points[edge], b = points[(edge + 1) % 3];
            const float tolerance = std::abs(b.x - a.x) + std::abs(b.y - a.y);
            for (const auto p : corners) {
                const float side = cross(a, b, p);
                if (!std::isfinite(side) || (area > 0 ? side < -tolerance : side > tolerance)) contains = false;
            }
        }
        if (contains) return true;
        uint32_t mask = 0;
        for (const auto p : points) {
            const bool left = std::abs(p.x - bounds.x0) <= 1.f, right = std::abs(p.x - bounds.x1) <= 1.f;
            const bool top = std::abs(p.y - bounds.y0) <= 1.f, bottom = std::abs(p.y - bounds.y1) <= 1.f;
            if ((!left && !right) || (!top && !bottom)) { mask = 0; break; }
            mask |= 1u << (uint32_t(right) + 2u * uint32_t(bottom));
        }
        halves |= 1u << mask;
    }
    return ((halves & (1u << 7)) && (halves & (1u << 14))) ||
           ((halves & (1u << 11)) && (halves & (1u << 13)));
}

// Backgrounds, fades and full-screen effects must cover the display, including
// the title's UI viewport margins. Texture identity cannot distinguish them:
// loading artwork uses ordinary textures, and text can sample the movie texture.
inline bool IsBackdropViewport(Rect viewport, float surface_width, float surface_height) {
    if (!Valid(viewport) || !(surface_width > 0.f) || !(surface_height > 0.f) ||
        !std::isfinite(surface_width) || !std::isfinite(surface_height)) return false;
    // Exclude embedded previews and split viewports, even when their quad
    // completely covers its own smaller viewport.
    return viewport.x0 >= -1.f && viewport.x0 <= 1.f &&
           viewport.x1 >= surface_width - 1.f && viewport.x1 <= surface_width + 1.f &&
           viewport.y0 >= -1.f && viewport.y1 <= surface_height + 1.f &&
           viewport.y1 - viewport.y0 >= surface_height * .75f;
}

inline bool IsFullscreenBackdrop(bool screen_space, bool main_surface, bool depth_free, uint32_t vertices,
                                 Rect bounds, Rect viewport, float surface_width, float surface_height) {
    return screen_space && main_surface && depth_free && (vertices == 3u || vertices == 4u || vertices == 6u) &&
           CoversViewport(bounds, viewport) && IsBackdropViewport(viewport, surface_width, surface_height);
}

struct ClipTransform {
    float scale_x = 1.f, offset_x = 0.f;
    float scale_y = 1.f, offset_y = 0.f;
};

inline Rect TransformPixels(Rect rect, ClipTransform transform, float width, float height) {
    const float x = width * .5f * (1.f - transform.scale_x + transform.offset_x);
    const float y = height * .5f * (1.f - transform.scale_y - transform.offset_y);
    return {rect.x0 * transform.scale_x + x, rect.y0 * transform.scale_y + y,
            rect.x1 * transform.scale_x + x, rect.y1 * transform.scale_y + y};
}

inline float AnchorOffset(float anchor, float viewport_width, float ui_scale) {
    return anchor * viewport_width * .5f * (1.f - ui_scale);
}

// Transform an existing guest viewport to the whole guest surface, in clip
// space. This also removes the UI's 16-pixel top/bottom viewport margins.
inline ClipTransform ViewportToSurface(Rect viewport, float surface_width, float surface_height) {
    if (!Valid(viewport) || !(surface_width > 0.f) || !(surface_height > 0.f) ||
        !std::isfinite(surface_width) || !std::isfinite(surface_height)) return {};
    const float width = viewport.x1 - viewport.x0;
    const float height = viewport.y1 - viewport.y0;
    return {surface_width / width, (surface_width - viewport.x0 - viewport.x1) / width,
            surface_height / height, (viewport.y0 + viewport.y1 - surface_height) / height};
}

}  // namespace game::ui_layout
