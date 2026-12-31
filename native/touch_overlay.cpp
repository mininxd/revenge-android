#include "touch_layout.h"

#include <SDL3/SDL.h>
#include <lunasvg.h>

#include <algorithm>
#include <cstdio>
#include <string>
#include <string_view>
#include <vector>

#include "core/log.h"
#include "host.h"

#define STB_TRUETYPE_IMPLEMENTATION
#include "stb_truetype.h"

namespace touch {
namespace {

constexpr int kWidth = 1536, kHeight = 1024, kFontTop = 800, kFontSize = 54;
constexpr int kThumb = Count;
std::array<Rect, Count + 1> icons{};
stbtt_bakedchar font[95]{};

void Sprite(std::vector<Quad>& out, Rect b, Rect uv, float alpha,
            float r = 1, float g = 1, float bl = 1) {
    out.push_back({b.x, b.y, b.x + b.w, b.y + b.h,
                   uv.x / kWidth, uv.y / kHeight, (uv.x + uv.w) / kWidth, (uv.y + uv.h) / kHeight,
                   r, g, bl, alpha, 0, 0, 0, 0, 0, 0, 0});
}

void Panel(std::vector<Quad>& out, Rect b, float radius, float fill, float alpha,
           float border = 0, float edge = 1, float edge_alpha = 1) {
    out.push_back({b.x, b.y, b.x + b.w, b.y + b.h, 0, 0, 0, 0, fill, fill, fill, alpha,
                   radius, border, edge, edge, edge, edge_alpha, 1});
}

void ColorPanel(std::vector<Quad>& out, Rect b, float radius,
                float r, float g, float bl, float alpha,
                float border = 0, float er = 1, float eg = 1, float eb = 1, float edge_alpha = 1) {
    out.push_back({b.x, b.y, b.x + b.w, b.y + b.h, 0, 0, 0, 0, r, g, bl, alpha,
                   radius, border, er, eg, eb, edge_alpha, 1});
}

void Text(std::vector<Quad>& out, Point center, float height, std::string_view label,
          float alpha = 1, float tint = 1) {
    const float scale = height / kFontSize;
    float x = center.x;
    for (unsigned char ch : label) {
        if (ch < 32 || ch > 126) continue;
        x -= font[ch - 32].xadvance * scale / 2;
    }
    const auto& cap = font['H' - 32];
    const float baseline = center.y - (cap.yoff + (cap.y1 - cap.y0) / 2.f) * scale;
    for (unsigned char ch : label) {
        if (ch < 32 || ch > 126) continue;
        const auto& g = font[ch - 32];
        const Rect uv{float(g.x0), float(g.y0 + kFontTop), float(g.x1 - g.x0), float(g.y1 - g.y0)};
        if (uv.w) Sprite(out, {x + g.xoff * scale, baseline + g.yoff * scale, uv.w * scale, uv.h * scale}, uv, alpha, tint, tint, tint);
        x += g.xadvance * scale;
    }
}

Rect Around(Point center, float w, float h) { return {center.x - w / 2, center.y - h / 2, w, h}; }

void Editor(const View& v, std::vector<Quad>& out) {
    const Toolbar bar(v.screen, v.toolbar);
    const float s = bar.scale;
    const auto& layout = v.layout;
    const bool selected = v.selected != Count;
    const bool optional = selected && buttons[v.selected].optional;
    const char* hide = optional ? (layout.places[v.selected].hidden ? "SHOW CTRL" : "HIDE CTRL") :
                                  (layout.hidden ? "SHOW ALL" : "HIDE ALL");
    const char* labels[ToolCount] = {
        "-", "+", layout.snap ? "SNAP ON" : "SNAP OFF", hide,
        v.mode == TouchMode::Menu ? "MENU" : "IN GAME", "OPACITY", "RESET", "CANCEL", "SAVE"};
    Panel(out, bar.panel, 10 * s, .085f, .92f, 1.25f * s, .65f);
    Panel(out, bar.grip, 6 * s, .18f, .95f);
    const Point grip = bar.grip.Center();
    for (int i = -1; i <= 1; ++i) Panel(out, Around({grip.x, grip.y + 8 * s * i}, 20 * s, 2.5f * s), s, 1, .92f);
    for (int i = 0; i < ToolCount; ++i) {
        const auto& b = bar.tools[i];
        const bool disabled = (i == Smaller || i == Larger) && !selected;
        const bool focus = v.focus == i;
        if (i != Opacity || focus) {
            Panel(out, b, 6 * s, i == Save ? 1.f : focus ? .30f : .13f, .92f, (focus ? 2.25f : 1.1f) * s,
                  focus ? 1.f : disabled ? .28f : .55f);
        }
    }
    Panel(out, bar.track, 3 * s, .42f, 1);
    auto fill = bar.track;
    fill.w *= (layout.opacity - 10) / 90.f;
    Panel(out, fill, 3 * s, 1, 1);
    Panel(out, Around({fill.x + fill.w, fill.Center().y}, 14 * s, 14 * s), 7 * s, 1, 1);
    const float label_y = bar.panel.y + bar.panel.h + 26 * s < v.screen.y ?
                              bar.panel.y + bar.panel.h + 13 * s : bar.panel.y - 13 * s;
    const Point label{bar.panel.Center().x, label_y};
    Panel(out, Around(label, 300 * s, 22 * s), 5 * s, .085f, .90f);
    // Emit all toolbar text after all SDF panels so Vulkan executes 1 SDF run + 1 atlas run.
    char percent[8];
    std::snprintf(percent, sizeof(percent), "%d%%", layout.opacity);
    Text(out, {bar.track.x - 44 * s, bar.track.Center().y}, 12.5f * s, "OPACITY");
    Text(out, {bar.track.x + bar.track.w + 32 * s, bar.track.Center().y}, 12.5f * s, percent);
    for (int i = 0; i < ToolCount; ++i) {
        if (i == Opacity) continue;
        const bool size = i == Smaller || i == Larger;
        Text(out, bar.tools[i].Center(), (size ? 22.f : 12.2f) * s, labels[i],
             size && !selected ? .45f : 1.f, i == Save ? .08f : 1.f);
    }
    const char* hint = selected ? buttons[v.selected].label : "Drag button or pinch to resize";
    if (v.selected == Gas) hint = "Gas + Action (RT + A)";
    if (v.selected == Boost) hint = "Boost / Launch / Impact Time (A)";
    if (layout.hidden && !optional) hint = "Controls hidden after Save";
    if (v.save_error) hint = "Cannot save adjustable.cfg. Retry or cancel.";
    Text(out, label, 11.8f * s, hint);
}

}  // namespace

bool LoadSkin(std::vector<uint8_t>& alpha, uint32_t& w, uint32_t& h) {
    w = kWidth;
    h = kHeight;
    // 1-byte-per-pixel R8 alpha atlas (4x less VRAM & upload bandwidth than RGBA8).
    // Vulkan views it with component swizzle (1, 1, 1, R) so edges stay pure white.
    alpha.assign(size_t(w) * h, 0);
    int x = 3, y = 3, row = 0;
    for (int i = 0; i <= kThumb; ++i) {
        const char* name = i == kThumb ? "analog-thumb" : buttons[i].icon;
        if (!name) continue;
        const std::string path = std::string("skins/revenge/outline/") + name + ".svg";
        size_t length = 0;
        auto* data = static_cast<char*>(SDL_LoadFile(path.c_str(), &length));
        auto doc = data ? lunasvg::Document::loadFromData(data, length) : nullptr;
        SDL_free(data);
        if (!doc) {
            LOGE("touch: could not read %s", path.c_str());
            return false;
        }
        const int height = i == Gas ? 312 : i == Brake ? 216 : i == Stick ? 288 : (i == Ok || i == Back) ? 120 : 160;
        const int width = i == kThumb ? height : int(height * buttons[i].aspect + .5f);
        if (x + width + 3 > kWidth) {
            x = 3;
            y += row + 6;
            row = 0;
        }
        if (y + height + 3 > kFontTop) {
            LOGE("touch: atlas full at %s", name);
            return false;
        }
        auto bmp = doc->renderToBitmap(width, height, 0);
        if (!bmp.valid()) return false;
        bmp.convertToRGBA();
        for (int j = 0; j < height; ++j) {
            const uint8_t* src = bmp.data() + j * bmp.stride();
            uint8_t* dst = alpha.data() + size_t(y + j) * w + x;
            for (int k = 0; k < width; ++k) dst[k] = src[k * 4 + 3];
        }
        icons[i] = {float(x), float(y), float(width), float(height)};
        row = std::max(row, height);
        x += width + 6;
    }
    auto* ttf = static_cast<unsigned char*>(SDL_LoadFile("fonts/Roboto-Bold.ttf", nullptr));
    std::vector<unsigned char> pixels(size_t(kWidth) * (kHeight - kFontTop));
    const bool baked = ttf && stbtt_BakeFontBitmap(ttf, 0, kFontSize, pixels.data(), kWidth, kHeight - kFontTop, 32, 95, font) > 0;
    SDL_free(ttf);
    if (!baked) {
        LOGE("touch: cannot load the layout editor font");
        return false;
    }
    std::copy(pixels.begin(), pixels.end(), alpha.begin() + size_t(kFontTop) * kWidth);
    return true;
}

void Draw(const View& v, std::vector<Quad>& out) {
    const float w = v.screen.x, h = v.screen.y;
    if (v.mode == TouchMode::Movie) {
        if (v.layout.hidden) return;
        const float r = h * .029f;
        const Point c{w * .5f, h * .86f};
        Panel(out, Around({c.x - r * 4.4f, c.y}, 2*r, 2*r), v.skip, 1, v.fade, r * .22f, 1, .35f * v.fade);
        out.back().mode = 2;
        Text(out, {c.x + r, c.y}, r * 1.55f, "Hold to skip", v.fade);
        return;
    }
    if (v.editing && v.layout.snap) {
        for (int k = 1; k < 20; ++k) {
            const float t = float(k) / 20;
            Panel(out, {w * t, 0, 1, h}, 0, 1, .22f);
            Panel(out, {0, h * t, w, 1}, 0, 1, .22f);
        }
    }
    // Emit SDF quads first so visible controls batch into 1 atlas draw call in Title/Menu/Driving.
    for (int i = 0; i < Count; ++i) {
        const auto id = Control(i);
        if (!v.layout.Visible(id, v.mode, v.editing)) continue;
        const auto b = v.layout.Bounds(id, v.screen);
        const bool selected = v.editing && v.selected == id;
        const bool hidden = v.editing && v.layout.places[i].hidden;
        float opacity = v.layout.opacity * .01f;
        if (id == Settings) opacity = std::max(.72f, opacity);
        if (hidden) opacity = .33f;
        if (selected || v.held[i]) opacity = 1;
        opacity *= v.fade;
        if (selected) Panel(out, Around(b.Center(), b.w + 8, b.h + 8), 6, 1, .14f, 2);
        if (!buttons[i].icon) {
            const auto ring = Around(b.Center(), b.w * .93f, b.h * .93f);
            Panel(out, ring, b.h * .5f, 1, 0, .034f * b.h, 1, opacity);
        }
    }
    for (int i = 0; i < Count; ++i) {
        const auto id = Control(i);
        if (!v.layout.Visible(id, v.mode, v.editing)) continue;
        auto b = v.layout.Bounds(id, v.screen);
        const bool selected = v.editing && v.selected == id;
        const bool hidden = v.editing && v.layout.places[i].hidden;
        float opacity = v.layout.opacity * .01f;
        if (id == Settings) opacity = std::max(.72f, opacity);
        if (hidden) opacity = .33f;
        if (selected || v.held[i]) opacity = 1;
        opacity *= v.fade;
        float tr = 1.f, tg = 1.f, tb = 1.f;
        if (!v.editing && v.held[i]) {
            if (id == Boost) { tr = 1.f; tg = .72f; tb = .28f; }
            else if (id == Brake || id == Drift) { tr = 1.f; tg = .42f; tb = .36f; }
            else if (id == Gas) { tr = .58f; tg = 1.f; tb = .72f; }
        }
        if (v.held[i] && id != Stick) b = Around(b.Center(), b.w * .92f, b.h * .92f);
        if (buttons[i].icon) {
            int icon = i;
            if (id == Swap && (v.mode == TouchMode::Menu ? v.layout.menu_analog : v.layout.analog))
                icon = v.mode == TouchMode::Menu ? DRight : Right;
            Sprite(out, b, icons[icon], opacity, tr, tg, tb);
            if (id == Stick) {
                const auto c = b.Center();
                const Point thumb{c.x + b.w * .24f * v.stick.x, c.y - b.h * .24f * v.stick.y};
                Sprite(out, Around(thumb, b.w * .5f, b.h * .5f), icons[kThumb], opacity, tr, tg, tb);
            }
        } else {
            Text(out, b.Center(), b.h * (id == Track ? .36f : .67f), buttons[i].label, opacity);
        }
        if (hidden) Text(out, {b.Center().x, b.y + b.h - .06f * b.h}, .18f * b.h, "Hidden");
    }
    if (!v.editing && v.mode == TouchMode::Driving && v.layout.Visible(Gas, v.mode, false) &&
        (v.gas_drag_up || v.auto_gas)) {
        const AutoGasTarget ag = ComputeAutoGasTarget(v.layout, v.screen);
        const float s = std::max(0.5f, std::min(w / 820.f, h / 375.f));
        const bool active = v.gas_armed || v.auto_gas;
        const float play_opacity = std::min(1.f, v.layout.opacity * .01f + (v.auto_gas ? .30f : 0.f));
        const float vis_a = v.fade * play_opacity;
        const float cr = active ? .784f : 1.f;
        const float cg = active ? .941f : 1.f;
        const float cb = active ? .533f : 1.f;
        if (v.gas_drag_up) {
            const float y_bot = ag.gy0 - 4.f * s;
            const float y_top = ag.cy + ag.r + 4.f * s;
            const float span = y_bot - y_top;
            if (span > 6.f * s) {
                const float line_hw = std::max(1.4f, 1.8f * s);
                const float step = std::max(10.f * s, span / 5.f);
                const float dash_len = step * .56f;
                const float line_a = (active ? .92f : .68f) * vis_a;
                for (float y = y_top; y + 2.f * s < y_bot; y += step) {
                    const float y2 = std::min(y + dash_len, y_bot);
                    ColorPanel(out, {ag.cx - line_hw, y, line_hw * 2.f, y2 - y}, line_hw, cr, cg, cb, line_a);
                }
            }
        }
        const float fill_a = active ? std::min(1.f, vis_a * .98f) : (.16f * vis_a);
        const float rim_a = (active ? .98f : .88f) * vis_a;
        const float ring_th = std::max(2.6f, (active ? 3.2f : 2.6f) * s);
        ColorPanel(out, {ag.cx - ag.r, ag.cy - ag.r, ag.r * 2.f, ag.r * 2.f}, ag.r,
                   active ? cr : .04f, active ? cg : .05f, active ? cb : .08f, fill_a,
                   ring_th, cr, cg, cb, rim_a);
        const float bar_hw = ag.r * .44f;
        const float bar_hh = std::max(1.8f, ag.r * .085f);
        const float bar_sp = ag.r * .28f;
        const float br = active ? .06f : cr;
        const float bg = active ? .09f : cg;
        const float bb = active ? .04f : cb;
        for (int k = -1; k <= 1; ++k) {
            const float ly = ag.cy + float(k) * bar_sp;
            ColorPanel(out, {ag.cx - bar_hw, ly - bar_hh, bar_hw * 2.f, bar_hh * 2.f}, bar_hh, br, bg, bb, rim_a);
        }
    }
    if (!v.editing && v.mode == TouchMode::Driving && v.cb_ripple > 0.f) {
        const float lift = h * .045f * (1.f - v.cb_ripple);
        Text(out, {v.cb_tap_pos.x, std::max(h * .04f, v.cb_tap_pos.y - lift)}, h * .038f, "Tap the screen", v.cb_ripple * v.fade);
    }
    if (v.editing) Editor(v, out);
}

}  // namespace touch
