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
    uint8_t analog_mask;    // bit i -> pad.analog[i] = 255
    uint16_t digital_mask;  // bit b -> pad.buttons |= 1u << b
    Place initial;
    float aspect = 1;
    bool optional = false;
    constexpr bool HasInput() const { return analog_mask != 0 || digital_mask != 0; }
};

inline constexpr uint8_t kA = 1u << 0, kB = 1u << 1, kX = 1u << 2, kY = 1u << 3, kBlack = 1u << 4;
inline constexpr uint8_t kLT = 1u << 6, kRT = 1u << 7;
inline constexpr uint16_t kUp = 1u << 0, kDown = 1u << 1, kLeft = 1u << 2, kRight = 1u << 3, kStart = 1u << 4;

// Default positions & sizes from user's adjustable.cfg.
inline constexpr Button buttons[Count] = {
    {"steer_left", "steer-left", "Left", 0, 0, {.125f, .75f, .12705f}},
    {"steer_right", "steer-right", "Right", 0, 0, {.275f, .75f, .12705f}},
    {"steer_stick", "analog-base", "Analog", 0, 0, {.185f, .735f, .175f}},
    {"gas", "gas", "Gas", uint8_t(kRT | kA), 0, {.911f, .691f, .232f}, 84.f / 156},
    {"brake", "brake", "Brake", kLT, 0, {.8f, .775f, .13f}, 84.f / 108},
    {"brake_tap", "handbrake", "Brake tap (LT)", kLT, 0, {.925f, .325f, .086f, true}, 1, true},
    {"boost", "nos", "Boost / Launch", kA, 0, {.8f, .525f, .0917355f}},
    {"crashbreaker", "crashbreaker", "B", kB, 0, {.5f, .775f, .1089f}},
    {"pause", "pause", "Pause", 0, kStart, {.05f, .1f, .064f}},
    {"camera", "camera", "Camera", kY, 0, {.15f, .1f, .064f}, 1, true},
    {"look_back", "look-back", "Look back", kX, 0, {.225f, .1f, .064f}, 1, true},
    {"track", "track", "Next", kBlack, 0, {.3f, .1f, .064f, true}, 1, true},
    {"dpad_up", "dpad-up", "Up", 0, kUp, {.175f, .525f, .1012f}},
    {"dpad_down", "dpad-down", "Down", 0, kDown, {.175f, .85f, .1012f}},
    {"dpad_left", "dpad-left", "Left", 0, kLeft, {.1f, .675f, .1012f}},
    {"dpad_right", "dpad-right", "Right", 0, kRight, {.25f, .675f, .1012f}},
    {"ok", "ok", "OK / Start", kA, 0, {.875f, .8f, .0891f}, 2.375f},
    {"back", "back", "Back", kB, 0, {.875f, .625f, .0891f}, 2.375f},
    {"menu_x", "menu-x", "X", kX, 0, {.85f, .425f, .0726f}, 1, true},
    {"menu_y", "menu-y", "Y", kY, 0, {.925f, .425f, .0726f}, 1, true},
    {"steer_mode", "analog", "Steering", 0, 0, {.867868f, .0861114f, .0586667f}},
    {"edit_layout", "layout", "Settings", 0, 0, {.942f, .088f, .067f}},
};

struct Layout {
    std::array<Place, Count> places;
    bool analog = false;
    bool menu_analog = false;
    bool hidden = false;
    bool snap = true;
    int opacity = 30;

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

struct AutoGasTarget {
    float gx0 = 0, gy0 = 0, gx1 = 0, gy1 = 0;
    float cx = 0, cy = 0, r = 0;
};

AutoGasTarget ComputeAutoGasTarget(const Layout& layout, Point screen);

struct View {
    Layout layout;
    TouchMode mode = TouchMode::Loading;
    Point screen{}, stick{}, toolbar{}, cb_tap_pos{};
    std::array<bool, Count> held{};
    Control selected = Count;
    Tool focus = ToolCount;
    bool editing = false;
    bool save_error = false;
    bool auto_gas = false;
    bool gas_drag_up = false;
    bool gas_armed = false;
    float fade = 1;
    float skip = 0;
    float cb_ripple = 0;
};

}  // namespace touch
