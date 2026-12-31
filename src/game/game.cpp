#include "app/app.h"
#include "common/menu.h"
#include "common/options.h"
#include "core/log.h"
#include "cpu/x86_ops.h"
#include "game/object_logger.h"
#include "kernel/kernel.h"
#include "kernel/memory.h"

#include <atomic>
#include <chrono>
#include <cstdint>
#include <cstring>
#include <strings.h>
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

// Static Apt fields keep the UTF-16 pointer for the life of the movie.
template <size_t N>
static uint32_t StoreMenuLabel(uint8_t* base, const char16_t (&label)[N]) {
    const auto va = mem::AllocSystem(sizeof(label));
    if (va) std::memcpy(base + va, label, sizeof(label));
    return va;
}

// Static text fields (0x7E8D5) and scripted GetLocalisedString (0x97213) resolve keys here.
X86_EXTERN_FUNC(__imp__sub_000169A0);
X86_FUNC(sub_000169A0) {
    const uint32_t caller = X86_MEM32(ctx.esp);
    if (ctx.edi && (caller == 0x7E8DA || caller == 0x97218)) {
        uint32_t text = 0;
        const char* key = X86_PTR(const char, ctx.edi);
        if (strcasecmp(key[0] == '$' ? key + 1 : key, "FEONLINE") == 0) {
            static const auto label = StoreMenuLabel(base, u"GRAPHICS SETTINGS");
            text = label;
        }
        if (text) {
            ctx.eax = text;
            ctx.esp += 8;  // ret 4
            return;
        }
    }
    __imp__sub_000169A0(ctx, base);
}

// MainMenu::SelectedOption(2) normally transitions to Xbox Live at 0x925E8.
X86_EXTERN_FUNC(__imp__sub_00092570);
X86_FUNC(sub_00092570) {
    if (X86_MEM32(ctx.esp + 4) == 5 && X86_MEM32(ctx.esp + 12) == 2 && X86_MEM32(ctx.esp + 16) == 2) {
        app::OpenGraphicsSettings();
        ctx.eax = 0;
        ctx.esp += 20;  // ret 0x10
        return;
    }
    __imp__sub_00092570(ctx, base);
}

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

// Guard EA Apt's movie/icon lookup (sub_0007F9D0) against NULL entries from sub_00082B70.
// When touch UI blanks an icon prompt (e.g., rstick -> "" -> "icons/XBOX/.swf"), sub_00082B70
// returns NULL and the original code dereferences [eax + 0x10] (SIGSEGV at 0x100000010).
X86_EXTERN_FUNC(__imp__sub_0007F9D0);
X86_EXTERN_FUNC(sub_00082B70);
X86_EXTERN_FUNC(sub_00248CBC);
X86_EXTERN_FUNC(sub_00248D0B);

X86_FUNC(sub_0007F9D0) {
    const uint32_t saved_esp = ctx.esp;
    const uint32_t name_va = X86_MEM32(saved_esp + 4u);
    const uint32_t out_va = X86_MEM32(saved_esp + 8u);
    std::string full;
    if (name_va) {
        for (size_t i = 0; i < 256u; ++i) {
            const uint8_t ch = X86_MEM8(name_va + uint32_t(i));
            if (!ch) break;
            full.push_back(char(ch));
        }
    }
    const size_t slash = full.rfind('/');
    const std::string key = (slash == std::string::npos ? full : full.substr(slash + 1u)).substr(0, 0x31u);

    // Probe sub_00082B70(0x4839A0, key) using a scratch buffer below the current guest stack pointer.
    const uint32_t saved_eax = ctx.eax, saved_ecx = ctx.ecx, saved_edx = ctx.edx;
    const uint32_t saved_ebx = ctx.ebx, saved_ebp = ctx.ebp, saved_esi = ctx.esi, saved_edi = ctx.edi;
    const uint32_t buf_va = saved_esp - 0x40u;
    std::memset(base + buf_va, 0, 0x40u);
    std::memcpy(base + buf_va, key.c_str(), key.size());
    ctx.esp = buf_va;
    X86_PUSH32(buf_va);
    X86_PUSH32(0x4839A0u);
    X86_PUSH32(0u);  // dummy return address (stdcall ret 0x08 adds 12)
    sub_00082B70(ctx, base);
    const uint32_t entry = ctx.eax;
    ctx.esp = saved_esp;
    ctx.eax = saved_eax; ctx.ecx = saved_ecx; ctx.edx = saved_edx;
    ctx.ebx = saved_ebx; ctx.ebp = saved_ebp; ctx.esi = saved_esi; ctx.edi = saved_edi;

    if (entry != 0u) {
        __imp__sub_0007F9D0(ctx, base);
        return;
    }

    static std::atomic<int> s_apt_skip_logs{0};
    if (s_apt_skip_logs.fetch_add(1, std::memory_order_relaxed) < 16) {
        LOGI("apt: skipped missing icon/movie '%s' (key='%s')", full.c_str(), key.c_str());
    }
    if (out_va) {
        // Keep state at 2 (not 3/4/5) so sub_00249B04 skips movie teardown on NULL [out_va + 0x10].
        X86_MEM32(out_va + 8u) = 2u;
        ctx.esp = saved_esp;
        X86_PUSH32(out_va);
        X86_PUSH32(0u);
        sub_00248CBC(ctx, base);
        ctx.esp = saved_esp;
        if (ctx.eax == 0u) {
            X86_PUSH32(out_va);
            X86_PUSH32(0u);
            sub_00248D0B(ctx, base);
        }
    }
    ctx.eax = saved_eax; ctx.ecx = saved_ecx; ctx.edx = saved_edx;
    ctx.ebx = saved_ebx; ctx.ebp = saved_ebp; ctx.esi = saved_esi; ctx.edi = saved_edi;
    ctx.esp = saved_esp + 4u;
}
