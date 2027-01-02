#pragma once

#include <atomic>
#include <cstdint>

namespace game::hello {
enum class Option {
    InfiniteNitro, Always4xNitro, StopTimer, Undestructable, AlwaysHighRating, AwesomeRating, Count
};
inline constexpr int kCount = static_cast<int>(Option::Count);
inline constexpr int kEvent = 0x7200;

// Session state survives frontend movie replacement and returning from a race.
inline std::atomic<uint32_t> options{0};
inline uint32_t Snapshot() { return options.load(std::memory_order_relaxed); }
inline bool Enabled(Option option) { return (Snapshot() & (1u << static_cast<int>(option))) != 0; }
inline void Set(int row, bool enabled) {
    if (row < 0 || row >= kCount) return;
    const auto bit = 1u << row;
    if (enabled) options.fetch_or(bit, std::memory_order_relaxed);
    else options.fetch_and(~bit, std::memory_order_relaxed);
}
}  // namespace game::hello
