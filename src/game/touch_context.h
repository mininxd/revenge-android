#pragma once
#include <atomic>
#include <cstdint>
#include <mutex>
#include <vector>

namespace game {

enum class UiContext : uint8_t {
    MainMenu = 0,
    Garage = 1,
    Gameplay = 2,
    Loading = 3,
    FmvUnskippable = 4,
    FmvSkippable = 5,
};

// The renderer also uses UiContext to select full-resolution guest draws and post effects.
// Changing touch layouts must not change the rendering path.
enum class TouchMode : uint8_t { Loading, Title, Menu, Driving, Movie, LockedMovie };
void UpdateTouchTelemetry();
// Requests a bounded read-only EA Apt display-list snapshot on the game thread (for native touch RE).
void RequestAptUiDump(float nx, float ny);

struct TouchTelemetry {
    struct NavVectorIcon {
        int8_t btn_id = -1;
        int8_t btn_id2 = -1;
        float nx0 = 0.0f, ny0 = 0.0f, nx1 = 0.0f, ny1 = 0.0f;
    };

    std::atomic<uint8_t> ui_context{static_cast<uint8_t>(UiContext::Gameplay)};
    std::atomic<TouchMode> controls{TouchMode::Loading};
    std::atomic<bool> apt_dump_pending{false};
    std::atomic<float> apt_dump_nx{0.0f};
    std::atomic<float> apt_dump_ny{0.0f};
    std::atomic<uint32_t> up_ring_va{0};
    std::atomic<uint32_t> up_ring_bytes{0};
    std::atomic<bool> in_city_map{false};
    std::atomic<bool> in_game_pause{false};
    std::atomic<bool> nav_triggers_capture{false};
    std::atomic<bool> nav_triggers_valid{false};
    std::atomic<float> nav_triggers_nx0{1e9f};
    std::atomic<float> nav_triggers_ny0{1e9f};
    std::atomic<float> nav_triggers_nx1{-1e9f};
    std::atomic<float> nav_triggers_ny1{-1e9f};
    std::atomic<bool> nav_prompt_capture{false};
    std::atomic<int8_t> nav_prompt_shape_btn{-1};
    std::atomic<int8_t> nav_label_btn_id{-1};
    std::atomic<uint64_t> fmv_frame_ms{0};
    std::atomic<bool> fmv_unskippable{true};
    std::mutex nav_icons_lock;
    std::vector<NavVectorIcon> nav_icons;
};

inline TouchTelemetry& Telemetry() {
    static TouchTelemetry t;
    return t;
}

inline void NotifyFmvOpen(const char*) {}
inline void NotifyFmvFrame() {}

}  // namespace game
