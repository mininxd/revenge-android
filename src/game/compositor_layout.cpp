#include "cpu/x86_ops.h"
#include "game/guest_mem_safe.h"

void EndImmediate(X86Context& ctx, uint8_t* base);
X86_EXTERN_FUNC(__imp__sub_0004E840);

// The scene compositor reads these fields from its screen object to emit the
// destination quad. Remove its presentation inset while retaining the native
// dimensions, UVs and camera projection. Foreground UI is drawn separately.
X86_FUNC(sub_0004E840) {
    constexpr uint32_t kWidth = 0x51C, kHeight = 0x520, kInset = 0xB78;
    const uint32_t screen = ctx.eax;
    if (!game::safe_mem::CanAccess(screen, kInset + 4)) {
        __imp__sub_0004E840(ctx, base);
        return;
    }
    const int32_t width = int32_t(X86_MEM32(screen + kWidth));
    const int32_t height = int32_t(X86_MEM32(screen + kHeight));
    const int32_t inset = int32_t(X86_MEM32(screen + kInset));
    if (width <= 0 || height <= 0 || inset <= 0 || inset >= height / 2) {
        __imp__sub_0004E840(ctx, base);
        return;
    }
    X86Context flush = ctx;
    EndImmediate(flush, base);
    X86_MEM32(screen + kInset) = 0;
    __imp__sub_0004E840(ctx, base);
    flush = ctx;
    EndImmediate(flush, base);
    X86_MEM32(screen + kInset) = uint32_t(inset);
}
