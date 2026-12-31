#include "game/touch_context.h"

#include "core/log.h"
#include "game/guest_mem_safe.h"

namespace game {
namespace {

// USA 0x45410076. sub_00014660 dispatches the current state in phase 5.
constexpr uint32_t kFrontend = 0x005163D8;
constexpr uint32_t kNoScreen = 0x55;
constexpr uint32_t kLoading = 0x53;

// Verified from USA 0x003D0480 screen table: pause, post-event, results, dialogs, unlock screens.
bool IsMenuScreenId(uint32_t id) {
    return id == 0x19 || id == 0x1A || (id >= 0x1D && id <= 0x27) ||
           (id >= 0x29 && id <= 0x2B) || id == 0x3E || (id >= 0x48 && id <= 0x4C) || id == 0x4F;
}

TouchMode Classify(uint32_t state, uint32_t phase, uint32_t root, uint32_t pending, uint32_t screen, bool menu, bool paused) {
    using namespace safe_mem;
    // sub_000858BB tests the XMV player and its end flag. Previews embedded in
    // car selection and other interactive pages must leave navigation available.
    if (Read32(0x00484280) == 0x1C && !Read8(0x0048424A)) {
        if (screen >= 5 && screen <= 7) return TouchMode::LockedMovie;
        if (screen == 8 || screen == 0x0F || screen == 0x10 || screen == 0x52 ||
            (screen >= 0x4D && screen <= 0x51 && screen != 0x4F)) return TouchMode::Movie;
    }
    if (!state || phase != 5) return TouchMode::Loading;
    if (state == kFrontend) {
        if (screen == 9) return TouchMode::Title;
        if (screen >= 5 && screen <= 7) return TouchMode::LockedMovie;
        if (screen == 8) return TouchMode::Loading;  // Attract movie warming up before XMV starts
        if (root == kLoading) return TouchMode::Loading;
        return TouchMode::Menu;
    }
    if (pending == kLoading) return TouchMode::Loading;
    if (paused || (pending < kNoScreen && IsMenuScreenId(pending))) return TouchMode::Menu;
    if (menu) return root == kLoading ? TouchMode::Loading : TouchMode::Menu;
    return TouchMode::Driving;
}

}  // namespace

void UpdateTouchTelemetry() {
    using namespace safe_mem;
    const uint32_t state = Read32(0x00549178);
    const uint32_t phase = Read32(0x005491C0);
    // sub_000829E0 selects from the screen table at 0x3D0480. sub_0007FA60
    // transfers the pending ID to the completed slot when Flash finishes loading.
    const uint32_t root = Read32(0x00483D1C, kNoScreen);
    const uint32_t pending = Read32(0x00483D20, kNoScreen);
    const uint32_t screen = pending < kNoScreen ? pending : Read32(0x00483D24, kNoScreen);
    // sub_00014C40 gates gamepad processing on the frontend's input flag.
    const bool menu = Read8(0x005D7A86) != 0;
    const bool paused = Read32(0x00549184, UINT32_MAX) < 4;
    const auto mode = Classify(state, phase, root, pending, screen, menu, paused);
    auto& controls = Telemetry().controls;
    if (controls.load(std::memory_order_relaxed) != mode) {
        controls.store(mode, std::memory_order_relaxed);
        LOGI("touch: mode=%u state=%08X phase=%u root=%02X pending=%02X screen=%02X menu=%d paused=%d",
             unsigned(mode), state, phase, root, pending, screen, int(menu), int(paused));
    }
}

}  // namespace game
