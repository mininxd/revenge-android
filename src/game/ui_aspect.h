#pragma once

#include <cstdint>
#include <span>
#include <string>

namespace game::aspect_fix {

// Revenge's Apt and screen-space sprite shaders use the UI offset constants
// c190/c191 and the XDK viewport c58/c59, without a world projection matrix.
inline bool IsUiProgram(std::span<const uint32_t> program) {
    bool ui_constant = false;
    for (size_t i = 0; i + 4 <= program.size(); i += 4) {
        const auto* t = program.data() + i;
        const auto mac = (t[1] >> 21) & 15u;
        const auto ilu = (t[1] >> 25) & 7u;
        const auto a = (t[2] >> 26) & 3u;
        const auto b = (t[2] >> 11) & 3u;
        const auto c = (t[3] >> 28) & 3u;
        if (mac == 13u) return false;  // relative addressing
        const bool reads = (mac && a == 3u) ||
                           (mac >= 2u && mac != 3u && b == 3u) ||
                           ((mac == 3u || mac == 4u || ilu) && c == 3u);
        if (reads) {
            if (t[3] & 2u) return false;
            const auto reg = (t[1] >> 13) & 255u;
            if (reg == 190u || reg == 191u) ui_constant = true;
            else if (reg != 58u && reg != 59u) return false;
        }
        if (t[3] & 1u) break;
    }
    return ui_constant;
}

// ext carries each axis's clip scale minus one and clip offset.
// Zero remains the identity for world, offscreen, and full-screen effect draws.
inline std::string UiVertexHlsl(std::string source) {
    const std::string end = "    return o;";
    const auto at = source.rfind(end);
    if (at != std::string::npos) {
        source.insert(at, "    o.pos.x = o.pos.x * (1 + ext.x) + o.pos.w * ext.y;\n"
                          "    o.pos.y = o.pos.y * (1 + ext.z) + o.pos.w * ext.w;\n");
    }
    return source;
}

}  // namespace game::aspect_fix
