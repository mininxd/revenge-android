#include "cpu/x86_ops.h"
#include "game/aspect_fix.h"

// Camera setup can precede the first swap, and runs again when switching views.
// Patch before it copies the aspect table into single- or split-screen cameras.
X86_EXTERN_FUNC(__imp__sub_0003F630);
X86_FUNC(sub_0003F630) {
    game::aspect_fix::OnSwap();
    __imp__sub_0003F630(ctx, base);
}

X86_EXTERN_FUNC(__imp__sub_0003F730);
X86_FUNC(sub_0003F730) {
    game::aspect_fix::OnSwap();
    __imp__sub_0003F730(ctx, base);
}
