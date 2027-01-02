#include <algorithm>
#include <array>
#include <cassert>
#include <cmath>
#include <cstdio>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>
#include <vulkan/vulkan.h>

#include "core/log.h"
#include "d3d/resource.h"
#include "gpu/texture.h"

namespace kernel { uint8_t* g_base; }
void logx::Write(Level, const char*, ...) {}
using namespace gpu;

struct Image {
    VkImage image = VK_NULL_HANDLE;
    VkImageView view = VK_NULL_HANDLE;
    VkFormat fmt = VK_FORMAT_UNDEFINED;
    bool stencil = false;
    explicit operator bool() const { return image != VK_NULL_HANDLE; }
};
#include "target.inc"
enum TexKind { kTex2D, kTex3D, kTexCube };
#include "target_match.inc"
#include "target_key.inc"

struct TexInfo { TexKind kind = kTex2D; bool rect = false; };
struct DrawTextures {
    std::array<TexInfo, 4> info{};
    std::array<bool, 4> valid{}, rt{};
    std::array<uint32_t, 4> gw{}, levels{};
    std::array<float, 4> k{}, wide{};
    std::array<VkFormat, 4> fmt{};
    std::array<TextureDesc, 4> desc{};
};

static unsigned colour_clears = 0, depth_clears = 0;
VKAPI_ATTR void VKAPI_CALL vkCmdClearColorImage(VkCommandBuffer, VkImage, VkImageLayout,
        const VkClearColorValue* colour, uint32_t, const VkImageSubresourceRange*) {
    for (float channel : colour->float32) assert(channel == 0);
    ++colour_clears;
}
VKAPI_ATTR void VKAPI_CALL vkCmdClearDepthStencilImage(VkCommandBuffer, VkImage, VkImageLayout,
        const VkClearDepthStencilValue* depth, uint32_t, const VkImageSubresourceRange*) {
    assert(depth->depth == 1 && depth->stencil == 0);
    ++depth_clears;
}
uint32_t GuestPitch(uint32_t width) { return (width * 4 + 63) & ~63u; }
uint64_t MemSig(uint32_t, uint32_t) { return 0; }

// Only the GPU boundary is controlled; descriptor decoding, guest headers,
// cache lookup, replacement, clearing and texture dispatch use production code.
class VulkanBackend {
public:
    Target* FindTarget(const Surface&, bool);
    Target* EnsureTarget(const Surface&, bool);
    void ReleaseTarget(std::unordered_map<uint64_t, Target>::iterator);
    VkImageView BindTexture(const State&, int, DrawTextures&);
    std::unordered_map<uint64_t, Target> targets_;
    Target *native_ui_owner_ = nullptr, *draw_rt_ = nullptr, *draw_ds_ = nullptr;
    Target *scene_rt_ = nullptr, *scene_ds_ = nullptr;
    uint32_t hiz_ds_data_ = 0;
    struct { void Invalidate() {} } hiz_;
    uint32_t guest_w_ = 640, guest_h_ = 480;
    float scale_ = 1.575f;
    VkFormat color_fmt_ = VK_FORMAT_B8G8R8A8_UNORM, depth_fmt_ = VK_FORMAT_D24_UNORM_S8_UINT;
    VkSampleCountFlagBits msaa_samples_ = VK_SAMPLE_COUNT_1_BIT;
    VkSampleCountFlags depth_msaa_sample_caps_ = 0;
    unsigned created = 0, retired = 0, resumed = 0, target_binds = 0, guest_binds = 0, cube_binds = 0;
    bool fail_create = false;
    void ResumeScene(Target&, bool discard) { assert(discard); ++resumed; native_ui_owner_ = nullptr; }
    void Retire(Image& image) { if (image) ++retired; image = {}; }
    bool CreateImage(Image& image, VkFormat format, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t,
                     VkImageUsageFlags, VkImageViewType, bool = false, VkSampleCountFlagBits = VK_SAMPLE_COUNT_1_BIT) {
        if (fail_create) return false;
        image.image = reinterpret_cast<VkImage>(uintptr_t(++created));
        image.view = reinterpret_cast<VkImageView>(uintptr_t(created));
        image.fmt = format;
        return true;
    }
    void Transition(Image&, VkImageLayout) {}
    VkCommandBuffer Cb() { return VK_NULL_HANDLE; }
    void BeginRenderClear(Image*, Image*, bool, const float*, bool, float, bool, uint32_t, Image*) {}
    void EndRender() {}
    VkImageView BindTargetTexture(const State&, int stage, const TextureDesc&, Target& target, bool, DrawTextures& out) {
        ++target_binds; out.rt[stage] = true; return target.img.view;
    }
    VkImageView BindGuestTexture(const State&, int, const TextureDesc&, const FormatInfo&, DrawTextures&) {
        ++guest_binds; return reinterpret_cast<VkImageView>(uintptr_t(0xFFFF));
    }
    VkImageView BindTargetCubeTexture(int, const TextureDesc&, const FormatInfo&, DrawTextures&) {
        ++cube_binds; return VK_NULL_HANDLE;
    }
};
#include "target_cache.inc"
#include "target_bind.inc"

static Surface MakeSurface(uint32_t data, uint32_t width, uint32_t height, uint32_t format = 0x12,
                           uint32_t pitch = 0) {
    Surface surface{};
    surface.header = mem::AllocSystem(20);
    surface.data = mem::PhysicalFromVirtual(data);
    kernel::W32(surface.header, 0x50001);
    kernel::W32(surface.header + 4, surface.data);
    kernel::W32(surface.header + 12, 0x10021 | (format << 8));
    if (!pitch) pitch = (width * Format(format).bits / 8 + 63) & ~63u;
    kernel::W32(surface.header + 16, (width - 1) | ((height - 1) << 12) | ((pitch / 64 - 1) << 24));
    return surface;
}

int main() {
    assert(mem::Init());
    kernel::g_base = mem::Base();
    const uint32_t data = mem::AllocContiguous(4 * 1024 * 1024, 0, UINT32_MAX, 4096);
    assert(data);
    VulkanBackend backend;
    State state{};
    DrawTextures stages{};
    auto bind = [&](const Surface& surface) {
        state.textures[0] = surface.header;
        return backend.BindTexture(state, 0, stages);
    };
    const Surface scene = MakeSurface(data, 640, 480);
    Target* target = backend.EnsureTarget(scene, false);
    assert(target && colour_clears == 1 && !target->drawn);
    assert(target->w == 1008 && target->h == 756);
    const auto scene_image = target->img.image;
    target->drawn = true;
    target->draw_gen = 99;
    assert(backend.FindTarget(scene, false) == target);
    assert(backend.EnsureTarget(scene, false) == target && colour_clears == 1);
    assert(bind(scene) == target->img.view && stages.rt[0] && backend.target_binds == 1);

    // Track loading reuses the address for a smaller effect texture. It must
    // sample guest pixels immediately, without a render-scale change or eviction
    // of the target that another stage/draw may still reference.
    const Surface effect = MakeSurface(data, 160, 120);
    backend.native_ui_owner_ = backend.draw_rt_ = backend.scene_rt_ = target;
    bind(effect);
    assert(!stages.rt[0] && backend.guest_binds == 1 && backend.target_binds == 1);
    assert(backend.targets_.size() == 1 && backend.draw_rt_ == target);
    assert(!backend.FindTarget(effect, false));
    target = backend.EnsureTarget(effect, false);
    assert(target && target->img.image != scene_image && !target->drawn && target->draw_gen == 0);
    assert(colour_clears == 2 && backend.retired == 1 && backend.resumed == 1);
    assert(!backend.native_ui_owner_ && !backend.draw_rt_ && !backend.scene_rt_);
    assert(bind(effect) == target->img.view && stages.rt[0]);

    // Equal size and equal host BGRA8 format cannot identify an Xbox texture:
    // alpha-only data at the same address is a different resource.
    const Surface alpha = MakeSurface(data, 160, 120, 0x1F);
    assert(Format(0x12).host == Format(0x1F).host);
    bind(alpha);
    assert(!stages.rt[0] && backend.guest_binds == 2 && !backend.FindTarget(alpha, false));
    const auto effect_image = target->img.image;
    target = backend.EnsureTarget(alpha, false);
    assert(target && target->img.image != effect_image && colour_clears == 3);
    const Surface padded_alpha = MakeSurface(data, 160, 120, 0x1F, 256);
    bind(padded_alpha);
    assert(!stages.rt[0] && backend.guest_binds == 3 && !backend.FindTarget(padded_alpha, false));
    target = backend.EnsureTarget(padded_alpha, false);
    assert(target && target->guest.pitch == 256 && colour_clears == 4);

    // A texture and its surface level may use different storage names. Preserve
    // their rendered pixels; mip count does not change the level-zero identity.
    const Surface linear = MakeSurface(data, 256, 256);
    target = backend.EnsureTarget(linear, false);
    const Surface swizzled = MakeSurface(data, 256, 256, 0x06);
    kernel::W32(swizzled.header + 12, 0x08850621);  // 256x256 ARGB, five mip levels.
    kernel::W32(swizzled.header + 16, 0);
    const auto alias_image = target->img.image;
    assert(backend.FindTarget(swizzled, false) == target);
    assert(backend.EnsureTarget(swizzled, false)->img.image == alias_image);
    assert(bind(swizzled) == target->img.view && stages.rt[0]);

    const Surface depth = MakeSurface(data, 256, 256, 0x2E);
    Target* ds = backend.EnsureTarget(depth, true);
    assert(ds && ds != target && depth_clears == 1 && backend.targets_.size() == 2);
    assert(bind(depth) == ds->img.view && stages.rt[0]);
    const Surface depth16 = MakeSurface(data, 256, 256, 0x30);
    bind(depth16);
    assert(!stages.rt[0] && !backend.FindTarget(depth16, true));
    assert(backend.EnsureTarget(depth16, true) && depth_clears == 2);
    assert(backend.FindTarget(linear, false)->img.image == alias_image);

    // Failed replacement cannot leave the old image available for the new view.
    backend.fail_create = true;
    assert(!backend.EnsureTarget(scene, false));
    assert(!backend.FindTarget(linear, false));
    backend.fail_create = false;
    assert(backend.EnsureTarget(scene, false));
    Surface invalid{};
    assert(!backend.EnsureTarget(invalid, false) && !backend.FindTarget(invalid, false));
    assert(!bind(invalid) && !stages.valid[0]);
    std::puts("PASS: recycled target dimensions, formats and pitch cannot replace guest textures; valid aliases retain GPU contents");
}
