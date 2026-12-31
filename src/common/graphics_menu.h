#pragma once

#include <array>
#include <chrono>
#include <cstdint>
#include <string>

namespace input { struct Pad; }

namespace app {

bool MenuOpen();
void OpenGraphicsSettings();
bool TrySaveSettings();

namespace graphics {

enum Row { Scale, FrameCap, VSync, Filtering, Logs, Count };
struct Page {
    std::array<uint32_t, Count> values{};
    int selected = Scale;
    bool save_error = false;
    std::chrono::steady_clock::time_point opened{};

    std::string Value(int row) const;
    const char* Hint() const;
};
inline constexpr const char* kLabels[Count] = {
    "RENDER SCALE", "FPS CAP", "VSYNC", "ANISOTROPIC FILTERING", "DISPLAY LOGS"};
inline constexpr uint32_t kFpsCapRefresh = 1;  // Settings::fps_cap: just under the display refresh rate

enum class Action { None, Open, Up, Down, Left, Right, Focus, Save, Cancel };
struct Command {
    Action action = Action::None;
    int row = -1;
    bool operator==(const Command&) const = default;
};

// The Apt stage is 640 x 480. Input and the guest draw pass share the same hit areas.
struct Box {
    float x, y, w, h;
    constexpr bool Contains(float px, float py) const {
        return px >= x && px < x + w && py >= y && py < y + h;
    }
};
inline constexpr Box kShortcut{204, 394, 232, 64};
inline constexpr Box kCancel{52, 410, 144, 62};
inline constexpr Box kSave{444, 410, 144, 62};
inline constexpr float kValueX = 470, kArrowSpace = 82;
constexpr Box RowBox(int row) { return {52, 80.f + 60 * row, 536, 60}; }
Command Hit(float x, float y, bool open);

bool ShortcutVisible();
void Submit(Command command);
void FilterPad(int port, input::Pad& pad);

// Game thread only. A missing Apt pass must release input, even on a forced screen change.
const Page* Update(bool main_menu, int pause_port);
bool SavePending();
void EndFrame();

}  // namespace graphics
}  // namespace app
