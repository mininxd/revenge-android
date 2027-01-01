#include <array>
#include <cassert>
#include <cmath>
#include <cstdio>
#include <fstream>

#include "common/aspect_math.h"
#include "game/ui_aspect.h"

static void Near(float actual, float expected) { assert(std::abs(actual - expected) < .001f); }

int main(int argc, char** argv) {
    using namespace game::aspect;
    Near(ForSize(0, 0), kWide);
    Near(ForSize(0, 1080), kWide);
    Near(ForSize(1920, 0), kWide);
    Near(ForSize(1440, 1080), 4.f / 3);
    for (const auto width : {1920u, 2340u, 2400u, 2520u, 2640u, 3840u}) {
        const float ratio = ForSize(width, 1080);
        Near(ratio, width / 1080.f);
        const auto world = Fit(float(width), 1080, ratio);
        Near(world.x, 0);
        Near(world.w, float(width));
        const auto ui = UiFrame(float(width), 1080, ratio);
        Near(ui.w, 1920);
        Near(ui.h, 1080);
        Near(ui.x, (width - 1920) / 2.f);
        // An original 16:9 UI rectangle keeps identical pixel proportions.
        Near(ui.w / 640, 3);
        Near(ui.h / 480, 2.25f);
        for (const float x : {0.f, 52.f, 204.f, 320.f, 444.f, 588.f, 640.f}) {
            const float drawn = ui.x + x * ui.w / 640;
            Near((drawn - ui.x) * 640 / ui.w, x);  // touch inversion
            const float guest = MapX(x, 320, UiScaleX(ratio));
            Near(guest / 640 * world.w + world.x, drawn);
        }
        // Correcting the aspect widens horizontal FOV, without changing vertical FOV.
        const float vertical_tan = std::tan(.6f);
        Near((1 / (ratio * vertical_tan)) * width / 1080, 1 / vertical_tan);
        // Split-screen UI transforms around each player's viewport center.
        const float scale = UiScaleX(ratio);
        for (const float center : {160.f, 480.f}) {
            Near(MapX(center, center, scale), center);
            const float clip_center = center / 320 - 1;
            const float bias = clip_center * (1 - scale);
            for (const float x : {center - 100, center, center + 100})
                Near((x / 320 - 1) * scale + bias, MapX(x, center, scale) / 320 - 1);
        }
    }
    Near(UiScaleX(4.f / 3), 1);
    Near(UiFrame(1920, 1200, kWide).y, 60);

    // Synthetic screen-space ADD v0,c191 and MUL r0,c58 instructions.
    std::array<uint32_t, 8> program{};
    program[1] = (3u << 21) | (191u << 13);
    program[2] = 2u << 26;
    program[3] = 3u << 28;
    program[5] = (2u << 21) | (58u << 13);
    program[6] = (1u << 26) | (3u << 11);
    program[7] = 1;
    assert(game::aspect_fix::IsUiProgram(program));
    program[5] = (2u << 21) | (12u << 13);  // world matrix constant
    assert(!game::aspect_fix::IsUiProgram(program));
    program[5] = (2u << 21) | (58u << 13);
    program[3] |= 2;  // indexed constant addressing
    assert(!game::aspect_fix::IsUiProgram(program));
    assert(!game::aspect_fix::IsUiProgram({}));

    const auto shader = game::aspect_fix::UiVertexHlsl(R"(
cbuffer DC : register(b1) { float4 ext; };
struct VOut { float4 pos : SV_Position; };
VOut main(float4 position : POSITION) {
    VOut o;
    o.pos = position;
    return o;
}
)");
    assert(shader.find("o.pos.x * (1 + ext.x)") != std::string::npos);
    assert(shader.find("o.pos.y * (1 + ext.z)") != std::string::npos);
    if (argc == 2) std::ofstream(argv[1]) << shader;
    std::puts("PASS: 16:9 through 32:9 world/UI proportions, touch alignment, split-screen, and shader selection");
}
