#pragma once

#include <cstdint>

namespace game::ui_layout {

inline bool IsFrontendState(uint32_t state, uint32_t phase) {
    return state == 0x005163D8u && phase == 5u;
}

namespace detail {
inline thread_local bool frontend_draw = false;
inline thread_local float hud_anchor = 0.f;
inline thread_local bool loading_backdrop = false;
}

inline bool IsFrontendDraw() { return detail::frontend_draw; }
inline float HudAnchor() { return detail::hud_anchor; }
inline bool LoadingBackdrop() { return detail::loading_backdrop; }

class LoadingBackdropScope {
public:
    explicit LoadingBackdropScope(bool backdrop) : previous_(detail::loading_backdrop) {
        detail::loading_backdrop = backdrop;
    }
    ~LoadingBackdropScope() { detail::loading_backdrop = previous_; }
    LoadingBackdropScope(const LoadingBackdropScope&) = delete;
    LoadingBackdropScope& operator=(const LoadingBackdropScope&) = delete;

private:
    const bool previous_;
};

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
    explicit DrawContextScope(bool frontend, float anchor = 0.f, bool loading_backdrop = false)
        : previous_(detail::frontend_draw), previous_anchor_(detail::hud_anchor),
          previous_backdrop_(detail::loading_backdrop) {
        detail::frontend_draw = frontend;
        detail::hud_anchor = anchor;
        detail::loading_backdrop = loading_backdrop;
    }
    ~DrawContextScope() {
        detail::frontend_draw = previous_;
        detail::hud_anchor = previous_anchor_;
        detail::loading_backdrop = previous_backdrop_;
    }
    DrawContextScope(const DrawContextScope&) = delete;
    DrawContextScope& operator=(const DrawContextScope&) = delete;

private:
    const bool previous_;
    const float previous_anchor_;
    const bool previous_backdrop_;
};

}  // namespace game::ui_layout
