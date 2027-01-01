#pragma once

#include <cstdint>

namespace game::ui_layout {

inline bool IsFrontendState(uint32_t state, uint32_t phase) {
    return state == 0x005163D8u && phase == 5u;
}

namespace detail {
inline thread_local bool frontend_draw = false;
inline thread_local float hud_anchor = 0.f;
}

inline bool IsFrontendDraw() { return detail::frontend_draw; }
inline float HudAnchor() { return detail::hud_anchor; }

class HudAnchorScope {
public:
    explicit HudAnchorScope(float anchor) : previous_(detail::hud_anchor) { detail::hud_anchor = anchor; }
    ~HudAnchorScope() { detail::hud_anchor = previous_; }
    HudAnchorScope(const HudAnchorScope&) = delete;
    HudAnchorScope& operator=(const HudAnchorScope&) = delete;

private:
    const float previous_;
};

// The render queue may replay a draw after the title changes screens. Its UI
// context belongs to that draw, rather than the current guest or touch state.
class DrawContextScope {
public:
    explicit DrawContextScope(bool frontend, float anchor = 0.f)
        : previous_(detail::frontend_draw), previous_anchor_(detail::hud_anchor) {
        detail::frontend_draw = frontend;
        detail::hud_anchor = anchor;
    }
    ~DrawContextScope() {
        detail::frontend_draw = previous_;
        detail::hud_anchor = previous_anchor_;
    }
    DrawContextScope(const DrawContextScope&) = delete;
    DrawContextScope& operator=(const DrawContextScope&) = delete;

private:
    const bool previous_;
    const float previous_anchor_;
};

}  // namespace game::ui_layout
