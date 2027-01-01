#include <algorithm>
#include <string>

#include <toml++/toml.hpp>

#include "app/app.h"
#include "audio/output.h"
#include "common/menu.h"
#include "common/mouse_keyboard.h"
#include "common/options.h"
#include "core/log.h"

namespace game {

namespace {

Options g_opt;
std::string g_boot_lang = "int";

void Pad(int port, input::Pad& pad) {
    input::SeenPad(pad);
    if (port == 0) pad.connected = true;
    if (port == 0) input::Keyboard(pad);
}

void Rumble(int port, uint16_t& left, uint16_t& right) {
    if (port != 0 || !input::KeyboardActive()) return;
    left = 0;
    right = 0;
}

void Load(const void* table) {
    const toml::table& t = *static_cast<const toml::table*>(table);
    Options& o = Opt();
    o.touch_controls = t["touch_controls"].value_or(o.touch_controls);
    o.fps_counter = t["fps_counter"].value_or(o.fps_counter);
    o.display_logs = std::min<uint32_t>(t["display_logs"].value_or(o.display_logs), 3u);
    o.present_mode = std::min<uint32_t>(t["present_mode"].value_or(o.present_mode), 6u);
    o.anti_aliasing = std::min<uint32_t>(t["anti_aliasing"].value_or(o.anti_aliasing), 4u);
    o.audio_output = t["audio_output"].value_or(o.audio_output);
    o.audio_engine = t["audio_engine"].value_or(o.audio_engine);
    o.left_sensitivity = float(t["left_stick_sensitivity"].value_or(double(o.left_sensitivity)));
    o.right_sensitivity = float(t["right_stick_sensitivity"].value_or(double(o.right_sensitivity)));
}

void Init() {
    Opt().debug_logging = true;
    Opt().present_mode = std::min(Opt().present_mode, 6u);
    if (!audio::IsValidAudioEngine(Opt().audio_engine)) {
        Opt().audio_engine = audio::kEngineOpenSLES;
    }
    audio::SetOutputMode(Opt().audio_output);
    audio::SetAudioEngine(Opt().audio_engine);
}

void Save(void* table) {
    toml::table& t = *static_cast<toml::table*>(table);
    const Options& o = Opt();
    t.insert("touch_controls", o.touch_controls);
    t.insert("fps_counter", o.fps_counter);
    t.insert("display_logs", o.display_logs);
    t.insert("present_mode", o.present_mode);
    t.insert("anti_aliasing", o.anti_aliasing);
    t.insert("audio_output", o.audio_output);
    t.insert("audio_engine", o.audio_engine);
    t.insert("left_stick_sensitivity", double(o.left_sensitivity));
    t.insert("right_stick_sensitivity", double(o.right_sensitivity));
}

}  // namespace

Options& Opt() { return g_opt; }
const std::string& BootLanguage() { return g_boot_lang; }
bool HasLanguages() { return false; }
bool LanguageAvailable(const std::string&) { return false; }

}  // namespace game

namespace app {

const GameInfo kGame{
    .title = L"Burnout Revenge",
    .short_title = L"Revenge",
    .name = L"Revenge",
    .log = "Revenge",
    .settings = "revenge.toml",
    .splash = L"splash",
    .missing = L"Place your Burnout Revenge (USA) ISO or extracted game files in /sdcard/revenge/.",
    .images = {{"default.xbe", "Revenge"}},
    .options = {
        {"touch_controls", &game::Opt().touch_controls, nullptr},
        {"fps_counter", &game::Opt().fps_counter, nullptr},
        {"display_logs", nullptr, &game::Opt().display_logs},
        {"present_mode", nullptr, &game::Opt().present_mode},
        {"anti_aliasing", nullptr, &game::Opt().anti_aliasing},
        {"audio_output", nullptr, &game::Opt().audio_output},
        {"audio_engine", nullptr, &game::Opt().audio_engine},
    },
    .load = game::Load,
    .save = game::Save,
    .init = game::Init,
    .loaded = game::Loaded,
    .window = nullptr,
    .message = nullptr,
    .ui = app::DrawUi,
    .pad = game::Pad,
    .rumble = game::Rumble,
};

}  // namespace app
