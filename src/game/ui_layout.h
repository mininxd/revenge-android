#pragma once

#include <cmath>
#include <cstdint>

namespace game::ui_layout {

struct Rect {
    float x0, y0, x1, y1;
};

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

// The menu also samples the decoded movie texture when drawing text batches.
// Only its complete background quad should expand to fill the display.
inline bool IsMenuMovie(bool frontend, bool texture_is_rt, uint32_t format, bool linear,
                        uint32_t texture_width, uint32_t texture_height, uint32_t vertices,
                        Rect bounds, Rect texcoords, Rect viewport, float surface_width, float surface_height) {
    if (!frontend || texture_is_rt || format != 0x12u || !linear ||
        texture_width < 320u || texture_height < 240u || (vertices != 4u && vertices != 6u) ||
        !(surface_width > 0.f) || !(surface_height > 0.f) ||
        !std::isfinite(surface_width) || !std::isfinite(surface_height)) return false;
    // Exclude embedded previews and split viewports, even when their quad
    // completely covers its own smaller viewport.
    return CoversViewport(bounds, viewport) &&
           CoversViewport(texcoords, {0, 0, float(texture_width), float(texture_height)}) &&
           viewport.x0 >= -1.f && viewport.x0 <= 1.f &&
           viewport.x1 >= surface_width - 1.f && viewport.x1 <= surface_width + 1.f &&
           viewport.y0 >= -1.f && viewport.y1 <= surface_height + 1.f &&
           viewport.y1 - viewport.y0 >= surface_height * .75f;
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
// space. This also removes the movie's 16-pixel top/bottom viewport margins.
inline ClipTransform MovieToSurface(Rect viewport, float surface_width, float surface_height) {
    if (!Valid(viewport) || !(surface_width > 0.f) || !(surface_height > 0.f) ||
        !std::isfinite(surface_width) || !std::isfinite(surface_height)) return {};
    const float width = viewport.x1 - viewport.x0;
    const float height = viewport.y1 - viewport.y0;
    return {surface_width / width, (surface_width - viewport.x0 - viewport.x1) / width,
            surface_height / height, (viewport.y0 + viewport.y1 - surface_height) / height};
}

}  // namespace game::ui_layout
