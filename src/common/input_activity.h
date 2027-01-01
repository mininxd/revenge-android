#pragma once

#include <algorithm>
#include <atomic>
#include <cstdint>
#include <cstdlib>

#include "core/input.h"

namespace input::activity {

// Touch is the initial Android input mode. Merely connecting or polling a pad
// must not replace it. The source also lets disconnect forget only that pad.
inline std::atomic<uint64_t> last_gamepad{0};
inline uint64_t SdlSource(uint32_t id) { return (1ull << 32) | id; }
inline uint64_t AndroidSource(uint32_t id) { return (2ull << 32) | id; }
inline bool GamepadActive() { return last_gamepad.load(std::memory_order_acquire) != 0; }
inline void TouchUsed() { last_gamepad.store(0, std::memory_order_release); }
inline void GamepadUsed(uint64_t source) { last_gamepad.store(source, std::memory_order_release); }
inline void Removed(uint64_t source) {
    last_gamepad.compare_exchange_strong(source, 0, std::memory_order_acq_rel);
}

// Observe the physical report before touch buttons are merged. Held buttons,
// resting sticks and small analog jitter do not repeatedly reclaim input mode.
class Gamepad {
public:
    bool Update(const Pad& pad, uint32_t left_deadzone, uint32_t right_deadzone) {
        if (!pad.connected) {
            *this = {};
            return false;
        }
        bool used = (pad.buttons & ~buttons_) != 0;
        buttons_ = pad.buttons;
        for (int i = 0; i < 6; ++i) {
            const bool down = pad.analog[i] > 64;
            used |= down && !analog_[i];
            analog_[i] = down;
        }
        for (int i = 0; i < 2; ++i) {
            const int value = pad.analog[6 + i];
            if (value <= 64) triggers_[i] = 0;
            else if (triggers_[i] == 0 || std::abs(value - triggers_[i]) >= 16) {
                triggers_[i] = value;
                used = true;
            }
        }
        used |= Stick(pad.lx, pad.ly, left_deadzone, left_);
        used |= Stick(pad.rx, pad.ry, right_deadzone, right_);
        return used;
    }

private:
    struct Position { int x = 0, y = 0; };
    static bool Stick(int x, int y, uint32_t deadzone, Position& previous) {
        const int64_t threshold = int64_t(std::clamp(deadzone, 15u, 90u)) * 32767 / 100;
        if (int64_t(x) * x + int64_t(y) * y <= threshold * threshold) {
            previous = {};
            return false;
        }
        const int64_t dx = x - previous.x, dy = y - previous.y;
        if (dx * dx + dy * dy < 2048ll * 2048ll) return false;
        previous = {x, y};
        return true;
    }
    uint16_t buttons_ = 0;
    bool analog_[6] = {};
    int triggers_[2] = {};
    Position left_, right_;
};

}  // namespace input::activity
