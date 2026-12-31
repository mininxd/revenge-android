#include "touch_layout.h"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <fstream>
#include <sstream>
#include <string>

namespace touch {

Layout::Layout() {
    for (int i = 0; i < Count; ++i) places[i] = buttons[i].initial;
}

bool Layout::Visible(Control id, TouchMode mode, bool editing) const {
    if (mode != TouchMode::Menu && mode != TouchMode::Title && mode != TouchMode::Driving) return false;
    if (id == Settings) return true;
    if (!editing && (hidden || places[id].hidden)) return false;
    if (mode == TouchMode::Title) return false;
    if (id == Swap) return true;
    if (id == Crashbreaker) return false;  // Handled by center-screen tap ("Tap the screen")
    const bool driving = mode == TouchMode::Driving;
    if (id == Stick) return driving ? analog : menu_analog;
    if (id == Left || id == Right) return driving && !analog;
    if (id >= Up && id <= DRight) return !driving && !menu_analog;
    return driving ? id < Up : id >= Up;
}

Rect Layout::Bounds(Control id, Point screen) const {
    const auto& p = places[id];
    const float aspect = buttons[id].aspect;
    const float unit = std::min(screen.x / 600, screen.y / 375);
    const float min_size = std::max(44.f, 44 * unit);
    const float h = std::min({std::max(2 * p.radius * screen.y, min_size / std::min(1.f, aspect)),
                              screen.y - 4, (screen.x - 4) / aspect});
    const float w = h * aspect;
    return {std::clamp(p.x * screen.x - w / 2, 2.f, screen.x - w - 2),
            std::clamp(p.y * screen.y - h / 2, 2.f, screen.y - h - 2), w, h};
}

Control Layout::Hit(Point p, Point screen, TouchMode mode, bool editing) const {
    Control nearest = Count;
    float score = 1.f;
    for (int i = 0; i < Count; ++i) {
        const auto id = Control(i);
        if (!Visible(id, mode, editing)) continue;
        const auto bounds = Bounds(id, screen);
        if (!bounds.Contains(p)) continue;
        if (id == Settings && !editing) return id;
        const auto c = bounds.Center();
        const float dx = (c.x - p.x) / bounds.w, dy = (c.y - p.y) / bounds.h;
        if (dx * dx + dy * dy < score) {
            score = dx * dx + dy * dy;
            nearest = id;
        }
    }
    return nearest;
}

void Layout::Move(Control id, Point center, Point screen) {
    auto& p = places[id];
    auto normalized = [&](float v) { return snap ? std::round(v * 40) / 40 : v; };
    p.x = normalized(center.x / screen.x);
    p.y = normalized(center.y / screen.y);
    const auto c = Bounds(id, screen).Center();
    p.x = c.x / screen.x;
    p.y = c.y / screen.y;
}

void Layout::Resize(Control id, float radius, Point screen) {
    auto set = [&](Control control) {
        auto& p = places[control];
        p.radius = std::clamp(radius, .035f, .28f);
        const auto b = Bounds(control, screen);
        p.radius = b.h / (2 * screen.y);
        p.x = b.Center().x / screen.x;
        p.y = b.Center().y / screen.y;
    };
    if (snap && (id == Left || id == Right)) {
        set(Left);
        set(Right);
    } else if (snap && id >= Up && id <= DRight) {
        for (int i = Up; i <= DRight; ++i) set(Control(i));
    } else {
        set(id);
    }
}

void Layout::Load(const std::filesystem::path& path) {
    std::ifstream file(path);
    std::string line;
    while (std::getline(file, line)) {
        if (line.empty() || line[0] == '#') continue;
        std::replace(line.begin(), line.end(), '=', ' ');
        std::replace(line.begin(), line.end(), ',', ' ');
        std::istringstream in(line);
        std::string key;
        float value;
        if (!(in >> key >> value) || !std::isfinite(value)) continue;
        if (key == "opacity") opacity = int(std::round(std::clamp(value, .1f, 1.f) * 100));
        if (key == "analog_stick") analog = value != 0;
        if (key == "menu_analog") menu_analog = value != 0;
        if (key == "controls_hidden") hidden = value != 0;
        if (key == "snap") snap = value != 0;
        if (!key.starts_with("control.")) continue;
        float y, r;
        int hide;
        if (!(in >> y >> r >> hide) || !std::isfinite(y) || !std::isfinite(r)) continue;
        for (int i = 0; i < Count; ++i) {
            if (key.compare(8, std::string::npos, buttons[i].id) != 0) continue;
            places[i] = {std::clamp(value, 0.f, 1.f), std::clamp(y, 0.f, 1.f), std::clamp(r, .035f, .28f),
                         hide != 0 && buttons[i].optional};
        }
    }
}

bool Layout::Save(const std::filesystem::path& path) const {
    auto tmp = path;
    tmp += ".tmp";
    std::ofstream out(tmp);
    out << "# Revenge touch controls: center x, center y, half-height, hidden\n"
        << "layout_version = 8\nopacity = " << opacity / 100.f << "\nanalog_stick = " << analog
        << "\nmenu_analog = " << menu_analog << "\ncontrols_hidden = " << hidden << "\nsnap = " << snap << '\n';
    for (int i = 0; i < Count; ++i) {
        const auto& p = places[i];
        out << "control." << buttons[i].id << " = " << p.x << ", " << p.y << ", " << p.radius << ", " << p.hidden << '\n';
    }
    out.close();
    if (out && std::rename(tmp.c_str(), path.c_str()) == 0) return true;
    std::remove(tmp.c_str());
    return false;
}

// Minimalist 462x136dp floating card matching mc3dr's compact proportions.
Toolbar::Toolbar(Point screen, Point position) {
    scale = std::max(0.5f, std::min(screen.x / 820.f, screen.y / 375.f));
    const float w = 462.f * scale, h = 136.f * scale;
    panel = {std::clamp(position.x - w / 2, 6.f * scale, screen.x - w - 6.f * scale),
             std::clamp(position.y, 6.f * scale, screen.y - h - 6.f * scale), w, h};
    auto rect = [&](float x, float y, float width, float height = 38.f) {
        return Rect{panel.x + scale * x, panel.y + scale * y, scale * width, scale * height};
    };
    grip = rect(8.f, 8.f, 44.f, 120.f);
    tools[Smaller] = rect(60.f, 8.f, 36.f);
    tools[Larger] = rect(102.f, 8.f, 36.f);
    tools[Snap] = rect(144.f, 8.f, 92.f);
    tools[Hide] = rect(242.f, 8.f, 110.f);
    tools[Page] = rect(358.f, 8.f, 96.f);
    tools[Opacity] = rect(60.f, 50.f, 394.f, 36.f);
    track = rect(147.f, 65.f, 248.f, 6.f);
    tools[Reset] = rect(60.f, 90.f, 126.f);
    tools[Cancel] = rect(194.f, 90.f, 126.f);
    tools[Save] = rect(328.f, 90.f, 126.f);
}

AutoGasTarget ComputeAutoGasTarget(const Layout& layout, Point screen) {
    AutoGasTarget t{};
    const Rect g = layout.Bounds(Gas, screen);
    t.gx0 = g.x;
    t.gy0 = g.y;
    t.gx1 = g.x + g.w;
    t.gy1 = g.y + g.h;
    const float s = std::max(0.5f, std::min(screen.x / 820.f, screen.y / 375.f));
    t.r = std::clamp(0.055f * screen.y, 22.f * s, 64.f * s);
    t.cx = g.x + g.w * 0.5f;
    const float min_cy = t.r + 10.f * s;
    const float max_cy = std::max(min_cy, t.gy0 - t.r * 1.15f);
    t.cy = std::clamp(t.gy0 - 0.147f * screen.y, min_cy, max_cy);
    return t;
}

}  // namespace touch
