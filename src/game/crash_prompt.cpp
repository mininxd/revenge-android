#include <cstring>

#include "common/options.h"
#include "common/input_activity.h"
#include "cpu/x86_ops.h"
#include "game/guest_mem_safe.h"

X86_EXTERN_FUNC(__imp__sub_00063780);

namespace {
uint32_t Prompt(uint8_t* base) {
    static uint32_t address = 0;
    if (!address) {
        constexpr char16_t text[] = u"Tap Screen";
        address = mem::AllocSystem(sizeof(text));
        if (address) std::memcpy(base + address, text, sizeof(text));
    }
    return address;
}
}  // namespace

// BoostBarTapForCrashbreaker is the ready prompt, before B has been pressed.
// Its updater measures and positions a native text entry (+0x578), followed by
// a separate B icon (+0x57C), then applies the original readiness/visibility.
X86_FUNC(sub_00063780) {
    const uint32_t hud = game::safe_mem::Read32(ctx.esp + 4);
    const bool touch = game::Opt().touch_controls && !input::activity::GamepadActive() &&
                       game::safe_mem::CanAccess(hud, 0x700);
    const uint32_t original_text = touch ? X86_MEM32(hud + 0x6F8) : 0;
    const uint32_t text = touch ? Prompt(base) : 0;
    if (text) X86_MEM32(hud + 0x6F8) = text;
    __imp__sub_00063780(ctx, base);
    if (!text) return;
    // The localization pointer remains owned by the game. The native text entry
    // retains our measured text for this frame; the next update can use either input mode.
    X86_MEM32(hud + 0x6F8) = original_text;
    const uint32_t icon = X86_MEM32(hud + 0x57C);
    if (game::safe_mem::CanAccess(icon, 0x20)) X86_MEMF32(icon + 0x1C) = 0.0f;
}
