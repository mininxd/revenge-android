#include "app/app.h"
#include "common/options.h"
#include "core/log.h"
#include "cpu/x86_ops.h"
#include "game/object_logger.h"
#include "kernel/kernel.h"
#include "kernel/memory.h"

#include <atomic>
#include <chrono>
#include <cstdint>
#include <string>
#include <thread>

namespace game {

namespace {

std::atomic<bool> g_ticker_running{false};
std::thread g_ticker_thread;

void StartHardwareTicker() {
    if (g_ticker_running.exchange(true)) return;

    g_ticker_thread = std::thread([] {
        using clock = std::chrono::steady_clock;
        auto t0 = clock::now();
        uint32_t last_written = 0;

        while (g_ticker_running.load(std::memory_order_relaxed)) {
            uint8_t* base = mem::Base();
            if (base) {
                volatile uint32_t* p_xgscnt = reinterpret_cast<volatile uint32_t*>(base + 0xFE80200Cu);
                volatile uint32_t* p_gp_cnt = reinterpret_cast<volatile uint32_t*>(base + 0xFE820010u);

                auto now = clock::now();
                uint32_t cur = *p_xgscnt;
                if (cur < last_written && (last_written - cur) > 1000) {
                    t0 = now - std::chrono::microseconds((uint64_t(cur) * 1000000ull) / 48000ull);
                }

                uint64_t elapsed_us = std::chrono::duration_cast<std::chrono::microseconds>(now - t0).count();
                uint32_t samples = static_cast<uint32_t>((elapsed_us * 48000ull) / 1000000ull);

                *p_xgscnt = samples;
                last_written = samples;

                // DirectSound SetupVoiceProcessor GP sample counter must advance past 4
                *p_gp_cnt = samples + 0x10u;

                // AC'97 codec ready bit (bit 8 = 0x100 at 0xFEC00130)
                *reinterpret_cast<volatile uint32_t*>(base + 0xFEC00130u) |= 0x00000100u;

                // NV2A PFIFO empty flags
                *reinterpret_cast<volatile uint32_t*>(base + 0xFD002400u) |= 0x00000010u;
                *reinterpret_cast<volatile uint32_t*>(base + 0xFD003214u) |= 0x00000010u;
            }
            std::this_thread::sleep_for(std::chrono::milliseconds(2));
        }
    });
    g_ticker_thread.detach();
}

}  // namespace

void Loaded() {
    static std::atomic<bool> s_loaded{false};
    if (s_loaded.exchange(true)) return;

    game::objlog::Init();
    LOGI("hardware: committing MMIO apertures for NV2A, MCPX APU, and Flash ROM...");

    if (!mem::Commit(0xFD000000u, 0x01000000u)) {
        LOGE("hardware: failed to commit NV2A aperture at 0xFD000000");
    }
    if (!mem::Commit(0xFE800000u, 0x00800000u)) {
        LOGE("hardware: failed to commit MCPX aperture at 0xFE800000");
    }
    if (!mem::Commit(0xFF000000u, 0x01000000u)) {
        LOGE("hardware: failed to commit Flash ROM aperture at 0xFF000000");
    }

    if (uint8_t* base = mem::Base()) {
        *reinterpret_cast<volatile uint32_t*>(base + 0xFEC00130u) = 0x00000100u;
        *reinterpret_cast<volatile uint32_t*>(base + 0xFD002400u) = 0x00000010u;
        *reinterpret_cast<volatile uint32_t*>(base + 0xFD003214u) = 0x00000010u;
        *reinterpret_cast<volatile uint32_t*>(base + 0xFD003220u) = 0x00000000u;
        *reinterpret_cast<volatile uint32_t*>(base + 0xFE820010u) = 0x00000010u;
        *reinterpret_cast<volatile uint32_t*>(base + 0xFE80200Cu) = 0x00000000u;
    }

    StartHardwareTicker();
}

bool HudShown() {
    return !g_hide_hud.load(std::memory_order_relaxed);
}

}  // namespace game

// Override D3D8LTCG CMiniport NV2A hardware tile/idle routines that Burnout Revenge calls
// directly (inlined SetTile path in sub_0004E130). Vulkan manages tiling internally.
X86_FUNC(sub_0039736A) {  // CMiniport::SetTile (ret 0x1C)
    (void)base;
    ctx.eax = 1u;
    ctx.esp += 32u;
}

X86_FUNC(sub_00397555) {  // CMiniport::ClearTile (ret 0x08)
    (void)base;
    ctx.eax = 1u;
    ctx.esp += 12u;
}

X86_FUNC(sub_00397612) {  // CMiniport::WaitForIdle(uint32_t* outStatus) (ret 0x04)
    const uint32_t out_va = X86_MEM32(ctx.esp + 4u);
    if (out_va) X86_MEM32(out_va) = 0u;
    ctx.esp += 8u;
}
