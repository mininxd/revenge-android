#include "game/object_logger.h"

#include <array>
#include <atomic>
#include <chrono>
#include <cstdarg>
#include <cstdio>
#include <cstring>
#include <ctime>
#include <mutex>
#include <unordered_set>

#if __has_include("build_info.h")
#include "build_info.h"
#endif
#ifndef REVENGE_COMMIT
#define REVENGE_COMMIT "unknown"
#endif

namespace game::objlog {

namespace {

constexpr size_t kMaxUniqueKeys = 4096u;
constexpr uint64_t kSummaryEverySwaps = 600u;

const auto g_start_time = std::chrono::steady_clock::now();
std::mutex g_mu;
std::FILE* g_fp = nullptr;
bool g_open_failed_once = false;
bool g_in_write = false;
std::unordered_set<uint64_t> g_seen_keys;

std::array<std::atomic<uint64_t>, static_cast<size_t>(RenderStat::Count)> g_stats{};
std::atomic<uint64_t> g_swaps{0};
std::atomic<uint64_t> g_audio_underruns{0};
std::atomic<uint64_t> g_audio_misaligned{0};
std::atomic<uint64_t> g_audio_clips{0};
std::atomic<uint64_t> g_audio_nans{0};

uint64_t g_prev_zero_guard = 0;
uint64_t g_prev_dirty_desync = 0;
uint64_t g_prev_skip_err = 0;
uint64_t g_prev_underruns = 0;
uint64_t g_prev_misaligned = 0;
uint64_t g_prev_clips = 0;
uint64_t g_prev_nans = 0;

bool IsHexDigit(char c) {
    return (c >= '0' && c <= '9') || (c >= 'a' && c <= 'f') || (c >= 'A' && c <= 'F');
}

// Address-independent FNV-1a hash so repeated warnings with different heap pointers dedupe cleanly.
uint64_t HashBody(const char* body) {
    uint64_t h = 0xCBF29CE484222325ull;
    if (!body) return h;
    for (size_t i = 0; body[i] != '\0';) {
        if (body[i] == '0' && (body[i + 1] == 'x' || body[i + 1] == 'X') && IsHexDigit(body[i + 2])) {
            h ^= '*';
            h *= 0x100000001B3ull;
            i += 2;
            while (IsHexDigit(body[i])) ++i;
            continue;
        }
        h ^= static_cast<unsigned char>(body[i++]);
        h *= 0x100000001B3ull;
    }
    return h;
}

double ElapsedSeconds() {
    const auto now = std::chrono::steady_clock::now();
    return std::chrono::duration<double>(now - g_start_time).count();
}

void EnsureOpenLocked() {
    if (g_fp || g_open_failed_once) return;
    static constexpr const char* kPaths[] = {
        "/sdcard/revenge/object_logs.txt",
        "/storage/emulated/0/revenge/object_logs.txt",
        "object_logs.txt",
    };
    for (const char* p : kPaths) {
        g_fp = std::fopen(p, "w");
        if (g_fp) break;
    }
    if (!g_fp) {
        g_open_failed_once = true;
        return;
    }
    const std::time_t now = std::time(nullptr);
    std::tm tm_buf{};
    char ts[32] = "unknown-time";
    if (gmtime_r(&now, &tm_buf)) {
        std::strftime(ts, sizeof(ts), "%Y-%m-%d %H:%M:%S UTC", &tm_buf);
    }
    std::fprintf(g_fp, "=== Burnout Revenge Android WARN/ERROR Log (object_logs.txt) ===\n");
    std::fprintf(g_fp, "# Mode: WARN/ERROR only\n");
    std::fprintf(g_fp, "# Build: %s\n", REVENGE_COMMIT);
    std::fprintf(g_fp, "# Format: [SSSSS.MMM] [LEVEL ] [SECTION] message\n");
    std::fprintf(g_fp, "=== SESSION START %s ===\n", ts);
    std::fflush(g_fp);
}

void WriteLineLocked(bool is_error, uint64_t key, const char* section, const char* msg) {
    if (g_in_write) return;
    g_in_write = true;
    EnsureOpenLocked();
    if (g_fp && msg && msg[0]) {
        if (g_seen_keys.find(key) == g_seen_keys.end() && g_seen_keys.size() < kMaxUniqueKeys) {
            g_seen_keys.insert(key);
            std::fprintf(g_fp, "[%9.3f] [%-6s] [%s] %s\n",
                         ElapsedSeconds(), is_error ? "ERROR" : "WARN", section, msg);
            std::fflush(g_fp);
        }
    }
    g_in_write = false;
}

}  // namespace

void Init() {
    std::lock_guard<std::mutex> lock(g_mu);
    EnsureOpenLocked();
}

void BumpRenderStat(RenderStat stat, uint64_t delta) {
    const auto idx = static_cast<size_t>(stat);
    if (idx < g_stats.size()) {
        g_stats[idx].fetch_add(delta, std::memory_order_relaxed);
    }
}

void LogRenderAudit(bool is_error, const char* tag, uint64_t dedup_key, const char* fmt, ...) {
    char body[1024];
    va_list ap;
    va_start(ap, fmt);
    std::vsnprintf(body, sizeof(body), fmt, ap);
    va_end(ap);

    char full[1152];
    std::snprintf(full, sizeof(full), "%s: %s", tag ? tag : "AUDIT", body);
    const uint64_t key = dedup_key ? (HashBody(tag ? tag : "AUDIT") ^ (dedup_key * 0x9E3779B97F4A7C15ull))
                                   : HashBody(full);
    std::lock_guard<std::mutex> lock(g_mu);
    WriteLineLocked(is_error, key, "RENDER", full);
}

void LogAudioVoice(const char* event, uint32_t obj_va, bool is_stream, uint16_t tag, uint16_t channels,
                   uint32_t rate, uint16_t, bool, uint8_t, const uint8_t*, const int32_t*, uint32_t, uint32_t) {
    // Only record anomalous voice configurations.
    if (tag != 0u && rate != 0u && channels >= 1u && channels <= 6u) return;
    char msg[256];
    std::snprintf(msg, sizeof(msg), "%s %s obj=0x%08X anomalous fmt tag=0x%X ch=%u rate=%u",
                  is_stream ? "stream" : "buffer", event ? event : "VOICE", obj_va, tag, channels, rate);
    std::lock_guard<std::mutex> lock(g_mu);
    WriteLineLocked(false, HashBody(msg), "AUDIO", msg);
}

void LogAudioPitch(uint32_t obj_va, bool is_stream, uint32_t base_rate, int32_t raw_pitch, uint32_t freq_hz) {
    if (freq_hz != 0u) return;
    char msg[256];
    std::snprintf(msg, sizeof(msg), "%s obj=0x%08X zero freq_hz (base=%u raw_pitch=%d)",
                  is_stream ? "stream" : "buffer", obj_va, base_rate, raw_pitch);
    std::lock_guard<std::mutex> lock(g_mu);
    WriteLineLocked(false, HashBody(msg), "AUDIO", msg);
}

void LogAudioIssue(bool is_error, const char* tag, uint32_t obj_va, const char* detail) {
    char msg[512];
    std::snprintf(msg, sizeof(msg), "%s obj=0x%08X %s",
                  tag ? tag : "ISSUE", obj_va, detail ? detail : "");
    std::lock_guard<std::mutex> lock(g_mu);
    WriteLineLocked(is_error, HashBody(msg), "AUDIO", msg);
}

void RecordAudioPacketEvent(int kind) {
    if (kind == 3) {
        const uint64_t n = g_audio_underruns.fetch_add(1u, std::memory_order_relaxed) + 1u;
        if (n == 1u) {
            std::lock_guard<std::mutex> lock(g_mu);
            WriteLineLocked(false, HashBody("stream underrun"), "AUDIO", "stream underrun detected");
        }
    } else if (kind == 4) {
        const uint64_t n = g_audio_misaligned.fetch_add(1u, std::memory_order_relaxed) + 1u;
        if (n == 1u) {
            std::lock_guard<std::mutex> lock(g_mu);
            WriteLineLocked(false, HashBody("stream misaligned"), "AUDIO", "stream misaligned packet detected");
        }
    }
}

void RecordAudioOutputStats(float peak_l, float peak_r, uint32_t clipped_samples, uint32_t nan_samples) {
    if (nan_samples > 0u) {
        const uint64_t n = g_audio_nans.fetch_add(nan_samples, std::memory_order_relaxed) + nan_samples;
        if (n == nan_samples) {
            char msg[160];
            std::snprintf(msg, sizeof(msg), "NaN/Inf audio samples emitted (count=%u, peakL=%.2f peakR=%.2f)",
                          nan_samples, peak_l, peak_r);
            std::lock_guard<std::mutex> lock(g_mu);
            WriteLineLocked(true, HashBody("audio nan"), "AUDIO", msg);
        }
    }
    if (clipped_samples > 0u) {
        g_audio_clips.fetch_add(clipped_samples, std::memory_order_relaxed);
    }
}

void LogHostEvent(bool is_error, const char* message) {
    if (!message || !message[0]) return;
    std::lock_guard<std::mutex> lock(g_mu);
    WriteLineLocked(is_error, HashBody(message), "HOST", message);
}

void OnSwapSummary() {
    const uint64_t frame = g_swaps.fetch_add(1u, std::memory_order_relaxed) + 1u;
    if ((frame % kSummaryEverySwaps) != 0u) return;

    const uint64_t zg = g_stats[static_cast<size_t>(RenderStat::D3dRelZeroGuard)].load(std::memory_order_relaxed);
    const uint64_t dd = g_stats[static_cast<size_t>(RenderStat::RtDirtyDesync)].load(std::memory_order_relaxed);
    const uint64_t se = g_stats[static_cast<size_t>(RenderStat::RtSkipDiffErr)].load(std::memory_order_relaxed);
    const uint64_t ur = g_audio_underruns.load(std::memory_order_relaxed);
    const uint64_t ma = g_audio_misaligned.load(std::memory_order_relaxed);
    const uint64_t cl = g_audio_clips.load(std::memory_order_relaxed);
    const uint64_t nn = g_audio_nans.load(std::memory_order_relaxed);

    const uint64_t d_zg = zg - g_prev_zero_guard;
    const uint64_t d_dd = dd - g_prev_dirty_desync;
    const uint64_t d_se = se - g_prev_skip_err;
    const uint64_t d_ur = ur - g_prev_underruns;
    const uint64_t d_ma = ma - g_prev_misaligned;
    const uint64_t d_cl = cl - g_prev_clips;
    const uint64_t d_nn = nn - g_prev_nans;

    g_prev_zero_guard = zg;
    g_prev_dirty_desync = dd;
    g_prev_skip_err = se;
    g_prev_underruns = ur;
    g_prev_misaligned = ma;
    g_prev_clips = cl;
    g_prev_nans = nn;

    if (!(d_zg | d_dd | d_se | d_ur | d_ma | d_cl | d_nn)) return;

    char msg[320];
    std::snprintf(msg, sizeof(msg),
                  "frame=%llu deltas: relZero=%llu rtDesync=%llu rtSkipErr=%llu audUnderrun=%llu audMisalign=%llu audClip=%llu audNaN=%llu",
                  static_cast<unsigned long long>(frame),
                  static_cast<unsigned long long>(d_zg),
                  static_cast<unsigned long long>(d_dd),
                  static_cast<unsigned long long>(d_se),
                  static_cast<unsigned long long>(d_ur),
                  static_cast<unsigned long long>(d_ma),
                  static_cast<unsigned long long>(d_cl),
                  static_cast<unsigned long long>(d_nn));
    const bool severe = (d_se > 0u || d_nn > 0u);
    std::lock_guard<std::mutex> lock(g_mu);
    EnsureOpenLocked();
    if (g_fp) {
        std::fprintf(g_fp, "[%9.3f] [%-6s] [SUMMARY] %s\n",
                     ElapsedSeconds(), severe ? "ERROR" : "WARN", msg);
        std::fflush(g_fp);
    }
}

}  // namespace game::objlog
