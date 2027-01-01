#include <algorithm>
#include <array>
#include <cassert>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <utility>
#include <vector>

#include "cpu/x86_ops.h"
#include "game/guest_mem_safe.h"

namespace {
constexpr uint32_t kScreen = 0x10000, kPresentation = 0x20000, kGpu = 0x30000;
constexpr uint32_t kBuffer = 0x40000, kStack = 0x50000, kState = 0x60000, kVtable = 0x61000;
constexpr uint32_t kPosition = 0x81880, kUv0 = 0x818C8, kUv1 = 0x818D0;
std::vector<uint8_t> memory(0x900000);
bool screen_committed = true;
struct Event { char kind; int32_t inset; };
std::vector<Event> events;
std::vector<uint32_t> commands;
struct Position { float x, y; };
std::vector<Position> positions;
}

uint8_t* kernel::g_base = memory.data();
uint8_t* mem::Base() { return kernel::g_base; }
bool mem::IsCommitted(uint32_t va) {
    return va < memory.size() && (screen_committed || va < kScreen || va >= kScreen + 0x1000);
}
X86_EXTERN_FUNC(sub_0004E840);
X86_EXTERN_FUNC(__imp__sub_0004E840);

// Record the production hook's drains, and deliberately clobber their copied
// CPU context so the real compositor's calling convention is checked too.
void EndImmediate(X86Context& ctx, uint8_t* base) {
    events.push_back({'F', int32_t(X86_MEM32(kScreen + 0xB78))});
    ctx.eax = ctx.ebx = ctx.ecx = ctx.edx = ctx.esi = ctx.edi = ctx.ebp = ctx.esp = 0xDEADBEEF;
    ctx.xmm[0].f[0] = -999.f;
}
X86_FUNC(sub_000510D0) {
    assert(X86_MEM32(ctx.esp + 4) == kScreen);
    events.push_back({'S', int32_t(X86_MEM32(kScreen + 0xB78))});
    ctx.esp += 8;
}
X86_FUNC(sub_001E54C0) { ctx.esp += 4; }
X86_FUNC(sub_001E54F0) { ctx.esp += 4; }
X86_FUNC(sub_001E1970) { ctx.esp += 4; }
X86_FUNC(sub_0038F570) { ctx.esp += 8; }
X86_FUNC(sub_00399C40) { ctx.esp += 4; }
X86_FUNC(sub_00392570) { assert(false && "fixture command buffer exhausted"); }
void x86_icall(X86Context& ctx, uint8_t*, uint32_t target) {
    assert(target == 0x123456 && ctx.ecx == kState);
    ctx.eax = 0;
    ctx.esp += 4;
}
X86_FUNC(sub_00390EF0) {
    events.push_back({'D', int32_t(X86_MEM32(kScreen + 0xB78))});
    const uint32_t end = X86_MEM32(kGpu);
    assert(end > kBuffer && end <= kBuffer + 0x10000);
    commands.resize((end - kBuffer) / 4);
    std::memcpy(commands.data(), base + kBuffer, end - kBuffer);
    // Decode the exact emitted push words, including positions written inline
    // and positions emitted by the native 390EB0 attribute command writer.
    assert(commands[0] == 0x417FC && commands[1] == 8);
    for (size_t at = 2; at < commands.size(); at += 3) {
        assert(at + 2 < commands.size());
        assert(commands[at] == kPosition || commands[at] == kUv0 || commands[at] == kUv1);
        if (commands[at] == kPosition) {
            Position p;
            std::memcpy(&p, commands.data() + at + 1, sizeof(p));
            positions.push_back(p);
        }
    }
    ctx.esp += 4;
}

static bool Near(float a, float b) { return std::abs(a - b) < .001f; }
static void Setup(int32_t width, int32_t height, int32_t inset, bool alternate, unsigned parity,
                  int32_t left = 0, int32_t right = 0) {
    std::fill(memory.begin(), memory.end(), 0);
    events.clear(); commands.clear(); positions.clear(); screen_committed = true;
    uint8_t* base = memory.data();
    X86_MEM32(kScreen + 0x51C) = uint32_t(width);
    X86_MEM32(kScreen + 0x520) = uint32_t(height);
    X86_MEM32(kScreen + 0xB70) = uint32_t(left);
    X86_MEM32(kScreen + 0xB74) = uint32_t(right);
    X86_MEM32(kScreen + 0xB78) = uint32_t(inset);
    X86_MEMF32(kPresentation + 4) = 1.f;
    X86_MEM32(0x3A07C8) = kGpu;
    X86_MEM32(kGpu) = kBuffer;
    X86_MEM32(kGpu + 4) = kBuffer + 0x10000;
    X86_MEM32(0x549178) = alternate ? 0x51641C : 0;
    X86_MEM32(0x516420) = kState;
    X86_MEM32(kState) = kVtable;
    X86_MEM32(kVtable + 0x170) = 0x123456;
    X86_MEM32(0x8646AC) = parity;
    for (const auto [address, value] : std::array<std::pair<uint32_t, float>, 10>{{
             {0x407508, 1.f}, {0x40750C, 1.f}, {0x407510, 1.f}, {0x42BCE8, 1.f},
             {0x407DCC, 240.f}, {0x4075CC, 60.f}, {0x4076F8, 480.f}, {0x40753C, 120.f},
             {0x4076F4, 640.f}, {0x3EB9A4, 160.f}}}) {
        X86_MEMF32(address) = value;
    }
    X86_MEM32(0x3A167C) = 1024;
}
static void Run(bool patched, int32_t original_inset) {
    uint8_t* base = memory.data();
    const std::vector<uint8_t> screen(base + kScreen, base + kScreen + 0xB7C);
    X86Context ctx{};
    ctx.eax = kScreen; ctx.esp = kStack;
    ctx.ebx = 0x11223344; ctx.esi = 0x22334455; ctx.edi = 0x33445566; ctx.ebp = 0x44556677;
    X86_MEM32(kStack) = 0xABCDEF;
    X86_MEM32(kStack + 4) = kPresentation;
    if (patched) sub_0004E840(ctx, base);
    else __imp__sub_0004E840(ctx, base);
    assert(ctx.esp == kStack + 8);
    assert(ctx.ebx == 0x11223344 && ctx.esi == 0x22334455 && ctx.edi == 0x33445566 && ctx.ebp == 0x44556677);
    assert(int32_t(X86_MEM32(kScreen + 0xB78)) == original_inset);
    assert(std::equal(screen.begin(), screen.end(), base + kScreen));
    assert(positions.size() == 4);
}
static void Quad(float left, float right, float top, float bottom) {
    const std::array<Position, 4> expected{{{left, top}, {right, top}, {right, bottom}, {left, bottom}}};
    for (size_t i = 0; i < expected.size(); ++i) {
        assert(Near(positions[i].x, expected[i].x) && Near(positions[i].y, expected[i].y));
    }
}
static void NativeStreamsMatch(const std::vector<uint32_t>& original) {
    assert(commands.size() == original.size());
    for (size_t at = 0; at < commands.size(); ++at) {
        // Only destination Y is allowed to differ; all source UVs, X positions
        // and primitive/attribute command words remain byte-for-byte native.
        if (at >= 4 && (at - 4) % 3 == 0 && commands[at - 2] == kPosition) continue;
        assert(commands[at] == original[at]);
    }
}
int main() {
    for (const auto [width, height, inset] : std::array<std::array<int32_t, 3>, 5>{{
             {640, 480, 16}, {720, 480, 24}, {1280, 720, 30}, {1920, 1080, 45}, {853, 481, 1}}}) {
        Setup(width, height, inset, false, 0);
        Run(false, inset);
        Quad(0, float(width), float(inset), float(height - inset));
        const auto native = commands;
        Setup(width, height, inset, false, 0);
        Run(true, inset);
        Quad(0, float(width), 0, float(height));
        NativeStreamsMatch(native);
        assert(events.size() == 4 && events[0].kind == 'F' && events[0].inset == inset);
        assert(events[1].kind == 'S' && events[1].inset == 0);
        assert(events[2].kind == 'D' && events[2].inset == 0);
        assert(events[3].kind == 'F' && events[3].inset == 0);
        for (unsigned parity : {0u, 1u}) {
            Setup(width, height, inset, true, parity, 7, 11);
            Run(false, inset);
            const auto native_alternate = commands;
            Setup(width, height, inset, true, parity, 7, 11);
            Run(true, inset);
            const float midpoint = float(height / 2);
            Quad(7, float(width - 11), parity ? midpoint : 0.f, parity ? float(height) : midpoint);
            NativeStreamsMatch(native_alternate);
        }
    }
    // Zero/negative/extreme insets and invalid dimensions retain the native
    // branch; they must not trigger drains or hidden persistent state edits.
    for (const auto [width, height, inset] : std::array<std::array<int32_t, 3>, 6>{{
             {640, 480, 0}, {640, 480, -1}, {640, 480, 240},
             {640, 480, 400}, {0, 480, 16}, {640, 0, 16}}}) {
        Setup(width, height, inset, false, 0);
        Run(true, inset);
        assert(events.size() == 2 && events[0].kind == 'S' && events[0].inset == inset);
        assert(events[1].kind == 'D' && events[1].inset == inset);
    }
    Setup(640, 480, 16, false, 0);
    screen_committed = false;
    Run(true, 16);
    Quad(0, 640, 16, 464);
    assert(events.size() == 2);
    std::puts("PASS: real compositor fills top/bottom, preserves source UVs and alternate seam, and restores native state");
}
