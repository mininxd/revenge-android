#pragma once
// Lightweight no-op logging interface keeping src/d3d/ and src/sound/ clean on initial bring-up.
#include <cstdint>
#include "gpu/state.h"

namespace game::objlog {

inline void Init() {}
inline void SetDrawHint(const char*, uint32_t) {}
inline void ClearDrawHint() {}
inline void LogModelLoad(const char*, const char*, uint32_t, uint32_t) {}
inline void LogResourcePageIn(const char*, uint32_t, uint32_t, uint32_t) {}
inline void LogDrawState(const gpu::State&) {}
inline void OnSwapSummary() {}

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

inline void BumpRenderStat(RenderStat, uint64_t = 1u) {}
inline void LogRenderAudit(bool, const char*, uint64_t, const char*, ...) {}
inline void LogRenderAuditInfo(const char*, uint64_t, const char*, ...) {}
inline void LogAudioVoice(const char*, uint32_t, bool, uint16_t, uint16_t, uint32_t, uint16_t,
                          bool, uint8_t, const uint8_t*, const int32_t*, uint32_t, uint32_t) {}
inline void LogAudioPitch(uint32_t, bool, uint32_t, int32_t, uint32_t) {}
inline void LogAudioIssue(bool, const char*, uint32_t, const char*) {}
inline void RecordAudioPacketEvent(int) {}
inline void RecordAudioPumpEvent(bool) {}
inline void RecordAudioRenderStats(uint32_t, uint32_t, float) {}
inline void RecordAudioOutputStats(float, float, uint32_t, uint32_t) {}

}  // namespace game::objlog
