// Host regression checks against the translated USA game and its own constants.
#include <algorithm>
#include <cassert>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <iterator>
#include <limits>
#include <vector>

#include "cpu/x86_ops.h"
#include "game/hello_world.h"
#include "kernel/kernel.h"
#include "kernel/memory.h"

using namespace game::hello;
namespace {
constexpr uint32_t kRacer = 0x880000, kOther = 0x884000, kCar = 0x900000;
constexpr uint32_t kOtherCar = 0x904000, kPhysics = 0x920000, kStack = 0x70000;
constexpr uint32_t kBoost = kRacer + 0x2440, kClock = kRacer + 0x24F0;
constexpr uint32_t kStunts = kRacer + 0x25C0, kMeter = 0x4BC520;
constexpr uint32_t kHud = 0x5D12F0;
std::vector<uint8_t> memory(0x1000000), image(memory.size());
int route_updates = 0, finish_events = 0, crash_events = 0, rubbing_reward = -1;
int start_events = 0;
}

uint8_t* kernel::g_base = memory.data();
uint8_t* mem::Base() { return kernel::g_base; }
bool mem::IsCommitted(uint32_t va) { return va < memory.size(); }

X86_EXTERN_FUNC(sub_00173F30);
X86_EXTERN_FUNC(sub_001742B0);
X86_EXTERN_FUNC(sub_001744F0);
X86_EXTERN_FUNC(sub_0018E2B0);
X86_EXTERN_FUNC(sub_00100590);
X86_EXTERN_FUNC(sub_00108690);
X86_EXTERN_FUNC(sub_000DF1E0);
X86_EXTERN_FUNC(sub_0018F530);
X86_EXTERN_FUNC(sub_0018FB50);
X86_EXTERN_FUNC(sub_0018E030);
X86_EXTERN_FUNC(sub_0002F0C0);
X86_EXTERN_FUNC(sub_0006D830);

// Engine services outside the selected routines. Unexpected paths fail loudly.
void x86_icall(X86Context& ctx, uint8_t* base, uint32_t target) {
    if (target == 0xF001) { ++finish_events; ctx.esp += 12; }
    else if (target == 0xF002) { ++crash_events; ctx.esp += 12; }
    else if (target == 0xF003) { X86_MEM8(ctx.ecx + 0x2BB7) = 1; ctx.esp += 8; }
    else if (target == 0xF004) { ctx.esp += 24; } // continuous boost reward
    else if (target == 0xF005) { ctx.eax = 0x84000; ctx.esp += 4; } // rule parameters
    else if (target == 0xF006) {
        rubbing_reward = X86_MEM8(X86_MEM32(ctx.esp + 12) + 0x15);
        ctx.esp += 16;
    }
    else { std::fprintf(stderr, "unexpected indirect call: %08x\n", target); std::abort(); }
}
X86_FUNC(sub_000DEEA0) { ctx.esp += 4; }
X86_FUNC(sub_00159F50) { ctx.esp += 4; }
X86_FUNC(sub_000E3F30) { ctx.esp += 4; } // cdecl, caller restores arguments
X86_FUNC(sub_0018EBD0) { ++route_updates; ctx.esp += 4; }
X86_FUNC(sub_0018ECB0) { ++route_updates; ctx.esp += 4; }
X86_FUNC(sub_0018ED00) { ++route_updates; ctx.esp += 4; }
X86_FUNC(sub_0018F170) { ctx.esp += 4; }
X86_FUNC(sub_001935E0) { ctx.esp += 8; }
X86_FUNC(sub_001745A0) { X86_MEM8(ctx.ecx + 0x9A) = 0; ctx.esp += 4; }
X86_FUNC(sub_0006DCB0) { ctx.esp += 28; }
X86_FUNC(sub_0006D030) {
    assert(ctx.ecx == 2 && ctx.edi == kHud); ++start_events; ctx.esp += 4;
}
#define UNREACHED(name) X86_FUNC(name) { std::fprintf(stderr, #name " unexpectedly called\n"); std::abort(); }
UNREACHED(sub_000117A0)
UNREACHED(sub_0006D910)
UNREACHED(sub_0006DAC0)
UNREACHED(sub_0006DD30)
UNREACHED(sub_0006EE70)
UNREACHED(sub_000E94D0)
UNREACHED(sub_00190017)
#undef UNREACHED
// Other stunt detection is covered through its shared tier evaluator.
X86_FUNC(sub_00191B10) { ctx.esp += 8; }
X86_FUNC(sub_00191FD0) { ctx.esp += 8; }
X86_FUNC(sub_001923B0) { ctx.esp += 4; }
X86_FUNC(sub_00192FF0) { ctx.esp += 8; }
X86_FUNC(sub_00193240) { ctx.esp += 8; }
X86_FUNC(sub_00193420) { ctx.esp += 8; }
X86_FUNC(sub_00193700) { ctx.esp += 4; }
X86_FUNC(sub_00193930) { ctx.esp += 4; }
X86_FUNC(sub_001951B0) { ctx.esp += 4; }

static void LoadImage(const char* path) {
    std::ifstream file(path, std::ios::binary);
    assert(file && "Provide the USA default.xbe with XBE=...");
    const std::vector<uint8_t> bytes((std::istreambuf_iterator<char>(file)), {});
    const auto word = [&](size_t offset) {
        assert(offset + 4 <= bytes.size());
        uint32_t value; std::memcpy(&value, bytes.data() + offset, 4); return value;
    };
    assert(bytes.size() > 0x124 && word(0) == 0x48454258);
    const auto base = word(0x104), count = word(0x11C), table = word(0x120) - base;
    for (uint32_t i = 0; i < count; ++i) {
        const auto entry = table + i * 56;
        const auto address = word(entry + 4), offset = word(entry + 12), size = word(entry + 16);
        assert(uint64_t(offset) + size <= bytes.size() && uint64_t(address) + size <= image.size());
        std::copy_n(bytes.data() + offset, size, image.data() + address);
    }
}

static void Reset() {
    std::copy(image.begin(), image.end(), memory.begin());
    for (int row = 0; row < kCount; ++row) Set(row, false);
    uint8_t* base = memory.data();
    std::fill_n(base + kRacer, 0x8000, 0);
    std::fill_n(base + kCar, 0x8000, 0);
    std::fill_n(base + kPhysics, 0x3000, 0);
    std::fill_n(base + kHud, 0x2E8, 0);
    std::fill_n(base + 0x84000, 0x100, 0);
    X86_MEM32(0x839DB4) = 2;
    X86_MEM32(0x839DC0) = kRacer; X86_MEM32(0x839DC4) = kOther;
    X86_MEM32(kOther + 0x2C30) = 1;
    X86_MEM32(kRacer + 0x24D4) = kRacer; X86_MEM32(kOther + 0x24D4) = kOther;
    X86_MEM32(0x8290C0) = kCar; X86_MEM32(0x8290C4) = kOtherCar;
    X86_MEM8(kOther + 0x2CC8) = 1;
    X86_MEM32(kCar + 0x1510) = kRacer; X86_MEM32(kOtherCar + 0x1510) = kOther;
    X86_MEM32(kCar + 0xA18) = kPhysics; X86_MEM32(kOtherCar + 0xA18) = kPhysics;
    X86_MEM32(kCar + 0x204) = kPhysics; X86_MEM32(kOtherCar + 0x204) = kPhysics;
    X86_MEM32(kRacer) = 0x82000; X86_MEM32(kOther) = 0x82000;
    X86_MEM32(0x8200C) = 0xF003;
    X86_MEM32(0x50F3E0) = 0x83000; X86_MEM32(0x8300C) = 0xF002;
    X86_MEM32(0x549178) = 0x80000; X86_MEM32(0x80004) = 0x81000;
    X86_MEM32(0x81000) = 0x3F1C20; X86_MEM32(0x3F1CC8) = 0xF001;
    X86_MEM32(0x3F1D84) = 0xF004;
    X86_MEM32(0x3F1DB4) = 0xF005; X86_MEMF32(0x84000) = 1;
    X86_MEM32(0x3F1C54) = 0xF006;
    X86_MEM32(0x839D88) = 0; X86_MEM32(0x839D98) = 0;
    X86_MEM8(0x5491AF) = 0; X86_MEM8(0x5FD8C1) = 0; X86_MEM8(0x86108B) = 1;
    X86_MEMF32(0x6C2030) = 10; X86_MEMF32(0x6C202C) = .25f;
    X86_MEMF32(0x4EDF78) = .25f;
    for (uint32_t racer : {kRacer, kOther}) {
        const auto boost = racer + 0x2440, clock = racer + 0x24F0;
        X86_MEM32(boost + 0x94) = racer;
        X86_MEM32(boost + 0x38) = 1; X86_MEMF32(boost + 0x3C) = 200;
        X86_MEMF32(boost + 0x40) = 150; X86_MEMF32(boost + 0x48) = 10;
        X86_MEMF32(boost + 0x4C) = 10; X86_MEMF32(boost + 0x50) = 2;
        X86_MEM8(boost + 0x9A) = 1; X86_MEM32(boost + 0x6C) = 4;
        X86_MEM32(clock) = racer; X86_MEM32(clock + 0x20) = 2;
        X86_MEMF32(clock + 0x24) = 8; X86_MEMF32(clock + 0xC) = 2;
        X86_MEMF32(clock + 0x30) = -1; X86_MEMF32(clock + 0xA0) = 60;
        X86_MEMF32(clock + 0x9C) = 1; X86_MEMF32(clock + 0x98) = 1;
        const uint32_t offsets[] = {4, 0x20, 0x3C, 0x58, 0xC4, 0xE0, 0x33C, 0x368, 0x39C};
        const uint32_t tables[] = {0x42BBB0, 0x42BBC0, 0x42BBD0, 0x3EB9A8, 0x42BC04,
                                   0x42BC14, 0x42BBEC, 0x42BBE0, 0x42BBF8};
        for (int i = 0; i < 9; ++i) {
            const auto category = racer + 0x25C0 + offsets[i];
            X86_MEM32(category) = clock; X86_MEM32(category + 0x10) = tables[i];
            X86_MEM8(category + 0x15) = 0xFF; X86_MEM8(category + 0x16) = 0xFF;
            X86_MEM8(category + 0x17) = i == 3 || i >= 6 ? 3 : 4;
        }
        X86_MEM32(racer + 0x25C0) = racer; X86_MEM32(racer + 0x2944) = 0xFFFFFFFF;
    }
    route_updates = finish_events = crash_events = start_events = 0; rubbing_reward = -1;
}

static X86Context Context(uint32_t arg0 = 0, uint32_t arg1 = 0, uint32_t arg2 = 0) {
    uint8_t* base = memory.data();
    X86Context ctx{}; ctx.esp = kStack;
    ctx.ebx = 0x1111; ctx.ebp = 0x2222; ctx.esi = 0x3333; ctx.edi = 0x4444;
    X86_MEM32(kStack + 4) = arg0; X86_MEM32(kStack + 8) = arg1; X86_MEM32(kStack + 12) = arg2;
    return ctx;
}
static void Enable(Option option) { Set(static_cast<int>(option), true); }
static void CheckNitro() {
    uint8_t* base = memory.data();
    for (int mask = 0; mask < 4; ++mask) {
        Reset(); Set(0, mask & 1); Set(1, mask & 2);
        for (uint32_t level = 0; level < 4; ++level) {
            X86_MEM32(kBoost + 0x38) = level;
            X86_MEMF32(kBoost + 0x3C) = 100.f * (level + 1);
            X86_MEMF32(kBoost + 0x40) = 50;
            auto ctx = Context(); ctx.edi = kBoost; sub_00173F30(ctx, base);
            assert(ctx.esp == kStack + 4 && ctx.edi == kBoost);
            assert(X86_MEM32(kBoost + 0x38) == ((mask & 2) ? 3 : level));
            const auto energy = X86_MEMF32(kBoost + 0x40);
            assert(energy == ((mask & 1) ? ((mask & 2) ? 400.f : 100.f * (level + 1)) : 47.5f));
            assert(!X86_MEM8(kBoost + 0x99));
        }
        X86_MEMF32(kBoost + 0x40) = 50;
        auto ctx = Context(); ctx.edx = kBoost; sub_001744F0(ctx, base);
        assert(ctx.esp == kStack + 4 && ctx.eax == ((mask & 2) ? 3 : 0));
        X86_MEMF32(kBoost + 0x40) = 50;
        ctx = Context(); ctx.eax = kBoost; X86_MEMF32(kStack + 4) = 5;
        sub_001742B0(ctx, base);
        assert(ctx.esp == kStack + 8);
        assert(X86_MEMF32(kBoost + 0x40) == ((mask & 1) ? X86_MEMF32(kBoost + 0x3C) : 50 - 5 * X86_MEMF32(kBoost + 0x50)));
        const auto other_boost = kOther + 0x2440;
        ctx = Context(); ctx.edi = other_boost; sub_00173F30(ctx, base);
        assert(X86_MEMF32(other_boost + 0x40) == 147.5f && X86_MEM32(other_boost + 0x38) == 1);
    }
    // Turning off unlimited energy immediately restores consumption.
    Reset(); Enable(Option::InfiniteNitro);
    auto ctx = Context(); ctx.edi = kBoost; sub_00173F30(ctx, base);
    Set(0, false); ctx = Context(); ctx.edi = kBoost; sub_00173F30(ctx, base);
    assert(X86_MEMF32(kBoost + 0x40) == 197.5f);
    // Unregistered objects and the remote racer type retain normal behavior.
    for (int type : {0, 2}) {
        Reset(); Enable(Option::InfiniteNitro); Enable(Option::Always4xNitro);
        if (!type) X86_MEM32(0x839DB4) = 0;
        else X86_MEM32(kRacer + 0x2C30) = type;
        ctx = Context(); ctx.edx = kBoost; sub_001744F0(ctx, base);
        assert(ctx.eax == 0 && X86_MEM32(kBoost + 0x38) == 1);
    }
}

static void TickClock(uint32_t clock = kClock) {
    auto ctx = Context(clock); sub_0018E2B0(ctx, memory.data());
    assert(ctx.esp == kStack + 8 && ctx.ebx == 0x1111 && ctx.ebp == 0x2222 && ctx.edi == 0x4444);
}
static void CheckTimer() {
    uint8_t* base = memory.data();
    Reset(); Enable(Option::StopTimer); X86_MEM32(kRacer + 0x2A14) = 1;
    for (int i = 1; i <= 100; ++i) {
        X86_MEMF32(0x6C2030) = 10 + i * .25f;
        X86_MEMF32(kRacer + 0x40) = float(i);
        TickClock();
        assert(X86_MEMF32(kClock + 0xC) == 2 + i * .25f && X86_MEMF32(kClock + 0x98) == 1);
        assert(X86_MEMF32(kClock + 0x24) == 8 && X86_MEMF32(kClock + 0x9C) == 1 + i * .25f);
        assert(X86_MEMF32(kClock + 0xA0) == 60 + i * .25f);
        assert(X86_MEMF32(0x6C2030) == 10 + i * .25f && X86_MEMF32(0x6C202C) == .25f);
    }
    assert(route_updates == 100 && !finish_events && X86_MEMF32(kClock + 0x2C) == 100);
    Set(2, false); X86_MEMF32(0x6C2030) += .25f; TickClock();
    assert(X86_MEMF32(kClock + 0xC) == 27.25f && X86_MEMF32(kClock + 0x98) == 1.25f);
    assert(X86_MEMF32(kClock + 0xA0) == 85);
    for (int variant = 0; variant < 4; ++variant) {
        Reset(); Enable(Option::StopTimer);
        if (variant == 0) X86_MEM32(0x81000) = 0x3F0000; // another race mode
        if (variant == 1) X86_MEM32(kClock + 8) = 1; // finished race
        if (variant == 2) X86_MEM32(kRacer + 0x2C30) = 1; // opponent
        if (variant == 3) X86_MEM32(kClock + 0x20) = 3; // outside running phase
        X86_MEMF32(0x6C2030) = 11; TickClock();
        assert(X86_MEMF32(kClock + 0x24) == 8);
        assert(X86_MEMF32(kClock + 0xC) == (variant == 3 ? 2 : 3));
        assert(X86_MEMF32(kClock + 0x9C) == 1 && X86_MEMF32(kClock + 0xA0) == 60);
    }
    Reset(); X86_MEMF32(kClock + 0xA0) = 1; TickClock();
    assert(finish_events == 1); // original timeout remains effective with the switch off

    // Countdown still hands off to the running phase and emits its normal start event.
    Reset(); Enable(Option::StopTimer);
    X86_MEM32(kRacer + 0x2A14) = 1; X86_MEM32(kClock + 0x20) = 1;
    X86_MEMF32(kClock + 0x24) = 10; X86_MEMF32(kClock + 0xC) = 0;
    X86_MEMF32(0x6C2030) = 10.25f; TickClock();
    assert(X86_MEM32(kClock + 0x20) == 2 && start_events == 1);
    assert(X86_MEMF32(kClock + 0x24) == 10 && X86_MEMF32(kClock + 0xC) == .25f);

    // From the start line, the HUD timeline must advance while the displayed lap stays at zero.
    Reset(); Enable(Option::StopTimer);
    X86_MEM32(kRacer + 0x2A14) = 1;
    X86_MEMF32(kClock + 0x24) = 10; X86_MEMF32(kClock + 0xC) = 0;
    X86_MEMF32(kClock + 0x9C) = 0; X86_MEMF32(kClock + 0x98) = 0;
    X86_MEMF32(kClock + 0xA0) = 1;
    X86_MEM32(kHud + 0x214) = kRacer; X86_MEM8(kHud + 0x26C) = 0xFF;
    X86_MEMF32(kHud + 0x210) = -1; X86_MEMF32(kHud + 0x20) = .25f;
    X86_MEM32(kHud + 0x18) = 1; X86_MEM32(kHud + 0x1E8) = 1;
    X86_MEMF32(kHud + 0x1E4) = 1;
    for (int i = 1; i <= 40; ++i) {
        X86_MEMF32(0x6C2030) = 10 + i * .25f; TickClock();
        assert(X86_MEMF32(kClock + 0xC) == i * .25f && X86_MEMF32(kClock + 0x98) == 0);
        auto hud = Context(); hud.esi = kHud; sub_0006D830(hud, base);
        assert(hud.esp == kStack + 4 && hud.esi == kHud && hud.ebx == 0x1111 && hud.edi == 0x4444);
        assert(X86_MEMF32(kHud + 0x94) == i * .25f);
        // The Preview rule's actual getter reads the frozen lap measurement.
        X86_MEM32(0x83C2F4) = 0; X86_MEMF32(0x83C378) = X86_MEMF32(kClock + 0x98);
        auto timer = Context(); sub_0002F0C0(timer, base);
        assert(timer.esp == kStack + 4 && timer.st[timer.top] == 0);
    }
    assert(!X86_MEM32(kHud + 0x18) && !X86_MEM32(kHud + 0x1E8) && !finish_events);
    Set(2, false); X86_MEMF32(0x6C2030) += .25f; TickClock();
    assert(X86_MEMF32(kClock + 0x98) == .25f);
    X86_MEMF32(0x6C2030) += 1; TickClock();
    assert(finish_events == 1);
}

static void CheckCar() {
    uint8_t* base = memory.data();
    using Hook = void (*)(X86Context&, uint8_t*);
    const Hook hooks[] = {sub_00100590, sub_00108690, sub_000DF1E0};
    for (int i = 0; i < 3; ++i) {
        for (int enabled = 0; enabled < 2; ++enabled) {
            Reset(); Set(3, enabled);
            auto ctx = Context(4, 0, 0); ctx.ecx = kCar; hooks[i](ctx, base);
            assert(ctx.esp == kStack + (i == 2 ? 12 : 16));
            assert(X86_MEM8(kCar + 0x20F) == !enabled);
            assert(crash_events == (i == 0 && !enabled));
        }
        Reset(); Enable(Option::Undestructable);
        auto ctx = Context(4, 0, 0); ctx.ecx = kOtherCar; hooks[i](ctx, base);
        assert(X86_MEM8(kOtherCar + 0x20F) == 1);
    }
}

static void CheckRatings() {
    uint8_t* base = memory.data();
    for (int enabled = 0; enabled < 2; ++enabled) {
        Reset(); Set(4, enabled);
        for (uint32_t offset : {4u, 0x20u, 0x3Cu, 0xC4u, 0xE0u, 0x33Cu, 0x368u, 0x39Cu}) {
            const auto category = kStunts + offset;
            auto ctx = Context(); ctx.eax = category; ctx.xmm[0].f[0] = .001f;
            sub_0018F530(ctx, base);
            assert(ctx.esp == kStack + 4 && ctx.ebx == 0x1111 && ctx.esi == 0x3333);
            assert(X86_MEMF32(category + 4) == .001f);
            assert(X86_MEM8(category + 0x15) == (enabled ? X86_MEM8(category + 0x17) - 1 : 0xFF));
            assert(X86_MEM8(category + 0x16) == 0xFF);
            ctx = Context(); ctx.eax = kOther + 0x25C0 + offset; ctx.xmm[0].f[0] = .001f;
            sub_0018F530(ctx, base); assert(X86_MEM8(ctx.eax + 0x15) == 0xFF);
        }
        // Run the original inline boost evaluator as well.
        X86_MEM8(kRacer + 0x2BB7) = 1; X86_MEMF32(kCar + 0xBC) = 100;
        auto ctx = Context(); ctx.eax = kStunts; sub_0018FB50(ctx, base);
        assert(ctx.esp == kStack + 12 && X86_MEMF32(kStunts + 0x5C) == .25f);
        assert(X86_MEM8(kStunts + 0x6D) == (enabled ? 2 : 0xFF));
    }
    // Rubbing uses a second inline evaluator, and emits its reward on release.
    Reset(); Enable(Option::AlwaysHighRating);
    X86_MEMF32(kStunts + 0x444) = -1; X86_MEMF32(kOther + 0x2A04) = -1;
    X86_MEM8(kStunts + 0x333) = 1;
    for (int i = 0; i < 100 && !X86_MEM8(kStunts + 0x350); ++i) {
        X86_MEM8(kStunts + 0x333) = 1;
        auto ctx = Context(); ctx.eax = kStunts; sub_0018FB50(ctx, base);
        assert(ctx.esp == kStack + 12);
    }
    assert(X86_MEM8(kStunts + 0x350) && X86_MEM8(kStunts + 0x351) == 2);
    X86_MEMF32(kClock + 0xC) = 1000;
    auto release = Context(); release.eax = kStunts; sub_0018FB50(release, base);
    assert(rubbing_reward == 2 && X86_MEM8(kStunts + 0x351) == 0xFF);
    Reset(); Enable(Option::AlwaysHighRating);
    for (float value : {0.f, -1.f, std::numeric_limits<float>::quiet_NaN()}) {
        auto ctx = Context(); ctx.eax = kStunts + 4; ctx.xmm[0].f[0] = value;
        sub_0018F530(ctx, base); assert(X86_MEM8(kStunts + 0x19) != 3);
    }
    // Enabling all remaining options leaves the initial event meter at its original tier.
    for (int enabled = 0; enabled < 2; ++enabled) {
        Reset();
        for (int row = 0; row < kCount; ++row) Set(row, enabled);
        auto ctx = Context(); ctx.eax = kMeter; ctx.ecx = 0;
        X86_MEMF32(kStack + 4) = 1; X86_MEMF32(kStack + 8) = 1;
        sub_0018E030(ctx, base);
        assert(ctx.esp == kStack + 12 && X86_MEM32(kMeter + 8) == 0);
        assert(X86_MEM32(kMeter + 0xC) == UINT32_MAX && X86_MEM8(kMeter + 0x10) == 0);
        ctx = Context(); ctx.eax = 0x85000; ctx.ecx = 1;
        sub_0018E030(ctx, base); assert(X86_MEM32(0x85008) == 1);
    }
}

int main(int argc, char** argv) {
    assert(argc == 2); LoadImage(argv[1]);
    CheckNitro(); CheckTimer(); CheckCar(); CheckRatings();
    std::puts("Hello World: five gameplay options, startup/HUD timing, original routines and switch-off behavior passed");
}
