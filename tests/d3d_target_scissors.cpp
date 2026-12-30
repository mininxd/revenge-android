#include <cassert>
#include <cstdio>
#include <cstdlib>
#include <initializer_list>
#include <memory>
#include <utility>
#include <vector>

#include "common/options.h"
#include "game/object_logger.h"
#include "gpu/backend.h"
#include "surface_sync.h"
#include "x86_recomp_shared.h"
#include "xdk/d3d8.h"
#include "xdk/hle.h"

namespace kernel {
uint8_t* g_base;
uint32_t CallGuest(X86Context&, uint32_t, const uint32_t*, size_t) { std::abort(); }
}  // namespace kernel

void logx::Write(Level, const char*, ...) {}
void surface_sync::RegisterRenderThread() {}
game::Options& game::Opt() {
    static Options options;
    return options;
}
void game::objlog::BumpRenderStat(RenderStat, uint64_t) {}
void game::objlog::LogRenderAudit(bool, const char* tag, uint64_t, const char*, ...) {
    std::fprintf(stderr, "Unexpected render audit: %s\n", tag);
    std::abort();
}

struct Recorder final : gpu::Backend {
    std::vector<gpu::State> draws;
    void Draw(const gpu::State& s, uint32_t, uint32_t, uint32_t, const uint8_t*) override { draws.push_back(s); }
    bool Init(uint32_t, uint32_t) override { return true; }
    void Flush() override {}
    void Clear(const gpu::State&, uint32_t, const uint8_t*, uint32_t, uint32_t, float, uint32_t) override { std::abort(); }
    void Copy(const gpu::Surface&, const gpu::Surface&, uint32_t, uint32_t, uint32_t) override { std::abort(); }
    void Present(const gpu::Surface&) override { std::abort(); }
    void Sync(uint32_t, uint32_t) override { std::abort(); }
    void SyncLate(uint32_t) override { std::abort(); }
    void SetGamma(const uint8_t*) override { std::abort(); }
};

uint32_t MakeSurface(uint32_t width, uint32_t height) {
    const uint32_t header = mem::AllocSystem(24);
    const uint32_t data = mem::AllocContiguous(width * height * 4, 0, UINT32_MAX, 4096);
    kernel::W32(header, 0x000D0001);  // Hold one internal reference across target switches.
    kernel::W32(header + 4, mem::PhysicalFromVirtual(data));
    kernel::W32(header + 12, 0x00011221);
    kernel::W32(header + 16, (width - 1) | ((height - 1) << 12) | ((width / 16 - 1) << 24));
    return header;
}

int main() {
    if (!mem::Init() || !mem::Commit(SYM(D3D_Device), XDK_CDevice_Size)) return 1;
    kernel::g_base = mem::Base();
    X86Context ctx{};
    const uint32_t stack = mem::AllocSystem(64);
    auto call = [&](auto fn, std::initializer_list<uint32_t> args) {
        ctx.esp = stack;
        uint32_t p = stack + 4;
        for (auto arg : args) {
            kernel::W32(p, arg);
            p += 4;
        }
        fn(ctx, kernel::g_base);
        assert(ctx.esp == p);
    };
    auto recorder = std::make_unique<Recorder>();
    const auto& draws = recorder->draws;
    auto queue = gpu::CreateThreadedBackend(std::move(recorder));
    auto draw = [&] { queue->Draw(d3d::State(), 8, 0, 4, nullptr); };

    const uint32_t scene = MakeSurface(640, 480), back = MakeSurface(640, 480);
    const uint32_t effect = MakeSurface(160, 120), blur = MakeSurface(160, 120);
    kernel::W32(SYM(D3D_Device) + XDK_CDevice_BackBuffer, back);
    const uint32_t rect = mem::AllocSystem(16);
    kernel::W32(rect + 8, 160);
    kernel::W32(rect + 12, 120);
    call(GUEST(D3DDevice_SetRenderTarget), {scene, 0});
    draw();

    // Revenge switches between quarter-size passes at 0x501AF and restores the scene at 0x50803.
    call(GUEST(D3DDevice_SetRenderTarget), {effect, 0});
    call(GUEST(D3DDevice_SetScissors), {1, 0, rect});
    draw();
    ctx.ebx = 0;
    call(GUEST(D3DDevice_SetRenderTargetFast), {blur});
    draw();
    call(GUEST(D3DDevice_SetRenderTarget), {scene, 0});
    draw();
    // The composite at 0x4E840 also binds the back buffer through the normal path, even at the same size.
    call(GUEST(D3DDevice_SetScissors), {1, 0, rect});
    draw();
    call(GUEST(D3DDevice_SetRenderTarget), {back, 0});
    draw();
    queue->Flush();

    assert(draws.size() == 6);
    assert(draws[0].rt.data == kernel::R32(scene + 4) && !draws[0].scissor_count);
    assert(draws[1].rt.data == kernel::R32(effect + 4));
    assert(draws[2].rt.data == kernel::R32(blur + 4));
    for (int i : {1, 2}) {
        assert(draws[i].viewport.w == 160 && draws[i].viewport.h == 120);
        assert(draws[i].scissor_count == 1 && draws[i].scissors[2] == 160 && draws[i].scissors[3] == 120);
    }
    assert(draws[3].rt.data == draws[0].rt.data);
    assert(draws[3].viewport.w == 640 && draws[3].viewport.h == 480);
    assert(draws[3].scissor_count == 0);
    assert(draws[4].scissor_count == 1);
    assert(draws[5].rt.data == kernel::R32(back + 4) && !draws[5].scissor_count);
    std::puts("PASS: fast switch retains the effect scissor; the garage composite uses the full back buffer");
}
