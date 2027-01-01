#include "game/frame_timing.h"

#include <atomic>
#include <cstdint>

#include "app/app.h"
#include "common/frame_rate.h"
#include "cpu/x86_ops.h"
#include "host.h"

namespace {
std::atomic<bool> high_refresh_active{false};
}

namespace game::timing {
bool HighRefreshActive() { return high_refresh_active.load(std::memory_order_relaxed); }
}

// This update function also runs outside races, where Apt and other code can
// advance once per rendered frame. Only the race scheduler may unlock swaps.
X86_EXTERN_FUNC(__imp__sub_00014660);
X86_FUNC(sub_00014660) {
    high_refresh_active.store(false, std::memory_order_relaxed);
    __imp__sub_00014660(ctx, base);
}

X86_EXTERN_FUNC(__imp__sub_001BBD00);
X86_FUNC(sub_001BBD00) {
    const uint32_t caller = X86_MEM32(ctx.esp);
    const uint32_t timer = ctx.esi;
    if (caller != 0x14D3Eu || timer != ctx.ebp + 0x5B140u) {
        __imp__sub_001BBD00(ctx, base);
        return;
    }
    const uint32_t setting = app::Get().fps_cap;
    const float hz = setting == app::frame_rate::kDisplayRefresh ? host::DisplayMaxRefreshHz() : 60.0f;
    if (app::frame_rate::HighRefresh(app::frame_rate::ResolveCap(setting, hz))) {
        // USA main loop: sub_001BBCA0 sets a fixed 16.6667 ms tick.
        // sub_001BBD00 accumulates elapsed RDTSC time and subtracts the ticks
        // already executed. The original minimum of one tick per render makes
        // 120 FPS run the simulation twice as fast. Permit zero instead; the
        // original accumulator, tick duration and bounded catch-up stay intact.
        const uint32_t mode = X86_MEM32(timer);
        const uint32_t main = ctx.ebp;
        // The title also selects fixed mode during gameplay (including its
        // two-tick presentation path). It is not exclusively a debug mode.
        // Use the elapsed-time branch for this scheduler invocation, while
        // retaining the guest's mode for all other game code. Explicit mode
        // overrides, paused frames and frontend updates keep their semantics.
        const bool fixed_gameplay = mode == 0 &&
            X86_MEM32(main + 0x5B2A0u) == 3 &&
            X86_MEM32(main + 0x5B2C0u) == 5 &&
            X86_MEM32(main + 0x5B278u) == 0x516408u &&
            X86_MEM32(main + 0x5B284u) == UINT32_MAX;
        const int64_t ticks = int64_t(int32_t(X86_MEM32(timer + 0x2Cu))) +
                              int64_t(int32_t(X86_MEM32(timer + 0x28u)));
        if ((mode == 1 || mode == 2 || fixed_gameplay) && !X86_MEM8(timer + 0x34u) &&
            X86_MEM64(timer + 0x20u) != 0 && ticks > 0) {
            // Keep the first ticks that prime the timer: its early reset path
            // cannot start counting elapsed time if its tick total stays zero.
            X86_MEM32(ctx.esp + 4u) = 0;
            if (fixed_gameplay) X86_MEM32(timer) = 1;
            high_refresh_active.store(true, std::memory_order_relaxed);
            __imp__sub_001BBD00(ctx, base);
            if (fixed_gameplay) X86_MEM32(timer) = mode;
            return;
        }
    }
    __imp__sub_001BBD00(ctx, base);
}
