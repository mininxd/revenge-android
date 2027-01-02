#include "common/graphics_menu.h"

#include <array>
#include <cstring>
#include <utility>

#include "core/log.h"
#include "cpu/x86_ops.h"
#include "game/guest_mem_safe.h"
#include "game/native_display_menu.h"
#include "game/native_hello_menu.h"
#include "host.h"

X86_EXTERN_FUNC(__imp__sub_00246C15);
X86_EXTERN_FUNC(__imp__sub_00092570);
X86_EXTERN_FUNC(__imp__sub_00090250);
X86_EXTERN_FUNC(__imp__sub_000942E0);
X86_EXTERN_FUNC(sub_00247002);  // Apt root movie lookup (cdecl)
X86_EXTERN_FUNC(sub_00252E03);  // Apt action interpreter (thiscall, ret 0x10)

namespace {
using namespace game::display;
constexpr uint32_t kManager = 0x5D8178;
constexpr uint32_t kMain = kManager + 0xE28, kPause = kManager + 0xB00;
constexpr uint32_t kSlotSize = 0x10000;
enum Slot { Subtitle, PauseEntrySlot, OpenMain, OpenPause, ActivateMain, ActivatePause,
            CloseMain, ClosePause, Abandon, Values, HelloFrame, HelloLeave, HelloValues, SlotCount };
uint32_t scripts = 0;
std::array<bool, SlotCount> written{};
bool attached = false, native_ready = false, attached_pause = false;
bool driver_details_shown = false;
unsigned pending_frames = 0;
app::graphics::Page last_page;

bool Main(uint8_t* base) {
    return X86_MEM32(kManager + 4) == kMain && X86_MEM32(0x483D24) == 4 &&
           X86_MEM32(0x483D20) == 0x55 && !X86_MEM8(0x483BB0);
}
bool Pause(uint8_t* base) {
    const auto id = X86_MEM32(0x483D24);
    return X86_MEM32(kManager + 4) == kPause && X86_MEM32(kPause + 0x24) == 1 &&
           X86_MEM32(0x483D20) == 0x55 && id >= 0x1D && id <= 0x1F &&
           X86_MEM32(0x549184) < 4 && X86_MEM8(0x5D7A86) && !X86_MEM8(0x483BB0);
}
bool DriverDetails(uint8_t* base) {
    return X86_MEM32(0x483D24) == 0x11 && X86_MEM32(0x483D20) == 0x55 &&
           !X86_MEM8(0x483BB0);
}

// Stable storage is essential: Apt functions retain their action headers, argument
// names and code. The value-only scripts can safely be overwritten.
bool Run(const X86Context& caller, uint8_t* base, Slot slot, Script script) {
    if (!scripts) scripts = mem::AllocSystem(kSlotSize * SlotCount);
    if (!scripts) return false;
    const auto address = scripts + slot * kSlotSize;
    if (!written[slot] || slot == Values || slot == HelloValues) {
        auto bytes = script.Finish(address);
        if (bytes.size() > kSlotSize) {
            LOGE("display: Apt actions exceed reserved slot (%zu)", bytes.size());
            return false;
        }
        std::memcpy(base + address, bytes.data(), bytes.size());
        written[slot] = true;
    }
    X86Context ctx = caller;
    X86_PUSH32(0); X86_PUSH32(0);
    sub_00247002(ctx, base);
    ctx.esp += 4;
    const uint32_t root = ctx.eax;
    if (!root) return false;
    ctx.ecx = 0x46DDE0;
    X86_PUSH32(0); X86_PUSH32(0xFFFFFFFFu); X86_PUSH32(root); X86_PUSH32(address); X86_PUSH32(0);
    sub_00252E03(ctx, base);
    return true;
}

bool NativeEvent(X86Context& ctx, uint8_t* base, bool pause) {
    if (X86_MEM32(ctx.esp + 4) != 5 || X86_MEM32(ctx.esp + 12) != 2) return false;
    const auto code = int(X86_MEM32(ctx.esp + 16));
    if (code < kOpen || code >= kRow + app::graphics::Count * 3) return false;
    const bool valid = pause ? Pause(base) : Main(base);
    if (valid) {
        if (pause && code == kOpen && !app::MenuOpen()) app::OpenGraphicsSettings(true);
        else if (app::MenuOpen() && pause == app::graphics::InPause()) {
            using app::graphics::Action;
            if (code == kReady) {
                native_ready = true;
                LOGI("display: native menu components and input are ready");
            }
            else if (code == kBack) app::graphics::Submit({Action::Back});
            else if (code >= kRow) {
                constexpr Action actions[] = {Action::Focus, Action::Left, Action::Right};
                app::graphics::Submit({actions[(code - kRow) % 3], (code - kRow) / 3});
            }
        }
    }
    ctx.eax = 0;
    ctx.esp += 20;
    return true;
}
}  // namespace

X86_FUNC(sub_00092570) {
    if (NativeEvent(ctx, base, false)) return;
    // Keep the original main-menu button and its selection path.
    if (Main(base) && X86_MEM32(ctx.esp + 4) == 5 && X86_MEM32(ctx.esp + 12) == 2 &&
        X86_MEM32(ctx.esp + 16) == 2) {
        app::OpenGraphicsSettings();
        ctx.eax = 0; ctx.esp += 20;
        return;
    }
    __imp__sub_00092570(ctx, base);
}

X86_FUNC(sub_00090250) {
    if (!NativeEvent(ctx, base, true)) __imp__sub_00090250(ctx, base);
}

X86_FUNC(sub_000942E0) {
    if (X86_MEM32(ctx.esp + 4) == 5 && X86_MEM32(ctx.esp + 12) == 2) {
        const auto code = X86_MEM32(ctx.esp + 16);
        if (code >= game::hello::kEvent && code < game::hello::kEvent + game::hello::kCount * 2) {
            if (DriverDetails(base)) game::hello::Set((code - game::hello::kEvent) / 2, code & 1);
            ctx.eax = 0; ctx.esp += 20;
            return;
        }
    }
    __imp__sub_000942E0(ctx, base);
}

X86_FUNC(sub_00246C15) {
    __imp__sub_00246C15(ctx, base);
    if (!X86_MEM32(0x46D408) || !game::safe_mem::CanAccess(ctx.esp - 0x1000, 0x1000)) return;
    const bool main = Main(base), pause = Pause(base);
    const bool driver_details = DriverDetails(base);
    if (driver_details_shown && !driver_details) Run(ctx, base, HelloLeave, game::hello::Leave());
    driver_details_shown = driver_details;
    const bool valid = app::MenuOpen() && (app::graphics::InPause() ? pause : main);
    const auto* page = app::graphics::Update(valid);
    if (attached && (!page || attached_pause != app::graphics::InPause())) {
        const bool restore = attached_pause ? pause : main;
        Run(ctx, base, restore ? (attached_pause ? ClosePause : CloseMain) : Abandon,
            game::display::Close(!attached_pause, restore));
        attached = native_ready = false;
        LOGI("display: native settings page closed");
    }
    if (page) {
        if (!attached) {
            attached_pause = app::graphics::InPause();
            attached = Run(ctx, base, attached_pause ? OpenPause : OpenMain, game::display::Open(!attached_pause));
            native_ready = false;
            pending_frames = 0;
            if (!attached) {
                app::graphics::Submit({app::graphics::Action::Back});
                LOGE("display: unable to allocate or execute native menu actions");
                return;
            }
            LOGI("display: opening native settings from %s", attached_pause ? "pause" : "main menu");
        }
        if (!native_ready) {
            Run(ctx, base, attached_pause ? ActivatePause : ActivateMain, game::display::Activate());
            if (++pending_frames == 180) {
                LOGE("display: native menu components did not load; restoring the original menu");
                app::graphics::Submit({app::graphics::Action::Back});
            }
        }
        if (native_ready && (pending_frames || page->values != last_page.values ||
                             page->selected != last_page.selected || page->save_error != last_page.save_error)) {
            Run(ctx, base, Values, game::display::Refresh(*page, !attached_pause));
            last_page = *page;
            pending_frames = 0;
        }
    } else if (!touch::Editing()) {
        if (main) Run(ctx, base, Subtitle, game::display::MainSubtitle());
        if (pause) Run(ctx, base, PauseEntrySlot, game::display::PauseEntry());
        if (driver_details) {
            Run(ctx, base, HelloFrame, game::hello::Frame());
            Run(ctx, base, HelloValues, game::hello::Values(game::hello::Snapshot()));
        }
    }
}
