#pragma once
// WARN/ERROR-only runtime & object anomaly logger writing /sdcard/revenge/object_logs.txt.
#include <cstdint>
#include "gpu/state.h"

namespace game::objlog {

void Init();
inline void SetDrawHint(const char*, uint32_t) {}
inline void ClearDrawHint() {}
inline void LogModelLoad(const char*, const char*, uint32_t, uint32_t) {}
inline void LogResourcePageIn(const char*, uint32_t, uint32_t, uint32_t) {}
inline void LogDrawState(const gpu::State&) {}
void OnSwapSummary();

enum class RenderStat : uint32_t {
    D3dAddFast = 0,
    D3dRelFast,
    D3dRelSlow,
    D3dRelZeroGuard,
    D3dSwapNoLock,
    RtSends,
    RtTexDelta,
    RtPalDelta,
    RtVbDelta,
    RtTgtDelta,
    RtWrDedup,
    RtReadBack,
    RtDirtyDesync,
    RtSkipDiffErr,
    VkDraws,
    VkCulled,
    VkSubClears,
    VkClampUnitUv,
    VkClampPreRt,
    VkWaitValBlocked,
    VkScene3dDraws,
    VkPostFxPasses,
    Count
};

void BumpRenderStat(RenderStat stat, uint64_t delta = 1u);
void LogRenderAudit(bool is_error, const char* tag, uint64_t dedup_key, const char* fmt, ...);
inline void LogRenderAuditInfo(const char*, uint64_t, const char*, ...) {}

void LogAudioVoice(const char* event, uint32_t obj_va, bool is_stream, uint16_t tag, uint16_t channels,
                   uint32_t rate, uint16_t bits, bool is_3d, uint8_t nbins, const uint8_t* bins,
                   const int32_t* bin_mb, uint32_t max_packets, uint32_t callback_va);
void LogAudioPitch(uint32_t obj_va, bool is_stream, uint32_t base_rate, int32_t raw_pitch, uint32_t freq_hz);
void LogAudioIssue(bool is_error, const char* tag, uint32_t obj_va, const char* detail);
void RecordAudioPacketEvent(int kind);  // 0=submit, 1=complete, 2=flush, 3=underrun, 4=misaligned
inline void RecordAudioPumpEvent(bool) {}
inline void RecordAudioRenderStats(uint32_t, uint32_t, float) {}
void RecordAudioOutputStats(float peak_l, float peak_r, uint32_t clipped_samples, uint32_t nan_samples);

// Forward WARN/ERROR entries from logx::Write() into object_logs.txt.
void LogHostEvent(bool is_error, const char* message);

}  // namespace game::objlog
