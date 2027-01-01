#pragma once

#include <array>
#include <cstdint>
#include <string>

#include "common/frame_rate.h"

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
inline constexpr uint32_t kFpsCapRefresh = frame_rate::kDisplayRefresh;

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
