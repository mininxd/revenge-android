#include "game/hello_world.h"

#include <cmath>
#include <initializer_list>

#include "cpu/x86_ops.h"
#include "game/guest_mem_safe.h"

X86_EXTERN_FUNC(__imp__sub_00173F30);
X86_EXTERN_FUNC(__imp__sub_001742B0);
X86_EXTERN_FUNC(__imp__sub_001744F0);
X86_EXTERN_FUNC(__imp__sub_0018E2B0);
X86_EXTERN_FUNC(__imp__sub_00100590);
X86_EXTERN_FUNC(__imp__sub_00108690);
X86_EXTERN_FUNC(__imp__sub_000DF1E0);
X86_EXTERN_FUNC(__imp__sub_0018F530);
X86_EXTERN_FUNC(__imp__sub_0018FB50);

namespace {
using game::hello::Enabled;
using game::hello::Option;
using namespace game::safe_mem;
constexpr uint32_t kBoost = 0x2440, kClock = 0x24F0, kStunts = 0x25C0;

bool LocalRacer(uint32_t racer) {
    if (!CanAccess(racer, 0x3B40) || Read32(racer + 0x2C30) != 0 ||
        Read32(racer + 0x3B30) >= 2) return false;
    const auto count = Read32(0x839DB4);
    if (count > 32) return false;
    for (uint32_t i = 0; i < count; ++i)
        if (Read32(0x839DC0 + i * 4) == racer) return true;
    return false;
}

bool LocalBoost(uint32_t boost) {
    if (!CanAccess(boost, 0xA4)) return false;
    const auto racer = Read32(boost + 0x94);
    return LocalRacer(racer) && boost == racer + kBoost;
}

bool ProtectedCar(uint32_t car) {
    return Enabled(Option::Undestructable) && CanAccess(car, 0x1514) &&
           LocalRacer(Read32(car + 0x1510));
}

void Nitro(uint8_t* base, uint32_t boost) {
    if (Enabled(Option::Always4xNitro)) {
        // Capacity, consumption and earning use the game's fourth-level tables.
        X86_MEM32(boost + 0x38) = 3;
        X86_MEM32(boost + 0x3C) = X86_MEM32(0x42B954);
        X86_MEM32(boost + 0x48) = X86_MEM32(0x42B974);
        X86_MEMF32(boost + 0x4C) = X86_MEMF32(boost + 0x48) * X86_MEMF32(0x42B93C);
        X86_MEM32(boost + 0x50) = X86_MEM32(0x42B964);
    }
    if (Enabled(Option::InfiniteNitro)) {
        X86_MEM32(boost + 0x40) = X86_MEM32(boost + 0x3C);
        X86_MEM8(boost + 0x9C) = 0;
    }
}

bool PreviewClock(uint32_t clock) {
    if (!CanAccess(clock, 0xA4)) return false;
    const auto racer = Read32(clock);
    if (!LocalRacer(racer) || clock != racer + kClock) return false;
    const auto manager = Read32(0x549178);
    const auto rule = Read32(manager + 4);
    // Preview and Burning Lap share this timed-lap rule.
    return Read32(rule) == 0x3F1C20 && Read32(clock + 0x20) == 2 &&
           Read32(clock + 8) == 0;
}

void HighestTier(uint8_t* base, uint32_t category) {
    const auto count = Read8(category + 0x17);
    const float value = ReadF32(category + 4);
    if (count >= 1 && count <= 4 && std::isfinite(value) && value > 0)
        X86_MEM8(category + 0x15) = count - 1;
}

bool LocalCategory(uint32_t category) {
    if (!CanAccess(category, 0x1C)) return false;
    const auto clock = Read32(category), racer = Read32(clock);
    if (!LocalRacer(racer) || clock != racer + kClock) return false;
    for (uint32_t offset : {0x4u, 0x20u, 0x3Cu, 0xC4u, 0xE0u, 0x33Cu, 0x368u, 0x39Cu})
        if (category == racer + kStunts + offset) return true;
    return false;
}
}  // namespace

X86_FUNC(sub_00173F30) {
    const auto boost = ctx.edi;
    const bool local = (Enabled(Option::InfiniteNitro) || Enabled(Option::Always4xNitro)) && LocalBoost(boost);
    const bool infinite = local && Enabled(Option::InfiniteNitro);
    const uint8_t previous = infinite ? X86_MEM8(boost + 0x99) : 0;
    if (local) Nitro(base, boost);
    if (infinite) X86_MEM8(boost + 0x99) = 1;
    __imp__sub_00173F30(ctx, base);
    if (infinite) X86_MEM8(boost + 0x99) = previous;
    if (local) Nitro(base, boost);
}

X86_FUNC(sub_001742B0) {
    const auto boost = ctx.eax;
    const bool infinite = Enabled(Option::InfiniteNitro) && LocalBoost(boost);
    const uint8_t previous = infinite ? X86_MEM8(boost + 0x99) : 0;
    if (infinite) { Nitro(base, boost); X86_MEM8(boost + 0x99) = 1; }
    __imp__sub_001742B0(ctx, base);
    if (infinite) { X86_MEM8(boost + 0x99) = previous; Nitro(base, boost); }
}

X86_FUNC(sub_001744F0) {
    const bool fourth = Enabled(Option::Always4xNitro) && LocalBoost(ctx.edx);
    if (fourth) Nitro(base, ctx.edx);
    __imp__sub_001744F0(ctx, base);
    // This selector controls the active boost level separately from stored energy.
    if (fourth) ctx.eax = 3;
}

X86_FUNC(sub_0018E2B0) {
    if (Enabled(Option::StopTimer)) {
        const auto clock = Read32(ctx.esp + 4);
        if (PreviewClock(clock)) {
            const float elapsed = ReadF32(clock + 0xC);
            const float next = ReadF32(0x6C2030) - ReadF32(clock + 0x24);
            const float delta = next - elapsed, lap_start = ReadF32(clock + 0x9C);
            if (std::isfinite(delta) && delta > 0 && std::isfinite(lap_start)) {
                // The shared elapsed time also drives GO, cinematic bars and
                // HUD expiration. Freeze only the lap measurement's origin.
                X86_MEMF32(clock + 0x9C) = lap_start + delta;
                const float deadline = ReadF32(clock + 0xA0);
                if (std::isfinite(deadline) && deadline >= 0)
                    X86_MEMF32(clock + 0xA0) = deadline + delta;
            }
        }
    }
    // Startup, route, HUD and car updates keep the original elapsed timeline.
    __imp__sub_0018E2B0(ctx, base);
}

X86_FUNC(sub_00100590) {
    if (ProtectedCar(ctx.ecx)) { ctx.esp += 16; return; }
    __imp__sub_00100590(ctx, base);
}
X86_FUNC(sub_00108690) {
    if (ProtectedCar(ctx.ecx)) { ctx.esp += 16; return; }
    __imp__sub_00108690(ctx, base);
}
X86_FUNC(sub_000DF1E0) {
    if (ProtectedCar(ctx.ecx)) { ctx.esp += 12; return; }
    __imp__sub_000DF1E0(ctx, base);
}

X86_FUNC(sub_0018F530) {
    const auto category = ctx.eax;
    const bool highest = Enabled(Option::AlwaysHighRating) && LocalCategory(category);
    __imp__sub_0018F530(ctx, base);
    // Preserve actual stunt measurements and the previous tier for reward events.
    if (highest) HighestTier(base, category);
}

X86_FUNC(sub_0018FB50) {
    const auto stunts = ctx.eax;
    const auto racer = Read32(stunts);
    const bool highest = Enabled(Option::AlwaysHighRating) && LocalRacer(racer) && stunts == racer + kStunts;
    __imp__sub_0018FB50(ctx, base);
    // Continuous boost and rubbing evaluate their tiers inline. Promote active
    // measurements before the following frame can finish and award the stunt.
    if (highest) {
        for (uint32_t offset : {0x58u, 0x33Cu})
            if (Read8(stunts + offset + 0x14)) HighestTier(base, stunts + offset);
    }
}
