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

void Sprite(std::vector<Quad>& out, Rect b, Rect uv, float alpha, float tint = 1) {
    out.push_back({b.x, b.y, b.x + b.w, b.y + b.h,
                   uv.x / kWidth, uv.y / kHeight, (uv.x + uv.w) / kWidth, (uv.y + uv.h) / kHeight,
                   tint, tint, tint, alpha, 0, 0, 0, 0, 0, 0, 0});
}

void Panel(std::vector<Quad>& out, Rect b, float radius, float fill, float alpha,
           float border = 0, float edge = 1, float edge_alpha = 1) {
    out.push_back({b.x, b.y, b.x + b.w, b.y + b.h, 0, 0, 0, 0, fill, fill, fill, alpha,
                   radius, border, edge, edge, edge, edge_alpha, 1});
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
        if (uv.w) Sprite(out, {x + g.xoff * scale, baseline + g.yoff * scale, uv.w * scale, uv.h * scale}, uv, alpha, tint);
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
    const char* hide = optional ? (layout.places[v.selected].hidden ? "Show" : "Hide") :
                                  (layout.hidden ? "Show all" : "Hide all");
    const char* labels[ToolCount] = {"-", "+", layout.snap ? "Snap on" : "Snap off", hide,
                                     v.mode == TouchMode::Menu ? "Menu" : "In game", "Opacity", "Reset", "Cancel", "Save"};
    Panel(out, bar.panel, 12 * s, .105f, .96f, 1.5f * s, .8f);
    Panel(out, bar.grip, 7 * s, .23f, 1);
    const Point grip = bar.grip.Center();
    for (int i = -1; i <= 1; ++i) Panel(out, Around({grip.x, grip.y + 10 * s * i}, 23 * s, 3 * s), s, 1, 1);
    for (int i = 0; i < ToolCount; ++i) {
        const auto& b = bar.tools[i];
        const bool disabled = (i == Smaller || i == Larger) && !selected;
        const bool focus = v.focus == i;
        if (i != Opacity || focus) {
            Panel(out, b, 7 * s, i == Save ? 1.f : focus ? .34f : .16f, 1, (focus ? 3.f : 1.25f) * s,
                  focus ? 1.f : disabled ? .36f : .69f);
        }
    }
    Panel(out, bar.track, 3 * s, .47f, 1);
    auto fill = bar.track;
    fill.w *= (layout.opacity - 10) / 90.f;
    Panel(out, fill, 3 * s, 1, 1);
    Panel(out, Around({fill.x + fill.w, fill.Center().y}, 18 * s, 18 * s), 9 * s, 1, 1);
    const float label_y = bar.panel.y + bar.panel.h + 35 * s < v.screen.y ?
                              bar.panel.y + bar.panel.h + 17 * s : bar.panel.y - 17 * s;
    const Point label{bar.panel.Center().x, label_y};
    Panel(out, Around(label, 384 * s, 29 * s), 5 * s, .1f, .94f);
    // Emit all toolbar text after all SDF panels so Vulkan executes 1 SDF run + 1 atlas run.
    char percent[8];
    std::snprintf(percent, sizeof(percent), "%d%%", layout.opacity);
    Text(out, {bar.track.x - 55 * s, bar.track.Center().y}, 19 * s, "Opacity");
    Text(out, {bar.track.x + bar.track.w + 43 * s, bar.track.Center().y}, 19 * s, percent);
    for (int i = 0; i < ToolCount; ++i) {
        if (i == Opacity) continue;
        const bool size = i == Smaller || i == Larger;
        Text(out, bar.tools[i].Center(), (size ? 30 : 19) * s, labels[i], size && !selected ? .55f : 1.f, i == Save ? .1f : 1.f);
    }
    const char* hint = selected ? buttons[v.selected].label : "Drag a button or pinch to resize";
    if (v.selected == Crashbreaker) hint = "Crashbreaker (B)";
    if (v.selected == Boost) hint = "Boost / Launch / Impact Time (A)";
    if (layout.hidden && !optional) hint = "Controls hidden after Save";
    if (v.save_error) hint = "Cannot save adjustable.cfg. Retry or cancel.";
    Text(out, label, 17 * s, hint);
}

}  // namespace

bool LoadSkin(std::vector<uint8_t>& rgba, uint32_t& w, uint32_t& h) {
    w = kWidth;
    h = kHeight;
    // Only coverage is needed. Keeping even transparent texels white avoids a
    // dark fringe when Vulkan filters the edges of the white outlines.
    rgba.assign(size_t(w) * h * 4, 255);
    for (size_t i = 3; i < rgba.size(); i += 4) rgba[i] = 0;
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
            for (int k = 0; k < width; ++k) rgba[((y + j) * w + x + k) * 4 + 3] = src[k * 4 + 3];
        }
        icons[i] = {float(x), float(y), float(width), float(height)};
        row = std::max(row, height);
        x += width + 6;
    }
    auto* ttf = static_cast<unsigned char*>(SDL_LoadFile("fonts/Roboto-Bold.ttf", nullptr));
    std::vector<unsigned char> pixels(kWidth * (kHeight - kFontTop));
    const bool baked = ttf && stbtt_BakeFontBitmap(ttf, 0, kFontSize, pixels.data(), kWidth, kHeight - kFontTop, 32, 95, font) > 0;
    SDL_free(ttf);
    if (!baked) {
        LOGE("touch: cannot load the layout editor font");
        return false;
    }
    for (size_t i = 0; i < pixels.size(); ++i) rgba[(kFontTop * kWidth + i) * 4 + 3] = pixels[i];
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
        if (v.held[i] && id != Stick) b = Around(b.Center(), b.w * .92f, b.h * .92f);
        if (buttons[i].icon) {
            int icon = i;
            if (id == Swap && (v.mode == TouchMode::Menu ? v.layout.menu_analog : v.layout.analog))
                icon = v.mode == TouchMode::Menu ? DRight : Right;
            Sprite(out, b, icons[icon], opacity);
            if (id == Stick) {
                const auto c = b.Center();
                const Point thumb{c.x + b.w * .24f * v.stick.x, c.y - b.h * .24f * v.stick.y};
                Sprite(out, Around(thumb, b.w * .5f, b.h * .5f), icons[kThumb], opacity);
            }
        } else {
            Text(out, b.Center(), b.h * (id == Track ? .36f : .67f), buttons[i].label, opacity);
        }
        if (hidden) Text(out, {b.Center().x, b.y + b.h - .06f * b.h}, .18f * b.h, "Hidden");
    }
    if (v.editing) Editor(v, out);
}

}  // namespace touch
