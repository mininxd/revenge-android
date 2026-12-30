#include "app/app.h"
#include "common/options.h"
#include "core/log.h"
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
        *reinterpret_cast<volatile uint32_t*>(base + 0xFE820010u) = 0x00000010u;
        *reinterpret_cast<volatile uint32_t*>(base + 0xFE80200Cu) = 0x00000000u;
    }

    StartHardwareTicker();
}

void WaitWhileUnfocused() {
    while (g_focus_paused.load(std::memory_order_relaxed)) {
        std::this_thread::sleep_for(std::chrono::milliseconds(16));
    }
}

bool HudShown() {
    return !g_hide_hud.load(std::memory_order_relaxed);
}

}  // namespace game
