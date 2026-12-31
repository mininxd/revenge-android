#pragma once

#include <array>
#include <cstdint>
#include <filesystem>

#include "game/touch_context.h"

namespace touch {

using game::TouchMode;

struct Point {
    float x, y;
};

struct Rect {
    float x, y, w, h;
    Point Center() const { return {x + w / 2, y + h / 2}; }
    bool Contains(Point p) const { return p.x >= x && p.x < x + w && p.y >= y && p.y < y + h; }
};

enum Control {
    Left, Right, Stick, Gas, Brake, Drift, Boost, Crashbreaker, Pause, Camera, LookBack, Track,
    Up, Down, DLeft, DRight, Ok, Back, X, Y, Swap, Settings, Count
};

struct Place {
    float x, y, radius;  // center as a fraction of the screen, radius as a fraction of its height
    bool hidden = false;
};

struct Button {
    const char* id;
    const char* icon;
    const char* label;
    int key;  // input::Pad analog index, or 8 + digital bit
    Place initial;
    float aspect = 1;
    bool optional = false;
};

inline constexpr Button buttons[Count] = {
    {"steer_left", "steer-left", "Left", -1, {.098f, .76f, .105f}},
    {"steer_right", "steer-right", "Right", -1, {.276f, .76f, .105f}},
    {"steer_stick", "analog-base", "Analog", -1, {.185f, .735f, .175f}},
    {"gas", "gas", "Gas", 7, {.911f, .691f, .232f}, 84.f / 156},
    {"brake", "brake", "Brake", 6, {.748f, .804f, .130f}, 84.f / 108},
    {"brake_tap", "handbrake", "Brake tap (LT)", 6, {.910f, .295f, .086f, true}, 1, true},
    {"boost", "nos", "Boost / Launch", 0, {.748f, .535f, .111f}},
    {"crashbreaker", "crashbreaker", "B", 1, {.600f, .804f, .090f}},
    {"pause", "pause", "Pause", 12, {.058f, .088f, .064f}},
    {"camera", "camera", "Camera", 3, {.174f, .088f, .064f}, 1, true},
    {"look_back", "look-back", "Look back", 2, {.290f, .088f, .064f}, 1, true},
    {"track", "track", "Next", 4, {.406f, .088f, .064f, true}, 1, true},
    {"dpad_up", "dpad-up", "Up", 8, {.192f, .480f, .098f}},
    {"dpad_down", "dpad-down", "Down", 9, {.192f, .865f, .098f}},
    {"dpad_left", "dpad-left", "Left", 10, {.067f, .6725f, .092f}},
    {"dpad_right", "dpad-right", "Right", 11, {.317f, .6725f, .092f}},
    {"ok", "ok", "OK / Start", 0, {.818f, .817f, .081f}, 2.375f},
    {"back", "back", "Back", 1, {.818f, .607f, .081f}, 2.375f},
    {"menu_x", "menu-x", "X", 2, {.744f, .401f, .066f}, 1, true},
    {"menu_y", "menu-y", "Y", 3, {.892f, .401f, .066f}, 1, true},
    {"steer_mode", "analog", "Steering", -1, {.827f, .088f, .064f}},
    {"edit_layout", "layout", "Settings", -1, {.942f, .088f, .067f}},
};

struct Layout {
    std::array<Place, Count> places;
    bool analog = true;
    bool menu_analog = false;
    bool hidden = false;
    bool snap = true;
    int opacity = 75;

    Layout();
    bool Visible(Control id, TouchMode mode, bool editing) const;
    Rect Bounds(Control id, Point screen) const;
    Control Hit(Point p, Point screen, TouchMode mode, bool editing) const;
    void Move(Control id, Point center, Point screen);
    void Resize(Control id, float radius, Point screen);
    void Load(const std::filesystem::path& path);
    bool Save(const std::filesystem::path& path) const;
};

enum Tool { Smaller, Larger, Snap, Hide, Page, Opacity, Reset, Cancel, Save, ToolCount };

struct Toolbar {
    Rect panel, grip, track;
    std::array<Rect, ToolCount> tools;
    float scale;
    Toolbar(Point screen, Point position);
};

struct View {
    Layout layout;
    TouchMode mode = TouchMode::Loading;
    Point screen{}, stick{}, toolbar{};
    std::array<bool, Count> held{};
    Control selected = Count;
    Tool focus = ToolCount;
    bool editing = false;
    bool save_error = false;
    float fade = 1;
    float skip = 0;
};

}  // namespace touch
