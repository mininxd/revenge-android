// Gamepad-first input/touch stub: touchscreen controls are intentionally disabled for initial bring-up.
#include "common/mouse_keyboard.h"

#include <SDL3/SDL.h>

#include <string>
#include <vector>

#include "host.h"

namespace input {

void ReleaseCursor() {}
void Keyboard(Pad&) {}
bool TakeMouse(float&, float&) { return false; }

const Action* Actions(size_t* count) {
    if (count) *count = 0;
    return nullptr;
}

std::string Binding(size_t) { return {}; }
void Bind(size_t, int, int) {}
void Unbind(size_t) {}
bool TakeDeletePress() { return false; }
void ResetBindings() {}
void LoadBindings() {}
int PressedKey() { return 0; }
bool PanelKey(int) { return false; }
bool HudKey(int) { return false; }
std::string ButtonKey(int) { return {}; }
bool TouchActive() { return false; }
bool ControllerOptionsAvailable() { return true; }
std::string TouchName(int) { return {}; }

void SeenPad(const Pad&) {}
void SetMenu(bool) {}
bool KeyboardActive() { return false; }
bool CursorShown() { return false; }
bool Cursor(float&, float&, bool&) { return false; }
int TakeWheel() { return 0; }
bool LeftButton() { return false; }
void TapConfirm() {}
void SetTextEntry(bool) {}
void OnChar(unsigned) {}
std::u16string TakeChars() { return {}; }

}  // namespace input

namespace touch {

void ClearAllInputs() {}
bool OnEvent(const SDL_Event&) { return false; }
void Pump() {}
void PadUsed() {}
void Apply(int, input::Pad&) {}
bool RadioControlHeld(const input::Pad&, bool, bool) { return false; }
bool WeightTransferHeld(const input::Pad&) { return false; }
void CaptureModControls(const input::Pad&, float, const input::Pad*) {}
bool Firing() { return false; }
bool LookActive() { return false; }
void AddLook(float, float) {}
void BuildOverlay(std::vector<Quad>& out, float, float) { out.clear(); }
bool LoadSkin(std::vector<uint8_t>&, uint32_t&, uint32_t&) { return false; }
void SetSkinReady(bool) {}

const char* LayoutName() { return "Off"; }
void StepLayout(int) {}
uint32_t ControlsOpacity() { return 0; }
void StepOpacity(int) {}
uint32_t ControlsSize() { return 0; }
void StepSize(int) {}
void EditLayout() {}
void ResetLayout() {}
void ResetHints() {}
const char* SkinName() { return "Off"; }
void StepSkin(int) {}
const char* StickModeName() { return "Fixed"; }
void StepStickMode(int) {}

}  // namespace touch

namespace host {

void OpenAdvancedOptions() {}
void CloseAdvancedOptions() {}
bool IsAdvancedOptionsOpen() { return false; }

}  // namespace host
