// Exercise the translated frame loop, frame-mode selection and scheduler together.
// Rendering, input, audio and the hardware clock are controlled test boundaries.
#include <algorithm>
#include <cassert>
#include <cstdint>
#include <cstdio>
#include <vector>

#include "app/app.h"
#include "common/frame_rate.h"
#include "cpu/x86_ops.h"
#include "game/frame_timing.h"

namespace {
constexpr uint32_t kMain = 0x4EDF00, kTimer = kMain + 0x5B140, kStack = 0xF00000;
constexpr uint64_t kStep = 12000, kFrequency = kStep * 60;
std::vector<uint8_t> memory(0x1000000);
uint64_t counter, ticks, presents;
uint32_t interval, effective_cap;
float display_hz = 120;
}

app::Settings& app::Get() { static Settings settings; return settings; }
#if __has_include("app/game_info.h")
app::Renderer app::DefaultRenderer() { return Renderer::Vulkan; }
#endif
namespace host { float DisplayRefreshHz() { return display_hz; } }

X86_EXTERN_FUNC(sub_00014660);
X86_FUNC(sub_00012060) { ++ticks; ctx.esp += 4; }
X86_FUNC(sub_00013770) { interval = ctx.edx; ctx.esp += 4; }
X86_FUNC(sub_001E3C30) { ctx.esp += 4; }
X86_FUNC(sub_001E3DD0) {
    ++presents;
    const uint32_t cap = app::frame_rate::ResolveCap(app::Get().fps_cap, display_hz);
    effective_cap = app::frame_rate::EffectiveCap(cap, interval,
                                                game::timing::HighRefreshActive());
    ctx.esp += 4;
}
X86_FUNC(sub_001D9AC3) {
    X86_MEM64(X86_MEM32(ctx.esp + 4)) = counter;
    ctx.eax = 1; ctx.esp += 8;
}
X86_FUNC(sub_00276A80) {
    const uint64_t product = X86_MEM64(ctx.esp + 4) * X86_MEM64(ctx.esp + 12);
    ctx.eax = uint32_t(product); ctx.edx = uint32_t(product >> 32); ctx.esp += 20;
}
X86_FUNC(sub_00276830) {
    const int64_t a = int64_t(X86_MEM64(ctx.esp + 4)), b = int64_t(X86_MEM64(ctx.esp + 12));
    assert(b != 0);
    const uint64_t quotient = uint64_t(a / b);
    ctx.eax = uint32_t(quotient); ctx.edx = uint32_t(quotient >> 32); ctx.esp += 20;
}
void x86_icall(X86Context&, uint8_t*, uint32_t) { assert(false && "unexpected indirect call"); }

static void Reset(uint32_t mode, bool half_rate, uint32_t cap) {
    std::fill(memory.begin(), memory.end(), 0);
    uint8_t* base = memory.data();
    // USA jump table: phase five enters the normal update/tick path.
    X86_MEM32(0x14E90 + 4 * 4) = 0x14AAD;
    X86_MEM32(kMain + 0x5B2BC) = X86_MEM32(kMain + 0x5B2C0) = 5;
    X86_MEM32(kMain + 0x5B278) = 0x516408;
    X86_MEM32(kMain + 0x5B284) = X86_MEM32(kMain + 0x5B288) =
        X86_MEM32(kMain + 0x5B28C) = UINT32_MAX;
    X86_MEM32(kMain + 0x5B29C) = mode;
    X86_MEM32(kMain + 0x5B2A0) = 3;
    X86_MEM32(kMain + 0x5B2B4) = half_rate ? 2 : 1;
    X86_MEM8(kMain + 0x5B297) = X86_MEM8(kMain + 0x5B298) = half_rate;
    X86_MEM8(0x42C6F0) = 1;
    X86_MEM32(0x5572C0) = 0x900000;
    X86_MEM64(kTimer + 0x20) = kStep;
    X86_MEM32(kTimer + 0x2C) = UINT32_MAX;
    app::Get().fps_cap = cap;
    counter = 1000000; ticks = presents = 0;
    interval = half_rate ? 0x80000002 : 0x80000001;
    effective_cap = 0;
}

static void Frame(uint64_t elapsed) {
    counter += elapsed;
    uint8_t* base = memory.data();
    X86Context ctx{};
    ctx.esp = kStack;
    X86_MEM32(kStack + 4) = kMain;
    sub_00014660(ctx, memory.data());
    assert(ctx.esp == kStack + 8);
}

int main() {
    for (uint32_t mode : {1u, 0u, 2u}) {
        for (bool half_rate : {false, true}) {
            for (uint32_t rate : {90u, 120u, 165u, 240u}) {
                Reset(mode, half_rate, rate);
                uint64_t previous = 0, start_ticks = 0;
                for (uint64_t f = 1; f <= rate * 12; ++f) {
                    const uint64_t at = f * kFrequency / rate;
                    Frame(at - previous);
                    previous = at;
                    if (f == rate * 2) start_ticks = ticks;
                }
                const uint64_t advanced = ticks - start_ticks;
                std::printf("mode=%u half=%d renders=%llu ticks/10s=%llu cap=%u requested=%u\n",
                            mode, half_rate, (unsigned long long)presents,
                            (unsigned long long)advanced, effective_cap, rate);
                std::fflush(stdout);
                assert(presents == rate * 12);
                assert(advanced >= 599 && advanced <= 601);
                assert(effective_cap == rate);
                uint8_t* base = memory.data();
                assert(X86_MEM32(kTimer) == mode);
            }
        }
    }
    // Exercise live cap changes and pause/return paths without resetting the timer.
    Reset(0, true, 120);
    for (unsigned f = 0; f < 240; ++f) Frame(kStep / 2);
    for (uint32_t setting : {165u, 1u, 0u, 60u, 120u}) {
        app::Get().fps_cap = setting;
        for (unsigned f = 0; f < 240; ++f) Frame(kStep / 2);
        assert(effective_cap == (setting == 60 ? 30 : setting == 1 ? 120 : setting));
    }
    uint8_t* base = memory.data();
    X86_MEM32(kMain + 0x5B284) = 0;
    Frame(kStep / 2);
    assert(!game::timing::HighRefreshActive());
    assert(effective_cap == 30);
    X86_MEM32(kMain + 0x5B284) = UINT32_MAX;
    for (unsigned f = 0; f < 240; ++f) Frame(kStep / 2);
    assert(effective_cap == 120);
    // Auto tracks actual display changes, including a 60 Hz half-rate guest
    // path, while physics still advances sixty ticks per second.
    Reset(0, true, app::frame_rate::kDisplayRefresh);
    for (uint32_t rate : {90u, 120u, 60u, 144u, 90u}) {
        display_hz = float(rate);
        for (unsigned f = 0; f < rate * 2; ++f) Frame(kFrequency / rate);
        const uint64_t before = ticks;
        for (unsigned f = 0; f < rate * 10; ++f) Frame(kFrequency / rate);
        assert(effective_cap == rate);
        assert(ticks - before >= 599 && ticks - before <= 601);
    }
    std::puts("game loop timing: passed");
}
