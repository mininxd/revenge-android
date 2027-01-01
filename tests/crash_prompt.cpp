#include <algorithm>
#include <cassert>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>

#include "common/options.h"
#include "common/input_activity.h"
#include "cpu/x86_ops.h"
#include "kernel/kernel.h"
#include "kernel/memory.h"

namespace {
std::vector<uint8_t> memory(0x900000);
constexpr uint32_t kHud = 0x10000, kBack = 0x20000, kLabel = 0x20100, kIcon = 0x20200;
constexpr uint32_t kCar = 0x30000, kOriginalText = 0x34000, kStack = 0x40000;
}
uint8_t* kernel::g_base = memory.data();
uint8_t* mem::Base() { return kernel::g_base; }
bool mem::IsCommitted(uint32_t va) { return va < memory.size(); }
uint32_t mem::AllocSystem(uint32_t size, uint32_t align) {
    static uint32_t next = 0x50000;
    next = (next + align - 1) & ~(align - 1);
    const uint32_t out = next;
    next += size;
    assert(next < memory.size());
    return out;
}
game::Options& game::Opt() { static Options options; return options; }
X86_EXTERN_FUNC(sub_00063780);

// Stub only native font measurement and B-icon setup. All prompt selection,
// dimensions, readiness and alpha updates run through the translated game body.
X86_FUNC(sub_001CB850) {
    const auto* text = reinterpret_cast<const char16_t*>(base + ctx.edx);
    ctx.xmm[0].f[0] = float(std::char_traits<char16_t>::length(text)) * 0.5f;
    ctx.esp += 4;
}
X86_FUNC(sub_001CB7C0) { sub_001CB850(ctx, base); }
X86_FUNC(sub_001CC250) { ctx.esp += 4; }

static void Update(bool ready, bool visible = true) {
    uint8_t* base = memory.data();
    X86_MEM8(kCar + 0x24E3) = ready;
    X86_MEM8(kHud + 0x6FC) = visible;
    X86Context ctx{};
    ctx.esp = kStack;
    X86_MEM32(kStack + 4) = kHud;
    sub_00063780(ctx, base);
    assert(ctx.esp == kStack + 8);
}
static std::u16string Text() {
    const auto at = kernel::R32(kLabel + 0x28);
    return reinterpret_cast<const char16_t*>(memory.data() + at);
}
int main() {
    uint8_t* base = memory.data();
    X86_MEM32(kHud + 0x56C) = kBack;
    X86_MEM32(kHud + 0x578) = kLabel;
    X86_MEM32(kHud + 0x57C) = kIcon;
    X86_MEM32(kHud + 0x6CC) = kCar;
    X86_MEM32(kHud + 0x6F8) = kOriginalText;
    constexpr char16_t original[] = u"TAP";
    std::memcpy(base + kOriginalText, original, sizeof(original));
    X86_MEMF32(kBack + 0x0C) = 18.0f;
    X86_MEMF32(0x407510) = 1.0f;
    X86_MEMF32(0x4075B8) = 0.5f;
    X86_MEMF32(0x405D80) = 1.0f;
    X86_MEMF32(0x407E88) = 1.0f;
    X86_MEMF32(0x4436D8) = 320.0f;
    X86_MEMF32(0x4436DC) = 420.0f;
    X86_MEMF32(0x4438F8) = 0.5f;
    X86_MEMF32(0x4438FC) = 0.5f;
    for (uint32_t i = 0; i < 4; ++i) X86_MEMF32(0x443920 + i * 4) = 1.0f;

    // Ready prompt is correct on the first update, with no tap/input service.
    Update(true);
    assert(Text() == u"Tap Screen");
    assert(kernel::R32(kLabel + 0x3C) == 0x78DD0);
    assert(kernel::R32(kHud + 0x6F8) == kOriginalText);
    assert(X86_MEMF32(kLabel + 0x1C) == 1.0f && X86_MEMF32(kIcon + 0x1C) == 0.0f);
    const float x = X86_MEMF32(kLabel), width = X86_MEMF32(kLabel + 8);
    assert(width == 90.0f);
    for (int i = 0; i < 4; ++i) {
        Update(true);
        assert(Text() == u"Tap Screen" && X86_MEMF32(kLabel) == x && X86_MEMF32(kLabel + 8) == width);
    }
    Update(false);
    assert(X86_MEMF32(kLabel + 0x1C) == 0.0f && X86_MEMF32(kIcon + 0x1C) == 0.0f);
    Update(true, false);
    assert(X86_MEMF32(kLabel + 0x1C) == 0.0f);
    // Switching input changes the native ready entry before another tap.
    input::activity::GamepadUsed(input::activity::SdlSource(1));
    Update(true);
    assert(Text() == u"TAP" && X86_MEMF32(kIcon + 0x1C) == 1.0f);
    input::activity::Removed(input::activity::SdlSource(2));
    Update(true);
    assert(Text() == u"TAP");
    input::activity::TouchUsed();
    Update(true);
    assert(Text() == u"Tap Screen" && X86_MEMF32(kIcon + 0x1C) == 0.0f);
    input::activity::GamepadUsed(input::activity::AndroidSource(9));
    Update(true);
    assert(Text() == u"TAP" && X86_MEMF32(kIcon + 0x1C) == 1.0f);
    input::activity::Removed(input::activity::AndroidSource(9));
    Update(true);
    assert(Text() == u"Tap Screen" && X86_MEMF32(kIcon + 0x1C) == 0.0f);
    game::Opt().touch_controls = false;
    Update(true);
    assert(Text() == u"TAP");
    assert(X86_MEMF32(kIcon + 0x1C) == 1.0f);
    game::Opt().touch_controls = true;
    Update(true);
    assert(Text() == u"Tap Screen" && X86_MEMF32(kIcon + 0x1C) == 0.0f);
    std::puts("PASS: native Crashbreaker ready prompt follows touch/gamepad changes before input, with original readiness");
}
