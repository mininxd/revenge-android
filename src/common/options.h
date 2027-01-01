#pragma once
#include <atomic>
#include <cstdint>
#include <map>
#include <string>

namespace game {

inline constexpr const char* kLanguages[] = {"int"};

struct Options {
    bool touch_controls = true;
    bool skip_intros = false;
    bool fps_counter = true;
    uint32_t present_mode = 0;    // 0 Auto, 1 Immediate, 2 Mailbox, 3 Continuous, 4 Relaxed, 5 FIFO, 6 Demand
    uint32_t display_logs = 1;    // 0 Off, 1 Minimal, 2 Full, 3 Debug
    uint32_t fmv_scale = 0;
    uint32_t screen_filter = 0;
    bool reload_blur = true;
    bool bloom = true;
    uint32_t motion_blur = 1;
    uint32_t reflections = 1;
    bool verbose_logs = false;
    uint32_t anti_aliasing = 0;   // 0 Off, 1 FXAA, 2 MSAA 2x, 3 MSAA 4x, 4 SSAA
    uint32_t volumetric = 0;
    uint32_t draw_distance = 1;
    uint32_t button_style = 0;    // 0 Xbox
    bool map_sprite_batch = false;
    bool dynamic_resolution = false;
    bool frameskip = false;
    uint32_t dynamic_target_fps = 60;
    uint32_t dynamic_min_percent = 50;
    uint32_t dynamic_max_percent = 100;
    uint32_t dynamic_hold = 5;
    float mouse_sensitivity = 1.0f;
    float touch_sensitivity = 1.0f;
    bool invert_mouse = false;
    bool hold_aim = true;
    uint32_t fov = 70;
    uint32_t left_deadzone = 0;
    uint32_t right_deadzone = 0;
    float left_sensitivity = 1.0f;
    float right_sensitivity = 1.0f;
    uint32_t audio_output = 0;
    uint32_t audio_engine = 0;    // 0 OpenSL ES (default), 2 AAudio, 3 SDL3 Audio, 4 AAudio LL, 5 Oboe
    std::string language = "int";
    std::map<std::string, std::string> keys;
};

Options& Opt();
inline bool RenderAuditEnabled() { return Opt().display_logs == 3u; }
const std::string& BootLanguage();
bool HasLanguages();
bool LanguageAvailable(const std::string& code);
void Loaded();
inline std::atomic<float> g_fps{0};
// Effective swap cap, published by the game thread; zero means uncapped.
inline std::atomic<uint32_t> g_present_fps_cap{60u};
inline std::atomic<bool> g_hide_hud{false};
inline std::atomic<float> g_zoom{1.0f};
inline std::atomic<bool> g_focus_paused{false};
inline std::atomic<uint32_t> g_focus_pauses{0};
void WaitWhileUnfocused();
bool HudShown();

}  // namespace game
