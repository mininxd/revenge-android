#include <algorithm>
#include <cmath>
#include <cstdint>

#include "common/aspect.h"
#include "cpu/x86_ops.h"
#include "game/draw_context.h"
#include "game/guest_mem_safe.h"

void EndImmediate(X86Context& ctx, uint8_t* base);

X86_EXTERN_FUNC(__imp__sub_0006C9A0);
X86_EXTERN_FUNC(__imp__sub_001CE850);
X86_EXTERN_FUNC(__imp__sub_001CEA50);

namespace {
constexpr uint32_t kUiVertices = 0x004EA7DCu;
constexpr uint32_t kUiViewportWidth = 0x004EA7C4u;
constexpr uint32_t kState = 0x00549178u;
constexpr uint32_t kPhase = 0x005491C0u;
constexpr uint32_t kPause = 0x00549184u;
constexpr uint32_t kPendingScreen = 0x00483D20u;
constexpr uint32_t kInputMenu = 0x005D7A86u;
constexpr uint32_t kFrontend = 0x005163D8u;
constexpr uint32_t kLoadingScreen = 0x53u;
constexpr uint32_t kNoScreen = 0x55u;

bool IsMenuScreenId(uint32_t id) {
    return id == 0x19 || id == 0x1A || (id >= 0x1D && id <= 0x27) ||
           (id >= 0x29 && id <= 0x2B) || id == 0x3E || (id >= 0x48 && id <= 0x4C) || id == 0x4F;
}

bool IsGameplayHudPass() {
    using namespace game::safe_mem;
    const uint32_t state = Read32(kState);
    const uint32_t phase = Read32(kPhase);
    if (!state || phase != 5u || state == kFrontend) return false;
    const uint32_t pending = Read32(kPendingScreen, kNoScreen);
    if (pending == kLoadingScreen) return false;
    const bool paused = Read32(kPause, 0xFFFFFFFFu) < 4u;
    if (paused || (pending < kNoScreen && IsMenuScreenId(pending))) return false;
    if (Read8(kInputMenu) != 0) return false;
    return true;
}

struct HudViewport {
    float left = 0.f, right = 0.f;
};

thread_local bool hud_pass = false;
thread_local bool drawing_component = false;
thread_local HudViewport hud_viewport;

template <typename T>
class Scope {
public:
    Scope(T& value, T replacement) : value_(value), previous_(value) { value_ = replacement; }
    ~Scope() { value_ = previous_; }
    Scope(const Scope&) = delete;
    Scope& operator=(const Scope&) = delete;

private:
    T& value_;
    const T previous_;
};

// UI sprites and glyphs accumulate in the title's shared vertex batch. End it
// before changing the anchor, then consume deferred pushes while that anchor
// still belongs to the draw. This queues work without waiting for the GPU.
void DrainUi(const X86Context& caller, uint8_t* base) {
    X86Context ctx = caller;
    if (game::safe_mem::Read32(kUiVertices) != 0) {
        X86_PUSH32(0);
        __imp__sub_001CEA50(ctx, base);
    }
    EndImmediate(ctx, base);
}

void RenderComponent(X86Context& ctx, uint8_t* base, X86Func* original) {
    if (!hud_pass || drawing_component ||
        !game::safe_mem::CanAccess(ctx.esp, 12) || X86_MEM32(ctx.esp) != 0x001CE6C0u) {
        original(ctx, base);
        return;
    }
    const float width = hud_viewport.right - hud_viewport.left;
    const float scale = game::aspect::UiScaleX(game::Aspect());
    const uint32_t rect = X86_MEM32(ctx.esp + 4u);
    if (!(width > 0.f) || !std::isfinite(width) || !(scale > 0.f && scale < 1.f) ||
        !game::safe_mem::CanAccess(rect, 32)) {
        original(ctx, base);
        return;
    }
    const float x = X86_MEMF32(rect);
    const float rect_width = X86_MEMF32(rect + 8u);
    const float x1 = x + rect_width;
    if (!std::isfinite(x) || !std::isfinite(rect_width) || !std::isfinite(x1)) {
        original(ctx, base);
        return;
    }
    // Move complete components. A message touching the center band retains
    // its original placement, including every glyph in centered labels.
    float side = 0.f;
    if (std::max(x, x1) <= hud_viewport.left + width * .4f) side = -1.f;
    if (std::min(x, x1) >= hud_viewport.left + width * .6f) side = 1.f;
    const uint32_t viewport_width = game::safe_mem::Read32(kUiViewportWidth);
    if (!viewport_width) {
        original(ctx, base);
        return;
    }

    DrainUi(ctx, base);
    const Scope component(drawing_component, true);
    const game::ui_layout::HudAnchorScope anchor(side * width / float(viewport_width));
    const uint32_t original_x = X86_MEM32(rect);
    X86_MEMF32(rect) = x + side * width * .5f * (1.f / scale - 1.f);
    original(ctx, base);
    DrainUi(ctx, base);
    // sub_001CE580 reuses this stack rectangle for the next component.
    X86_MEM32(rect) = original_x;
}
}  // namespace

// The component renderer is shared by frontend menus, loading and the race
// HUD. Only active gameplay uses edge anchoring for its side components.
X86_FUNC(sub_0006C9A0) {
    const Scope pass(hud_pass, IsGameplayHudPass());
    __imp__sub_0006C9A0(ctx, base);
}

X86_FUNC(sub_001CE850) {
    HudViewport viewport;
    if (hud_pass && game::safe_mem::Read32(ctx.esp) == 0x0006C9CDu &&
        game::safe_mem::CanAccess(ctx.ecx, 0x48)) {
        // sub_0006CA20 stores endpoints, including each split-screen origin.
        viewport = {X86_MEMF32(ctx.ecx + 0x38u), X86_MEMF32(ctx.ecx + 0x40u)};
        if (!std::isfinite(viewport.left) || !std::isfinite(viewport.right)) viewport = {};
    }
    const Scope bounds(hud_viewport, viewport);
    __imp__sub_001CE850(ctx, base);
}

#define HUD_COMPONENT(address)                                  \
    X86_EXTERN_FUNC(__imp__sub_##address);                       \
    X86_FUNC(sub_##address) {                                   \
        RenderComponent(ctx, base, __imp__sub_##address);        \
    }

HUD_COMPONENT(00074010)
HUD_COMPONENT(00075D70)
HUD_COMPONENT(00076F00)
HUD_COMPONENT(00078D80)
HUD_COMPONENT(00078DD0)
HUD_COMPONENT(0007ADD0)
HUD_COMPONENT(0007B080)
HUD_COMPONENT(0007C0E0)
HUD_COMPONENT(001CC1E0)
HUD_COMPONENT(001CC310)
HUD_COMPONENT(001CC490)

#undef HUD_COMPONENT
