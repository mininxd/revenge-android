#include "common/graphics_menu.h"

#include <algorithm>
#include <array>
#include <chrono>
#include <cstddef>
#include <cstdint>
#include <iterator>
#include <new>
#include <string_view>

#include "cpu/x86_ops.h"
#include "game/guest_mem_safe.h"
#include "host.h"

X86_EXTERN_FUNC(__imp__sub_00246C15);
X86_EXTERN_FUNC(sub_001CAD80);  // Apt solid triangle list
X86_EXTERN_FUNC(sub_001CAF70);  // Apt text run
X86_EXTERN_FUNC(sub_001CB850);  // font advance for a UTF-16 string

namespace {
using namespace app::graphics;

// USA screen manager: offsets from the state table at 0x3D2728 and 0x3D2848.
constexpr uint32_t kManager = 0x5D8178;
constexpr uint32_t kMain = kManager + 0xE28;
constexpr uint32_t kPause = kManager + 0xB00;
constexpr uint32_t kBigFont = 0x472770, kSmallFont = 0x472774;
constexpr uint32_t kInk = 0x111417, kWhite = 0xFFFFFF, kSteel = 0xADBAC0, kFocus = 0xFF5C2F;

int PausePort(uint8_t* base) {
    // sub_00090250: state 1 is the interactive pause list. 2-5 are restart/quit dialogs.
    const auto id = X86_MEM32(0x483D24);
    const auto player = X86_MEM32(0x549184);
    if (X86_MEM32(kManager + 4) != kPause || X86_MEM32(kPause + 0x24) != 1 ||
        X86_MEM32(0x483D20) != 0x55 || id < 0x1D || id > 0x1F || player >= 4 ||
        !X86_MEM8(0x5D7A86) || X86_MEM8(0x483BB0) || touch::Editing()) return -1;
    const auto port = X86_MEM8(0x4EEA45 + player);
    return int(port < 4 ? port : player);
}

// The two draw records consumed by sub_001CA470. Like Apt's text builder (sub_0007E820),
// use guest pointers throughout. The draw functions batch vertices, not the source records.
struct TriangleList {
    uint32_t vertices;
    uint16_t count, type;
};
struct TextRun {
    float x, y, width, height;
    uint32_t string, font, outline, effect;
    float size;
    uint32_t flags;
};
static_assert(sizeof(TriangleList) == 8 && offsetof(TextRun, flags) == 0x24);

struct alignas(16) Scratch {
    float color[4];
    float matrix[6];
    TriangleList triangles;
    std::array<float, 12> vertices;
    TextRun text;
    char16_t string[64];
};

class AptCanvas {
    X86Context ctx;
    uint8_t* base;
    Scratch& draw;

    uint32_t Address(const void* field) const {
        return uint32_t(static_cast<const uint8_t*>(field) - base);
    }

    void Color(uint32_t rgb, float alpha) {
        draw.color[0] = float(rgb >> 16) / 255;
        draw.color[1] = float((rgb >> 8) & 255) / 255;
        draw.color[2] = float(rgb & 255) / 255;
        draw.color[3] = alpha;
    }

    void Solid(uint32_t rgb, float alpha, int count) {
        Color(rgb, alpha);
        draw.triangles = {Address(draw.vertices.data()), uint16_t(count), 0};
        ctx.edi = Address(draw.matrix);
        X86_PUSH32(Address(draw.color));
        X86_PUSH32(Address(&draw.triangles));
        X86_PUSH32(0);
        sub_001CAD80(ctx, base);
    }

public:
    // Work on a copy so the caller receives exactly the registers and stack from Apt's render.
    AptCanvas(const X86Context& caller, uint8_t* memory, uint32_t va)
        : ctx(caller), base(memory), draw(*new (base + va) Scratch{}) {
        ctx.esp = va;
        // sub_001CF340 saved the current UI viewport before the stage was drawn.
        draw.matrix[0] = float(X86_MEM32(0x4EA7C4)) / 640;
        draw.matrix[3] = float(X86_MEM32(0x4EA7C8)) / 480;
    }

    void Band(Box b, uint32_t rgb, float cut = 0, float alpha = 1) {
        const float x = b.x, y = b.y, r = x + b.w, bottom = y + b.h;
        draw.vertices = {x + cut, y, r, y, x, bottom, x, bottom, r, y, r - cut, bottom};
        Solid(rgb, alpha, 6);
    }

    void Arrow(float x, float y, int dir, uint32_t rgb) {
        const float d = dir * 5.f;
        draw.vertices = {x - d, y - 8, x + d, y, x - d, y + 8};
        Solid(rgb, 1, 3);
    }

    void Text(std::string_view label, float x, float cy, float max_w, float size, uint32_t rgb,
              bool center = false, bool italic = false, uint32_t font_slot = kBigFont) {
        const uint32_t font = X86_MEM32(font_slot);
        if (label.empty() || label.size() >= std::size(draw.string)) return;
        std::copy(label.begin(), label.end(), draw.string);
        draw.string[label.size()] = 0;
        ctx.edi = font;
        ctx.edx = Address(draw.string);
        X86_PUSH32(0);
        sub_001CB850(ctx, base);
        const float advance = ctx.xmm[0].f[0];
        if (!(advance > 0)) return;
        size = std::min(size, max_w / (advance + (italic ? .25f : 0.f)));
        if (center) x -= size * advance * .5f;
        // Match the cap line of both game fonts rather than centering the whole em box.
        const uint32_t glyph = X86_MEM32(font + 0x1C + 'H' * 4);
        const float cap = (X86_MEMF32(glyph + 0x14) + X86_MEMF32(glyph + 0x0C) * .5f) * X86_MEMF32(font + 12);
        draw.text = {x, cy - size * cap, max_w, size, Address(draw.string), font, 0, 0, size, uint32_t(italic)};
        Color(rgb, 1);
        X86_PUSH32(Address(draw.color));
        X86_PUSH32(Address(draw.matrix));
        X86_PUSH32(Address(&draw.text));
        X86_PUSH32(0);
        sub_001CAF70(ctx, base);
    }

    void Prompt(Box b, const char* button, const char* label) {
        const float cy = b.y + b.h / 2;
        Band({b.x, cy - 20, b.w, 40}, 0x30363B, 8);
        Band({b.x, cy - 20, 42, 40}, kWhite, 8);
        Text(button, b.x + 21, cy, 22, 26, kInk, true);
        Text(label, b.x + 47, cy, b.w - 61, 22, kWhite, false, true);
    }
};

void DrawPage(AptCanvas& canvas, const Page& page, float enter) {
    canvas.Band({0, 0, 640, 480}, kInk, 0, .94f);
    canvas.Text("GRAPHICS SETTINGS", 52 - enter * 20, 43, 530, 48, kWhite, false, true);
    canvas.Band({52, 73, 536, 2}, kSteel);
    for (int i = 0; i < Count; ++i) {
        const auto row = RowBox(i);
        const bool active = i == page.selected;
        const float overhang = active ? 10.f : 0.f;
        canvas.Band({row.x - overhang, row.y + 3, row.w + 2 * overhang, row.h - 6},
                    active ? kFocus : 0x272A30, 11);
        const float cy = row.y + row.h / 2;
        const uint32_t color = active ? kInk : kSteel;
        canvas.Arrow(kValueX - kArrowSpace, cy, -1, color);
        canvas.Arrow(kValueX + kArrowSpace, cy, 1, color);
    }
    for (int i = 0; i < Count; ++i) {
        const auto row = RowBox(i);
        const bool active = i == page.selected;
        const float cy = row.y + row.h / 2;
        canvas.Text(kLabels[i], row.x + 22, cy, 286, 25, active ? kInk : kWhite, false, active);
        canvas.Text(page.Value(i), kValueX, cy, 132, 25, active ? kInk : kWhite, true);
    }
    canvas.Text(page.Hint(), 320, 397, 522, 19, kWhite, true, false, kSmallFont);
    canvas.Prompt(kCancel, "B", "CANCEL");
    canvas.Prompt(kSave, "A", "SAVE");
}

}  // namespace

// The last Apt pass before the game's UI flush at 0x7F437. Driver Stats lives in FEMain,
// which isn't resident in a race. Draw both pages through the shared Apt renderer instead.
X86_FUNC(sub_00246C15) {
    __imp__sub_00246C15(ctx, base);
    const int port = PausePort(base);
    if (port < 0 && !app::MenuOpen() && !app::graphics::ShortcutVisible()) return;
    const auto va = (ctx.esp - uint32_t(sizeof(Scratch))) & ~15u;
    if (!X86_MEM32(0x46D408) || !X86_MEM32(0x4EA7C4) || !X86_MEM32(0x4EA7C8) ||
        !game::safe_mem::CanAccess(X86_MEM32(kBigFont), 0x21C) ||
        !game::safe_mem::CanAccess(X86_MEM32(kSmallFont), 0x21C) ||
        !game::safe_mem::CanAccess(va - 0x800, sizeof(Scratch) + 0x800)) return;

    const bool main_menu = X86_MEM32(kManager + 4) == kMain && !X86_MEM8(0x483BB0);
    const auto* page = app::graphics::Update(main_menu, port);
    if (!page && !app::graphics::ShortcutVisible()) return;
    AptCanvas canvas(ctx, base, va);
    if (page) {
        const auto age = std::chrono::steady_clock::now() - page->opened;
        const float t = std::max(0.f, 1.f - std::chrono::duration<float>(age).count() / .14f);
        DrawPage(canvas, *page, t * t);
    } else {
        canvas.Prompt(app::graphics::kShortcut, "Y", "GRAPHICS SETTINGS");
    }
}
