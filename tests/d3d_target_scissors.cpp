#include <cassert>
#include <cstdio>
#include <cstdlib>
#include <initializer_list>
#include <memory>
#include <utility>
#include <vector>

#include "common/options.h"
#include "d3d/resource.h"
#include "game/object_logger.h"
#include "gpu/backend.h"
#include "gpu/texture.h"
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
static uint64_t audited_states = 0;
void game::objlog::BumpRenderStat(RenderStat stat, uint64_t delta) {
    if (stat == RenderStat::RtSends) audited_states += delta;
}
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

    auto state = d3d::State();
    const uint32_t tex = mem::AllocSystem(20);
    kernel::W32(tex, 0x40001);
    kernel::W32(tex + 4, 0x120000);
    kernel::W32(tex + 12, 0x4410B21);  // 16x16 P8
    const uint32_t pal = mem::AllocSystem(24);
    kernel::W32(pal, 0x30001);
    kernel::W32(pal + 4, 0x130000);
    call(GUEST(D3DDevice_SetPalette), {0, pal});
    assert(kernel::R32(pal) == 0xB0001);
    state.palettes = d3d::State().palettes;
    state.textures[0] = tex;
    queue->Draw(state, 8, 0, 4, nullptr);

    // Angel Valley: the old stage-0 palette now contains track data that looks like a surface.
    constexpr uint32_t bogus = 0x55FFAA00;
    assert(!mem::IsCommitted(bogus));
    kernel::W32(pal, 0xD0001);
    kernel::W32(pal + 20, bogus);
    queue->Draw(state, 8, 0, 4, nullptr);
    call(GUEST(D3DDevice_SetPalette), {0, 0});
    assert(kernel::R32(pal) == 0xD0001);
    call(GUEST(D3DDevice_SetPalette), {0, pal});
    assert(!d3d::State().palettes[0] && kernel::R32(pal) == 0xD0001);
    queue->Flush();
    assert(draws[6].palettes[0] && kernel::R32(draws[6].palettes[0] + 4) == 0x130000);
    assert(!draws[7].palettes[0]);
    assert(gpu::ResourceData(pal) == mem::VirtualFromPhysical(0x130000));
    assert(!gpu::ResourceData(bogus));

    constexpr uint32_t end = 0x12345000;
    if (!mem::Commit(end - mem::kPage, mem::kPage) || mem::IsCommitted(end)) return 1;
    const uint32_t short_pal = end - 12;
    kernel::W32(short_pal, 0xC0030001);
    kernel::W32(short_pal + 4, 0x140000);
    state.palettes[0] = short_pal;
    queue->Draw(state, 8, 0, 4, nullptr);
    kernel::W32(tex + 12, 0x4410621);  // Direct colour doesn't use the bound palette.
    queue->Draw(state, 8, 0, 4, nullptr);
    kernel::W32(tex + 12, 0x4410B21);
    kernel::W32(short_pal + 4, bogus);
    queue->Draw(state, 8, 0, 4, nullptr);
    state.palettes[0] = bogus;
    queue->Draw(state, 8, 0, 4, nullptr);
    queue->Flush();
    assert(draws[8].palettes[0] && kernel::R32(draws[8].palettes[0] + 4) == 0x140000);
    for (int i : {9, 10, 11}) assert(!draws[i].palettes[0]);
    gpu::TextureDesc desc;
    assert(!gpu::Describe(end - 4, desc));
    kernel::W32(end - 20, 0x50001);
    kernel::W32(end - 16, 0x150000);
    assert(gpu::ResourceData(end - 20) == mem::VirtualFromPhysical(0x150000));
    kernel::W32(scene + 20, short_pal);
    assert(gpu::ResourceOwner(scene) == scene);
    kernel::W32(scene + 20, tex);
    assert(gpu::ResourceData(scene) == mem::VirtualFromPhysical(0x120000));
    kernel::W32(tex + 4, 0x160000);
    assert(gpu::ResourceData(scene) == mem::VirtualFromPhysical(0x160000));
    std::puts("PASS: stale palettes are ignored, short headers stay in bounds and surface owners follow texture data");

    assert(audited_states == 0);
    for (uint32_t mode : {0u, 1u, 2u, 3u, 1u}) {
        game::Opt().display_logs = mode;
        const auto before = audited_states;
        draw();
        queue->Flush();
        assert(audited_states == before + (mode == 3));
        assert(draws.back().rt.data == kernel::R32(back + 4));
    }
    std::puts("PASS: only Debug audits every draw, including after a live mode change");
}
