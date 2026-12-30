// Decoupled Android native audio subsystem (OpenSL ES default, AAudio, SDL3 Audio, AAudio Low-Latency, Oboe):
// - Producer thread renders 5 ms blocks via sound::Render into a lock-free SPSC ring buffer (80 ms target fill).
// - Consumer drives OpenSL ES (default, SL_ANDROID_STREAM_MEDIA, 6x10 ms queue), blocking AAudio,
//   SDL3 audio playback stream, low-latency callback AAudio, or Google Oboe.
// - Full stream teardown + fresh reopen on pause/resume and Android audio route/focus changes prevents
//   Android 11-15 zombie/muted HAL sessions, while 1 ms fade ramps eliminate underrun clicks.

#include <SDL3/SDL_audio.h>
#include <SDL3/SDL_events.h>
#include <SDL3/SDL_init.h>
#include <SLES/OpenSLES.h>
#include <SLES/OpenSLES_Android.h>
#include <SLES/OpenSLES_AndroidConfiguration.h>
#include <aaudio/AAudio.h>
#include <oboe/Oboe.h>
#include <jni.h>
#include <pthread.h>
#include <sys/resource.h>

#include <algorithm>
#include <array>
#include <atomic>
#include <chrono>
#include <cmath>
#include <condition_variable>
#include <cstdint>
#include <cstring>
#include <functional>
#include <memory>
#include <mutex>
#include <thread>

#include "audio/output.h"
#include "core/log.h"
#include "game/object_logger.h"

namespace audio {
namespace {

constexpr uint32_t kMixBlockFrames = 240;     // 5 ms per mixer render step (smooth 3D gain ramps)
constexpr uint32_t kOutChunkFrames = 480;     // 10 ms per output buffer write
constexpr uint32_t kRingFrames = 16384;       // ~341 ms SPSC ring capacity (power of two)
constexpr uint32_t kRingMask = kRingFrames - 1;
constexpr uint32_t kTargetFillFrames = 3840;  // 80 ms producer target fill (absorbs BT/GPU bursts)
constexpr uint32_t kLowWaterFrames = 2880;    // 60 ms consumer wakeup threshold
constexpr uint32_t kOpenSlNumBufs = 6;        // 6 x 10 ms = 60 ms OpenSL ES buffer queue
constexpr uint32_t kFadeRampFrames = 48;      // 1 ms anti-click micro-ramp on underrun/recovery

static_assert((kRingFrames & kRingMask) == 0, "kRingFrames must be power of two");

enum class BackendKind : uint8_t {
    OpenSLES = 0,
    AAudio = 1,
    SDL3 = 2,
    AAudioLL = 3,
    Oboe = 4,
};

enum class RunResult : uint8_t {
    Reopen = 0,
    Paused = 1,
    Stopped = 2,
    OpenFailed = 3,
    Error = 4,
    Stalled = 5,
};

const char* BackendName(BackendKind kind) {
    switch (kind) {
        case BackendKind::OpenSLES: return "OpenSLES";
        case BackendKind::AAudio: return "AAudio";
        case BackendKind::SDL3: return "SDL3";
        case BackendKind::AAudioLL: return "AAudioLL";
        case BackendKind::Oboe: return "Oboe";
    }
    return "Unknown";
}

// Lock-free Single-Producer / Single-Consumer 6-channel float frame ring buffer.
class SpscFrameRing {
public:
    uint32_t AvailableRead() const {
        const uint64_t w = write_idx_.load(std::memory_order_acquire);
        const uint64_t r = read_idx_.load(std::memory_order_relaxed);
        return static_cast<uint32_t>(w - r);
    }

    uint32_t AvailableWrite() const {
        const uint64_t w = write_idx_.load(std::memory_order_relaxed);
        const uint64_t r = read_idx_.load(std::memory_order_acquire);
        return kRingFrames - static_cast<uint32_t>(w - r);
    }

    void Push(const float* src, uint32_t frames) {
        const uint64_t w = write_idx_.load(std::memory_order_relaxed);
        const uint32_t pos = static_cast<uint32_t>(w & kRingMask);
        const uint32_t first = std::min(frames, kRingFrames - pos);
        std::memcpy(storage_.data() + pos * kChannels, src, first * kChannels * sizeof(float));
        if (frames > first) {
            std::memcpy(storage_.data(), src + first * kChannels, (frames - first) * kChannels * sizeof(float));
        }
        write_idx_.store(w + frames, std::memory_order_release);
    }

    uint32_t Pop(float* dst, uint32_t frames) {
        const uint64_t w = write_idx_.load(std::memory_order_acquire);
        const uint64_t r = read_idx_.load(std::memory_order_relaxed);
        const uint32_t avail = static_cast<uint32_t>(w - r);
        const uint32_t count = std::min(frames, avail);
        if (count == 0) return 0;

        const uint32_t pos = static_cast<uint32_t>(r & kRingMask);
        const uint32_t first = std::min(count, kRingFrames - pos);
        std::memcpy(dst, storage_.data() + pos * kChannels, first * kChannels * sizeof(float));
        if (count > first) {
            std::memcpy(dst + first * kChannels, storage_.data(), (count - first) * kChannels * sizeof(float));
        }
        read_idx_.store(r + count, std::memory_order_release);
        return count;
    }

    // Consumer-side flush obeying SPSC ownership (only consumer updates read_idx_).
    void DiscardAll() {
        const uint64_t w = write_idx_.load(std::memory_order_acquire);
        read_idx_.store(w, std::memory_order_release);
    }

private:
    alignas(64) std::atomic<uint64_t> write_idx_{0};
    alignas(64) std::atomic<uint64_t> read_idx_{0};
    std::array<float, kRingFrames * kChannels> storage_{};
};

struct OpenSlState {
    std::mutex mu;
    std::condition_variable cv;
    uint32_t free_slots = kOpenSlNumBufs;
    uint32_t write_slot = 0;
};

SpscFrameRing g_ring;
std::function<void(float* out, uint32_t frames)> g_render;

std::atomic<uint32_t> g_mode{kOutputAuto};
std::atomic<uint32_t> g_engine{kEngineOpenSLES};
std::atomic<bool> g_surround_active{false};
std::atomic<bool> g_paused{false};
std::atomic<bool> g_started{false};
std::atomic<bool> g_stop{false};
std::atomic<bool> g_reopen_requested{false};
std::atomic<bool> g_initial_open_done{false};
std::atomic<bool> g_mix_sleeping{false};

std::mutex g_mix_mu;
std::condition_variable g_mix_cv;
std::mutex g_state_mu;
std::condition_variable g_state_cv;
std::mutex g_ready_mu;
std::condition_variable g_ready_cv;
std::mutex g_opensl_ptr_mu;
OpenSlState* g_active_opensl = nullptr;

std::thread g_mix_thread;
std::thread g_out_thread;

void WakeActiveOpenSl() {
    std::lock_guard<std::mutex> lock(g_opensl_ptr_mu);
    if (g_active_opensl) {
        std::lock_guard<std::mutex> sl_lock(g_active_opensl->mu);
        g_active_opensl->cv.notify_all();
    }
}

void WakeMixer() {
    if (g_mix_sleeping.load(std::memory_order_acquire)) {
        std::lock_guard<std::mutex> lock(g_mix_mu);
        g_mix_cv.notify_one();
    }
}

void WakeAllOutputs() {
    {
        std::lock_guard<std::mutex> lock(g_state_mu);
        g_state_cv.notify_all();
    }
    WakeActiveOpenSl();
    {
        std::lock_guard<std::mutex> lock(g_mix_mu);
        g_mix_cv.notify_all();
    }
}

struct ShutdownGuard {
    ~ShutdownGuard() {
        g_stop.store(true, std::memory_order_release);
        g_paused.store(false, std::memory_order_release);
        WakeAllOutputs();
        if (g_mix_thread.joinable()) g_mix_thread.join();
        if (g_out_thread.joinable()) g_out_thread.join();
    }
} g_shutdown_guard;

void SetAudioThreadPriority(const char* name, int nice_val) {
    pthread_setname_np(pthread_self(), name);
    setpriority(PRIO_PROCESS, 0, nice_val);
}

inline float Sanitize(float x, uint32_t& nans) {
    if (!std::isfinite(x)) {
        ++nans;
        return 0.0f;
    }
    return x;
}

inline float SoftLimit(float x, uint32_t& clipped) {
    const float ax = std::fabs(x);
    if (ax <= 0.85f) return x;
    if (ax > 0.99f) ++clipped;
    const float over = ax - 0.85f;
    const float y = 0.85f + 0.14f * (over / (over + 0.14f));
    return std::copysign(y, x);
}

inline int16_t FloatToS16(float x) {
    const float clamped = std::clamp(x, -0.9999f, 0.9999f);
    return static_cast<int16_t>(std::lrintf(clamped * 32767.0f));
}

// Single-pass 6-channel fold + soft limiter + PCM16 conversion + diagnostic peak/clip/nan stats.
void FoldToPcm16(const float* src6, int16_t* dst, uint32_t frames, uint32_t out_channels, bool mono) {
    constexpr float kMix3dB = 0.70710678f;
    constexpr float kLfeMix = 0.50f;
    constexpr float kFoldHeadroom = 0.55f;
    float peak_l = 0.0f;
    float peak_r = 0.0f;
    uint32_t clipped = 0;
    uint32_t nans = 0;

    if (out_channels == kChannels) {
        for (uint32_t i = 0; i < frames; ++i) {
            const float* f = src6 + i * kChannels;
            int16_t* out = dst + i * kChannels;
            for (uint32_t c = 0; c < kChannels; ++c) {
                const float raw = Sanitize(f[c], nans) * kFoldHeadroom;
                const float lim = SoftLimit(raw, clipped);
                if (c == FrontLeft) peak_l = std::max(peak_l, std::fabs(raw));
                if (c == FrontRight) peak_r = std::max(peak_r, std::fabs(raw));
                out[c] = FloatToS16(lim);
            }
        }
        game::objlog::RecordAudioOutputStats(peak_l, peak_r, clipped, nans);
        return;
    }

    for (uint32_t i = 0; i < frames; ++i) {
        const float* f = src6 + i * kChannels;
        const float fl = Sanitize(f[FrontLeft], nans);
        const float fr = Sanitize(f[FrontRight], nans);
        const float c = Sanitize(f[Centre], nans);
        const float sub = Sanitize(f[Sub], nans);
        const float bl = Sanitize(f[BackLeft], nans);
        const float br = Sanitize(f[BackRight], nans);

        float l = (fl + kMix3dB * (c + bl) + kLfeMix * sub) * kFoldHeadroom;
        float r = (fr + kMix3dB * (c + br) + kLfeMix * sub) * kFoldHeadroom;
        if (mono) {
            const float m = 0.5f * (l + r);
            l = m;
            r = m;
        }
        peak_l = std::max(peak_l, std::fabs(l));
        peak_r = std::max(peak_r, std::fabs(r));
        dst[i * 2] = FloatToS16(SoftLimit(l, clipped));
        dst[i * 2 + 1] = FloatToS16(SoftLimit(r, clipped));
    }
    game::objlog::RecordAudioOutputStats(peak_l, peak_r, clipped, nans);
}

bool WantSurround(uint32_t mode) {
    return mode == kOutputSurround;
}

void MarkInitialOpenComplete() {
    if (!g_initial_open_done.exchange(true, std::memory_order_acq_rel)) {
        std::lock_guard<std::mutex> lock(g_ready_mu);
        g_ready_cv.notify_all();
    }
}

struct ConsumerFadeState {
    bool in_silence = true;
    std::array<float, kChannels> last_frame{};

    void Reset() {
        in_silence = true;
        last_frame.fill(0.0f);
    }
};

// Pop one output chunk from the SPSC ring with 1 ms fade-out/fade-in ramps on underruns so no hard clicks occur.
void PopChunkSmooth(float* dst6, uint32_t frames, ConsumerFadeState& fade) {
    const uint32_t got = g_ring.Pop(dst6, frames);
    if (got == 0) {
        if (!fade.in_silence) {
            const uint32_t ramp = std::min(frames, kFadeRampFrames);
            for (uint32_t i = 0; i < ramp; ++i) {
                const float g = 1.0f - (static_cast<float>(i + 1) / static_cast<float>(ramp));
                for (uint32_t c = 0; c < kChannels; ++c) {
                    dst6[i * kChannels + c] = fade.last_frame[c] * g;
                }
            }
            if (frames > ramp) {
                std::memset(dst6 + ramp * kChannels, 0, (frames - ramp) * kChannels * sizeof(float));
            }
            fade.last_frame.fill(0.0f);
            fade.in_silence = true;
        } else {
            std::memset(dst6, 0, frames * kChannels * sizeof(float));
        }
        WakeMixer();
        return;
    }

    if (fade.in_silence) {
        const uint32_t ramp = std::min(got, kFadeRampFrames);
        for (uint32_t i = 0; i < ramp; ++i) {
            const float g = static_cast<float>(i + 1) / static_cast<float>(ramp);
            for (uint32_t c = 0; c < kChannels; ++c) {
                dst6[i * kChannels + c] *= g;
            }
        }
        fade.in_silence = false;
    }

    if (got < frames) {
        // Partial underrun: fade out the tail cleanly before zero-padding the remainder.
        const uint32_t tail = std::min(got, kFadeRampFrames);
        const uint32_t tail_start = got - tail;
        for (uint32_t i = 0; i < tail; ++i) {
            const float g = 1.0f - (static_cast<float>(i + 1) / static_cast<float>(tail));
            for (uint32_t c = 0; c < kChannels; ++c) {
                dst6[(tail_start + i) * kChannels + c] *= g;
            }
        }
        std::memset(dst6 + got * kChannels, 0, (frames - got) * kChannels * sizeof(float));
        fade.last_frame.fill(0.0f);
        fade.in_silence = true;
    } else {
        std::memcpy(fade.last_frame.data(), dst6 + (frames - 1) * kChannels, kChannels * sizeof(float));
    }

    if (g_ring.AvailableRead() < kLowWaterFrames || got < frames) {
        WakeMixer();
    }
}

void WaitForInitialPrefill() {
    for (int i = 0; i < 20 && g_ring.AvailableRead() < kOutChunkFrames * 2 &&
                    !g_stop.load(std::memory_order_acquire) &&
                    !g_paused.load(std::memory_order_acquire) &&
                    !g_reopen_requested.load(std::memory_order_acquire);
         ++i) {
        WakeMixer();
        std::this_thread::sleep_for(std::chrono::milliseconds(2));
    }
}

void SLAPIENTRY OpenSlCallback(SLAndroidSimpleBufferQueueItf, void* context) {
    auto* state = static_cast<OpenSlState*>(context);
    {
        std::lock_guard<std::mutex> lock(state->mu);
        if (state->free_slots < kOpenSlNumBufs) ++state->free_slots;
    }
    state->cv.notify_one();
}

RunResult RunOpenSL(uint32_t out_channels, bool& healthy_audio) {
    healthy_audio = false;
    SLObjectItf engine_obj = nullptr;
    SLEngineItf engine = nullptr;
    SLObjectItf mix_obj = nullptr;
    SLObjectItf player_obj = nullptr;
    SLPlayItf play = nullptr;
    SLAndroidSimpleBufferQueueItf bq = nullptr;

    auto cleanup = [&]() {
        {
            std::lock_guard<std::mutex> lock(g_opensl_ptr_mu);
            g_active_opensl = nullptr;
        }
        if (player_obj) {
            if (play) (*play)->SetPlayState(play, SL_PLAYSTATE_STOPPED);
            if (bq) (*bq)->Clear(bq);
            (*player_obj)->Destroy(player_obj);
        }
        if (mix_obj) (*mix_obj)->Destroy(mix_obj);
        if (engine_obj) (*engine_obj)->Destroy(engine_obj);
    };

    SLresult sl_rc = slCreateEngine(&engine_obj, 0, nullptr, 0, nullptr, nullptr);
    if (sl_rc != SL_RESULT_SUCCESS ||
        (sl_rc = (*engine_obj)->Realize(engine_obj, SL_BOOLEAN_FALSE)) != SL_RESULT_SUCCESS ||
        (sl_rc = (*engine_obj)->GetInterface(engine_obj, SL_IID_ENGINE, &engine)) != SL_RESULT_SUCCESS) {
        LOGW("audio(OpenSLES): engine init failed (SLresult=%u, ch=%u)", unsigned(sl_rc), out_channels);
        cleanup();
        return RunResult::OpenFailed;
    }
    if ((sl_rc = (*engine)->CreateOutputMix(engine, &mix_obj, 0, nullptr, nullptr)) != SL_RESULT_SUCCESS ||
        (sl_rc = (*mix_obj)->Realize(mix_obj, SL_BOOLEAN_FALSE)) != SL_RESULT_SUCCESS) {
        LOGW("audio(OpenSLES): output mix failed (SLresult=%u, ch=%u)", unsigned(sl_rc), out_channels);
        cleanup();
        return RunResult::OpenFailed;
    }

    SLDataLocator_AndroidSimpleBufferQueue loc_bq = {
        SL_DATALOCATOR_ANDROIDSIMPLEBUFFERQUEUE, kOpenSlNumBufs};
    const SLuint32 sl_mask = (out_channels == 6)
        ? (SL_SPEAKER_FRONT_LEFT | SL_SPEAKER_FRONT_RIGHT | SL_SPEAKER_FRONT_CENTER |
           SL_SPEAKER_LOW_FREQUENCY | SL_SPEAKER_BACK_LEFT | SL_SPEAKER_BACK_RIGHT)
        : (SL_SPEAKER_FRONT_LEFT | SL_SPEAKER_FRONT_RIGHT);
    SLDataFormat_PCM fmt = {
        SL_DATAFORMAT_PCM,
        out_channels,
        SL_SAMPLINGRATE_48,
        SL_PCMSAMPLEFORMAT_FIXED_16,
        SL_PCMSAMPLEFORMAT_FIXED_16,
        sl_mask,
        SL_BYTEORDER_LITTLEENDIAN,
    };
    SLDataSource src = {&loc_bq, &fmt};
    SLDataLocator_OutputMix loc_mix = {SL_DATALOCATOR_OUTPUTMIX, mix_obj};
    SLDataSink sink = {&loc_mix, nullptr};

    const SLInterfaceID ids[2] = {SL_IID_ANDROIDSIMPLEBUFFERQUEUE, SL_IID_ANDROIDCONFIGURATION};
    const SLboolean req[2] = {SL_BOOLEAN_TRUE, SL_BOOLEAN_FALSE};
    if ((sl_rc = (*engine)->CreateAudioPlayer(engine, &player_obj, &src, &sink, 2, ids, req)) != SL_RESULT_SUCCESS) {
        LOGW("audio(OpenSLES): CreateAudioPlayer failed (SLresult=%u, ch=%u)", unsigned(sl_rc), out_channels);
        cleanup();
        return RunResult::OpenFailed;
    }

    // Configure Android media stream + stable normal-track performance mode BEFORE Realize()
    // so media volume buttons work everywhere and OEM fast-track bugs never mute or stutter audio.
    SLAndroidConfigurationItf android_cfg = nullptr;
    if ((*player_obj)->GetInterface(player_obj, SL_IID_ANDROIDCONFIGURATION, &android_cfg) == SL_RESULT_SUCCESS &&
        android_cfg != nullptr) {
        SLint32 stream_type = SL_ANDROID_STREAM_MEDIA;
        (*android_cfg)->SetConfiguration(android_cfg, SL_ANDROID_KEY_STREAM_TYPE, &stream_type, sizeof(stream_type));
#ifdef SL_ANDROID_KEY_PERFORMANCE_MODE
        SLuint32 perf_mode = SL_ANDROID_PERFORMANCE_NONE;
        (*android_cfg)->SetConfiguration(android_cfg, SL_ANDROID_KEY_PERFORMANCE_MODE, &perf_mode, sizeof(perf_mode));
#endif
    }

    if ((sl_rc = (*player_obj)->Realize(player_obj, SL_BOOLEAN_FALSE)) != SL_RESULT_SUCCESS ||
        (sl_rc = (*player_obj)->GetInterface(player_obj, SL_IID_PLAY, &play)) != SL_RESULT_SUCCESS ||
        (sl_rc = (*player_obj)->GetInterface(player_obj, SL_IID_ANDROIDSIMPLEBUFFERQUEUE, &bq)) != SL_RESULT_SUCCESS) {
        LOGW("audio(OpenSLES): player realize/iface failed (SLresult=%u, ch=%u)", unsigned(sl_rc), out_channels);
        cleanup();
        return RunResult::OpenFailed;
    }

    OpenSlState sl_state;
    {
        std::lock_guard<std::mutex> lock(g_opensl_ptr_mu);
        g_active_opensl = &sl_state;
    }
    if ((*bq)->RegisterCallback(bq, OpenSlCallback, &sl_state) != SL_RESULT_SUCCESS) {
        cleanup();
        return RunResult::OpenFailed;
    }

    g_surround_active.store(out_channels == kChannels, std::memory_order_release);
    MarkInitialOpenComplete();
    LOGI("audio(spsc): active engine=OpenSLES ch=%u rate=%u bufs=%ux%u ring=%u",
         out_channels, kRate, kOpenSlNumBufs, kOutChunkFrames, kTargetFillFrames);

    WaitForInitialPrefill();

    std::array<std::array<int16_t, kOutChunkFrames * kChannels>, kOpenSlNumBufs> slots{};
    float stage6[kOutChunkFrames * kChannels];
    const SLuint32 chunk_bytes = static_cast<SLuint32>(kOutChunkFrames * out_channels * sizeof(int16_t));
    ConsumerFadeState fade;

    // Pre-enqueue the initial buffer queue BEFORE entering SL_PLAYSTATE_PLAYING so Android HALs
    // never start playback on an empty queue (prevents silent-start & early-underrun bugs).
    for (uint32_t i = 0; i < kOpenSlNumBufs; ++i) {
        PopChunkSmooth(stage6, kOutChunkFrames, fade);
        int16_t* dst = slots[sl_state.write_slot].data();
        sl_state.write_slot = (sl_state.write_slot + 1u) % kOpenSlNumBufs;
        FoldToPcm16(stage6, dst, kOutChunkFrames, out_channels, IsMono());
        {
            std::lock_guard<std::mutex> lock(sl_state.mu);
            --sl_state.free_slots;
        }
        if ((*bq)->Enqueue(bq, dst, chunk_bytes) != SL_RESULT_SUCCESS) {
            cleanup();
            return RunResult::Error;
        }
    }

    if ((*play)->SetPlayState(play, SL_PLAYSTATE_PLAYING) != SL_RESULT_SUCCESS) {
        cleanup();
        return RunResult::OpenFailed;
    }

    RunResult result = RunResult::Reopen;
    uint32_t good_blocks = 0;

    while (!g_stop.load(std::memory_order_acquire) &&
           !g_paused.load(std::memory_order_acquire) &&
           !g_reopen_requested.load(std::memory_order_acquire)) {
        {
            std::unique_lock<std::mutex> lock(sl_state.mu);
            const bool ok = sl_state.cv.wait_for(lock, std::chrono::milliseconds(600), [&] {
                return sl_state.free_slots > 0 ||
                       g_stop.load(std::memory_order_acquire) ||
                       g_paused.load(std::memory_order_acquire) ||
                       g_reopen_requested.load(std::memory_order_acquire);
            });
            if (!ok) {
                LOGW("audio(OpenSLES): buffer queue stalled >600ms, reopening fresh stream");
                result = RunResult::Stalled;
                break;
            }
            if (g_stop.load(std::memory_order_acquire) ||
                g_paused.load(std::memory_order_acquire) ||
                g_reopen_requested.load(std::memory_order_acquire)) {
                break;
            }
            --sl_state.free_slots;
        }

        PopChunkSmooth(stage6, kOutChunkFrames, fade);
        int16_t* dst = slots[sl_state.write_slot].data();
        sl_state.write_slot = (sl_state.write_slot + 1u) % kOpenSlNumBufs;
        FoldToPcm16(stage6, dst, kOutChunkFrames, out_channels, IsMono());

        if ((*bq)->Enqueue(bq, dst, chunk_bytes) != SL_RESULT_SUCCESS) {
            LOGW("audio(OpenSLES): Enqueue failed, reopening fresh stream");
            result = RunResult::Error;
            break;
        }
        if (++good_blocks >= 40) {
            healthy_audio = true;
        }
    }

    cleanup();
    if (g_stop.load(std::memory_order_acquire)) return RunResult::Stopped;
    if (g_paused.load(std::memory_order_acquire)) return RunResult::Paused;
    return result;
}

AAudioStream* OpenAAudioStream(uint32_t out_channels, bool low_latency) {
    AAudioStreamBuilder* builder = nullptr;
    if (AAudio_createStreamBuilder(&builder) != AAUDIO_OK || !builder) return nullptr;

    AAudioStreamBuilder_setDirection(builder, AAUDIO_DIRECTION_OUTPUT);
    AAudioStreamBuilder_setSampleRate(builder, static_cast<int32_t>(kRate));
    AAudioStreamBuilder_setChannelCount(builder, static_cast<int32_t>(out_channels));
    AAudioStreamBuilder_setFormat(builder, AAUDIO_FORMAT_PCM_I16);
    AAudioStreamBuilder_setSharingMode(builder, AAUDIO_SHARING_MODE_SHARED);
    AAudioStreamBuilder_setPerformanceMode(
        builder, low_latency ? AAUDIO_PERFORMANCE_MODE_LOW_LATENCY : AAUDIO_PERFORMANCE_MODE_NONE);
    AAudioStreamBuilder_setUsage(builder, AAUDIO_USAGE_GAME);
    AAudioStreamBuilder_setContentType(builder, AAUDIO_CONTENT_TYPE_SONIFICATION);

    AAudioStream* stream = nullptr;
    const aaudio_result_t open_rc = AAudioStreamBuilder_openStream(builder, &stream);
    AAudioStreamBuilder_delete(builder);
    if (open_rc != AAUDIO_OK || !stream) return nullptr;

    if (AAudioStream_getSampleRate(stream) != static_cast<int32_t>(kRate) ||
        AAudioStream_getChannelCount(stream) != static_cast<int32_t>(out_channels) ||
        AAudioStream_getFormat(stream) != AAUDIO_FORMAT_PCM_I16) {
        LOGW("audio(AAudio): unexpected stream params rate=%d ch=%d fmt=%d",
             AAudioStream_getSampleRate(stream), AAudioStream_getChannelCount(stream),
             AAudioStream_getFormat(stream));
        AAudioStream_close(stream);
        return nullptr;
    }

    const int32_t burst = std::max<int32_t>(AAudioStream_getFramesPerBurst(stream), 192);
    const int32_t capacity = std::max<int32_t>(AAudioStream_getBufferCapacityInFrames(stream), burst);
    const int32_t target_buf = std::min(std::clamp(burst * 4, 1440, 3840), capacity);
    AAudioStream_setBufferSizeInFrames(stream, target_buf);

    const aaudio_result_t start_rc = AAudioStream_requestStart(stream);
    if (start_rc != AAUDIO_OK) {
        LOGW("audio(AAudio): requestStart failed: %s", AAudio_convertResultToText(start_rc));
        AAudioStream_close(stream);
        return nullptr;
    }
    return stream;
}

RunResult RunAAudio(uint32_t out_channels, bool& healthy_audio) {
    healthy_audio = false;
    // Prefer stable Shared Standard mode first to avoid AAudio Exclusive/LowLatency stutter on OEM HALs.
    AAudioStream* stream = OpenAAudioStream(out_channels, false);
    if (!stream) {
        stream = OpenAAudioStream(out_channels, true);
    }
    if (!stream) return RunResult::OpenFailed;

    g_surround_active.store(out_channels == kChannels, std::memory_order_release);
    MarkInitialOpenComplete();
    LOGI("audio(spsc): active engine=AAudio ch=%u rate=%u buf=%d burst=%d cap=%d",
         out_channels, kRate, AAudioStream_getBufferSizeInFrames(stream),
         AAudioStream_getFramesPerBurst(stream), AAudioStream_getBufferCapacityInFrames(stream));

    WaitForInitialPrefill();

    float stage6[kOutChunkFrames * kChannels];
    int16_t pcm[kOutChunkFrames * kChannels];
    ConsumerFadeState fade;
    int consec_zero = 0;
    uint32_t good_blocks = 0;
    bool keep_running = true;
    RunResult result = RunResult::Reopen;

    while (keep_running &&
           !g_stop.load(std::memory_order_acquire) &&
           !g_paused.load(std::memory_order_acquire) &&
           !g_reopen_requested.load(std::memory_order_acquire)) {
        PopChunkSmooth(stage6, kOutChunkFrames, fade);
        FoldToPcm16(stage6, pcm, kOutChunkFrames, out_channels, IsMono());

        uint32_t sent = 0;
        while (keep_running && sent < kOutChunkFrames &&
               !g_stop.load(std::memory_order_acquire) &&
               !g_paused.load(std::memory_order_acquire) &&
               !g_reopen_requested.load(std::memory_order_acquire)) {
            const aaudio_result_t rc = AAudioStream_write(
                stream, pcm + sent * out_channels,
                static_cast<int32_t>(kOutChunkFrames - sent), 200'000'000LL);
            if (rc < 0) {
                LOGW("audio(AAudio): write error %s", AAudio_convertResultToText(rc));
                result = (rc == AAUDIO_ERROR_TIMEOUT) ? RunResult::Stalled : RunResult::Error;
                keep_running = false;
                break;
            }
            if (rc == 0) {
                if (++consec_zero >= 3) {
                    LOGW("audio(AAudio): blocking write stalled >600ms, reopening fresh stream");
                    result = RunResult::Stalled;
                    keep_running = false;
                    break;
                }
                continue;
            }
            consec_zero = 0;
            sent += static_cast<uint32_t>(rc);
        }
        if (keep_running && sent == kOutChunkFrames && ++good_blocks >= 40) {
            healthy_audio = true;
        }
    }

    AAudioStream_requestStop(stream);
    AAudioStream_close(stream);
    if (g_stop.load(std::memory_order_acquire)) return RunResult::Stopped;
    if (g_paused.load(std::memory_order_acquire)) return RunResult::Paused;
    return result;
}

struct AAudioCallbackState {
    uint32_t out_channels = 2;
    ConsumerFadeState fade;
    std::atomic<uint64_t> frames_written{0};
    std::atomic<bool> error_hit{false};
    std::atomic<int32_t> last_error{AAUDIO_OK};
};

aaudio_data_callback_result_t AAudioLLDataCb(
    AAudioStream*, void* user_data, void* audio_data, int32_t num_frames) {
    if (!user_data || !audio_data || num_frames <= 0) return AAUDIO_CALLBACK_RESULT_CONTINUE;
    if (g_stop.load(std::memory_order_acquire) ||
        g_paused.load(std::memory_order_acquire) ||
        g_reopen_requested.load(std::memory_order_acquire)) {
        return AAUDIO_CALLBACK_RESULT_STOP;
    }
    auto* st = static_cast<AAudioCallbackState*>(user_data);
    auto* dst = static_cast<int16_t*>(audio_data);
    const bool mono = IsMono();
    float stage6[kOutChunkFrames * kChannels];
    uint32_t rem = static_cast<uint32_t>(num_frames);
    uint32_t off = 0;
    while (rem > 0) {
        const uint32_t take = std::min<uint32_t>(rem, kOutChunkFrames);
        PopChunkSmooth(stage6, take, st->fade);
        FoldToPcm16(stage6, dst + off * st->out_channels, take, st->out_channels, mono);
        off += take;
        rem -= take;
    }
    st->frames_written.fetch_add(static_cast<uint64_t>(num_frames), std::memory_order_release);
    return AAUDIO_CALLBACK_RESULT_CONTINUE;
}

void AAudioLLErrorCb(AAudioStream*, void* user_data, aaudio_result_t error) {
    if (!user_data) return;
    auto* st = static_cast<AAudioCallbackState*>(user_data);
    st->last_error.store(error, std::memory_order_release);
    st->error_hit.store(true, std::memory_order_release);
    std::lock_guard<std::mutex> lock(g_state_mu);
    g_state_cv.notify_all();
}

AAudioStream* OpenAAudioLLStream(uint32_t out_channels, bool low_latency, AAudioCallbackState* cb_state) {
    AAudioStreamBuilder* builder = nullptr;
    if (AAudio_createStreamBuilder(&builder) != AAUDIO_OK || !builder) return nullptr;

    AAudioStreamBuilder_setDirection(builder, AAUDIO_DIRECTION_OUTPUT);
    AAudioStreamBuilder_setSampleRate(builder, static_cast<int32_t>(kRate));
    AAudioStreamBuilder_setChannelCount(builder, static_cast<int32_t>(out_channels));
    AAudioStreamBuilder_setFormat(builder, AAUDIO_FORMAT_PCM_I16);
    AAudioStreamBuilder_setSharingMode(builder, AAUDIO_SHARING_MODE_SHARED);
    AAudioStreamBuilder_setPerformanceMode(
        builder, low_latency ? AAUDIO_PERFORMANCE_MODE_LOW_LATENCY : AAUDIO_PERFORMANCE_MODE_NONE);
    AAudioStreamBuilder_setUsage(builder, AAUDIO_USAGE_GAME);
    AAudioStreamBuilder_setContentType(builder, AAUDIO_CONTENT_TYPE_SONIFICATION);
    AAudioStreamBuilder_setDataCallback(builder, AAudioLLDataCb, cb_state);
    AAudioStreamBuilder_setErrorCallback(builder, AAudioLLErrorCb, cb_state);

    AAudioStream* stream = nullptr;
    const aaudio_result_t open_rc = AAudioStreamBuilder_openStream(builder, &stream);
    AAudioStreamBuilder_delete(builder);
    if (open_rc != AAUDIO_OK || !stream) return nullptr;

    if (AAudioStream_getSampleRate(stream) != static_cast<int32_t>(kRate) ||
        AAudioStream_getChannelCount(stream) != static_cast<int32_t>(out_channels) ||
        AAudioStream_getFormat(stream) != AAUDIO_FORMAT_PCM_I16) {
        LOGW("audio(AAudioLL): unexpected stream params rate=%d ch=%d fmt=%d",
             AAudioStream_getSampleRate(stream), AAudioStream_getChannelCount(stream),
             AAudioStream_getFormat(stream));
        AAudioStream_close(stream);
        return nullptr;
    }

    const int32_t burst = std::max<int32_t>(AAudioStream_getFramesPerBurst(stream), 192);
    const int32_t capacity = std::max<int32_t>(AAudioStream_getBufferCapacityInFrames(stream), burst);
    const int32_t target_buf = std::min(std::clamp(burst * 2, 384, 1920), capacity);
    AAudioStream_setBufferSizeInFrames(stream, target_buf);
    return stream;
}

RunResult RunAAudioLL(uint32_t out_channels, bool& healthy_audio) {
    healthy_audio = false;
    AAudioCallbackState cb_state;
    cb_state.out_channels = out_channels;

    AAudioStream* stream = OpenAAudioLLStream(out_channels, true, &cb_state);
    if (!stream) {
        stream = OpenAAudioLLStream(out_channels, false, &cb_state);
    }
    if (!stream) return RunResult::OpenFailed;

    g_surround_active.store(out_channels == kChannels, std::memory_order_release);
    MarkInitialOpenComplete();
    WaitForInitialPrefill();

    const aaudio_result_t start_rc = AAudioStream_requestStart(stream);
    if (start_rc != AAUDIO_OK) {
        LOGW("audio(AAudioLL): requestStart failed: %s", AAudio_convertResultToText(start_rc));
        AAudioStream_close(stream);
        return RunResult::OpenFailed;
    }

    LOGI("audio(spsc): active engine=AAudioLL ch=%u rate=%u buf=%d burst=%d cap=%d",
         out_channels, kRate, AAudioStream_getBufferSizeInFrames(stream),
         AAudioStream_getFramesPerBurst(stream), AAudioStream_getBufferCapacityInFrames(stream));

    RunResult result = RunResult::Reopen;
    uint64_t last_frames = 0;
    auto last_progress = std::chrono::steady_clock::now();

    while (!g_stop.load(std::memory_order_acquire) &&
           !g_paused.load(std::memory_order_acquire) &&
           !g_reopen_requested.load(std::memory_order_acquire)) {
        if (cb_state.error_hit.load(std::memory_order_acquire)) {
            LOGW("audio(AAudioLL): stream error %s",
                 AAudio_convertResultToText(cb_state.last_error.load(std::memory_order_acquire)));
            result = RunResult::Error;
            break;
        }
        const uint64_t cur_frames = cb_state.frames_written.load(std::memory_order_acquire);
        const auto now = std::chrono::steady_clock::now();
        if (cur_frames > last_frames) {
            last_frames = cur_frames;
            last_progress = now;
            if (cur_frames >= kRate / 2u) {
                healthy_audio = true;
            }
        } else if (now - last_progress > std::chrono::milliseconds(600)) {
            LOGW("audio(AAudioLL): callback stalled >600ms, reopening fresh stream");
            result = RunResult::Stalled;
            break;
        }
        std::unique_lock<std::mutex> lock(g_state_mu);
        g_state_cv.wait_for(lock, std::chrono::milliseconds(40), [&] {
            return cb_state.error_hit.load(std::memory_order_acquire) ||
                   g_stop.load(std::memory_order_acquire) ||
                   g_paused.load(std::memory_order_acquire) ||
                   g_reopen_requested.load(std::memory_order_acquire);
        });
    }

    AAudioStream_requestStop(stream);
    AAudioStream_close(stream);
    if (g_stop.load(std::memory_order_acquire)) return RunResult::Stopped;
    if (g_paused.load(std::memory_order_acquire)) return RunResult::Paused;
    return result;
}

RunResult RunSDL3(uint32_t out_channels, bool& healthy_audio) {
    healthy_audio = false;
    if (!SDL_WasInit(SDL_INIT_AUDIO) && !SDL_InitSubSystem(SDL_INIT_AUDIO)) {
        LOGW("audio(SDL3): SDL_InitSubSystem(SDL_INIT_AUDIO) failed: %s", SDL_GetError());
        return RunResult::OpenFailed;
    }

    SDL_AudioSpec spec{};
    spec.format = SDL_AUDIO_S16;
    spec.channels = static_cast<int>(out_channels);
    spec.freq = static_cast<int>(kRate);

    SDL_AudioStream* stream = SDL_OpenAudioDeviceStream(
        SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK, &spec, nullptr, nullptr);
    if (!stream) {
        LOGW("audio(SDL3): SDL_OpenAudioDeviceStream failed: %s", SDL_GetError());
        return RunResult::OpenFailed;
    }
    if (!SDL_ResumeAudioStreamDevice(stream)) {
        LOGW("audio(SDL3): SDL_ResumeAudioStreamDevice failed: %s", SDL_GetError());
        SDL_DestroyAudioStream(stream);
        return RunResult::OpenFailed;
    }

    g_surround_active.store(out_channels == kChannels, std::memory_order_release);
    MarkInitialOpenComplete();
    LOGI("audio(spsc): active engine=SDL3 ch=%u rate=%u", out_channels, kRate);

    WaitForInitialPrefill();

    float stage6[kOutChunkFrames * kChannels];
    int16_t pcm[kOutChunkFrames * kChannels];
    ConsumerFadeState fade;
    const int chunk_bytes = static_cast<int>(kOutChunkFrames * out_channels * sizeof(int16_t));
    const int max_queued_bytes = chunk_bytes * 4;  // ~40 ms target queue
    uint32_t good_blocks = 0;
    auto last_progress = std::chrono::steady_clock::now();
    RunResult result = RunResult::Reopen;

    while (!g_stop.load(std::memory_order_acquire) &&
           !g_paused.load(std::memory_order_acquire) &&
           !g_reopen_requested.load(std::memory_order_acquire)) {
        const int queued = SDL_GetAudioStreamQueued(stream);
        if (queued < 0) {
            LOGW("audio(SDL3): SDL_GetAudioStreamQueued failed: %s", SDL_GetError());
            result = RunResult::Error;
            break;
        }
        if (queued >= max_queued_bytes) {
            if (std::chrono::steady_clock::now() - last_progress > std::chrono::milliseconds(600)) {
                LOGW("audio(SDL3): output queue stalled >600ms, reopening fresh stream");
                result = RunResult::Stalled;
                break;
            }
            std::unique_lock<std::mutex> lock(g_state_mu);
            g_state_cv.wait_for(lock, std::chrono::milliseconds(5), [] {
                return g_stop.load(std::memory_order_acquire) ||
                       g_paused.load(std::memory_order_acquire) ||
                       g_reopen_requested.load(std::memory_order_acquire);
            });
            continue;
        }

        PopChunkSmooth(stage6, kOutChunkFrames, fade);
        FoldToPcm16(stage6, pcm, kOutChunkFrames, out_channels, IsMono());
        if (!SDL_PutAudioStreamData(stream, pcm, chunk_bytes)) {
            LOGW("audio(SDL3): SDL_PutAudioStreamData failed: %s", SDL_GetError());
            result = RunResult::Error;
            break;
        }
        last_progress = std::chrono::steady_clock::now();
        if (++good_blocks >= 40) {
            healthy_audio = true;
        }
    }

    SDL_DestroyAudioStream(stream);
    if (g_stop.load(std::memory_order_acquire)) return RunResult::Stopped;
    if (g_paused.load(std::memory_order_acquire)) return RunResult::Paused;
    return result;
}

class OboeStreamCallback final : public oboe::AudioStreamDataCallback, public oboe::AudioStreamErrorCallback {
public:
    explicit OboeStreamCallback(uint32_t channels) : out_channels_(channels) {}

    oboe::DataCallbackResult onAudioReady(oboe::AudioStream*, void* audio_data, int32_t num_frames) override {
        if (!audio_data || num_frames <= 0) return oboe::DataCallbackResult::Continue;
        if (g_stop.load(std::memory_order_acquire) ||
            g_paused.load(std::memory_order_acquire) ||
            g_reopen_requested.load(std::memory_order_acquire)) {
            return oboe::DataCallbackResult::Stop;
        }
        auto* dst = static_cast<int16_t*>(audio_data);
        const bool mono = IsMono();
        float stage6[kOutChunkFrames * kChannels];
        uint32_t rem = static_cast<uint32_t>(num_frames);
        uint32_t off = 0;
        while (rem > 0) {
            const uint32_t take = std::min<uint32_t>(rem, kOutChunkFrames);
            PopChunkSmooth(stage6, take, fade_);
            FoldToPcm16(stage6, dst + off * out_channels_, take, out_channels_, mono);
            off += take;
            rem -= take;
        }
        frames_written.fetch_add(static_cast<uint64_t>(num_frames), std::memory_order_release);
        return oboe::DataCallbackResult::Continue;
    }

    void onErrorAfterClose(oboe::AudioStream*, oboe::Result error) override {
        last_error.store(static_cast<int32_t>(error), std::memory_order_release);
        error_hit.store(true, std::memory_order_release);
        std::lock_guard<std::mutex> lock(g_state_mu);
        g_state_cv.notify_all();
    }

    std::atomic<uint64_t> frames_written{0};
    std::atomic<bool> error_hit{false};
    std::atomic<int32_t> last_error{static_cast<int32_t>(oboe::Result::OK)};

private:
    uint32_t out_channels_ = 2;
    ConsumerFadeState fade_;
};

std::shared_ptr<oboe::AudioStream> OpenOboeStream(
    uint32_t out_channels, bool low_latency, OboeStreamCallback* cb) {
    oboe::AudioStreamBuilder builder;
    builder.setDirection(oboe::Direction::Output)
        ->setSampleRate(static_cast<int32_t>(kRate))
        ->setChannelCount(static_cast<int32_t>(out_channels))
        ->setFormat(oboe::AudioFormat::I16)
        ->setSharingMode(oboe::SharingMode::Shared)
        ->setPerformanceMode(low_latency ? oboe::PerformanceMode::LowLatency : oboe::PerformanceMode::None)
        ->setUsage(oboe::Usage::Game)
        ->setContentType(oboe::ContentType::Sonification)
        ->setDataCallback(cb)
        ->setErrorCallback(cb);

    std::shared_ptr<oboe::AudioStream> stream;
    const oboe::Result open_rc = builder.openStream(stream);
    if (open_rc != oboe::Result::OK || !stream) {
        LOGW("audio(Oboe): openStream failed (%s)", oboe::convertToText(open_rc));
        return nullptr;
    }
    if (stream->getSampleRate() != static_cast<int32_t>(kRate) ||
        stream->getChannelCount() != static_cast<int32_t>(out_channels) ||
        stream->getFormat() != oboe::AudioFormat::I16) {
        LOGW("audio(Oboe): unexpected stream params rate=%d ch=%d fmt=%d",
             stream->getSampleRate(), stream->getChannelCount(), static_cast<int>(stream->getFormat()));
        stream->close();
        return nullptr;
    }
    const int32_t burst = std::max<int32_t>(stream->getFramesPerBurst(), 192);
    const int32_t capacity = std::max<int32_t>(stream->getBufferCapacityInFrames(), burst);
    const int32_t target_buf = std::min(std::clamp(burst * 3, 576, 2880), capacity);
    stream->setBufferSizeInFrames(target_buf);
    return stream;
}

RunResult RunOboe(uint32_t out_channels, bool& healthy_audio) {
    healthy_audio = false;
    OboeStreamCallback cb(out_channels);

    std::shared_ptr<oboe::AudioStream> stream = OpenOboeStream(out_channels, true, &cb);
    if (!stream) {
        stream = OpenOboeStream(out_channels, false, &cb);
    }
    if (!stream) return RunResult::OpenFailed;

    g_surround_active.store(out_channels == kChannels, std::memory_order_release);
    MarkInitialOpenComplete();
    WaitForInitialPrefill();

    const oboe::Result start_rc = stream->requestStart();
    if (start_rc != oboe::Result::OK) {
        LOGW("audio(Oboe): requestStart failed (%s)", oboe::convertToText(start_rc));
        stream->close();
        return RunResult::OpenFailed;
    }

    LOGI("audio(spsc): active engine=Oboe api=%s ch=%u rate=%u buf=%d burst=%d cap=%d",
         oboe::convertToText(stream->getAudioApi()), out_channels, kRate,
         stream->getBufferSizeInFrames(), stream->getFramesPerBurst(),
         stream->getBufferCapacityInFrames());

    RunResult result = RunResult::Reopen;
    uint64_t last_frames = 0;
    auto last_progress = std::chrono::steady_clock::now();

    while (!g_stop.load(std::memory_order_acquire) &&
           !g_paused.load(std::memory_order_acquire) &&
           !g_reopen_requested.load(std::memory_order_acquire)) {
        if (cb.error_hit.load(std::memory_order_acquire)) {
            LOGW("audio(Oboe): stream error (%s)",
                 oboe::convertToText(static_cast<oboe::Result>(cb.last_error.load(std::memory_order_acquire))));
            result = RunResult::Error;
            break;
        }
        const uint64_t cur_frames = cb.frames_written.load(std::memory_order_acquire);
        const auto now = std::chrono::steady_clock::now();
        if (cur_frames > last_frames) {
            last_frames = cur_frames;
            last_progress = now;
            if (cur_frames >= kRate / 2u) {
                healthy_audio = true;
            }
        } else if (now - last_progress > std::chrono::milliseconds(600)) {
            LOGW("audio(Oboe): callback stalled >600ms, reopening fresh stream");
            result = RunResult::Stalled;
            break;
        }
        std::unique_lock<std::mutex> lock(g_state_mu);
        g_state_cv.wait_for(lock, std::chrono::milliseconds(40), [&] {
            return cb.error_hit.load(std::memory_order_acquire) ||
                   g_stop.load(std::memory_order_acquire) ||
                   g_paused.load(std::memory_order_acquire) ||
                   g_reopen_requested.load(std::memory_order_acquire);
        });
    }

    stream->requestStop();
    stream->close();
    if (g_stop.load(std::memory_order_acquire)) return RunResult::Stopped;
    if (g_paused.load(std::memory_order_acquire)) return RunResult::Paused;
    return result;
}

void MixerThreadMain() {
    // Keep software mixing below the Vulkan render thread (nice -4) so audio mixing never preempts
    // rendering or starves the game CPU thread on 2-big-core mobile SoCs (e.g. Helio G99).
    SetAudioThreadPriority("mc3_aud_mix", -2);
    float block[kMixBlockFrames * kChannels];

    while (!g_stop.load(std::memory_order_acquire)) {
        if (g_paused.load(std::memory_order_acquire)) {
            std::unique_lock<std::mutex> lock(g_mix_mu);
            g_mix_sleeping.store(true, std::memory_order_release);
            g_mix_cv.wait(lock, [] {
                return !g_paused.load(std::memory_order_acquire) ||
                       g_stop.load(std::memory_order_acquire);
            });
            g_mix_sleeping.store(false, std::memory_order_release);
            continue;
        }

        // Batch-fill up to kTargetFillFrames (80 ms) only when ring buffer drops to/below kLowWaterFrames (60 ms),
        // cutting producer wakeups from ~250 Hz (4 ms polling) down to ~50 Hz while preserving the 60-80 ms cushion.
        if (g_ring.AvailableRead() <= kLowWaterFrames && g_ring.AvailableWrite() >= kMixBlockFrames) {
            while (!g_stop.load(std::memory_order_acquire) &&
                   !g_paused.load(std::memory_order_acquire) &&
                   g_ring.AvailableRead() < kTargetFillFrames &&
                   g_ring.AvailableWrite() >= kMixBlockFrames) {
                std::memset(block, 0, sizeof(block));
                if (g_render) {
                    g_render(block, kMixBlockFrames);
                }
                g_ring.Push(block, kMixBlockFrames);
            }
        }

        std::unique_lock<std::mutex> lock(g_mix_mu);
        g_mix_sleeping.store(true, std::memory_order_release);
        g_mix_cv.wait_for(lock, std::chrono::milliseconds(20), [] {
            return g_stop.load(std::memory_order_acquire) ||
                   g_paused.load(std::memory_order_acquire) ||
                   (g_ring.AvailableRead() <= kLowWaterFrames &&
                    g_ring.AvailableWrite() >= kMixBlockFrames);
        });
        g_mix_sleeping.store(false, std::memory_order_release);
    }
}

BackendKind PickBackend(uint32_t requested_engine, int open_failures) {
    BackendKind primary = BackendKind::OpenSLES;
    switch (requested_engine) {
        case kEngineAAudio: primary = BackendKind::AAudio; break;
        case kEngineSDL3: primary = BackendKind::SDL3; break;
        case kEngineAAudioLL: primary = BackendKind::AAudioLL; break;
        case kEngineOboe: primary = BackendKind::Oboe; break;
        default: primary = BackendKind::OpenSLES; break;
    }
    const BackendKind fallback = (primary == BackendKind::OpenSLES) ? BackendKind::AAudio : BackendKind::OpenSLES;
    // Honor the user's selected backend strictly; only fall back if opening the primary API fails 3 times in a row.
    if (open_failures >= 3) {
        return (open_failures % 2 == 1) ? fallback : primary;
    }
    return primary;
}

void OutputThreadMain() {
    // Lightweight HAL buffer feed thread: moderate priority keeps queue fed without RT starvation.
    SetAudioThreadPriority("mc3_aud_out", -6);

    int open_failures = 0;
    while (!g_stop.load(std::memory_order_acquire)) {
        if (g_paused.load(std::memory_order_acquire)) {
            MarkInitialOpenComplete();
            g_ring.DiscardAll();
            std::unique_lock<std::mutex> lock(g_state_mu);
            g_state_cv.wait(lock, [] {
                return !g_paused.load(std::memory_order_acquire) ||
                       g_stop.load(std::memory_order_acquire);
            });
            if (!g_stop.load(std::memory_order_acquire)) {
                g_ring.DiscardAll();
                WakeMixer();
            }
            continue;
        }

        g_reopen_requested.store(false, std::memory_order_release);
        const uint32_t engine = g_engine.load(std::memory_order_acquire);
        const uint32_t mode = g_mode.load(std::memory_order_acquire);
        const uint32_t want_ch = WantSurround(mode) ? kChannels : 2u;
        const BackendKind backend = PickBackend(engine, open_failures);

        bool healthy_audio = false;
        auto run_with_ch = [&](uint32_t ch) -> RunResult {
            switch (backend) {
                case BackendKind::OpenSLES: return RunOpenSL(ch, healthy_audio);
                case BackendKind::AAudio: return RunAAudio(ch, healthy_audio);
                case BackendKind::SDL3: return RunSDL3(ch, healthy_audio);
                case BackendKind::AAudioLL: return RunAAudioLL(ch, healthy_audio);
                case BackendKind::Oboe: return RunOboe(ch, healthy_audio);
            }
            return RunResult::OpenFailed;
        };

        RunResult rc = run_with_ch(want_ch);
        if (rc == RunResult::OpenFailed && want_ch == kChannels) {
            LOGW("audio(spsc): 5.1 ch open failed on %s, falling back to stereo", BackendName(backend));
            rc = run_with_ch(2u);
        }

        if (rc == RunResult::Stopped || g_stop.load(std::memory_order_acquire)) break;
        if (healthy_audio) open_failures = 0;

        if (rc == RunResult::Paused) {
            open_failures = 0;
            continue;
        }
        if (rc == RunResult::Reopen) {
            open_failures = 0;
            g_ring.DiscardAll();
            WakeMixer();
            continue;
        }

        if (rc == RunResult::OpenFailed) {
            ++open_failures;
            LOGW("audio(spsc): %s failed to open (failures=%d), retrying", BackendName(backend), open_failures);
            std::this_thread::sleep_for(std::chrono::milliseconds(80));
        } else {
            // Runtime stall or route disconnect: keep user's selected backend and reopen a fresh stream cleanly.
            g_ring.DiscardAll();
            WakeMixer();
            LOGW("audio(spsc): %s %s, reopening fresh stream",
                 BackendName(backend), rc == RunResult::Stalled ? "stalled" : "disconnected/errored");
            std::this_thread::sleep_for(std::chrono::milliseconds(50));
        }
    }

    MarkInitialOpenComplete();
}

}  // namespace

void StartOutput(std::function<void(float* out, uint32_t frames)> render) {
    if (g_started.exchange(true, std::memory_order_acq_rel)) return;

    g_render = std::move(render);
    g_stop.store(false, std::memory_order_release);
    g_initial_open_done.store(false, std::memory_order_release);
    g_surround_active.store(WantSurround(g_mode.load(std::memory_order_relaxed)),
                            std::memory_order_release);

    g_mix_thread = std::thread(MixerThreadMain);
    g_out_thread = std::thread(OutputThreadMain);

    std::unique_lock<std::mutex> lock(g_ready_mu);
    g_ready_cv.wait_for(lock, std::chrono::milliseconds(250), [] {
        return g_initial_open_done.load(std::memory_order_acquire);
    });
}

bool IsSurround() { return g_surround_active.load(std::memory_order_acquire); }

bool IsMono() { return g_mode.load(std::memory_order_relaxed) == kOutputMono; }

void SetOutputMode(uint32_t mode) {
    if (mode > kOutputMono) mode = kOutputAuto;
    const uint32_t prev = g_mode.exchange(mode, std::memory_order_acq_rel);
    if (prev == mode) return;
    LOGI("audio(spsc): output mode %u -> %u", prev, mode);

    const bool want_surround = WantSurround(mode);
    if (g_started.load(std::memory_order_acquire) &&
        want_surround != g_surround_active.load(std::memory_order_acquire)) {
        RequestReopen("output_mode_change");
    }
}

void SetAudioEngine(uint32_t engine) {
    const uint32_t normalized = IsValidAudioEngine(engine) ? engine : kEngineOpenSLES;
    const uint32_t prev = g_engine.exchange(normalized, std::memory_order_acq_rel);
    if (prev != normalized && g_started.load(std::memory_order_acquire)) {
        const char* name = "OpenSLES";
        switch (normalized) {
            case kEngineAAudio: name = "AAudio"; break;
            case kEngineSDL3: name = "SDL3"; break;
            case kEngineAAudioLL: name = "AAudioLL"; break;
            case kEngineOboe: name = "Oboe"; break;
            default: break;
        }
        LOGI("audio(spsc): engine changed %u -> %u (%s)", prev, normalized, name);
        RequestReopen("engine_change");
    }
}

uint32_t GetAudioEngine() { return g_engine.load(std::memory_order_acquire); }

void SetPaused(bool paused) {
    const bool prev = g_paused.exchange(paused, std::memory_order_acq_rel);
    if (prev == paused) return;

    LOGI("audio(spsc): %s", paused ? "paused" : "resumed");
    WakeAllOutputs();
}

void RequestReopen(const char* reason) {
    if (!g_started.load(std::memory_order_acquire)) return;
    LOGI("audio(spsc): reopen requested (%s)", reason ? reason : "unknown");
    g_reopen_requested.store(true, std::memory_order_release);
    WakeAllOutputs();
}

void OnDeviceEvent(uint32_t event_type) {
    if (!g_started.load(std::memory_order_acquire) || g_paused.load(std::memory_order_acquire)) return;
    if (event_type == SDL_EVENT_AUDIO_DEVICE_REMOVED ||
        event_type == SDL_EVENT_AUDIO_DEVICE_FORMAT_CHANGED) {
        RequestReopen("sdl_device_event");
    } else if (event_type == SDL_EVENT_DID_ENTER_FOREGROUND) {
        WakeAllOutputs();
    }
}

void Tick() {
    if (!g_started.load(std::memory_order_acquire) || g_paused.load(std::memory_order_acquire)) return;
    if (g_reopen_requested.load(std::memory_order_acquire)) {
        WakeAllOutputs();
    }
}

}  // namespace audio

extern "C" JNIEXPORT void JNICALL
Java_io_github_mininxd_revengerecomp_RevengeActivity_nativeSetAudioPaused(
    JNIEnv*, jclass, jboolean paused) {
    audio::SetPaused(paused != JNI_FALSE);
}

extern "C" JNIEXPORT void JNICALL
Java_io_github_mininxd_revengerecomp_RevengeActivity_nativeOnAudioRouteChanged(
    JNIEnv*, jclass) {
    audio::RequestReopen("android_audio_route");
}
