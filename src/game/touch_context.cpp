#include "game/touch_context.h"

#include <cmath>
#include <cstdio>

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

void DumpAptNode(uint32_t node, int depth, int& budget) {
    using namespace safe_mem;
    if (!node || depth > 4 || budget <= 0 || !CanAccess(node, 0x58)) return;
    --budget;
    const uint32_t flags = Read32(node + 0x04);
    const uint32_t type = flags >> 25;
    const uint32_t child_obj = Read32(node + 0x48);
    const uint32_t sib = Read32(node + 0x50);
    // Log transform/bounds floats sitting between +0x08 and +0x44 (skip non-finite / tiny denorms).
    char floats[160]{};
    size_t pos = 0;
    for (uint32_t off = 0x08; off <= 0x44 && pos + 18 < sizeof(floats); off += 4) {
        const uint32_t raw = Read32(node + off);
        if (raw == 0) continue;
        float f = 0.0f;
        std::memcpy(&f, &raw, 4);
        if (std::isfinite(f) && std::fabs(f) > 0.01f && std::fabs(f) < 10000.0f) {
            pos += size_t(std::snprintf(floats + pos, sizeof(floats) - pos, " +%.2X=%.1f", off, f));
        }
    }
    std::string name;
    if (child_obj && CanAccess(child_obj, 0x30)) {
        for (uint32_t off : {0x00u, 0x04u, 0x08u, 0x0Cu, 0x10u, 0x14u, 0x18u, 0x1Cu, 0x20u}) {
            const uint32_t p = Read32(child_obj + off);
            if (p >= 0x10000u && p < 0x04000000u && CanAccess(p, 4)) {
                auto s = ReadSanitizedCString(p, 32);
                if (s.size() >= 3 && s.size() <= 32) {
                    name = s;
                    break;
                }
            }
        }
    }
    LOGI("apt-ui: d=%d node=%08X type=%02X flags=%08X obj=%08X name='%s'%s",
         depth, node, type, flags, child_obj, name.c_str(), floats);
    if (child_obj && CanAccess(child_obj + 0x24, 4)) {
        const uint32_t kids = Read32(child_obj + 0x24);
        if (kids && kids != node) DumpAptNode(kids, depth + 1, budget);
    }
    if (sib && sib != node) DumpAptNode(sib, depth, budget);
}

void RunAptUiDump(uint32_t screen, float nx, float ny) {
    using namespace safe_mem;
    const uint32_t stage = Read32(0x0046D408);
    const uint32_t head = stage && CanAccess(stage + 0x18, 4) ? Read32(stage + 0x18) : 0;
    LOGI("apt-ui: dump screen=%02X tap=(%.3f,%.3f) stage=%08X head=%08X", screen, nx, ny, stage, head);
    int budget = 64;
    if (head) DumpAptNode(head, 0, budget);
}

}  // namespace

void RequestAptUiDump(float nx, float ny) {
    auto& tel = Telemetry();
    tel.apt_dump_nx.store(nx, std::memory_order_relaxed);
    tel.apt_dump_ny.store(ny, std::memory_order_relaxed);
    tel.apt_dump_pending.store(true, std::memory_order_release);
}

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
    auto& tel = Telemetry();
    if (tel.controls.load(std::memory_order_relaxed) != mode) {
        tel.controls.store(mode, std::memory_order_relaxed);
        LOGI("touch: mode=%u state=%08X phase=%u root=%02X pending=%02X screen=%02X menu=%d paused=%d",
             unsigned(mode), state, phase, root, pending, screen, int(menu), int(paused));
    }
    if (tel.apt_dump_pending.exchange(false, std::memory_order_acq_rel)) {
        RunAptUiDump(screen, tel.apt_dump_nx.load(std::memory_order_relaxed),
                     tel.apt_dump_ny.load(std::memory_order_relaxed));
    }
}

}  // namespace game
