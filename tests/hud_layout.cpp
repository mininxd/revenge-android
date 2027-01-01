#include <algorithm>
#include <cassert>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <limits>
#include <vector>

#include "app/app.h"
#include "cpu/x86_ops.h"
#include "game/draw_context.h"
#include "game/guest_mem_safe.h"

namespace {
constexpr uint32_t kHud = 0x10000u, kManager = kHud + 0x288u;
constexpr uint32_t kLayer = 0x20000u, kNodes = 0x30000u, kTransform = 0x40000u, kStack = 0x90000u;
constexpr uint32_t kUiVertices = 0x4EA7DCu, kUiViewportWidth = 0x4EA7C4u;
std::vector<uint8_t> memory(0x600000);
app::Mode output{2400, 1080};
uint32_t manager_caller = 0x6C9CDu;
bool nest = false;
struct Draw { float x, width, anchor; uint32_t renderer; };
struct Event { char kind; float anchor; };
std::vector<Draw> observed, pending, submitted;
std::vector<Event> events;
}

uint8_t* kernel::g_base = memory.data();
uint8_t* mem::Base() { return kernel::g_base; }
bool mem::IsCommitted(uint32_t va) { return va < memory.size(); }
app::Mode app::Output() { return output; }
#if __has_include("app/game_info.h")
app::Renderer app::DefaultRenderer() { return Renderer::Vulkan; }
#endif

X86_EXTERN_FUNC(sub_0006C9A0);
X86_EXTERN_FUNC(sub_001CE850);
X86_EXTERN_FUNC(__imp__sub_001CE580);

#define CALLBACKS(X) \
    X(00074010) X(00075D70) X(00076F00) X(00078D80) X(00078DD0) X(0007ADD0) \
    X(0007B080) X(0007C0E0) X(001CC1E0) X(001CC310) X(001CC490)
#define DECLARE_CALLBACK(address) X86_EXTERN_FUNC(sub_##address);
CALLBACKS(DECLARE_CALLBACK)
#undef DECLARE_CALLBACK

void EndImmediate(X86Context&, uint8_t*) {
    events.push_back({'W', game::ui_layout::HudAnchor()});
}

X86_FUNC(__imp__sub_001CEA50) {
    events.push_back({'F', game::ui_layout::HudAnchor()});
    for (Draw draw : pending) {
        draw.anchor = game::ui_layout::HudAnchor();
        submitted.push_back(draw);
    }
    pending.clear();
    X86_MEM32(kUiVertices) = 0;
    // The scope drain must preserve the real caller's complete CPU state.
    ctx.eax = 0xDEADBEEFu;
    ctx.xmm[0].f[0] = -999.f;
    ctx.esp += 4;
}

static void Observe(X86Context& ctx, uint8_t* base, uint32_t renderer) {
    const uint32_t rect = X86_MEM32(ctx.esp + 4u);
    const Draw draw{X86_MEMF32(rect), X86_MEMF32(rect + 8u), game::ui_layout::HudAnchor(), renderer};
    observed.push_back(draw);
    events.push_back({'D', draw.anchor});
    pending.push_back(draw);
    X86_MEM32(kUiVertices) += 1;
    if (nest) {
        nest = false;
        X86_PUSH32(X86_MEM32(ctx.esp + 8u));
        X86_PUSH32(rect);
        X86_PUSH32(0x123456u);
        sub_00078DD0(ctx, base);
        ctx.esp += 8;
    }
    ctx.eax = renderer;
    ctx.esp += 4;
}

#define DEFINE_CALLBACK(address) \
    X86_FUNC(__imp__sub_##address) { Observe(ctx, base, 0x##address##u); }
CALLBACKS(DEFINE_CALLBACK)
#undef DEFINE_CALLBACK

void x86_icall(X86Context& ctx, uint8_t* base, uint32_t target) {
    const uint32_t rect = X86_MEM32(ctx.esp + 4u);
    const uint32_t original_x = X86_MEM32(rect);
    const X86Xmm original_xmm0 = ctx.xmm[0];
    switch (target) {
#define DISPATCH_CALLBACK(address) case 0x##address##u: sub_##address(ctx, base); break;
        CALLBACKS(DISPATCH_CALLBACK)
#undef DISPATCH_CALLBACK
        default: assert(false);
    }
    assert(X86_MEM32(rect) == original_x);
    assert(ctx.eax == target);
    assert(std::memcmp(&ctx.xmm[0], &original_xmm0, sizeof(original_xmm0)) == 0);
}

X86_FUNC(__imp__sub_001CE850) {
    const uint32_t manager = ctx.ecx;
    ctx.eax = X86_MEM32(manager + 0x2Cu);
    X86_PUSH32(0x1CE8A7u);
    __imp__sub_001CE580(ctx, base);
    ctx.esp += 8;
}
X86_FUNC(sub_00029050) { ctx.esp += 4; }

static bool Near(float a, float b) { return std::abs(a - b) < .001f; }
static void Reset() {
    std::fill(memory.begin(), memory.end(), 0);
    uint8_t* base = memory.data();
    output = {2400, 1080};
    manager_caller = 0x6C9CDu;
    nest = false;
    observed.clear(); pending.clear(); submitted.clear(); events.clear();
    X86_MEM8(0x556E03u) = 1;
    X86_MEM32(kHud + 0x5D4u) = 1;
    X86_MEM32(kManager + 0x2Cu) = kLayer;
    X86_MEM32(kManager + 0x30u) = 1;
    X86_MEMF32(kManager + 0x38u) = 0.f;
    X86_MEMF32(kManager + 0x40u) = 640.f;
    X86_MEM32(kLayer + 8u) = kNodes;
    X86_MEMF32(0x407510u) = 1.f;
    X86_MEMF32(kTransform + 0x28u) = 1.f;
    X86_MEMF32(kTransform + 0x2Cu) = 1.f;
    for (uint32_t i = 0; i < 4; ++i) X86_MEMF32(kTransform + 0x30u + i * 4u) = 1.f;
    X86_MEM32(kUiViewportWidth) = 640;
    X86_MEM32(0x549178u) = 0x516408u;
    X86_MEM32(0x5491C0u) = 5u;
    X86_MEM32(0x549184u) = 0xFFFFFFFFu;
    X86_MEM32(0x483D1Cu) = 2u;
    X86_MEM32(0x483D20u) = 0x55u;
    X86_MEM32(0x483D24u) = 0x55u;
    X86_MEM8(0x5D7A86u) = 0;
}

static void Node(uint32_t index, float x, float width, uint32_t renderer = 0x78D80u) {
    uint8_t* base = memory.data();
    const uint32_t node = kNodes + index * 0x80u;
    if (index) X86_MEM32(node - 0x80u) = node;
    X86_MEMF32(node + 8u) = x;
    X86_MEMF32(node + 0xCu) = 30.f;
    X86_MEMF32(node + 0x10u) = width;
    X86_MEMF32(node + 0x14u) = 20.f;
    for (uint32_t i = 0; i < 4; ++i) X86_MEMF32(node + 0x18u + i * 4u) = 1.f;
    X86_MEM32(node + 0x40u) = kTransform;
    X86_MEM32(node + 0x44u) = renderer;
}

static void Render(bool gameplay = true) {
    uint8_t* base = memory.data();
    X86Context ctx{};
    ctx.esp = kStack;
    ctx.ebx = kHud;
    ctx.ecx = kManager;
    if (gameplay) {
        X86_MEM32(ctx.esp) = 0x1CAA9u;
        sub_0006C9A0(ctx, base);
        assert(ctx.esp == kStack + 4u);
    } else {
        X86_PUSH32(1);
        X86_PUSH32(manager_caller);
        sub_001CE850(ctx, base);
        assert(ctx.esp == kStack);
    }
    assert(game::ui_layout::HudAnchor() == 0.f);
}

static void CheckPlacement() {
    Reset();
    Node(0, 20, 110);
    Node(1, 510, 110, 0x1CC310u);
    Node(2, 220, 200, 0x78DD0u);
    Node(3, 230, 90, 0x7B080u); // This whole label crosses the center band.
    Render();
    assert(observed.size() == 4 && submitted.size() == 4);
    assert(Near(observed[0].x, -60.f) && observed[0].anchor == -1.f);
    assert(Near(observed[1].x, 590.f) && observed[1].anchor == 1.f);
    assert(Near(observed[2].x, 220.f) && observed[2].anchor == 0.f);
    assert(Near(observed[3].x, 230.f) && observed[3].anchor == 0.f);
    for (size_t i = 0; i < observed.size(); ++i) {
        assert(Near(observed[i].width, i == 2 ? 200.f : i == 3 ? 90.f : 110.f));
        assert(Near(submitted[i].x, observed[i].x));
        assert(submitted[i].anchor == observed[i].anchor);
    }
    observed.clear(); submitted.clear();
    Render();
    assert(Near(observed[0].x, -60.f) && Near(observed[1].x, 590.f));
}

static void CheckScopeAndOriginalSizes() {
    for (app::Mode mode : {app::Mode{1920, 1080}, app::Mode{640, 480}}) {
        Reset(); output = mode; Node(0, 20, 100); Render();
        assert(observed.size() == 1 && observed[0].x == 20.f && observed[0].anchor == 0.f);
        assert(events.size() == 1 && events[0].kind == 'D');
    }
    // Shared menu/overlay calls use the same callback and dispatcher.
    Reset(); Node(0, 20, 100); Render(false);
    assert(observed.size() == 1 && observed[0].x == 20.f && observed[0].anchor == 0.f);
    observed.clear(); pending.clear(); events.clear();
    Render(); // A later gameplay pass must still receive the proper bounds.
    assert(Near(observed[0].x, -60.f));
}

static void CheckFrontendStatesKeepComponentLayout() {
    // Menus, loading, pause and results share the generic component renderer.
    // Their components must stay inside the centered menu backdrop.
    struct Case { uint32_t state, phase, pending; uint32_t paused; uint8_t menu; };
    const Case cases[] = {
        {0x5163D8u, 5u, 0x55u, 0xFFFFFFFFu, 0},
        {0x516408u, 5u, 0x19u, 0xFFFFFFFFu, 0},
        {0x516408u, 5u, 0x53u, 0xFFFFFFFFu, 0},
        {0x516408u, 5u, 0x55u, 0u, 0},
        {0x516408u, 5u, 0x55u, 0xFFFFFFFFu, 1},
        {0u, 5u, 0x55u, 0xFFFFFFFFu, 0},
        {0x516408u, 7u, 0x55u, 0xFFFFFFFFu, 0},
    };
    uint8_t* base = memory.data();
    (void)base;
    for (const auto& c : cases) {
        Reset();
        X86_MEM32(0x549178u) = c.state;
        X86_MEM32(0x5491C0u) = c.phase;
        X86_MEM32(0x549184u) = c.paused;
        X86_MEM32(0x483D20u) = c.pending;
        X86_MEM8(0x5D7A86u) = c.menu;
        Node(0, 20, 110);
        Node(1, 510, 110, 0x1CC310u);
        Render();
        assert(observed.size() == 2);
        assert(observed[0].x == 20.f && observed[0].anchor == 0.f);
        assert(observed[1].x == 510.f && observed[1].anchor == 0.f);
        assert(events.size() == 2 && events[0].anchor == 0.f && events[1].anchor == 0.f);
    }
}

static void CheckSplitBounds() {
    Reset();
    uint8_t* base = memory.data();
    X86_MEMF32(kManager + 0x38u) = 320.f;
    X86_MEMF32(kManager + 0x40u) = 640.f;
    Node(0, 330, 40); Node(1, 590, 40); Node(2, 455, 50);
    Render();
    assert(Near(observed[0].x, 290.f) && Near(observed[0].anchor, -.5f));
    assert(Near(observed[1].x, 630.f) && Near(observed[1].anchor, .5f));
    assert(Near(observed[2].x, 455.f) && observed[2].anchor == 0.f);
}

static void CheckBatchBoundaries() {
    Reset(); Node(0, 20, 100);
    uint8_t* base = memory.data();
    X86_MEM32(kUiVertices) = 1;
    pending.push_back({123.f, 40.f, 0.f, 0u});
    Render();
    assert(submitted.size() == 2 && submitted[0].x == 123.f && submitted[0].anchor == 0.f);
    assert(Near(submitted[1].x, -60.f) && submitted[1].anchor == -1.f);
    const char expected[] = {'F', 'W', 'D', 'F', 'W'};
    assert(events.size() == sizeof(expected));
    for (size_t i = 0; i < events.size(); ++i) assert(events[i].kind == expected[i]);
    assert(events[0].anchor == 0.f && events[1].anchor == 0.f);
    assert(events[2].anchor == -1.f && events[3].anchor == -1.f && events[4].anchor == -1.f);
    // An internal shadow/text call inherits its complete component's anchor.
    Reset(); Node(0, 20, 100); nest = true; Render();
    assert(observed.size() == 2 && submitted.size() == 2);
    assert(Near(observed[0].x, -60.f) && Near(observed[1].x, -60.f));
    assert(observed[0].anchor == -1.f && observed[1].anchor == -1.f);
}

static void CheckAllCallbacksAndInvalidBounds() {
    constexpr uint32_t callbacks[] = {
#define CALLBACK_VALUE(address) 0x##address##u,
        CALLBACKS(CALLBACK_VALUE)
#undef CALLBACK_VALUE
    };
    for (uint32_t renderer : callbacks) {
        Reset(); Node(0, 510, 100, renderer); Render();
        assert(observed.size() == 1 && Near(observed[0].x, 590.f));
    }
    for (float right : {0.f, -10.f, std::numeric_limits<float>::infinity()}) {
        Reset(); Node(0, 20, 100);
        uint8_t* base = memory.data();
        X86_MEMF32(kManager + 0x40u) = right;
        Render();
        assert(observed[0].x == 20.f && observed[0].anchor == 0.f);
    }
}

int main() {
    CheckPlacement();
    CheckScopeAndOriginalSizes();
    CheckFrontendStatesKeepComponentLayout();
    CheckSplitBounds();
    CheckBatchBoundaries();
    CheckAllCallbacksAndInvalidBounds();
    std::puts("HUD layout: gameplay anchors, centered text, split bounds, batch scopes and menu guards passed");
}
