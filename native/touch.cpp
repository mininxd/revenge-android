#include "common/mouse_keyboard.h"

#include <SDL3/SDL.h>

#include <algorithm>
#include <cmath>
#include <mutex>
#include <string>
#include <vector>

#include "app/app.h"
#include "common/aspect.h"
#include "common/graphics_menu.h"
#include "common/options.h"
#include "core/log.h"
#include "host.h"
#include "touch_layout.h"

namespace input {

void ReleaseCursor() {}
void Keyboard(Pad&) {}
bool TakeMouse(float&, float&) { return false; }

const Action* Actions(size_t* count) {
    if (count) *count = 0;
    return nullptr;
}

std::string Binding(size_t) { return {}; }
void Bind(size_t, int, int) {}
void Unbind(size_t) {}
bool TakeDeletePress() { return false; }
void ResetBindings() {}
void LoadBindings() {}
int PressedKey() { return 0; }
bool PanelKey(int) { return false; }
bool HudKey(int) { return false; }
std::string ButtonKey(int) { return {}; }

void SeenPad(const Pad&) {}
void SetMenu(bool) {}
bool KeyboardActive() { return false; }
bool CursorShown() { return false; }
bool Cursor(float&, float&, bool&) { return false; }
int TakeWheel() { return 0; }
bool LeftButton() { return false; }
void TapConfirm() {}
void SetTextEntry(bool) {}
void OnChar(unsigned) {}
std::u16string TakeChars() { return {}; }

}  // namespace input

namespace touch {

void Draw(const View& view, std::vector<Quad>& out);
void DrawDisplayLogs(const View& view, uint32_t mode, bool touch_visible, std::vector<Quad>& out);

namespace {

enum class Role { Button, Skip, TitleTap, Tool, Toolbar, Drag, Pinch };

struct Finger {
    SDL_FingerID id;
    Point point;
    uint64_t down;
    Role role = Role::Button;
    Control button = Count;
    Control chord = Count;  // optional secondary held button for one-thumb Gas+Boost rolls
    Tool tool = ToolCount;
    Point offset{};
    float distance = 0, radius = 0;
    bool arrow_slide = false;  // true for steering/D-pad arrows: release outside, re-press inside
    bool from_gas = false;
    bool gas_drag_up = false;
    bool gas_armed = false;
    uint64_t gas_arm_ms = 0;
};

// SDL writes finger state; the game and the XAPI device poller both read it.
// The Vulkan thread draws a snapshot so it never holds the lock while emitting quads.
std::mutex lock;
std::vector<Finger> fingers;
SDL_FingerID graphics_finger{};
app::graphics::Command graphics_press;
View view;
Layout before;
TouchMode current = TouchMode::Loading;
bool ready = false;
bool using_touch = true;
float fade_from = 1;
uint64_t fade_start = 0;
std::array<uint64_t, Count> pulse{};
uint64_t skip_until = 0;
bool skip_sent = false;
// Exclusive center-screen Crashbreaker tap multiplier: emits distinct ON/OFF B edges
// (36ms ON / 36ms OFF) so each tap multiplies into x2..x4 real presses at 30-60 fps.
int cb_pulses_remaining = 0;
int cb_streak = 0;
uint64_t cb_last_tap = 0;
uint64_t cb_phase_start = 0;
bool cb_active = false;
bool auto_gas = false;
constexpr uint64_t kHoldMs = 850;
constexpr uint64_t kCbPhaseMs = 36;
constexpr uint64_t kCbStreakWindowMs = 750;
constexpr uint64_t kCbRippleMs = 450;
constexpr uint64_t kAutoGasHoldLockMs = 140;
constexpr int kCbMaxQueued = 8;

std::filesystem::path File() { return app::ExeDir() / "adjustable.cfg"; }

void Clear() {
    fingers.clear();
    graphics_press = {};
    pulse.fill(0);
    view.held.fill(false);
    view.stick = {};
    view.skip = 0;
    view.cb_ripple = 0;
    view.auto_gas = false;
    view.gas_drag_up = false;
    view.gas_armed = false;
    skip_until = 0;
    skip_sent = false;
    cb_pulses_remaining = 0;
    cb_streak = 0;
    cb_last_tap = 0;
    cb_phase_start = 0;
    cb_active = false;
    auto_gas = false;
}

float Alpha(uint64_t now) {
    if (view.editing) return 1;
    const float t = std::min(1.f, float(now - fade_start) / 200);
    return fade_from + ((using_touch ? 1.f : 0.f) - fade_from) * t * (2 - t);
}

void SetTouch(bool active, uint64_t now) {
    if (using_touch == active) return;
    fade_from = Alpha(now);
    fade_start = now;
    using_touch = active;
}

void SyncMode() {
    const auto mode = game::Telemetry().controls.load(std::memory_order_relaxed);
    if (mode == current) return;
    current = mode;
    if (!view.editing) {
        Clear();  // A held throttle or skip must never confirm the next screen.
        view.mode = mode;
    }
}

void Open() {
    Clear();
    before = view.layout;
    view.editing = true;
    view.selected = Count;
    view.focus = ToolCount;
    view.save_error = false;
    view.mode = current == TouchMode::Driving ? current : TouchMode::Menu;
    view.toolbar = {view.screen.x * .5f, view.screen.y * .18f};
}

bool SaveLayout() {
    view.save_error = !view.layout.Save(File());
    if (view.save_error) LOGW("touch: could not save %s", File().c_str());
    return !view.save_error;
}

void Close(bool save) {
    if (save && !SaveLayout()) return;
    if (!save) view.layout = before;
    Clear();
    view.mode = current;
    view.editing = false;
    view.selected = Count;
    view.focus = ToolCount;
    view.save_error = false;
    input::NotifyOverlayClosed();
}

void SwapMode() {
    auto& analog = view.mode == TouchMode::Driving ? view.layout.analog : view.layout.menu_analog;
    analog = !analog;
    Clear();
    if (!view.editing && !SaveLayout()) Open();
}

void Activate(Tool tool) {
    const Control id = view.selected;
    switch (tool) {
        case Smaller:
        case Larger:
            if (id != Count) view.layout.Resize(id, view.layout.places[id].radius * (tool == Larger ? 1.1f : 1 / 1.1f), view.screen);
            break;
        case Snap: view.layout.snap = !view.layout.snap; break;
        case Page:
            view.mode = view.mode == TouchMode::Menu ? TouchMode::Driving : TouchMode::Menu;
            view.selected = Count;
            break;
        case Hide:
            if (id != Count && buttons[id].optional) view.layout.places[id].hidden ^= true;
            else view.layout.hidden ^= true;
            break;
        case Reset:
            view.layout = Layout{};
            view.selected = Count;
            break;
        case Save: Close(true); break;
        case Cancel: Close(false); break;
        default: break;
    }
}

void Slide(float x, const Toolbar& bar) {
    const float ratio = std::clamp((x - bar.track.x) / bar.track.w, 0.f, 1.f);
    view.layout.opacity = 10 + int(std::round(90 * ratio));
}

float Distance(Point a, Point b) { return std::hypot(a.x - b.x, a.y - b.y); }

void BeginEdit(Finger f) {
    const Toolbar bar(view.screen, view.toolbar);
    view.focus = ToolCount;
    if (!fingers.empty()) {
        const Finger& first = fingers.front();
        if (fingers.size() != 1 || first.role != Role::Drag) return;
        f.role = Role::Pinch;
        f.button = first.button;
        f.distance = std::max(1.f, Distance(f.point, first.point));
        f.radius = view.layout.places[f.button].radius;
    } else if (bar.panel.Contains(f.point)) {
        f.role = Role::Toolbar;
        f.offset = {f.point.x - bar.panel.Center().x, f.point.y - bar.panel.y};
        for (int i = 0; i < ToolCount; ++i) {
            if (!bar.tools[i].Contains(f.point)) continue;
            f.role = Role::Tool;
            f.tool = view.focus = Tool(i);
            if (f.tool == Opacity) Slide(f.point.x, bar);
            break;
        }
    } else {
        f.button = view.layout.Hit(f.point, view.screen, view.mode, true);
        view.selected = f.button;
        if (f.button == Count) return;
        f.role = Role::Drag;
        const Point c = view.layout.Bounds(f.button, view.screen).Center();
        f.offset = {f.point.x - c.x, f.point.y - c.y};
    }
    fingers.push_back(f);
}

void Move(Finger& f, Point p) {
    f.point = p;
    if (f.role == Role::Tool && f.tool == Opacity) Slide(p.x, Toolbar(view.screen, view.toolbar));
    if (f.role == Role::Toolbar) view.toolbar = {p.x - f.offset.x, p.y - f.offset.y};
    if (f.role == Role::Drag || f.role == Role::Pinch) {
        if (fingers.size() == 2) {
            const Finger& pinch = fingers.back();
            const float scale = Distance(pinch.point, fingers.front().point) / pinch.distance;
            view.layout.Resize(f.button, pinch.radius * scale, view.screen);
        } else if (f.role == Role::Drag) {
            view.layout.Move(f.button, {p.x - f.offset.x, p.y - f.offset.y}, view.screen);
        }
    }
    if (f.role != Role::Button) return;
    if (f.arrow_slide) {
        // Match mc3dr UX: leaving the arrow area immediately releases steering;
        // sliding back onto the same or opposite arrow immediately re-engages it.
        const Control next = view.layout.Hit(p, view.screen, view.mode, false);
        const bool is_arrow = next == Left || next == Right || (next >= Up && next <= DRight);
        const Control target = is_arrow ? next : Count;
        if (target != f.button) {
            if (f.button != Count) pulse[f.button] = 0;
            f.button = target;
        }
        return;
    }
    if (f.button == Stick) {
        const Rect b = view.layout.Bounds(Stick, view.screen);
        const Point c = b.Center();
        const float dx = p.x - c.x, dy = c.y - p.y;
        const float len = std::hypot(dx, dy);
        if (len <= 1e-4f) {
            view.stick = {};
            return;
        }
        const float max_r = std::max(b.w * .36f, 1.f);
        const float mag = std::min(1.f, len / max_r);
        constexpr float kDeadzone = 0.08f;
        if (mag <= kDeadzone) {
            view.stick = {};
            return;
        }
        const float scaled = (mag - kDeadzone) / (1.f - kDeadzone);
        const float curved = 0.55f * scaled + 0.45f * scaled * scaled;
        view.stick = {(dx / len) * curved, (dy / len) * curved};
    } else if (f.button == Gas || f.button == Boost || f.button == Brake) {
        const Control next = view.layout.Hit(p, view.screen, view.mode, false);
        if (f.from_gas && current == TouchMode::Driving && !view.layout.hidden &&
            view.layout.Visible(Gas, current, false) && next != Boost && next != Brake) {
            const AutoGasTarget ag = ComputeAutoGasTarget(view.layout, view.screen);
            const float margin_x = std::max(ag.r * 2.4f, (ag.gx1 - ag.gx0) * 0.65f);
            const bool in_corridor = (p.x >= ag.gx0 - margin_x) && (p.x <= ag.gx1 + margin_x);
            const bool above_gas = in_corridor && (p.y < ag.gy0 + (ag.gy1 - ag.gy0) * 0.20f);
            if (above_gas) {
                f.button = Gas;
                f.chord = Count;
                f.gas_drag_up = true;
                const bool armed = (p.y <= ag.cy + ag.r * 1.35f);
                if (armed && !f.gas_armed) f.gas_arm_ms = SDL_GetTicks();
                else if (!armed) f.gas_arm_ms = 0;
                f.gas_armed = armed;
                return;
            }
            f.gas_drag_up = false;
            f.gas_armed = false;
            f.gas_arm_ms = 0;
        } else {
            f.gas_drag_up = false;
            f.gas_armed = false;
            f.gas_arm_ms = 0;
        }
        if (f.button == Gas) {
            if (next == Boost) f.chord = Boost;
            else if (next == Gas) f.chord = Count;
            else if (next == Brake) {
                pulse[Gas] = 0;
                f.button = Brake;
                f.chord = Count;
            }
        } else if (f.button == Boost) {
            if (next == Gas) f.chord = Gas;
            else if (next == Boost) f.chord = Count;
        } else if (f.button == Brake && next == Gas) {
            pulse[Brake] = 0;
            f.button = Gas;
            f.chord = Count;
        }
    }
}

void TriggerCrashbreakerTap(Point p, uint64_t now) {
    cb_streak = (cb_last_tap != 0 && now - cb_last_tap <= kCbStreakWindowMs) ? std::min(cb_streak + 1, 3) : 1;
    const int mult = cb_streak + 1;  // 1st tap -> x2, 2nd -> x3, 3rd+ -> x4
    cb_last_tap = now;
    if (cb_pulses_remaining == 0) {
        cb_phase_start = now;
        cb_active = true;
    }
    cb_pulses_remaining = std::min(cb_pulses_remaining + mult, kCbMaxQueued);
    view.cb_tap_pos = p;
    view.cb_ripple = 1.f;
}

bool InCrashbreakerZone(Point p) {
    return p.x >= view.screen.x * .30f && p.x <= view.screen.x * .70f &&
           p.y >= view.screen.y * .22f && p.y <= view.screen.y * .92f;
}

void DownAt(SDL_FingerID id, Point p, uint64_t now) {
    SetTouch(true, now);
    Finger f{id, p, now};
    if (view.editing) return BeginEdit(f);
    if (current == TouchMode::Movie && !view.layout.hidden) {
        f.role = Role::Skip;
    } else {
        if (current == TouchMode::Driving && !view.layout.hidden && auto_gas &&
            view.layout.Visible(Gas, current, false)) {
            const AutoGasTarget ag = ComputeAutoGasTarget(view.layout, view.screen);
            const float dx = p.x - ag.cx, dy = p.y - ag.cy;
            const float hit_r = ag.r * 1.45f;
            if (dx * dx + dy * dy <= hit_r * hit_r) {
                auto_gas = false;
                return;
            }
        }
        f.button = view.layout.Hit(p, view.screen, current, false);
        const bool has_stick = std::any_of(fingers.begin(), fingers.end(), [](const Finger& other) {
            return other.button == Stick;
        });
        if (f.button == Count) {
            if (current == TouchMode::Driving && !view.layout.hidden && InCrashbreakerZone(p)) {
                TriggerCrashbreakerTap(p, now);
                return;
            }
            if (current == TouchMode::Title && !view.layout.hidden) {
                f.role = Role::TitleTap;
                fingers.push_back(f);
                return;
            }
            return;
        }
        if (f.button == Stick && has_stick) return;
        if (current == TouchMode::Driving && f.button == Gas && auto_gas) {
            auto_gas = false;
        }
        f.from_gas = (f.button == Gas);
        f.arrow_slide = f.button == Left || f.button == Right || (f.button >= Up && f.button <= DRight);
        // The XAPI connection poller also calls Poll. Keep brief taps observable
        // for a game frame instead of consuming them on the first host poll.
        if (buttons[f.button].HasInput() && f.button != Drift) pulse[f.button] = now + 40;
        if (f.button == Drift) pulse[Drift] = now + 86;
    }
    fingers.push_back(f);
    Move(fingers.back(), p);
}

void Release(Finger f, Point p, bool canceled) {
    if (f.button == Stick) view.stick = {};
    if (f.role == Role::TitleTap) {
        if (!canceled && SDL_GetTicks() - f.down <= 400) pulse[Ok] = SDL_GetTicks() + 50;
        return;
    }
    if (f.role == Role::Tool) view.focus = ToolCount;
    if (f.role == Role::Drag || f.role == Role::Pinch) {
        if (!fingers.empty()) {
            auto& other = fingers.front();
            other.role = Role::Drag;
            const auto center = view.layout.Bounds(other.button, view.screen).Center();
            other.offset = {other.point.x - center.x, other.point.y - center.y};
        }
        return;
    }
    if (canceled) {
        if (f.button != Count) pulse[f.button] = 0;
        if (f.role == Role::Skip) skip_until = 0;
        return;
    }
    if (f.role == Role::Tool) {
        const Toolbar bar(view.screen, view.toolbar);
        if (f.tool == Opacity) Slide(p.x, bar);
        else if (bar.tools[f.tool].Contains(p)) Activate(f.tool);
    } else if (f.role == Role::Button && f.button != Count) {
        if (current == TouchMode::Driving && f.from_gas && f.gas_armed) {
            auto_gas = true;
        }
        if (view.layout.Bounds(f.button, view.screen).Contains(p)) {
            if (f.button == Settings) Open();
            else if (f.button == Swap) SwapMode();
        }
    }
}

void UpdateHeld(uint64_t now) {
    for (int i = 0; i < Count; ++i) view.held[i] = now < pulse[i];
    view.skip = 0;
    bool drag_up = false;
    bool armed = false;
    for (const auto& f : fingers) {
        if (f.role == Role::Button && f.button != Count && f.button != Drift) view.held[f.button] = true;
        if (f.role == Role::Button && f.chord != Count && f.chord != Drift) view.held[f.chord] = true;
        if (f.role == Role::Button && f.from_gas && f.gas_drag_up) {
            drag_up = true;
            armed |= f.gas_armed;
            if (!auto_gas && !view.editing && !view.layout.hidden && current == TouchMode::Driving &&
                f.gas_armed && f.gas_arm_ms != 0 && now >= f.gas_arm_ms + kAutoGasHoldLockMs) {
                auto_gas = true;
            }
        }
        if (f.role == Role::Skip) view.skip = std::max(view.skip, std::min(1.f, float(now - f.down) / kHoldMs));
    }
    // Holding Brake temporarily overrides throttle without cancelling Auto-Gas.
    if (auto_gas && !view.editing && !view.layout.hidden && current == TouchMode::Driving && !view.held[Brake]) {
        view.held[Gas] = true;
    }
    view.auto_gas = auto_gas;
    view.gas_drag_up = drag_up;
    view.gas_armed = armed;
    while (cb_pulses_remaining > 0 && now >= cb_phase_start + kCbPhaseMs) {
        cb_phase_start += kCbPhaseMs;
        if (cb_active) {
            cb_active = false;
            --cb_pulses_remaining;
        } else {
            cb_active = true;
        }
    }
    if (cb_pulses_remaining == 0) cb_active = false;
    view.cb_ripple = (cb_last_tap != 0 && now >= cb_last_tap && now - cb_last_tap < kCbRippleMs)
                         ? 1.f - float(now - cb_last_tap) / kCbRippleMs
                         : 0.f;
    if (view.skip == 0) skip_sent = false;
    if (view.skip == 1 && !skip_sent) {
        skip_sent = true;
        skip_until = now + 120;
    }
}

bool Key(const SDL_KeyboardEvent& e, uint64_t now) {
    if (!e.down) return false;
    const auto code = e.scancode;
    if (code == SDL_SCANCODE_AC_BACK || code == SDL_SCANCODE_ESCAPE) {
        if (e.repeat) return true;
        if (view.editing) Close(false);
        else if (current == TouchMode::Driving) pulse[Pause] = now + 100;
        else if (current == TouchMode::Menu) pulse[Back] = now + 100;
        return true;
    }
    if (code == SDL_SCANCODE_F10 && !e.repeat) {
        if (view.editing) Close(false);
        else Open();
        return true;
    }
    if (!view.editing || !fingers.empty()) return false;
    if (code == SDL_SCANCODE_TAB) {
        const int dir = (e.mod & SDL_KMOD_SHIFT) ? -1 : 1;
        view.focus = Tool((int(view.focus) + dir + ToolCount) % ToolCount);
    } else if (code == SDL_SCANCODE_RETURN || code == SDL_SCANCODE_SPACE) {
        if (!e.repeat && view.focus != ToolCount) Activate(view.focus);
    } else if (code == SDL_SCANCODE_LEFT || code == SDL_SCANCODE_RIGHT) {
        const int dir = code == SDL_SCANCODE_LEFT ? -1 : 1;
        if (view.focus == Opacity) view.layout.opacity = std::clamp(view.layout.opacity + dir * 5, 10, 100);
        else {
            do {
                view.selected = Control((int(view.selected) + dir + Count) % Count);
            } while (!view.layout.Visible(view.selected, view.mode, true));
        }
    } else return false;
    return true;
}

bool GraphicsEvent(const SDL_Event& e) {
    using app::graphics::Action;
    using app::graphics::Submit;
    const bool open = app::MenuOpen();
    if (view.editing || (!open && !app::graphics::ShortcutVisible())) {
        graphics_press = {};
        return false;
    }
    if (e.type == SDL_EVENT_KEY_DOWN) {
        const auto code = e.key.scancode;
        if (!open) {
            if (code != SDL_SCANCODE_Y) return false;
            if (!e.key.repeat) Submit({Action::Open});
        } else if (code == SDL_SCANCODE_TAB) {
            Submit({(e.key.mod & SDL_KMOD_SHIFT) ? Action::Up : Action::Down});
        } else if (code == SDL_SCANCODE_UP) Submit({Action::Up});
        else if (code == SDL_SCANCODE_DOWN) Submit({Action::Down});
        else if (code == SDL_SCANCODE_LEFT) Submit({Action::Left});
        else if (code == SDL_SCANCODE_RIGHT) Submit({Action::Right});
        else if (!e.key.repeat && (code == SDL_SCANCODE_RETURN || code == SDL_SCANCODE_SPACE)) Submit({Action::Save});
        else if (!e.key.repeat && (code == SDL_SCANCODE_ESCAPE || code == SDL_SCANCODE_AC_BACK)) Submit({Action::Cancel});
        return true;
    }

    // Invert both the presentation fit and the guest UI's 16:9 safe area.
    const auto size = app::Output();
    if (!size.width || !size.height) return open;
    const float aspect = game::Aspect();
    const auto frame = game::aspect::UiFrame(float(size.width), float(size.height), aspect);
    const float x = (e.tfinger.x * size.width - frame.x) * 640 / frame.w;
    const float y = (e.tfinger.y * size.height - frame.y) * 480 / frame.h;
    const auto hit = app::graphics::Hit(x, y, open);
    if (e.type == SDL_EVENT_FINGER_DOWN && hit.action != Action::None && graphics_press.action == Action::None) {
        graphics_finger = e.tfinger.fingerID;
        graphics_press = hit;
        return true;
    }
    if (graphics_press.action == Action::None || e.tfinger.fingerID != graphics_finger) return open;
    if (e.type == SDL_EVENT_FINGER_UP && graphics_press == hit) Submit(hit);
    if (e.type != SDL_EVENT_FINGER_MOTION) graphics_press = {};
    return true;
}

}  // namespace

void Init() {
    std::lock_guard guard(lock);
    if (game::Opt().touch_controls) view.layout.Load(File());
}

void ClearAllInputs() {
    std::lock_guard guard(lock);
    Clear();
}

void SetSkinReady(bool available) {
    std::lock_guard guard(lock);
    ready = available;
    if (!ready) Clear();
}

void EditLayout() {
    std::lock_guard guard(lock);
    SyncMode();
    if (ready && game::Opt().touch_controls && !view.editing && !app::MenuOpen()) Open();
}

bool Editing() {
    std::lock_guard guard(lock);
    return view.editing;
}

bool OnEvent(const SDL_Event& e) {
    const bool key = e.type == SDL_EVENT_KEY_DOWN;
    if (!key && e.type != SDL_EVENT_FINGER_DOWN && e.type != SDL_EVENT_FINGER_UP &&
        e.type != SDL_EVENT_FINGER_CANCELED && e.type != SDL_EVENT_FINGER_MOTION) return false;
    if (!host::Foreground()) return false;
    std::lock_guard guard(lock);
    if (GraphicsEvent(e)) return true;
    if (!game::Opt().touch_controls || !ready || view.screen.x < 64 || view.screen.y < 64) return false;
    SyncMode();
    const uint64_t now = SDL_GetTicks();
    if (key) return Key(e.key, now);
    const Point p{e.tfinger.x * view.screen.x, e.tfinger.y * view.screen.y};
    auto it = std::find_if(fingers.begin(), fingers.end(), [&](const Finger& f) { return f.id == e.tfinger.fingerID; });
    if (e.type == SDL_EVENT_FINGER_DOWN) {
        if (it == fingers.end()) DownAt(e.tfinger.fingerID, p, now);
    } else if (it == fingers.end()) {
        return false;
    } else if (e.type == SDL_EVENT_FINGER_MOTION) {
        Move(*it, p);
    } else {
        const Finger f = *it;
        fingers.erase(it);
        Release(f, p, e.type == SDL_EVENT_FINGER_CANCELED);
    }
    return true;
}

void PadUsed() {
    std::lock_guard guard(lock);
    if (!view.editing && fingers.empty()) SetTouch(false, SDL_GetTicks());
}

bool Shown() {
    std::lock_guard guard(lock);
    return game::Opt().touch_controls && ready && (using_touch || view.editing);
}

void Apply(int port, input::Pad& pad) {
    if (port != 0 || !game::Opt().touch_controls || app::MenuOpen()) return;
    std::lock_guard guard(lock);
    if (!ready) return;
    SyncMode();
    if (view.editing) {
        pad = input::Pad{.connected = true};
        return;
    }
    const auto now = SDL_GetTicks();
    UpdateHeld(now);
    if (current == TouchMode::Movie && now < skip_until) {
        pad.buttons |= kStart;
        pad.analog[0] = 255;
    }
    auto apply_mask = [&](uint8_t amask, uint16_t dmask) {
        pad.buttons |= dmask;
        for (int b = 0; b < 8; ++b) {
            if (amask & (1u << b)) pad.analog[b] = 255;
        }
    };
    for (int i = 0; i < Count; ++i) {
        if (!view.held[i]) continue;
        if (current == TouchMode::Title && i == Ok) pad.buttons |= kStart;
        else apply_mask(buttons[i].analog_mask, buttons[i].digital_mask);
    }
    if (current == TouchMode::Driving && cb_active) pad.analog[1] = 255;
    if (view.held[Left] != view.held[Right]) pad.lx = view.held[Left] ? -32767 : 32767;
    if (view.held[Stick]) {
        pad.lx = int16_t(std::round(view.stick.x * 32767));
        pad.ly = int16_t(std::round(view.stick.y * 32767));
    }
}

void BuildOverlay(std::vector<Quad>& out, float w, float h) {
    if (w < 64 || h < 64 || app::MenuOpen()) return;
    const uint32_t logs_mode = std::min<uint32_t>(game::Opt().display_logs, 3u);
    const bool touch_enabled = game::Opt().touch_controls;
    if (!touch_enabled && logs_mode == 0u) return;
    View snapshot;
    bool draw_touch = false;
    {
        std::lock_guard guard(lock);
        if (!ready) return;
        SyncMode();
        if (view.screen.x != w || view.screen.y != h) {
            Clear();
            view.screen = {w, h};
            view.toolbar = {w / 2, h * .18f};
        }
        const auto now = SDL_GetTicks();
        view.fade = touch_enabled ? Alpha(now) : 0.f;
        draw_touch = touch_enabled && view.fade > 0.f &&
                     view.mode != TouchMode::Loading && view.mode != TouchMode::LockedMovie;
        if (draw_touch) UpdateHeld(now);
        snapshot = view;
    }
    if (draw_touch) Draw(snapshot, out);
    if (logs_mode != 0u) DrawDisplayLogs(snapshot, logs_mode, draw_touch && !snapshot.editing, out);
}

bool Firing() { return false; }
bool LookActive() { return false; }
void AddLook(float, float) {}

}  // namespace touch

bool input::TouchActive() { return touch::Shown(); }

std::string input::TouchName(int key) {
    if (key < 0 || key >= 16) return {};
    std::lock_guard guard(touch::lock);
    for (int i = 0; i < touch::Count; ++i) {
        const auto& btn = touch::buttons[i];
        const bool match = key < 8 ? (btn.analog_mask & (1u << key)) != 0
                                   : (btn.digital_mask & (1u << (key - 8))) != 0;
        if (match && touch::view.layout.Visible(touch::Control(i), touch::view.mode, false))
            return btn.label;
    }
    return {};
}

namespace host {

void OpenAdvancedOptions() {}
void CloseAdvancedOptions() {}
bool IsAdvancedOptionsOpen() { return false; }

}  // namespace host
