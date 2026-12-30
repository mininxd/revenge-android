#include "game/object_logger.h"

#include <algorithm>
#include <array>
#include <atomic>
#include <chrono>
#include <cstdarg>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <ctime>
#include <mutex>
#include <string>
#include <unordered_set>

#include "game/guest_mem_safe.h"
#include "game/rt_tracker.h"
#include "gpu/texture.h"
#include "gpu/vertex.h"
#include "kernel/memory.h"

#if __has_include("build_info.h")
#include "build_info.h"
#endif
#ifndef REVENGE_COMMIT
#define REVENGE_COMMIT "unknown"
#endif

namespace game::objlog {

namespace {

constexpr size_t kMaxUniqueKeys = 4096u;
constexpr size_t kTlCacheSize = 16384u;
constexpr uint64_t kSummaryEverySwaps = 300u;
constexpr uint32_t kProbeCount = 25u;

constexpr uint32_t kTopDisable = 1u;
constexpr uint32_t kTopSelectArg1 = 2u;
constexpr uint32_t kTopSelectArg2 = 3u;
constexpr uint32_t kTaMask = 0x0Fu;
constexpr uint32_t kTaDiffuse = 0u;
constexpr uint32_t kTaTexture = 2u;
constexpr uint32_t kTaTfactor = 3u;
constexpr uint32_t kTaTemp = 5u;

const auto g_start_time = std::chrono::steady_clock::now();
std::mutex g_mu;
std::FILE* g_fp = nullptr;
bool g_open_failed_once = false;
bool g_in_write = false;
std::unordered_set<uint64_t> g_seen_keys;
thread_local std::array<uint64_t, kTlCacheSize> tl_draw_cache{};

std::array<std::atomic<uint64_t>, static_cast<size_t>(RenderStat::Count)> g_stats{};
std::atomic<uint64_t> g_swaps{0};
std::atomic<uint64_t> g_bad_draws{0};
std::atomic<uint64_t> g_audio_underruns{0};
std::atomic<uint64_t> g_audio_misaligned{0};
std::atomic<uint64_t> g_audio_flushes{0};
std::atomic<uint64_t> g_audio_clips{0};
std::atomic<uint64_t> g_audio_nans{0};

uint64_t g_prev_zero_guard = 0;
uint64_t g_prev_dirty_desync = 0;
uint64_t g_prev_skip_err = 0;
uint64_t g_prev_bad_draws = 0;
uint64_t g_prev_underruns = 0;
uint64_t g_prev_misaligned = 0;
uint64_t g_prev_flushes = 0;
uint64_t g_prev_clips = 0;
uint64_t g_prev_nans = 0;

bool IsHexDigit(char c) {
    return (c >= '0' && c <= '9') || (c >= 'a' && c <= 'f') || (c >= 'A' && c <= 'F');
}

uint64_t Mix64(uint64_t h, uint64_t v) {
    return h ^ (v + 0x9E3779B97F4A7C15ull + (h << 6) + (h >> 2));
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
    std::fprintf(g_fp, "=== Burnout Revenge Android WARN/ERROR/DANGER Diagnostic Log ===\n");
    std::fprintf(g_fp, "# Mode: WARN/ERROR/DANGER only (shaders, textures, objects, pushbuf, audio, host)\n");
    std::fprintf(g_fp, "# Build: %s\n", REVENGE_COMMIT);
    std::fprintf(g_fp, "# Format: [SSSSS.MMM] [LEVEL ] [SECTION] message\n");
    std::fprintf(g_fp, "=== SESSION START %s ===\n", ts);
    std::fflush(g_fp);
}

void WriteLineLocked(const char* level, uint64_t key, const char* section, const char* msg) {
    if (g_in_write || !msg || !msg[0]) return;
    g_in_write = true;
    EnsureOpenLocked();
    if (g_fp && g_seen_keys.find(key) == g_seen_keys.end() && g_seen_keys.size() < kMaxUniqueKeys) {
        g_seen_keys.insert(key);
        std::fprintf(g_fp, "[%9.3f] [%-6s] [%s] %s\n", ElapsedSeconds(), level, section, msg);
        std::fflush(g_fp);
    }
    g_in_write = false;
}

uint32_t ProbeOffset(uint32_t idx, uint32_t num_elems, uint32_t elem_bytes) {
    if (num_elems <= 1u) return 0u;
    const uint64_t num = uint64_t(idx) * 2u + 1u;
    const uint64_t elem = (num * uint64_t(num_elems - 1u)) / (uint64_t(kProbeCount) * 2u);
    return static_cast<uint32_t>(std::min<uint64_t>(elem, num_elems - 1u)) * elem_bytes;
}

enum class TexClass : uint8_t { Unbound, Rt, Varied, ZeroBlack, SolidWhite, BadDesc, OutOfRam, UnsupportedFmt, Yuv };

struct StageInfo {
    uint32_t va = 0, data_va = 0, pal_va = 0, w = 0, h = 0, fmt = 0;
    const char* fmt_name = "NONE";
    bool linear = false, is_p8 = false, p8_no_pal = false;
    TexClass cls = TexClass::Unbound;
};

StageInfo InspectStage(const gpu::State& s, uint32_t st) {
    StageInfo info{};
    info.va = s.textures[st];
    info.pal_va = s.palettes[st];
    if (!info.va) return info;

    gpu::TextureDesc d{};
    if (!safe_mem::CanAccess(info.va, 20u) || !gpu::Describe(info.va, d)) {
        info.fmt_name = "BAD_DESC";
        info.cls = TexClass::BadDesc;
        return info;
    }
    const gpu::FormatInfo& fi = gpu::Format(d.format);
    info.data_va = d.data;
    info.w = d.width;
    info.h = d.height;
    info.fmt = d.format;
    info.fmt_name = fi.name ? fi.name : "UNK";
    info.linear = d.linear;
    info.is_p8 = (d.format == 0x0Bu);
    info.p8_no_pal = info.is_p8 && (info.pal_va == 0u);

    if (fi.bits == 0u || fi.host == gpu::Host::None || !fi.name) {
        info.cls = TexClass::UnsupportedFmt;
        return info;
    }
    if (d.format == 0x24u || d.format == 0x25u) {
        info.cls = TexClass::Yuv;
        return info;
    }
    const uint32_t rt_va = s.rt.data ? mem::VirtualFromPhysical(s.rt.data) : 0u;
    const uint32_t zs_va = s.zs.data ? mem::VirtualFromPhysical(s.zs.data) : 0u;
    if (d.data && (d.data == rt_va || (zs_va && d.data == zs_va) || rt_tracker::IsKnownRenderTarget(d.data))) {
        info.cls = TexClass::Rt;
        return info;
    }
    if (!d.data || !d.width || !d.height) {
        info.cls = TexClass::OutOfRam;
        return info;
    }

    uint32_t span = gpu::LevelSize(d, 0);
    if (!span) span = std::max<uint32_t>(4u, d.width * d.height);
    span = std::min<uint32_t>(span, 16u << 20);
    const uint32_t elem = fi.compressed ? ((fi.bits <= 4u) ? 8u : 16u) : std::max<uint32_t>(4u, fi.bits / 8u);
    if (span < elem) {
        info.cls = TexClass::Varied;
        return info;
    }
    const uint32_t num_elems = span / elem;
    bool any_ok = false, all_zero = true, all_ff = true;
    const uint32_t nwords = std::min<uint32_t>(4u, std::max<uint32_t>(1u, elem / 4u));
    for (uint32_t i = 0; i < kProbeCount; ++i) {
        const uint32_t va = d.data + ProbeOffset(i, num_elems, elem);
        if (!safe_mem::CanAccess(va, elem)) continue;
        any_ok = true;
        for (uint32_t w = 0; w < nwords; ++w) {
            const uint32_t val = safe_mem::Read32(va + w * 4u, 0u);
            if (val != 0u) all_zero = false;
            if (val != 0xFFFFFFFFu) all_ff = false;
        }
        if (!all_zero && !all_ff) break;
    }
    if (!any_ok) info.cls = TexClass::OutOfRam;
    else if (all_zero) info.cls = TexClass::ZeroBlack;
    else if (all_ff) info.cls = TexClass::SolidWhite;
    else info.cls = TexClass::Varied;
    return info;
}

const char* TexClassName(TexClass c) {
    switch (c) {
        case TexClass::Unbound: return "UNBOUND";
        case TexClass::Rt: return "RT";
        case TexClass::Varied: return "VARIED";
        case TexClass::ZeroBlack: return "ZERO_BLACK";
        case TexClass::SolidWhite: return "SOLID_WHITE";
        case TexClass::BadDesc: return "BAD_DESC";
        case TexClass::OutOfRam: return "OUT_OF_RAM";
        case TexClass::UnsupportedFmt: return "UNSUPPORTED_FMT";
        case TexClass::Yuv: return "YUV_VIDEO";
    }
    return "UNK";
}

uint64_t BuildDrawSig(const gpu::State& s) {
    uint64_t h = 0xCBF29CE484222325ull;
    h = Mix64(h, s.vs_handle);
    h = Mix64(h, s.vs ? s.vs->hash : 0ull);
    h = Mix64(h, s.ps ? s.ps->handle : 0ull);
    h = Mix64(h, s.ps ? s.ps->def[54] : 0ull);
    for (uint32_t i = 0; i < 4u; ++i) {
        h = Mix64(h, (uint64_t(s.textures[i]) << 32) | s.palettes[i]);
    }
    if (!s.ps) {
        for (uint32_t i = 0; i < 4u; ++i) {
            h = Mix64(h, (uint64_t(s.tss[i][gpu::kTssColorOp]) << 24) |
                         (uint64_t(s.tss[i][gpu::kTssColorArg1]) << 16) |
                         (uint64_t(s.tss[i][gpu::kTssColorArg2]) << 8) |
                         s.tss[i][gpu::kTssResultArg]);
        }
        h = Mix64(h, (uint64_t(s.rs[gpu::kRsLighting]) << 16) | s.light_enable);
    } else {
        h = Mix64(h, s.rs[gpu::kRsPsTextureModes]);
    }
    h = Mix64(h, (uint64_t(s.rs[gpu::kRsYuvEnable]) << 32) |
                 (uint64_t(s.simple[gpu::kMBlendEnable / 4u] & 1u) << 16) |
                 (s.simple[gpu::kMAlphaTestEnable / 4u] & 1u));
    return h;
}

void AppendTag(std::string& dst, const char* tag) {
    if (!dst.empty()) dst.push_back('|');
    dst += tag;
}

}  // namespace

void Init() {
    std::lock_guard<std::mutex> lock(g_mu);
    EnsureOpenLocked();
}

void BumpRenderStat(RenderStat stat, uint64_t delta) {
    const auto idx = static_cast<size_t>(stat);
    if (idx < g_stats.size()) g_stats[idx].fetch_add(delta, std::memory_order_relaxed);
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
    WriteLineLocked(is_error ? "ERROR" : "WARN", key, "RENDER", full);
}

void LogDrawState(const gpu::State& s) {
    const uint64_t sig = BuildDrawSig(s);
    const size_t slot = size_t(sig ^ (sig >> 32)) & (kTlCacheSize - 1u);
    if (tl_draw_cache[slot] == sig) return;
    tl_draw_cache[slot] = sig;

    const bool vs_prog = (s.vs_handle & 1u) != 0u;
    const bool xyzrhw = !vs_prog && ((s.vs_handle & 0x0Eu) == 0x04u);
    const bool is_3d = !xyzrhw;

    const gpu::VertexShader* active_vs = s.vs.get();
    gpu::VertexShader fvf_vs{};
    if (!active_vs && s.vs_handle != 0u && !vs_prog) {
        gpu::FvfInputs(s.vs_handle, fvf_vs);
        active_vs = &fvf_vs;
    }
    uint16_t regs = 0u;
    if (active_vs) {
        for (int r = 0; r < 16; ++r) {
            if (active_vs->inputs[r].stream >= 0) regs |= static_cast<uint16_t>(1u << r);
        }
    }

    std::string tags;
    bool severe = false;
    bool warn_only = false;

    if ((s.vs_handle != 0u || s.vs != nullptr) && regs == 0u) {
        AppendTag(tags, "BAD_VS_NO_REGS");
        severe = true;
    }
    const bool synthetic_fvf_im = (s.vs != nullptr && s.vs->decl.empty() && s.vs->program.empty());
    if (vs_prog && !synthetic_fvf_im && (!s.vs || s.vs->program.empty())) {
        AppendTag(tags, "VS_EMPTY_PROG");
        severe = true;
    }
    if (s.rs[gpu::kRsYuvEnable] != 0u) {
        AppendTag(tags, "YUV_ENABLE_ON");
        warn_only = true;
    }

    std::array<StageInfo, 4> st{};
    for (uint32_t i = 0; i < 4u; ++i) st[i] = InspectStage(s, i);

    uint32_t read_mask = 0u;
    const uint32_t modes = s.rs[gpu::kRsPsTextureModes];
    if (s.ps != nullptr) {
        bool any_comb = (s.ps->def[53] & 0xFu) != 0u;
        if (!any_comb) {
            AppendTag(tags, "PS_ZERO_COMBINERS");
            warn_only = true;
        }
        // Check stages enabled in PSTextureModes (active RS or shader definition)
        const uint32_t eff_modes = modes ? modes : s.ps->def[54];
        for (uint32_t i = 0; i < 4u; ++i) {
            const uint32_t m = (eff_modes >> (i * 5u)) & 0x1Fu;
            // Match shaders.cpp:844 — modes 0, 4, 5, 0xA, 0x11 do not fetch a texture.
            const bool fetches_tex = (m != 0u && m != 4u && m != 5u && m != 0xAu && m != 0x11u);
            if (fetches_tex) {
                read_mask |= (1u << i);
                if (!st[i].va) {
                    AppendTag(tags, "PROG_UNBOUND_TEX");
                    severe = true;
                }
            } else if (st[i].va && ((s.ps->def[54] >> (i * 5u)) & 0x1Fu) != 0u) {
                const uint32_t def_m = (s.ps->def[54] >> (i * 5u)) & 0x1Fu;
                if (def_m != 4u && def_m != 5u && def_m != 0xAu && def_m != 0x11u) {
                    read_mask |= (1u << i);
                    AppendTag(tags, "PROG_MODE0_TEX");
                    severe = true;
                }
            }
        }
    } else {
        bool temp_written = false;
        const bool blend_on = (s.simple[gpu::kMBlendEnable / 4u] & 1u) != 0u;
        const bool writes_rgb = (s.simple[gpu::kMColorWriteEnable / 4u] & 0x00010101u) != 0u;
        for (uint32_t i = 0; i < 4u; ++i) {
            const uint32_t cop = s.tss[i][gpu::kTssColorOp];
            const uint32_t aop = s.tss[i][gpu::kTssAlphaOp];
            if (cop <= kTopDisable) break;
            auto check_arg = [&](uint32_t a) {
                const uint32_t src = a & kTaMask;
                if (src == kTaTexture) read_mask |= (1u << i);
                if (src == kTaTemp && !temp_written) {
                    AppendTag(tags, "FF_TEMP_UNWRITTEN");
                    severe = true;
                }
            };
            if (cop > kTopDisable) {
                check_arg(s.tss[i][gpu::kTssColorArg1]);
                if (cop > kTopSelectArg1) check_arg(s.tss[i][gpu::kTssColorArg2]);
                if (cop == 25u || cop == 26u) check_arg(s.tss[i][gpu::kTssColorArg0]);
            }
            if (aop > kTopDisable) {
                check_arg(s.tss[i][gpu::kTssAlphaArg1]);
                if (aop > kTopSelectArg1) check_arg(s.tss[i][gpu::kTssAlphaArg2]);
                if (aop == 25u || aop == 26u) check_arg(s.tss[i][gpu::kTssAlphaArg0]);
            }
            if ((read_mask & (1u << i)) && !st[i].va) {
                AppendTag(tags, "FF_UNBOUND_TEX");
                severe = true;
            }
            const uint32_t a1 = s.tss[i][gpu::kTssColorArg1] & kTaMask;
            const uint32_t a2 = s.tss[i][gpu::kTssColorArg2] & kTaMask;
            if (cop == kTopSelectArg2 && a1 == kTaTexture && a2 != kTaTexture && st[i].va) {
                AppendTag(tags, "FF_SELARG2_DROPS_TEX");
                warn_only = true;
            }
            if (writes_rgb && !blend_on && (cop == 4u || cop == 5u || cop == 6u) &&
                (a1 == kTaTfactor || a2 == kTaTfactor) &&
                (s.rs[gpu::kRsTextureFactor] & 0x00FFFFFFu) == 0u) {
                AppendTag(tags, "FF_TFACTOR_ZERO");
                warn_only = true;
            }
            if (s.tss[i][gpu::kTssResultArg] == kTaTemp) temp_written = true;
        }
        if (!vs_prog && is_3d && (s.rs[gpu::kRsLighting] & 1u) != 0u) {
            if (s.light_enable == 0u &&
                ((s.tss[0][gpu::kTssColorArg1] & kTaMask) == kTaDiffuse ||
                 (s.tss[0][gpu::kTssColorArg2] & kTaMask) == kTaDiffuse)) {
                AppendTag(tags, "LIT_NO_ACTIVE_LIGHTS");
                warn_only = true;
            }
            if ((regs & (1u << 3)) != 0u && (regs & (1u << 2)) == 0u) {
                AppendTag(tags, "LIT_DROPS_VCOL");
                warn_only = true;
            }
        }
    }

    for (uint32_t i = 0; i < 4u; ++i) {
        if (!st[i].va && !(read_mask & (1u << i))) continue;
        if (st[i].p8_no_pal) {
            AppendTag(tags, "P8_NO_PAL");
            severe = true;
        }
        switch (st[i].cls) {
            case TexClass::BadDesc:
            case TexClass::OutOfRam:
            case TexClass::UnsupportedFmt:
                AppendTag(tags, TexClassName(st[i].cls));
                severe = true;
                break;
            case TexClass::ZeroBlack:
                if (is_3d) {
                    AppendTag(tags, "TEX_ZERO_BLACK");
                    severe = true;
                } else if (!(st[i].linear && st[i].w >= 512u && st[i].h >= 360u)) {
                    AppendTag(tags, "UI_BLACK_FRAME");
                    warn_only = true;
                }
                break;
            case TexClass::SolidWhite:
                AppendTag(tags, "TEX_SOLID_WHITE");
                warn_only = true;
                break;
            case TexClass::Yuv:
                AppendTag(tags, "TEX_YUV_VIDEO");
                warn_only = true;
                break;
            default:
                break;
        }
    }

    if (s.simple[gpu::kMAlphaTestEnable / 4u] != 0u) {
        const uint32_t func = s.simple[gpu::kMAlphaFunc / 4u] & 0xFFu;
        const uint32_t aref = s.simple[gpu::kMAlphaRef / 4u] & 0xFFu;
        if (func == 0x00u || func == 0x200u || (func == 0x204u && aref >= 255u)) {
            AppendTag(tags, "ALPHA_TEST_KILL_ALL");
            severe = true;
        }
    }

    if (tags.empty()) return;
    g_bad_draws.fetch_add(1u, std::memory_order_relaxed);

    char tex_buf[512] = {};
    size_t off = 0;
    for (uint32_t i = 0; i < 4u && off + 80 < sizeof(tex_buf); ++i) {
        if (!st[i].va && !(read_mask & (1u << i))) continue;
        off += size_t(std::snprintf(tex_buf + off, sizeof(tex_buf) - off,
                                    " t%u=[%s %ux%u fmt=0x%X d=0x%08X pal=0x%X %s]",
                                    i, st[i].fmt_name, st[i].w, st[i].h, st[i].fmt,
                                    st[i].data_va, st[i].pal_va, TexClassName(st[i].cls)));
    }
    char line[1024];
    std::snprintf(line, sizeof(line),
                  "%s vs=0x%X(%s,regs=0x%X) ps=0x%X(modes=0x%X) blend=%u atest=%u yuv=%u rt=%ux%u%s",
                  tags.c_str(), s.vs_handle, vs_prog ? "prog" : "fvf", regs,
                  s.ps ? s.ps->handle : 0u, modes,
                  s.simple[gpu::kMBlendEnable / 4u] & 1u,
                  s.simple[gpu::kMAlphaTestEnable / 4u] & 1u,
                  s.rs[gpu::kRsYuvEnable],
                  s.viewport.w, s.viewport.h, tex_buf);

    const char* section = (tags.find("VS_") != std::string::npos || tags.find("PS_") != std::string::npos ||
                           tags.find("PROG_") != std::string::npos) ? "SHADER" : (is_3d ? "OBJ3D" : "UI2D");
    const uint64_t key = HashBody(tags.c_str()) ^ (uint64_t(s.vs_handle) << 1) ^ (s.ps ? uint64_t(s.ps->handle) << 17 : 0ull) ^
                         (uint64_t(st[0].fmt) << 33) ^ (uint64_t(st[0].w) << 41);
    std::lock_guard<std::mutex> lock(g_mu);
    WriteLineLocked(severe ? "ERROR" : (warn_only ? "WARN" : "WARN"), key, section, line);
}

void LogAudioVoice(const char* event, uint32_t obj_va, bool is_stream, uint16_t tag, uint16_t channels,
                   uint32_t rate, uint16_t, bool, uint8_t, const uint8_t*, const int32_t*, uint32_t, uint32_t) {
    const bool valid_tag = (tag == 1u || tag == 0x69u || tag == 0x161u);
    if (valid_tag && rate >= 8000u && rate <= 96000u && channels >= 1u && channels <= 6u) return;
    char msg[256];
    std::snprintf(msg, sizeof(msg), "%s %s obj=0x%08X anomalous fmt tag=0x%X ch=%u rate=%u",
                  is_stream ? "stream" : "buffer", event ? event : "VOICE", obj_va, tag, channels, rate);
    std::lock_guard<std::mutex> lock(g_mu);
    WriteLineLocked(!valid_tag ? "ERROR" : "WARN", HashBody(msg), "AUDIO", msg);
}

void LogAudioPitch(uint32_t obj_va, bool is_stream, uint32_t base_rate, int32_t raw_pitch, uint32_t freq_hz) {
    if (freq_hz >= 100u && freq_hz <= 96000u) return;
    char msg[256];
    std::snprintf(msg, sizeof(msg), "%s obj=0x%08X anomalous freq_hz=%u (base=%u raw_pitch=%d)",
                  is_stream ? "stream" : "buffer", obj_va, freq_hz, base_rate, raw_pitch);
    std::lock_guard<std::mutex> lock(g_mu);
    WriteLineLocked("WARN", HashBody(msg), "AUDIO", msg);
}

void LogAudioIssue(bool is_error, const char* tag, uint32_t obj_va, const char* detail) {
    char msg[512];
    std::snprintf(msg, sizeof(msg), "%s obj=0x%08X %s",
                  tag ? tag : "ISSUE", obj_va, detail ? detail : "");
    std::lock_guard<std::mutex> lock(g_mu);
    WriteLineLocked(is_error ? "ERROR" : "WARN", HashBody(msg), "AUDIO", msg);
}

void RecordAudioPacketEvent(int kind) {
    if (kind == 2) {
        g_audio_flushes.fetch_add(1u, std::memory_order_relaxed);
    } else if (kind == 3) {
        const uint64_t n = g_audio_underruns.fetch_add(1u, std::memory_order_relaxed) + 1u;
        if (n == 1u) {
            std::lock_guard<std::mutex> lock(g_mu);
            WriteLineLocked("WARN", HashBody("stream underrun"), "AUDIO", "stream underrun detected");
        }
    } else if (kind == 4) {
        const uint64_t n = g_audio_misaligned.fetch_add(1u, std::memory_order_relaxed) + 1u;
        if (n == 1u) {
            std::lock_guard<std::mutex> lock(g_mu);
            WriteLineLocked("WARN", HashBody("stream misaligned"), "AUDIO", "stream misaligned packet detected");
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
            WriteLineLocked("DANGER", HashBody("audio nan"), "AUDIO", msg);
        }
    }
    if (clipped_samples > 0u) {
        g_audio_clips.fetch_add(clipped_samples, std::memory_order_relaxed);
    }
}

void LogHostEvent(bool is_error, const char* message) {
    if (!message || !message[0]) return;
    std::lock_guard<std::mutex> lock(g_mu);
    WriteLineLocked(is_error ? "ERROR" : "WARN", HashBody(message), "HOST", message);
}

void OnSwapSummary() {
    const uint64_t frame = g_swaps.fetch_add(1u, std::memory_order_relaxed) + 1u;
    if ((frame % kSummaryEverySwaps) != 0u) return;

    const uint64_t zg = g_stats[static_cast<size_t>(RenderStat::D3dRelZeroGuard)].load(std::memory_order_relaxed);
    const uint64_t dd = g_stats[static_cast<size_t>(RenderStat::RtDirtyDesync)].load(std::memory_order_relaxed);
    const uint64_t se = g_stats[static_cast<size_t>(RenderStat::RtSkipDiffErr)].load(std::memory_order_relaxed);
    const uint64_t bd = g_bad_draws.load(std::memory_order_relaxed);
    const uint64_t ur = g_audio_underruns.load(std::memory_order_relaxed);
    const uint64_t ma = g_audio_misaligned.load(std::memory_order_relaxed);
    const uint64_t fl = g_audio_flushes.load(std::memory_order_relaxed);
    const uint64_t cl = g_audio_clips.load(std::memory_order_relaxed);
    const uint64_t nn = g_audio_nans.load(std::memory_order_relaxed);

    const uint64_t d_zg = zg - g_prev_zero_guard;
    const uint64_t d_dd = dd - g_prev_dirty_desync;
    const uint64_t d_se = se - g_prev_skip_err;
    const uint64_t d_bd = bd - g_prev_bad_draws;
    const uint64_t d_ur = ur - g_prev_underruns;
    const uint64_t d_ma = ma - g_prev_misaligned;
    const uint64_t d_fl = fl - g_prev_flushes;
    const uint64_t d_cl = cl - g_prev_clips;
    const uint64_t d_nn = nn - g_prev_nans;

    g_prev_zero_guard = zg;
    g_prev_dirty_desync = dd;
    g_prev_skip_err = se;
    g_prev_bad_draws = bd;
    g_prev_underruns = ur;
    g_prev_misaligned = ma;
    g_prev_flushes = fl;
    g_prev_clips = cl;
    g_prev_nans = nn;

    if (!(d_zg | d_dd | d_se | d_bd | d_ur | d_ma | d_cl | d_nn)) return;

    char msg[360];
    std::snprintf(msg, sizeof(msg),
                  "frame=%llu badDraws=%llu relZero=%llu rtDesync=%llu rtSkipErr=%llu audUnderrun=%llu audMisalign=%llu audFlush=%llu audClip=%llu audNaN=%llu",
                  static_cast<unsigned long long>(frame),
                  static_cast<unsigned long long>(d_bd),
                  static_cast<unsigned long long>(d_zg),
                  static_cast<unsigned long long>(d_dd),
                  static_cast<unsigned long long>(d_se),
                  static_cast<unsigned long long>(d_ur),
                  static_cast<unsigned long long>(d_ma),
                  static_cast<unsigned long long>(d_fl),
                  static_cast<unsigned long long>(d_cl),
                  static_cast<unsigned long long>(d_nn));
    const char* level = (d_nn > 0u) ? "DANGER" : ((d_se > 0u || d_dd > 0u) ? "ERROR" : "WARN");
    std::lock_guard<std::mutex> lock(g_mu);
    EnsureOpenLocked();
    if (g_fp) {
        std::fprintf(g_fp, "[%9.3f] [%-6s] [SUMMARY] %s\n", ElapsedSeconds(), level, msg);
        std::fflush(g_fp);
    }
}

}  // namespace game::objlog
