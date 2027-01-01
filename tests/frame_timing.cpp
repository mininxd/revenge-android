// Runs the real scheduler hook against the generated USA scheduler body.
// Rendering and the RDTSC source are replaced; physics time is never rescaled.
#include <algorithm>
#include <cassert>
#include <cstdint>
#include <cstdio>
#include <limits>
#include <vector>

#include "app/app.h"
#include "common/frame_rate.h"
#include "cpu/x86_ops.h"
#include "game/frame_timing.h"

namespace {
constexpr uint32_t kMain = 0x10000, kTimer = kMain + 0x5B140, kStack = 0x90000;
constexpr uint64_t kStep = 12000, kFrequency = kStep * 60;
std::vector<uint8_t> memory(0x100000);
uint64_t counter = 0;
float display_hz = 120;
uint32_t minimum = 1, maximum = 4, caller = 0x14D3E;
uint32_t timer_address = kTimer;
bool schedule = true;
}

app::Settings& app::Get() { static Settings settings; return settings; }
#if __has_include("app/game_info.h")
app::Renderer app::DefaultRenderer() { return Renderer::Vulkan; }
#endif
namespace host { float DisplayRefreshHz() { return display_hz; } }

X86_EXTERN_FUNC(sub_00014660);
X86_EXTERN_FUNC(sub_001BBD00);

X86_FUNC(__imp__sub_00014660) {
    if (schedule) {
        ctx.ebp = kMain;
        ctx.esi = timer_address;
        X86_PUSH32(maximum);
        X86_PUSH32(minimum);
        X86_PUSH32(caller);
        sub_001BBD00(ctx, base);
    }
    ctx.esp += 8; // ret 4
}

// Services called by the unmodified generated sub_001BBD00.
X86_FUNC(sub_001D9AC3) {
    X86_MEM64(X86_MEM32(ctx.esp + 4)) = counter;
    ctx.eax = 1;
    ctx.esp += 8;
}
X86_FUNC(sub_00276A80) {
    const uint64_t a = X86_MEM64(ctx.esp + 4), b = X86_MEM64(ctx.esp + 12);
    const uint64_t product = a * b;
    ctx.eax = uint32_t(product); ctx.edx = uint32_t(product >> 32);
    ctx.esp += 20;
}
X86_FUNC(sub_00276830) {
    const int64_t a = int64_t(X86_MEM64(ctx.esp + 4)), b = int64_t(X86_MEM64(ctx.esp + 12));
    assert(b != 0);
    const uint64_t quotient = uint64_t(a / b);
    ctx.eax = uint32_t(quotient); ctx.edx = uint32_t(quotient >> 32);
    ctx.esp += 20;
}

static void Reset(uint32_t cap = 120) {
    std::fill(memory.begin(), memory.end(), 0);
    uint8_t* base = memory.data();
    X86_MEM32(kTimer) = 1;
    X86_MEM64(kTimer + 0x20) = kStep;
    X86_MEM32(kTimer + 0x2C) = 0xFFFFFFFFu;
    app::Get().fps_cap = cap;
    display_hz = 120;
    minimum = 1; maximum = 4; caller = 0x14D3E;
    timer_address = kTimer; schedule = true;
    counter = 1000000;
}

static uint32_t Frame(uint64_t elapsed) {
    counter += elapsed;
    X86Context ctx{};
    ctx.esp = kStack;
    sub_00014660(ctx, memory.data());
    assert(ctx.esp == kStack + 8);
    return ctx.eax;
}

static void CheckRates() {
    // Count actual scheduled ticks over ten seconds after timer priming.
    // 90/144/165 FPS also exercise rates that are not multiples of 60.
    for (const uint32_t rate : {30u, 60u, 90u, 120u, 144u, 165u, 240u, 360u}) {
        Reset(rate);
        uint64_t executed = 0, previous = 0;
        unsigned zero_frames = 0;
        for (uint64_t frame = 1; frame <= rate * 12; ++frame) {
            const uint64_t at = frame * kFrequency / rate;
            const uint32_t ticks = Frame(at - previous);
            previous = at;
            assert(ticks <= maximum);
            if (frame > rate * 2) {
                executed += ticks;
                zero_frames += ticks == 0;
            }
        }
        assert(executed >= 599 && executed <= 601);
        assert((zero_frames > 0) == (rate > 60));
        assert(game::timing::HighRefreshActive() == (rate > 60));
    }
}

static void CheckGuards() {
    uint8_t* base = memory.data();
    Reset();
    Frame(kStep / 2); assert(!game::timing::HighRefreshActive());
    Frame(kStep / 2); assert(!game::timing::HighRefreshActive());
    Frame(kStep / 2); assert(game::timing::HighRefreshActive());
    schedule = false;
    Frame(kStep / 2); assert(!game::timing::HighRefreshActive());

    // Other callers and timers, fixed-step/debug mode and forced advancement
    // retain their original minimum. They must not unlock the swap path.
    for (int variant = 0; variant < 4; ++variant) {
        Reset();
        X86_MEM32(kTimer + 0x2C) = 10;
        X86_MEM32(kTimer + 0x28) = 1;
        X86_MEM64(kTimer + 0x08) = counter;
        X86_MEM64(kTimer + 0x10) = 11 * kStep;
        if (variant == 0) caller = 0x12345;
        if (variant == 1) {
            timer_address = kTimer + 0x100;
            std::copy_n(base + kTimer, 0x38, base + timer_address);
        }
        if (variant == 2) X86_MEM32(kTimer) = 0;
        if (variant == 3) X86_MEM8(kTimer + 0x34) = 1;
        assert(Frame(kStep / 2) >= minimum);
        assert(!game::timing::HighRefreshActive());
    }
}

static void CheckChangesAndStalls() {
    uint8_t* base = memory.data();
    Reset();
    for (int i = 0; i < 300; ++i) Frame(kStep / 2);
    // The guest caps catch-up after a long suspension, then resumes normally.
    assert(Frame(kFrequency * 30) == maximum);
    uint32_t resumed = 0;
    for (int i = 0; i < 120; ++i) resumed += Frame(kStep / 2);
    assert(resumed >= 59 && resumed <= 61);
    // Rate changes reuse the same timer without changing its fixed timestep.
    for (const uint32_t cap : {60u, 30u, 120u, 0u, 1u}) {
        app::Get().fps_cap = cap;
        for (int i = 0; i < 120; ++i) Frame(kStep / 2);
        assert(game::timing::HighRefreshActive() == (cap == 0 || cap == 1 || cap > 60));
        assert(X86_MEM64(kTimer + 0x20) == kStep);
    }
    display_hz = 60;
    Frame(kStep); assert(game::timing::HighRefreshActive());
    display_hz = 144;
    Frame(kStep); assert(game::timing::HighRefreshActive());
    // Game-requested double-tick frames still average 60 ticks/second in high
    // refresh mode. The original maximum remains eight on that path.
    Reset(); minimum = 2; maximum = 8;
    for (int i = 0; i < 300; ++i) Frame(kStep / 2);
    uint32_t ticks = 0;
    for (int i = 0; i < 120; ++i) ticks += Frame(kStep / 2);
    assert(ticks >= 59 && ticks <= 61);
    // Mode two retains the title's existing debt policy as well.
    Reset(); X86_MEM32(kTimer) = 2;
    for (int i = 0; i < 300; ++i) Frame(kStep / 2);
    ticks = 0;
    for (int i = 0; i < 120; ++i) ticks += Frame(kStep / 2);
    assert(ticks >= 59 && ticks <= 61);
}

static void CheckFixedGameplay() {
    uint8_t* base = memory.data();
    for (unsigned variant = 0; variant < 6; ++variant) {
        Reset();
        X86_MEM32(kTimer) = 0;
        X86_MEM32(kMain + 0x5B2A0) = 3;
        X86_MEM32(kMain + 0x5B2C0) = 5;
        X86_MEM32(kMain + 0x5B278) = 0x516408;
        X86_MEM32(kMain + 0x5B284) = UINT32_MAX;
        if (variant == 1) X86_MEM32(kMain + 0x5B2A0) = 0; // explicit fixed-step override
        if (variant == 2) X86_MEM32(kMain + 0x5B2C0) = 6; // loading
        if (variant == 3) X86_MEM32(kMain + 0x5B278) = 0x5163D8; // frontend
        if (variant == 4) X86_MEM32(kMain + 0x5B284) = 0; // pause
        if (variant == 5) X86_MEM8(kTimer + 0x34) = 1; // forced advancement
        uint32_t ticks = 0;
        for (unsigned frame = 0; frame < 1440; ++frame) {
            const auto count = Frame(kStep / 2);
            assert(X86_MEM32(kTimer) == 0); // scheduler conversion never leaks to game state
            if (frame >= 240) ticks += count;
        }
        if (variant == 0) {
            assert(game::timing::HighRefreshActive());
            assert(ticks >= 599 && ticks <= 601);
        } else {
            assert(!game::timing::HighRefreshActive());
            assert(ticks == 1200);
        }
    }
}

static void CheckCaps() {
    using namespace app::frame_rate;
    assert(ResolveCap(1, 143.8f) == 144);
    assert(ResolveCap(1, 0) == 60);
    assert(ResolveCap(1, std::numeric_limits<float>::quiet_NaN()) == 60);
    assert(ResolveCap(2, 120) == 60);
    assert(ResolveCap(0, 120) == 0);
    // Rendering follows the active mode, independently from the mode request.
    assert(ResolveCap(1, 60) == 60);
    assert(ResolveCap(1, 90) == 90);
    assert(UsesElapsedSimulation(1, 60));
    assert(UsesElapsedSimulation(1, 90));
    assert(!UsesElapsedSimulation(60, 120));
    assert(UsesElapsedSimulation(0, 60));
    assert(MaximumRefreshHz(0, 90) == 90);
    assert(MaximumRefreshHz(std::numeric_limits<float>::quiet_NaN(), 120) == 120);
    assert(MaximumRefreshHz(165, 0) == 165);
    assert(MaximumRefreshHz(120, 120.4f) == 120); // measured jitter must not change the panel request
    assert(MaximumRefreshHz(0, 0) == 60);
    assert(SurfaceRefreshHz(1, 120) == 120);
    assert(SurfaceRefreshHz(0, 144) == 144);
    assert(SurfaceRefreshHz(165, 90) == 90);
    assert(SurfaceRefreshHz(30, 90) == 30);
    for (uint32_t cap : {0u, 30u, 60u, 90u, 120u, 144u, 165u, 240u}) {
        assert(EffectiveCap(cap, 1, true) == cap);
        assert(EffectiveCap(cap, 0x80000000u, true) == cap);
        assert(EffectiveCap(cap, 1, false) == (cap ? std::min(cap, 60u) : 60u));
        for (uint32_t interval : {2u, 3u, 4u, 0x80000002u, 0x80000003u, 0x80000004u}) {
            assert(EffectiveCap(cap, interval, true) == cap);
            assert(EffectiveCap(cap, interval, false) ==
                   (cap ? std::min(cap, GuestCap(interval)) : GuestCap(interval)));
        }
    }
}

int main() {
    CheckCaps();
    CheckRates();
    CheckGuards();
    CheckChangesAndStalls();
    CheckFixedGameplay();
    std::puts("frame timing: passed");
}
