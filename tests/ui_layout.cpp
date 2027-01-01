#include <cassert>
#include <cmath>
#include <cstdio>
#include <initializer_list>
#include <limits>

#include "game/draw_context.h"
#include "game/ui_layout.h"

static void Near(float actual, float expected) { assert(std::abs(actual - expected) < .001f); }

int main() {
    using namespace game::ui_layout;
    assert(IsFrontendState(0x005163D8, 5));
    assert(!IsFrontendState(0x00516408, 5));
    assert(!IsFrontendState(0x005163D8, 7));
    assert(!IsFrontendState(0, 0));
    assert(!IsFrontendDraw());
    Near(HudAnchor(), 0);
    float captured_anchor = 0;
    {
        HudAnchorScope left(-1);
        Near(HudAnchor(), -1);
        captured_anchor = HudAnchor();
        {
            HudAnchorScope right(1);
            Near(HudAnchor(), 1);
        }
        Near(HudAnchor(), -1);
    }
    Near(HudAnchor(), 0);
    const bool captured_frontend = IsFrontendState(0x005163D8, 5);
    const bool current_frontend = IsFrontendState(0x00516408, 5);
    {
        // Replaying a queued frontend draw preserves its captured context even
        // after the title enters gameplay; nested draws restore it afterward.
        DrawContextScope current(current_frontend, 1);
        Near(HudAnchor(), 1);
        {
            DrawContextScope queued(captured_frontend, captured_anchor);
            assert(IsFrontendDraw());
            Near(HudAnchor(), -1);
            {
                DrawContextScope nested(current_frontend);
                assert(!IsFrontendDraw());
                Near(HudAnchor(), 0);
            }
            assert(IsFrontendDraw());
            Near(HudAnchor(), -1);
        }
        assert(!IsFrontendDraw());
        Near(HudAnchor(), 1);
    }
    assert(!IsFrontendDraw());
    Near(HudAnchor(), 0);
    constexpr Rect viewport{0, 16, 640, 464};
    constexpr Rect background{0, 16, 640, 464};
    auto movie = [&](Rect bounds, uint32_t vertices = 4, bool frontend = true, uint32_t format = 0x12,
                     bool linear = true, bool texture_is_rt = false, Rect vp = {0, 16, 640, 464},
                     Rect uv = {0, 0, 640, 480}) {
        return IsMenuMovie(frontend, texture_is_rt, format, linear, 640, 480, vertices,
                           bounds, uv, vp, 640, 480);
    };
    assert(movie(background));
    assert(movie(background, 6));
    // These batches from app_logs.txt sample the same 640x480 movie texture.
    assert(!movie({32, 111.2f, 610, 124.2f}, 96));
    assert(!movie({-30, 139.2f, 357, 194.3f}, 75));
    assert(!movie({357.6f, 119.6f, 603.5f, 151.3f}, 78));
    assert(!movie({69, 153.2f, 581, 272.7f}, 6));
    assert(!movie(background, 6, true, 0x12, true, false, viewport, {0, 0, 1, 1}));
    assert(!movie(background, 4, true, 0x12, true, false, viewport, {0, 0, 640, 240}));
    assert(!movie(background, 4, false));
    assert(!movie(background, 4, true, 0x0E));
    assert(!movie(background, 4, true, 0x12, false));
    assert(!movie(background, 4, true, 0x12, true, true));
    assert(!movie(background, 3));
    assert(!movie(background, 8));
    assert(!movie({0, 16, 320, 464}, 4, true, 0x12, true, false, {0, 16, 320, 464}));
    assert(!movie({160, 136, 480, 344}, 4, true, 0x12, true, false, {160, 136, 480, 344}));
    assert(!movie({0, 0, std::numeric_limits<float>::infinity(), 480}));
    assert(!CoversViewport({640, 464, 0, 16}, viewport));
    assert(!CoversViewport(background, {0, 16, 0, 464}));

    const auto transform = MovieToSurface(viewport, 640, 480);
    Near(transform.scale_x, 1);
    Near(transform.offset_x, 0);
    Near(transform.scale_y, 480.f / 448);
    Near(transform.offset_y, 0);
    // Both sides of the observed movie viewport reach the output edges.
    Near((1 - 2 * viewport.y0 / 480) * transform.scale_y + transform.offset_y, 1);
    Near((1 - 2 * viewport.y1 / 480) * transform.scale_y + transform.offset_y, -1);
    const auto movie_pixels = TransformPixels(viewport, transform, 640, 480);
    Near(movie_pixels.x0, 0); Near(movie_pixels.y0, 0);
    Near(movie_pixels.x1, 640); Near(movie_pixels.y1, 480);
    // The same affine mapping expands the GPU scissor at any render scale.
    // Bounds rounded outward before the transform still cover the whole image.
    for (const float scale : {.5f, .675f, 1.f, 1.125f, 1.6875f, 2.f}) {
        const float width = 640 * scale, height = 480 * scale;
        const auto scissor = TransformPixels(
            {0, std::floor(16 * scale), width, std::ceil(464 * scale)}, transform, width, height);
        assert(scissor.x0 <= .001f && scissor.y0 <= .001f);
        assert(scissor.x1 >= width - .001f && scissor.y1 >= height - .001f);
        const auto middle = TransformPixels(
            {160 * scale, 128 * scale, 480 * scale, 352 * scale}, transform, width, height);
        Near(middle.x0, 160 * scale); Near(middle.x1, 480 * scale);
        Near(middle.y0, 120 * scale); Near(middle.y1, 360 * scale);
    }
    // Ordinary menu artwork keeps the existing centered horizontal correction
    // and its original vertical viewport; it never uses the movie transform.
    constexpr float menu_scale = .78f;
    const ClipTransform menu_transform{menu_scale, 0};
    const auto menu_pixels = TransformPixels(viewport, menu_transform, 640, 480);
    Near(menu_pixels.x0, 320 * (1 - menu_scale));
    Near(menu_pixels.x1, 640 - 320 * (1 - menu_scale));
    Near(menu_pixels.y0, 16); Near(menu_pixels.y1, 464);
    const float left_anchor = AnchorOffset(-1, 640, menu_scale);
    const float right_anchor = AnchorOffset(1, 640, menu_scale);
    Near(menu_pixels.x0 + left_anchor, 0);
    Near(menu_pixels.x1 + right_anchor, 640);
    Near(AnchorOffset(0, 640, menu_scale), 0);
    Near(AnchorOffset(-1, 640, 1), 0);
    // A partial boost/bar scissor translates with its HUD component while
    // retaining its clipped width; the offset comes from the viewport width.
    const auto partial = TransformPixels({20, 100, 200, 120}, menu_transform, 640, 480);
    Near(partial.x0 + left_anchor, 20 * menu_scale);
    Near(partial.x1 + left_anchor, 200 * menu_scale);
    Near(partial.x1 - partial.x0, 180 * menu_scale);
    Near(partial.x0 + right_anchor, 640 * (1 - menu_scale) + 20 * menu_scale);
    Near(partial.x1 + right_anchor, 640 * (1 - menu_scale) + 200 * menu_scale);
    Near(partial.y0, 100); Near(partial.y1, 120);
    // Each split viewport anchors to its own sides, including the right
    // player's nonzero viewport origin.
    for (const float origin : {0.f, 320.f}) {
        const float center_clip = (2 * origin + 320) / 640 - 1;
        const ClipTransform split{menu_scale, center_clip * (1 - menu_scale)};
        const auto whole = TransformPixels({origin, 16, origin + 320, 464}, split, 640, 480);
        const float left = AnchorOffset(-1, 320, menu_scale);
        const float right = AnchorOffset(1, 320, menu_scale);
        Near(whole.x0 + left, origin);
        Near(whole.x1 + right, origin + 320);
        const auto clipped = TransformPixels({origin + 20, 100, origin + 120, 120}, split, 640, 480);
        Near(clipped.x0 + left, origin + 20 * menu_scale);
        Near(clipped.x1 + left, origin + 120 * menu_scale);
        Near(clipped.x1 - clipped.x0, 100 * menu_scale);
        Near(clipped.x0 + right, origin + 320 * (1 - menu_scale) + 20 * menu_scale);
        Near(clipped.y0, 100); Near(clipped.y1, 120);
    }
    const auto identity = TransformPixels(viewport, {}, 640, 480);
    Near(identity.x0, viewport.x0); Near(identity.x1, viewport.x1);
    Near(identity.y0, viewport.y0); Near(identity.y1, viewport.y1);
    const auto offset = MovieToSurface({40, 20, 620, 440}, 640, 480);
    Near((2 * 40.f / 640 - 1) * offset.scale_x + offset.offset_x, -1);
    Near((2 * 620.f / 640 - 1) * offset.scale_x + offset.offset_x, 1);
    Near((1 - 2 * 20.f / 480) * offset.scale_y + offset.offset_y, 1);
    Near((1 - 2 * 440.f / 480) * offset.scale_y + offset.offset_y, -1);
    const auto offset_pixels = TransformPixels({40, 20, 620, 440}, offset, 640, 480);
    Near(offset_pixels.x0, 0); Near(offset_pixels.y0, 0);
    Near(offset_pixels.x1, 640); Near(offset_pixels.y1, 480);
    const auto invalid = MovieToSurface({0, 0, 0, 0}, 640, 480);
    Near(invalid.scale_x, 1); Near(invalid.scale_y, 1);
    Near(invalid.offset_x, 0); Near(invalid.offset_y, 0);
    std::puts("PASS: menu movie classification and full-surface clip transform preserve menu artwork");
}
