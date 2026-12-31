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

enum Row { Scale, FrameCap, VSync, Filtering, Logs, Count };
struct Page {
    std::array<uint32_t, Count> values{};
    int selected = Scale;
    bool save_error = false;

    std::string Value(int row) const;
    const char* Hint() const;
};
inline constexpr const char* kLabels[Count] = {
    "RENDER SCALE", "FPS CAP", "VSYNC", "ANISOTROPIC FILTERING", "DISPLAY LOGS"};
inline constexpr uint32_t kFpsCapRefresh = 1;  // Settings::fps_cap: just under the display refresh rate

enum class Action { Focus, Left, Right, Save, Cancel };
struct Command { Action action; int row = -1; };

// Native Apt callbacks queue edits; only the game thread changes the draft.
void Submit(Command command);
bool InPause();
const Page* Update(bool valid_context);
bool SavePending();
void EndFrame();

}  // namespace graphics
}  // namespace app
