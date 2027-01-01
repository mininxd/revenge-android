#pragma once

#include <array>
#include <cstdint>
#include <string>

namespace input { struct Pad; }

namespace app {

bool MenuOpen();
void OpenGraphicsSettings(bool pause = false);
bool TrySaveSettings();

namespace graphics {

enum Row { Scale, AntiAliasing, VSync, Filtering, Logs, Count };
struct Page {
    std::array<uint32_t, Count> values{};
    int selected = Scale;
    bool save_error = false;

    std::string Value(int row) const;
    const char* Hint() const;
};
inline constexpr const char* kLabels[Count] = {
    "RENDER SCALE", "ANTI-ALIASING", "VSYNC", "ANISOTROPIC FILTERING", "DISPLAY LOGS"};

enum class Action { Focus, Left, Right, Back };
struct Command { Action action; int row = -1; };

// Native Apt callbacks queue edits; apply them after the previous GPU frame completes.
void Submit(Command command);
bool InPause();
const Page* Update(bool valid_context);
bool ChangesPending();
void EndFrame();

}  // namespace graphics
}  // namespace app
