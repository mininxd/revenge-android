#include "x86_recomp_shared.h"

X86_FUNC(__imp__sub_002BF360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF360 movss xmm0, dword ptr [0x005D0AC8]
	{ uint32_t ea = (uint32_t)(0x5D0AC8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF368 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002BF370 movss [0x005D0B1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF378 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF360, __imp__sub_002BF360)

X86_FUNC(__imp__sub_002BF380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF380 movss xmm0, dword ptr [0x005D0AC8]
	{ uint32_t ea = (uint32_t)(0x5D0AC8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF388 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002BF390 movss [0x005D0B10], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF398 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF380, __imp__sub_002BF380)

X86_FUNC(__imp__sub_002BF3A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF3A0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF3A8 movss [0x005D0AF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0AF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF3B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF3A0, __imp__sub_002BF3A0)

X86_FUNC(__imp__sub_002BF3C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF3C0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF3C8 movss [0x005D0AE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0AE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF3D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF3C0, __imp__sub_002BF3C0)

X86_FUNC(__imp__sub_002BF3E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF3E0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF3E8 movss [0x005D0AF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0AF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF3F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF3E0, __imp__sub_002BF3E0)

X86_FUNC(__imp__sub_002BF400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF400 movss xmm0, dword ptr [0x005D0AF4]
	{ uint32_t ea = (uint32_t)(0x5D0AF4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF408 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002BF410 movss [0x005D0B04], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF418 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF400, __imp__sub_002BF400)

X86_FUNC(__imp__sub_002BF420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF420 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF428 movss [0x005D0AF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0AF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF430 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF420, __imp__sub_002BF420)

X86_FUNC(__imp__sub_002BF440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF440 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF448 movss [0x005D0B08], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF450 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF440, __imp__sub_002BF440)

X86_FUNC(__imp__sub_002BF460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF460 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF468 movss [0x005D0B18], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF470 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF460, __imp__sub_002BF460)

X86_FUNC(__imp__sub_002BF480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF480 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF488 movss [0x005D0AD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0AD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF490 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF480, __imp__sub_002BF480)

X86_FUNC(__imp__sub_002BF4A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF4A0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF4A8 movss [0x005D0ACC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0ACCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF4B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF4A0, __imp__sub_002BF4A0)

X86_FUNC(__imp__sub_002BF4C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF4C0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF4C8 movss [0x005D0AFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0AFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF4D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF4C0, __imp__sub_002BF4C0)

X86_FUNC(__imp__sub_002BF4E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF4E0 movss xmm0, dword ptr [0x005D0ACC]
	{ uint32_t ea = (uint32_t)(0x5D0ACCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF4E8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002BF4F0 movss [0x005D0B20], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF4F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF4E0, __imp__sub_002BF4E0)

X86_FUNC(__imp__sub_002BF500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF500 movss xmm0, dword ptr [0x005D0AFC]
	{ uint32_t ea = (uint32_t)(0x5D0AFCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF508 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002BF510 movss [0x005D0AE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0AE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF518 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF500, __imp__sub_002BF500)

X86_FUNC(__imp__sub_002BF520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF520 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF528 movss [0x005D0B0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF530 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF520, __imp__sub_002BF520)

X86_FUNC(__imp__sub_002BF540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF540 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF548 movss [0x005D0B14], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF550 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF540, __imp__sub_002BF540)

X86_FUNC(__imp__sub_002BF560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF560 movss xmm0, dword ptr [0x005D0B14]
	{ uint32_t ea = (uint32_t)(0x5D0B14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF568 movss [0x005D0AC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0AC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF570 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF560, __imp__sub_002BF560)

X86_FUNC(__imp__sub_002BF580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF580 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF588 movss [0x005D0AD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0AD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF590 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF580, __imp__sub_002BF580)

X86_FUNC(__imp__sub_002BF5A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF5A0 movss xmm0, dword ptr [0x005D0AFC]
	{ uint32_t ea = (uint32_t)(0x5D0AFCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF5A8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002BF5B0 movss [0x005D0AE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0AE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF5B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF5A0, __imp__sub_002BF5A0)

X86_FUNC(__imp__sub_002BF5C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF5C0 movss xmm0, dword ptr [0x005D0AFC]
	{ uint32_t ea = (uint32_t)(0x5D0AFCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF5C8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002BF5D0 movss [0x005D0ADC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0ADCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF5D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF5C0, __imp__sub_002BF5C0)

X86_FUNC(__imp__sub_002BF5E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF5E0 movss xmm0, dword ptr [0x005D0AFC]
	{ uint32_t ea = (uint32_t)(0x5D0AFCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF5E8 subss xmm0, [0x005D0ADC]
	{ uint32_t ea = (uint32_t)(0x5D0ADCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002BF5F0 movss [0x005D0AC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0AC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF5F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF5E0, __imp__sub_002BF5E0)

X86_FUNC(__imp__sub_002BF600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF600 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF608 movss [0x005D0B58], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF610 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF600, __imp__sub_002BF600)

X86_FUNC(__imp__sub_002BF620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF620 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF628 movss [0x005D0B70], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF630 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF620, __imp__sub_002BF620)

X86_FUNC(__imp__sub_002BF640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF640 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF648 movss [0x005D0B3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF650 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF640, __imp__sub_002BF640)

X86_FUNC(__imp__sub_002BF660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF660 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF668 movss [0x005D0B2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF670 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF660, __imp__sub_002BF660)

X86_FUNC(__imp__sub_002BF680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF680 movss xmm0, dword ptr [0x005D0B2C]
	{ uint32_t ea = (uint32_t)(0x5D0B2Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF688 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002BF690 movss [0x005D0B8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF698 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF680, __imp__sub_002BF680)

X86_FUNC(__imp__sub_002BF6A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF6A0 movss xmm0, dword ptr [0x005D0B2C]
	{ uint32_t ea = (uint32_t)(0x5D0B2Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF6A8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002BF6B0 movss [0x005D0B80], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF6B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF6A0, __imp__sub_002BF6A0)

X86_FUNC(__imp__sub_002BF6C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF6C0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF6C8 movss [0x005D0B64], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF6D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF6C0, __imp__sub_002BF6C0)

X86_FUNC(__imp__sub_002BF6E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF6E0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF6E8 movss [0x005D0B50], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF6F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF6E0, __imp__sub_002BF6E0)

X86_FUNC(__imp__sub_002BF700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF700 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF708 movss [0x005D0B60], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF710 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF700, __imp__sub_002BF700)

X86_FUNC(__imp__sub_002BF720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF720 movss xmm0, dword ptr [0x005D0B60]
	{ uint32_t ea = (uint32_t)(0x5D0B60u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF728 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002BF730 movss [0x005D0B74], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF738 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF720, __imp__sub_002BF720)

X86_FUNC(__imp__sub_002BF740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF740 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF748 movss [0x005D0B5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF750 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF740, __imp__sub_002BF740)

X86_FUNC(__imp__sub_002BF760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF760 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF768 movss [0x005D0B78], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF770 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF760, __imp__sub_002BF760)

X86_FUNC(__imp__sub_002BF780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF780 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF788 movss [0x005D0B88], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF790 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF780, __imp__sub_002BF780)

X86_FUNC(__imp__sub_002BF7A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF7A0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF7A8 movss [0x005D0B38], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF7B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF7A0, __imp__sub_002BF7A0)

X86_FUNC(__imp__sub_002BF7C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF7C0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF7C8 movss [0x005D0B30], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF7D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF7C0, __imp__sub_002BF7C0)

X86_FUNC(__imp__sub_002BF7E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF7E0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF7E8 movss [0x005D0B6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF7F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF7E0, __imp__sub_002BF7E0)

X86_FUNC(__imp__sub_002BF800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF800 movss xmm0, dword ptr [0x005D0B30]
	{ uint32_t ea = (uint32_t)(0x5D0B30u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF808 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002BF810 movss [0x005D0B90], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF818 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF800, __imp__sub_002BF800)

X86_FUNC(__imp__sub_002BF820) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF820 movss xmm0, dword ptr [0x005D0B6C]
	{ uint32_t ea = (uint32_t)(0x5D0B6Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF828 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002BF830 movss [0x005D0B4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF838 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF820, __imp__sub_002BF820)

X86_FUNC(__imp__sub_002BF840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF840 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF848 movss [0x005D0B7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF850 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF840, __imp__sub_002BF840)

X86_FUNC(__imp__sub_002BF860) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF860 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF868 movss [0x005D0B84], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF870 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF860, __imp__sub_002BF860)

X86_FUNC(__imp__sub_002BF880) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF880 movss xmm0, dword ptr [0x005D0B84]
	{ uint32_t ea = (uint32_t)(0x5D0B84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF888 movss [0x005D0B28], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF890 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF880, __imp__sub_002BF880)

X86_FUNC(__imp__sub_002BF8A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF8A0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF8A8 movss [0x005D0B40], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF8B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF8A0, __imp__sub_002BF8A0)

X86_FUNC(__imp__sub_002BF8C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF8C0 movss xmm0, dword ptr [0x005D0B6C]
	{ uint32_t ea = (uint32_t)(0x5D0B6Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF8C8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002BF8D0 movss [0x005D0B54], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF8D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF8C0, __imp__sub_002BF8C0)

X86_FUNC(__imp__sub_002BF8E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF8E0 movss xmm0, dword ptr [0x005D0B6C]
	{ uint32_t ea = (uint32_t)(0x5D0B6Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF8E8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002BF8F0 movss [0x005D0B48], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF8F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF8E0, __imp__sub_002BF8E0)

X86_FUNC(__imp__sub_002BF900) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF900 movss xmm0, dword ptr [0x005D0B6C]
	{ uint32_t ea = (uint32_t)(0x5D0B6Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF908 subss xmm0, [0x005D0B48]
	{ uint32_t ea = (uint32_t)(0x5D0B48u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002BF910 movss [0x005D0B24], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF918 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF900, __imp__sub_002BF900)

X86_FUNC(__imp__sub_002BF920) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF920 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF928 movss [0x005D0B34], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF930 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF920, __imp__sub_002BF920)

X86_FUNC(__imp__sub_002BF940) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF940 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF948 divss xmm0, [0x005D0B34]
	{ uint32_t ea = (uint32_t)(0x5D0B34u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002BF950 movss [0x005D0B44], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF958 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF940, __imp__sub_002BF940)

X86_FUNC(__imp__sub_002BF960) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF960 movss xmm0, dword ptr [0x00408014]
	{ uint32_t ea = (uint32_t)(0x408014u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF968 movss [0x005D0B68], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0B68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF970 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF960, __imp__sub_002BF960)

X86_FUNC(__imp__sub_002BF980) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF980 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF988 movss [0x005D0C38], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF990 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF980, __imp__sub_002BF980)

X86_FUNC(__imp__sub_002BF9A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF9A0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF9A8 movss [0x005D0C4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF9B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF9A0, __imp__sub_002BF9A0)

X86_FUNC(__imp__sub_002BF9C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF9C0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF9C8 movss [0x005D0C20], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF9D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF9C0, __imp__sub_002BF9C0)

X86_FUNC(__imp__sub_002BF9E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BF9E0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BF9E8 movss [0x005D0C10], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BF9F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BF9E0, __imp__sub_002BF9E0)

X86_FUNC(__imp__sub_002BFA00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFA00 movss xmm0, dword ptr [0x005D0C10]
	{ uint32_t ea = (uint32_t)(0x5D0C10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFA08 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002BFA10 movss [0x005D0C68], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFA18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFA00, __imp__sub_002BFA00)

X86_FUNC(__imp__sub_002BFA20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFA20 movss xmm0, dword ptr [0x005D0C10]
	{ uint32_t ea = (uint32_t)(0x5D0C10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFA28 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002BFA30 movss [0x005D0C5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFA38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFA20, __imp__sub_002BFA20)

X86_FUNC(__imp__sub_002BFA40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFA40 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFA48 movss [0x005D0C44], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFA50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFA40, __imp__sub_002BFA40)

X86_FUNC(__imp__sub_002BFA60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFA60 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFA68 movss [0x005D0C30], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFA70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFA60, __imp__sub_002BFA60)

X86_FUNC(__imp__sub_002BFA80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFA80 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFA88 movss [0x005D0C40], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFA90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFA80, __imp__sub_002BFA80)

X86_FUNC(__imp__sub_002BFAA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFAA0 movss xmm0, dword ptr [0x005D0C40]
	{ uint32_t ea = (uint32_t)(0x5D0C40u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFAA8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002BFAB0 movss [0x005D0C50], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFAB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFAA0, __imp__sub_002BFAA0)

X86_FUNC(__imp__sub_002BFAC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFAC0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFAC8 movss [0x005D0C3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFAD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFAC0, __imp__sub_002BFAC0)

X86_FUNC(__imp__sub_002BFAE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFAE0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFAE8 movss [0x005D0C54], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFAF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFAE0, __imp__sub_002BFAE0)

X86_FUNC(__imp__sub_002BFB00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFB00 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFB08 movss [0x005D0C64], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFB10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFB00, __imp__sub_002BFB00)

X86_FUNC(__imp__sub_002BFB20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFB20 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFB28 movss [0x005D0C1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFB30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFB20, __imp__sub_002BFB20)

X86_FUNC(__imp__sub_002BFB40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFB40 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFB48 movss [0x005D0C14], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFB50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFB40, __imp__sub_002BFB40)

X86_FUNC(__imp__sub_002BFB60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFB60 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFB68 movss [0x005D0C48], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFB70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFB60, __imp__sub_002BFB60)

X86_FUNC(__imp__sub_002BFB80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFB80 movss xmm0, dword ptr [0x005D0C14]
	{ uint32_t ea = (uint32_t)(0x5D0C14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFB88 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002BFB90 movss [0x005D0C6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFB98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFB80, __imp__sub_002BFB80)

X86_FUNC(__imp__sub_002BFBA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFBA0 movss xmm0, dword ptr [0x005D0C48]
	{ uint32_t ea = (uint32_t)(0x5D0C48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFBA8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002BFBB0 movss [0x005D0C2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFBB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFBA0, __imp__sub_002BFBA0)

X86_FUNC(__imp__sub_002BFBC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFBC0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFBC8 movss [0x005D0C58], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFBD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFBC0, __imp__sub_002BFBC0)

X86_FUNC(__imp__sub_002BFBE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFBE0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFBE8 movss [0x005D0C60], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFBF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFBE0, __imp__sub_002BFBE0)

X86_FUNC(__imp__sub_002BFC00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFC00 movss xmm0, dword ptr [0x005D0C60]
	{ uint32_t ea = (uint32_t)(0x5D0C60u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFC08 movss [0x005D0BAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0BACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFC10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFC00, __imp__sub_002BFC00)

X86_FUNC(__imp__sub_002BFC20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFC20 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFC28 movss [0x005D0C24], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFC30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFC20, __imp__sub_002BFC20)

X86_FUNC(__imp__sub_002BFC40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFC40 movss xmm0, dword ptr [0x005D0C48]
	{ uint32_t ea = (uint32_t)(0x5D0C48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFC48 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002BFC50 movss [0x005D0C34], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFC58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFC40, __imp__sub_002BFC40)

X86_FUNC(__imp__sub_002BFC60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFC60 movss xmm0, dword ptr [0x005D0C48]
	{ uint32_t ea = (uint32_t)(0x5D0C48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFC68 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002BFC70 movss [0x005D0C28], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFC78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFC60, __imp__sub_002BFC60)

X86_FUNC(__imp__sub_002BFC80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFC80 movss xmm0, dword ptr [0x005D0C48]
	{ uint32_t ea = (uint32_t)(0x5D0C48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFC88 subss xmm0, [0x005D0C28]
	{ uint32_t ea = (uint32_t)(0x5D0C28u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002BFC90 movss [0x005D0BA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0BA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFC98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFC80, __imp__sub_002BFC80)

X86_FUNC(__imp__sub_002BFCA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFCA0 movss xmm0, dword ptr [0x00407714]
	{ uint32_t ea = (uint32_t)(0x407714u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFCA8 movss [0x005D0C18], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFCB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFCA0, __imp__sub_002BFCA0)

X86_FUNC(__imp__sub_002BFCC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFCC0 mov eax, [0x004EB880]
	{ uint32_t ea = (uint32_t)(0x4EB880u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 002BFCC5 mov ecx, [0x004EB884]
	{ uint32_t ea = (uint32_t)(0x4EB884u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 002BFCCB mov edx, [0x00443918]
	{ uint32_t ea = (uint32_t)(0x443918u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 002BFCD1 mov [0x005D0B98], eax
	{ uint32_t ea = (uint32_t)(0x5D0B98u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 002BFCD6 mov eax, [0x0044391C]
	{ uint32_t ea = (uint32_t)(0x44391Cu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 002BFCDB mov [0x005D0B9C], ecx
	{ uint32_t ea = (uint32_t)(0x5D0B9Cu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 002BFCE1 mov [0x005D0BA0], edx
	{ uint32_t ea = (uint32_t)(0x5D0BA0u); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 002BFCE7 mov [0x005D0BA4], eax
	{ uint32_t ea = (uint32_t)(0x5D0BA4u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 002BFCEC ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFCC0, __imp__sub_002BFCC0)

X86_FUNC(__imp__sub_002BFCF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFCF0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFCF8 movss [0x005D0CC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0CC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFD00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFCF0, __imp__sub_002BFCF0)

X86_FUNC(__imp__sub_002BFD10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFD10 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFD18 movss [0x005D0CE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0CE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFD20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFD10, __imp__sub_002BFD10)

X86_FUNC(__imp__sub_002BFD30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFD30 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFD38 movss [0x005D0CA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0CA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFD40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFD30, __imp__sub_002BFD30)

X86_FUNC(__imp__sub_002BFD50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFD50 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFD58 movss [0x005D0C84], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFD60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFD50, __imp__sub_002BFD50)

X86_FUNC(__imp__sub_002BFD70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFD70 movss xmm0, dword ptr [0x005D0C84]
	{ uint32_t ea = (uint32_t)(0x5D0C84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFD78 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002BFD80 movss [0x005D0D08], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFD88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFD70, __imp__sub_002BFD70)

X86_FUNC(__imp__sub_002BFD90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFD90 movss xmm0, dword ptr [0x005D0C84]
	{ uint32_t ea = (uint32_t)(0x5D0C84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFD98 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002BFDA0 movss [0x005D0CFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0CFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFDA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFD90, __imp__sub_002BFD90)

X86_FUNC(__imp__sub_002BFDB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFDB0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFDB8 movss [0x005D0CD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0CD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFDC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFDB0, __imp__sub_002BFDB0)

X86_FUNC(__imp__sub_002BFDD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFDD0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFDD8 movss [0x005D0CBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0CBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFDE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFDD0, __imp__sub_002BFDD0)

X86_FUNC(__imp__sub_002BFDF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFDF0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFDF8 movss [0x005D0CD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0CD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFE00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFDF0, __imp__sub_002BFDF0)

X86_FUNC(__imp__sub_002BFE10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFE10 movss xmm0, dword ptr [0x005D0CD0]
	{ uint32_t ea = (uint32_t)(0x5D0CD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFE18 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002BFE20 movss [0x005D0CE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0CE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFE28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFE10, __imp__sub_002BFE10)

X86_FUNC(__imp__sub_002BFE30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFE30 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFE38 movss [0x005D0CC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0CC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFE40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFE30, __imp__sub_002BFE30)

X86_FUNC(__imp__sub_002BFE50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFE50 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFE58 movss [0x005D0CEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0CECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFE60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFE50, __imp__sub_002BFE50)

X86_FUNC(__imp__sub_002BFE70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFE70 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFE78 movss [0x005D0D04], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFE80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFE70, __imp__sub_002BFE70)

X86_FUNC(__imp__sub_002BFE90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFE90 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFE98 movss [0x005D0C9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFEA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFE90, __imp__sub_002BFE90)

X86_FUNC(__imp__sub_002BFEB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFEB0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFEB8 movss [0x005D0C88], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFEC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFEB0, __imp__sub_002BFEB0)

X86_FUNC(__imp__sub_002BFED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFED0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFED8 movss [0x005D0CDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0CDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFEE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFED0, __imp__sub_002BFED0)

X86_FUNC(__imp__sub_002BFEF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFEF0 movss xmm0, dword ptr [0x005D0C88]
	{ uint32_t ea = (uint32_t)(0x5D0C88u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFEF8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002BFF00 movss [0x005D0D0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFF08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFEF0, __imp__sub_002BFEF0)

X86_FUNC(__imp__sub_002BFF10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFF10 movss xmm0, dword ptr [0x005D0CDC]
	{ uint32_t ea = (uint32_t)(0x5D0CDCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFF18 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002BFF20 movss [0x005D0CB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0CB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFF28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFF10, __imp__sub_002BFF10)

X86_FUNC(__imp__sub_002BFF30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFF30 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFF38 movss [0x005D0CF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0CF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFF40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFF30, __imp__sub_002BFF30)

X86_FUNC(__imp__sub_002BFF50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFF50 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFF58 movss [0x005D0D00], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFF60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFF50, __imp__sub_002BFF50)

X86_FUNC(__imp__sub_002BFF70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFF70 movss xmm0, dword ptr [0x005D0D00]
	{ uint32_t ea = (uint32_t)(0x5D0D00u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFF78 movss [0x005D0C7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFF80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFF70, __imp__sub_002BFF70)

X86_FUNC(__imp__sub_002BFF90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFF90 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFF98 movss [0x005D0CA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0CA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFFA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFF90, __imp__sub_002BFF90)

X86_FUNC(__imp__sub_002BFFB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFFB0 movss xmm0, dword ptr [0x005D0CDC]
	{ uint32_t ea = (uint32_t)(0x5D0CDCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFFB8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002BFFC0 movss [0x005D0CC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0CC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFFC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFFB0, __imp__sub_002BFFB0)

X86_FUNC(__imp__sub_002BFFD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFFD0 movss xmm0, dword ptr [0x005D0CDC]
	{ uint32_t ea = (uint32_t)(0x5D0CDCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFFD8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002BFFE0 movss [0x005D0CAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0CACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002BFFE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002BFFD0, __imp__sub_002BFFD0)

X86_FUNC(__imp__sub_002BFFF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002BFFF0 movss xmm0, dword ptr [0x005D0CDC]
	{ uint32_t ea = (uint32_t)(0x5D0CDCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002BFFF8 subss xmm0, [0x005D0CAC]
	{ uint32_t ea = (uint32_t)(0x5D0CACu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	{ X86_SAVE_FLAGS(); sub_002C0000(ctx, base); return; }
}
X86_WEAK_FUNC(sub_002BFFF0, __imp__sub_002BFFF0)

X86_FUNC(__imp__sub_002C0000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0000 movss [0x005D0C74], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0008 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0000, __imp__sub_002C0000)

X86_FUNC(__imp__sub_002C0010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0010 movss xmm0, dword ptr [0x00407A1C]
	{ uint32_t ea = (uint32_t)(0x407A1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0018 movss [0x005D0C94], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0010, __imp__sub_002C0010)

X86_FUNC(__imp__sub_002C002B) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C002B int3
	x86_trap(ctx, 0x2C002B, "int3");
}
X86_WEAK_FUNC(sub_002C002B, __imp__sub_002C002B)

X86_FUNC(__imp__sub_002C002C) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C002C int3
	x86_trap(ctx, 0x2C002C, "int3");
}
X86_WEAK_FUNC(sub_002C002C, __imp__sub_002C002C)

X86_FUNC(__imp__sub_002C0030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0030 movss xmm0, dword ptr [0x00407DEC]
	{ uint32_t ea = (uint32_t)(0x407DECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0038 movss [0x005D0CA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0CA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0030, __imp__sub_002C0030)

X86_FUNC(__imp__sub_002C0050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0050 movss xmm0, dword ptr [0x00408018]
	{ uint32_t ea = (uint32_t)(0x408018u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0058 movss [0x005D0CD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0CD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0050, __imp__sub_002C0050)

X86_FUNC(__imp__sub_002C0070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0070 movss xmm0, dword ptr [0x0040801C]
	{ uint32_t ea = (uint32_t)(0x40801Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0078 movss [0x005D0CE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0CE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0070, __imp__sub_002C0070)

X86_FUNC(__imp__sub_002C0090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0090 movss xmm0, dword ptr [0x005D0CD8]
	{ uint32_t ea = (uint32_t)(0x5D0CD8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0098 subss xmm0, [0x005D0C94]
	{ uint32_t ea = (uint32_t)(0x5D0C94u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C00A0 mulss xmm0, [0x00407AEC]
	{ uint32_t ea = (uint32_t)(0x407AECu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C00A8 movss xmm1, dword ptr [0x005D0CE4]
	{ uint32_t ea = (uint32_t)(0x5D0CE4u); ctx.xmm[1].u[0] = X86_MEM32(ea); ctx.xmm[1].u[1] = ctx.xmm[1].u[2] = ctx.xmm[1].u[3] = 0; }
	// 002C00B0 subss xmm1, [0x005D0CA8]
	{ uint32_t ea = (uint32_t)(0x5D0CA8u); float a = ctx.xmm[1].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[1].f[0] = a - b; }
	// 002C00B8 mulss xmm0, [0x003EA51C]
	{ uint32_t ea = (uint32_t)(0x3EA51Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C00C0 mulss xmm1, [0x00407754]
	{ uint32_t ea = (uint32_t)(0x407754u); float a = ctx.xmm[1].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[1].f[0] = a * b; }
	// 002C00C8 divss xmm0, xmm1
	{ float a = ctx.xmm[0].f[0], b = ctx.xmm[1].f[0]; (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002C00CC movss [0x005D0C80], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C00D4 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0090, __imp__sub_002C0090)

X86_FUNC(__imp__sub_002C00E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C00E0 movss xmm0, dword ptr [0x00408020]
	{ uint32_t ea = (uint32_t)(0x408020u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C00E8 movss [0x005D0C70], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C00F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C00E0, __imp__sub_002C00E0)

X86_FUNC(__imp__sub_002C0100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0100 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0108 divss xmm0, [0x005D0C70]
	{ uint32_t ea = (uint32_t)(0x5D0C70u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002C0110 movss [0x005D0C98], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0118 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0100, __imp__sub_002C0100)

X86_FUNC(__imp__sub_002C0120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0120 movss xmm0, dword ptr [0x005D0C80]
	{ uint32_t ea = (uint32_t)(0x5D0C80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0128 mulss xmm0, [0x005D0C98]
	{ uint32_t ea = (uint32_t)(0x5D0C98u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C0130 mulss xmm0, [0x00407784]
	{ uint32_t ea = (uint32_t)(0x407784u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C0138 movss [0x005D0C90], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0140 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0120, __imp__sub_002C0120)

X86_FUNC(__imp__sub_002C0150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0150 movss xmm0, dword ptr [0x005D0C90]
	{ uint32_t ea = (uint32_t)(0x5D0C90u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0158 movss [0x005D0CB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0CB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0150, __imp__sub_002C0150)

X86_FUNC(__imp__sub_002C0170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0170 movss xmm0, dword ptr [0x005D0C90]
	{ uint32_t ea = (uint32_t)(0x5D0C90u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0178 movss [0x005D0CF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0CF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0170, __imp__sub_002C0170)

X86_FUNC(__imp__sub_002C0190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0190 movss xmm0, dword ptr [0x005D0C98]
	{ uint32_t ea = (uint32_t)(0x5D0C98u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0198 movss [0x005D0C78], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C01A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0190, __imp__sub_002C0190)

X86_FUNC(__imp__sub_002C01B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C01B0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C01B8 movaps xmm1, xmm0
	{ ctx.xmm[1] = ctx.xmm[0]; }
	// 002C01BB divss xmm1, [0x005D0C90]
	{ uint32_t ea = (uint32_t)(0x5D0C90u); float a = ctx.xmm[1].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[1].f[0] = a / b; }
	// 002C01C3 mulss xmm1, [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); float a = ctx.xmm[1].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[1].f[0] = a * b; }
	// 002C01CB subss xmm0, xmm1
	{ float a = ctx.xmm[0].f[0], b = ctx.xmm[1].f[0]; (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C01CF movss [0x005D0CF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0CF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C01D7 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C01B0, __imp__sub_002C01B0)

X86_FUNC(__imp__sub_002C01E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C01E0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C01E8 movaps xmm1, xmm0
	{ ctx.xmm[1] = ctx.xmm[0]; }
	// 002C01EB divss xmm1, [0x005D0C90]
	{ uint32_t ea = (uint32_t)(0x5D0C90u); float a = ctx.xmm[1].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[1].f[0] = a / b; }
	// 002C01F3 mulss xmm1, [0x00407528]
	{ uint32_t ea = (uint32_t)(0x407528u); float a = ctx.xmm[1].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[1].f[0] = a * b; }
	// 002C01FB subss xmm0, xmm1
	{ float a = ctx.xmm[0].f[0], b = ctx.xmm[1].f[0]; (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C01FF movss [0x005D0CB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0CB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0207 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C01E0, __imp__sub_002C01E0)

X86_FUNC(__imp__sub_002C0210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0210 movss xmm0, dword ptr [0x00408024]
	{ uint32_t ea = (uint32_t)(0x408024u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0218 movss [0x005D0C8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0C8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0220 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0210, __imp__sub_002C0210)

X86_FUNC(__imp__sub_002C0230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0230 movss xmm0, dword ptr [0x00408028]
	{ uint32_t ea = (uint32_t)(0x408028u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0238 movss [0x005D0CCC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0CCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0230, __imp__sub_002C0230)

X86_FUNC(__imp__sub_002C024D) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C024D int3
	x86_trap(ctx, 0x2C024D, "int3");
}
X86_WEAK_FUNC(sub_002C024D, __imp__sub_002C024D)

X86_FUNC(__imp__sub_002C0250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0250 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0258 movss [0x005D0D40], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0250, __imp__sub_002C0250)

X86_FUNC(__imp__sub_002C0270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0270 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0278 movss [0x005D0D58], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0280 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0270, __imp__sub_002C0270)

X86_FUNC(__imp__sub_002C0290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0290 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0298 movss [0x005D0D28], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C02A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0290, __imp__sub_002C0290)

X86_FUNC(__imp__sub_002C02B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C02B0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C02B8 movss [0x005D0D18], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C02C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C02B0, __imp__sub_002C02B0)

X86_FUNC(__imp__sub_002C02D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C02D0 movss xmm0, dword ptr [0x005D0D18]
	{ uint32_t ea = (uint32_t)(0x5D0D18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C02D8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C02E0 movss [0x005D0D74], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C02E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C02D0, __imp__sub_002C02D0)

X86_FUNC(__imp__sub_002C02F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C02F0 movss xmm0, dword ptr [0x005D0D18]
	{ uint32_t ea = (uint32_t)(0x5D0D18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C02F8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C0300 movss [0x005D0D68], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0308 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C02F0, __imp__sub_002C02F0)

X86_FUNC(__imp__sub_002C0310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0310 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0318 movss [0x005D0D4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0320 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0310, __imp__sub_002C0310)

X86_FUNC(__imp__sub_002C0330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0330 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0338 movss [0x005D0D38], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0330, __imp__sub_002C0330)

X86_FUNC(__imp__sub_002C034D) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C034D int3
	x86_trap(ctx, 0x2C034D, "int3");
}
X86_WEAK_FUNC(sub_002C034D, __imp__sub_002C034D)

X86_FUNC(__imp__sub_002C0350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0350 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0358 movss [0x005D0D48], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0350, __imp__sub_002C0350)

X86_FUNC(__imp__sub_002C0370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0370 movss xmm0, dword ptr [0x005D0D48]
	{ uint32_t ea = (uint32_t)(0x5D0D48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0378 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C0380 movss [0x005D0D5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0388 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0370, __imp__sub_002C0370)

X86_FUNC(__imp__sub_002C0390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0390 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0398 movss [0x005D0D44], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C03A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0390, __imp__sub_002C0390)

X86_FUNC(__imp__sub_002C03B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C03B0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C03B8 movss [0x005D0D60], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C03C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C03B0, __imp__sub_002C03B0)

X86_FUNC(__imp__sub_002C03D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C03D0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C03D8 movss [0x005D0D70], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C03E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C03D0, __imp__sub_002C03D0)

X86_FUNC(__imp__sub_002C03F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C03F0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C03F8 movss [0x005D0D24], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0400 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C03F0, __imp__sub_002C03F0)

X86_FUNC(__imp__sub_002C0410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0410 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0418 movss [0x005D0D1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0410, __imp__sub_002C0410)

X86_FUNC(__imp__sub_002C0430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0430 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0438 movss [0x005D0D54], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0430, __imp__sub_002C0430)

X86_FUNC(__imp__sub_002C044D) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C044D int3
	x86_trap(ctx, 0x2C044D, "int3");
}
X86_WEAK_FUNC(sub_002C044D, __imp__sub_002C044D)

X86_FUNC(__imp__sub_002C0450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0450 movss xmm0, dword ptr [0x005D0D1C]
	{ uint32_t ea = (uint32_t)(0x5D0D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0458 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C0460 movss [0x005D0D78], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0468 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0450, __imp__sub_002C0450)

X86_FUNC(__imp__sub_002C0470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0470 movss xmm0, dword ptr [0x005D0D54]
	{ uint32_t ea = (uint32_t)(0x5D0D54u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0478 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C0480 movss [0x005D0D34], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0488 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0470, __imp__sub_002C0470)

X86_FUNC(__imp__sub_002C0490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0490 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0498 movss [0x005D0D64], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C04A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0490, __imp__sub_002C0490)

X86_FUNC(__imp__sub_002C04B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C04B0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C04B8 movss [0x005D0D6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C04C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C04B0, __imp__sub_002C04B0)

X86_FUNC(__imp__sub_002C04D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C04D0 movss xmm0, dword ptr [0x005D0D6C]
	{ uint32_t ea = (uint32_t)(0x5D0D6Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C04D8 movss [0x005D0D14], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C04E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C04D0, __imp__sub_002C04D0)

X86_FUNC(__imp__sub_002C04F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C04F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C04F8 movss [0x005D0D2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C04F0, __imp__sub_002C04F0)

X86_FUNC(__imp__sub_002C0510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0510 movss xmm0, dword ptr [0x005D0D54]
	{ uint32_t ea = (uint32_t)(0x5D0D54u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0518 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C0520 movss [0x005D0D3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0528 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0510, __imp__sub_002C0510)

X86_FUNC(__imp__sub_002C0530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0530 movss xmm0, dword ptr [0x005D0D54]
	{ uint32_t ea = (uint32_t)(0x5D0D54u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0538 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C0540 movss [0x005D0D30], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0548 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0530, __imp__sub_002C0530)

X86_FUNC(__imp__sub_002C0550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0550 movss xmm0, dword ptr [0x005D0D54]
	{ uint32_t ea = (uint32_t)(0x5D0D54u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0558 subss xmm0, [0x005D0D30]
	{ uint32_t ea = (uint32_t)(0x5D0D30u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C0560 movss [0x005D0D10], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0568 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0550, __imp__sub_002C0550)

X86_FUNC(__imp__sub_002C0570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0570 movss xmm0, dword ptr [0x00407800]
	{ uint32_t ea = (uint32_t)(0x407800u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0578 movss [0x005D0D20], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0570, __imp__sub_002C0570)

X86_FUNC(__imp__sub_002C0590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0590 movss xmm0, dword ptr [0x004078AC]
	{ uint32_t ea = (uint32_t)(0x4078ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0598 movss [0x005D0D50], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C05A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0590, __imp__sub_002C0590)

X86_FUNC(__imp__sub_002C05B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C05B0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C05B8 movss [0x005D0DB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0DB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C05C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C05B0, __imp__sub_002C05B0)

X86_FUNC(__imp__sub_002C05D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C05D0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C05D8 movss [0x005D0DC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0DC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C05E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C05D0, __imp__sub_002C05D0)

X86_FUNC(__imp__sub_002C05F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C05F0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C05F8 movss [0x005D0D94], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C05F0, __imp__sub_002C05F0)

X86_FUNC(__imp__sub_002C0610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0610 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0618 movss [0x005D0D84], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0610, __imp__sub_002C0610)

X86_FUNC(__imp__sub_002C0630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0630 movss xmm0, dword ptr [0x005D0D84]
	{ uint32_t ea = (uint32_t)(0x5D0D84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0638 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C0640 movss [0x005D0DE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0DE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0648 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0630, __imp__sub_002C0630)

X86_FUNC(__imp__sub_002C0650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0650 movss xmm0, dword ptr [0x005D0D84]
	{ uint32_t ea = (uint32_t)(0x5D0D84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0658 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C0660 movss [0x005D0DD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0DD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0668 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0650, __imp__sub_002C0650)

X86_FUNC(__imp__sub_002C0670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0670 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0678 movss [0x005D0DBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0DBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0670, __imp__sub_002C0670)

X86_FUNC(__imp__sub_002C0690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0690 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0698 movss [0x005D0DA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0DA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C06A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0690, __imp__sub_002C0690)

X86_FUNC(__imp__sub_002C06B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C06B0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C06B8 movss [0x005D0DB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0DB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C06C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C06B0, __imp__sub_002C06B0)

X86_FUNC(__imp__sub_002C06D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C06D0 movss xmm0, dword ptr [0x005D0DB8]
	{ uint32_t ea = (uint32_t)(0x5D0DB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C06D8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C06E0 movss [0x005D0DC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0DC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C06E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C06D0, __imp__sub_002C06D0)

X86_FUNC(__imp__sub_002C06F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C06F0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C06F8 movss [0x005D0DB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0DB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C06F0, __imp__sub_002C06F0)

X86_FUNC(__imp__sub_002C0710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0710 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0718 movss [0x005D0DCC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0DCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0710, __imp__sub_002C0710)

X86_FUNC(__imp__sub_002C0730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0730 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0738 movss [0x005D0DDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0DDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0730, __imp__sub_002C0730)

X86_FUNC(__imp__sub_002C0750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0750 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0758 movss [0x005D0D90], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0750, __imp__sub_002C0750)

X86_FUNC(__imp__sub_002C0770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0770 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0778 movss [0x005D0D88], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0780 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0770, __imp__sub_002C0770)

X86_FUNC(__imp__sub_002C0790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0790 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0798 movss [0x005D0DC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0DC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C07A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0790, __imp__sub_002C0790)

X86_FUNC(__imp__sub_002C07B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C07B0 movss xmm0, dword ptr [0x005D0D88]
	{ uint32_t ea = (uint32_t)(0x5D0D88u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C07B8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C07C0 movss [0x005D0DE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0DE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C07C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C07B0, __imp__sub_002C07B0)

X86_FUNC(__imp__sub_002C07D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C07D0 movss xmm0, dword ptr [0x005D0DC0]
	{ uint32_t ea = (uint32_t)(0x5D0DC0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C07D8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C07E0 movss [0x005D0DA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0DA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C07E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C07D0, __imp__sub_002C07D0)

X86_FUNC(__imp__sub_002C07F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C07F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C07F8 movss [0x005D0DD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0DD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C07F0, __imp__sub_002C07F0)

X86_FUNC(__imp__sub_002C0810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0810 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0818 movss [0x005D0DD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0DD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0810, __imp__sub_002C0810)

X86_FUNC(__imp__sub_002C0830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0830 movss xmm0, dword ptr [0x005D0DD8]
	{ uint32_t ea = (uint32_t)(0x5D0DD8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0838 movss [0x005D0D80], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0830, __imp__sub_002C0830)

X86_FUNC(__imp__sub_002C0850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0850 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0858 movss [0x005D0D98], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0850, __imp__sub_002C0850)

X86_FUNC(__imp__sub_002C0870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0870 movss xmm0, dword ptr [0x005D0DC0]
	{ uint32_t ea = (uint32_t)(0x5D0DC0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0878 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C0880 movss [0x005D0DAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0DACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0888 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0870, __imp__sub_002C0870)

X86_FUNC(__imp__sub_002C0890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0890 movss xmm0, dword ptr [0x005D0DC0]
	{ uint32_t ea = (uint32_t)(0x5D0DC0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0898 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C08A0 movss [0x005D0DA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0DA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C08A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0890, __imp__sub_002C0890)

X86_FUNC(__imp__sub_002C08B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C08B0 movss xmm0, dword ptr [0x005D0DC0]
	{ uint32_t ea = (uint32_t)(0x5D0DC0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C08B8 subss xmm0, [0x005D0DA0]
	{ uint32_t ea = (uint32_t)(0x5D0DA0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C08C0 movss [0x005D0D7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C08C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C08B0, __imp__sub_002C08B0)

X86_FUNC(__imp__sub_002C08D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C08D0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C08D8 movss [0x005D0D8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C08E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C08D0, __imp__sub_002C08D0)

X86_FUNC(__imp__sub_002C08F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C08F0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C08F8 divss xmm0, [0x005D0D8C]
	{ uint32_t ea = (uint32_t)(0x5D0D8Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002C0900 movss [0x005D0D9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0D9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0908 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C08F0, __imp__sub_002C08F0)

X86_FUNC(__imp__sub_002C0910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0910 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0918 movss [0x005D0E14], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0910, __imp__sub_002C0910)

X86_FUNC(__imp__sub_002C0930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0930 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0938 movss [0x005D0E2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0930, __imp__sub_002C0930)

X86_FUNC(__imp__sub_002C0950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0950 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0958 movss [0x005D0DFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0DFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0950, __imp__sub_002C0950)

X86_FUNC(__imp__sub_002C0970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0970 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0978 movss [0x005D0DF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0DF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0970, __imp__sub_002C0970)

X86_FUNC(__imp__sub_002C0990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0990 movss xmm0, dword ptr [0x005D0DF0]
	{ uint32_t ea = (uint32_t)(0x5D0DF0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0998 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C09A0 movss [0x005D0E4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C09A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0990, __imp__sub_002C0990)

X86_FUNC(__imp__sub_002C09B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C09B0 movss xmm0, dword ptr [0x005D0DF0]
	{ uint32_t ea = (uint32_t)(0x5D0DF0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C09B8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C09C0 movss [0x005D0E3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C09C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C09B0, __imp__sub_002C09B0)

X86_FUNC(__imp__sub_002C09D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C09D0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C09D8 movss [0x005D0E20], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C09E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C09D0, __imp__sub_002C09D0)

X86_FUNC(__imp__sub_002C09F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C09F0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C09F8 movss [0x005D0E0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0A00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C09F0, __imp__sub_002C09F0)

X86_FUNC(__imp__sub_002C0A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0A10 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0A18 movss [0x005D0E1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0A20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0A10, __imp__sub_002C0A10)

X86_FUNC(__imp__sub_002C0A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0A30 movss xmm0, dword ptr [0x005D0E1C]
	{ uint32_t ea = (uint32_t)(0x5D0E1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0A38 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C0A40 movss [0x005D0E30], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0A48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0A30, __imp__sub_002C0A30)

X86_FUNC(__imp__sub_002C0A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0A50 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0A58 movss [0x005D0E18], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0A60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0A50, __imp__sub_002C0A50)

X86_FUNC(__imp__sub_002C0A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0A70 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0A78 movss [0x005D0E34], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0A80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0A70, __imp__sub_002C0A70)

X86_FUNC(__imp__sub_002C0A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0A90 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0A98 movss [0x005D0E48], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0AA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0A90, __imp__sub_002C0A90)

X86_FUNC(__imp__sub_002C0AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0AB0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0AB8 movss [0x005D0DF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0DF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0AC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0AB0, __imp__sub_002C0AB0)

X86_FUNC(__imp__sub_002C0AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0AD0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0AD8 movss [0x005D0DF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0DF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0AE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0AD0, __imp__sub_002C0AD0)

X86_FUNC(__imp__sub_002C0AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0AF0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0AF8 movss [0x005D0E28], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0B00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0AF0, __imp__sub_002C0AF0)

X86_FUNC(__imp__sub_002C0B10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0B10 movss xmm0, dword ptr [0x005D0DF4]
	{ uint32_t ea = (uint32_t)(0x5D0DF4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0B18 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C0B20 movss [0x005D0E50], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0B28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0B10, __imp__sub_002C0B10)

X86_FUNC(__imp__sub_002C0B30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0B30 movss xmm0, dword ptr [0x005D0E28]
	{ uint32_t ea = (uint32_t)(0x5D0E28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0B38 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C0B40 movss [0x005D0E08], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0B48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0B30, __imp__sub_002C0B30)

X86_FUNC(__imp__sub_002C0B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0B50 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0B58 movss [0x005D0E38], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0B60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0B50, __imp__sub_002C0B50)

X86_FUNC(__imp__sub_002C0B70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0B70 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0B78 movss [0x005D0E40], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0B80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0B70, __imp__sub_002C0B70)

X86_FUNC(__imp__sub_002C0B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0B90 movss xmm0, dword ptr [0x005D0E40]
	{ uint32_t ea = (uint32_t)(0x5D0E40u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0B98 movss [0x005D0DEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0DECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0BA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0B90, __imp__sub_002C0B90)

X86_FUNC(__imp__sub_002C0BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0BB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0BB8 movss [0x005D0E00], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0BC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0BB0, __imp__sub_002C0BB0)

X86_FUNC(__imp__sub_002C0BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0BD0 movss xmm0, dword ptr [0x005D0E28]
	{ uint32_t ea = (uint32_t)(0x5D0E28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0BD8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C0BE0 movss [0x005D0E10], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0BE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0BD0, __imp__sub_002C0BD0)

X86_FUNC(__imp__sub_002C0BF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0BF0 movss xmm0, dword ptr [0x005D0E28]
	{ uint32_t ea = (uint32_t)(0x5D0E28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0BF8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C0C00 movss [0x005D0E04], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0C08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0BF0, __imp__sub_002C0BF0)

X86_FUNC(__imp__sub_002C0C10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0C10 movss xmm0, dword ptr [0x005D0E28]
	{ uint32_t ea = (uint32_t)(0x5D0E28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0C18 subss xmm0, [0x005D0E04]
	{ uint32_t ea = (uint32_t)(0x5D0E04u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C0C20 movss [0x005D0DE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0DE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0C28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0C10, __imp__sub_002C0C10)

X86_FUNC(__imp__sub_002C0C30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0C30 movss xmm0, dword ptr [0x00407DC0]
	{ uint32_t ea = (uint32_t)(0x407DC0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0C38 movss [0x005D0E24], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0C40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0C30, __imp__sub_002C0C30)

X86_FUNC(__imp__sub_002C0C50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0C50 movss xmm0, dword ptr [0x0040802C]
	{ uint32_t ea = (uint32_t)(0x40802Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0C58 movss [0x005D0E44], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0C60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0C50, __imp__sub_002C0C50)

X86_FUNC(__imp__sub_002C0C70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0C70 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0C78 movss [0x005D0E84], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0C80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0C70, __imp__sub_002C0C70)

X86_FUNC(__imp__sub_002C0C90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0C90 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0C98 movss [0x005D0E98], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0CA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0C90, __imp__sub_002C0C90)

X86_FUNC(__imp__sub_002C0CB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0CB0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0CB8 movss [0x005D0E6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0CC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0CB0, __imp__sub_002C0CB0)

X86_FUNC(__imp__sub_002C0CD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0CD0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0CD8 movss [0x005D0E5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0CE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0CD0, __imp__sub_002C0CD0)

X86_FUNC(__imp__sub_002C0CF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0CF0 movss xmm0, dword ptr [0x005D0E5C]
	{ uint32_t ea = (uint32_t)(0x5D0E5Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0CF8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C0D00 movss [0x005D0EB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0EB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0D08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0CF0, __imp__sub_002C0CF0)

X86_FUNC(__imp__sub_002C0D10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0D10 movss xmm0, dword ptr [0x005D0E5C]
	{ uint32_t ea = (uint32_t)(0x5D0E5Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0D18 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C0D20 movss [0x005D0EA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0EA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0D28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0D10, __imp__sub_002C0D10)

X86_FUNC(__imp__sub_002C0D30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0D30 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0D38 movss [0x005D0E90], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0D40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0D30, __imp__sub_002C0D30)

X86_FUNC(__imp__sub_002C0D50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0D50 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0D58 movss [0x005D0E7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0D60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0D50, __imp__sub_002C0D50)

X86_FUNC(__imp__sub_002C0D70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0D70 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0D78 movss [0x005D0E8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0D80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0D70, __imp__sub_002C0D70)

X86_FUNC(__imp__sub_002C0D90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0D90 movss xmm0, dword ptr [0x005D0E8C]
	{ uint32_t ea = (uint32_t)(0x5D0E8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0D98 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C0DA0 movss [0x005D0E9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0DA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0D90, __imp__sub_002C0D90)

X86_FUNC(__imp__sub_002C0DB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0DB0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0DB8 movss [0x005D0E88], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0DC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0DB0, __imp__sub_002C0DB0)

X86_FUNC(__imp__sub_002C0DD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0DD0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0DD8 movss [0x005D0EA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0EA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0DE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0DD0, __imp__sub_002C0DD0)

X86_FUNC(__imp__sub_002C0DF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0DF0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0DF8 movss [0x005D0EB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0EB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0E00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0DF0, __imp__sub_002C0DF0)

X86_FUNC(__imp__sub_002C0E10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0E10 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0E18 movss [0x005D0E68], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0E20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0E10, __imp__sub_002C0E10)

X86_FUNC(__imp__sub_002C0E30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0E30 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0E38 movss [0x005D0E60], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0E40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0E30, __imp__sub_002C0E30)

X86_FUNC(__imp__sub_002C0E50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0E50 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0E58 movss [0x005D0E94], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0E60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0E50, __imp__sub_002C0E50)

X86_FUNC(__imp__sub_002C0E70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0E70 movss xmm0, dword ptr [0x005D0E60]
	{ uint32_t ea = (uint32_t)(0x5D0E60u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0E78 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C0E80 movss [0x005D0EB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0EB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0E88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0E70, __imp__sub_002C0E70)

X86_FUNC(__imp__sub_002C0E90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0E90 movss xmm0, dword ptr [0x005D0E94]
	{ uint32_t ea = (uint32_t)(0x5D0E94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0E98 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C0EA0 movss [0x005D0E78], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0EA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0E90, __imp__sub_002C0E90)

X86_FUNC(__imp__sub_002C0EB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0EB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0EB8 movss [0x005D0EA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0EA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0EC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0EB0, __imp__sub_002C0EB0)

X86_FUNC(__imp__sub_002C0ED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0ED0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0ED8 movss [0x005D0EAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0EACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0EE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0ED0, __imp__sub_002C0ED0)

X86_FUNC(__imp__sub_002C0EF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0EF0 movss xmm0, dword ptr [0x005D0EAC]
	{ uint32_t ea = (uint32_t)(0x5D0EACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0EF8 movss [0x005D0E58], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0F00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0EF0, __imp__sub_002C0EF0)

X86_FUNC(__imp__sub_002C0F10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0F10 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0F18 movss [0x005D0E70], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0F20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0F10, __imp__sub_002C0F10)

X86_FUNC(__imp__sub_002C0F30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0F30 movss xmm0, dword ptr [0x005D0E94]
	{ uint32_t ea = (uint32_t)(0x5D0E94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0F38 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C0F40 movss [0x005D0E80], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0F48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0F30, __imp__sub_002C0F30)

X86_FUNC(__imp__sub_002C0F50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0F50 movss xmm0, dword ptr [0x005D0E94]
	{ uint32_t ea = (uint32_t)(0x5D0E94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0F58 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C0F60 movss [0x005D0E74], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0F68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0F50, __imp__sub_002C0F50)

X86_FUNC(__imp__sub_002C0F70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0F70 movss xmm0, dword ptr [0x005D0E94]
	{ uint32_t ea = (uint32_t)(0x5D0E94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0F78 subss xmm0, [0x005D0E74]
	{ uint32_t ea = (uint32_t)(0x5D0E74u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C0F80 movss [0x005D0E54], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0F88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0F70, __imp__sub_002C0F70)

X86_FUNC(__imp__sub_002C0F90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0F90 movss xmm0, dword ptr [0x00408014]
	{ uint32_t ea = (uint32_t)(0x408014u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0F98 movss [0x005D0E64], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0E64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0FA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0F90, __imp__sub_002C0F90)

X86_FUNC(__imp__sub_002C0FB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0FB0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0FB8 movss [0x005D0EF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0EF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0FC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0FB0, __imp__sub_002C0FB0)

X86_FUNC(__imp__sub_002C0FD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0FD0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0FD8 movss [0x005D0F04], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C0FE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0FD0, __imp__sub_002C0FD0)

X86_FUNC(__imp__sub_002C0FF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C0FF0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C0FF8 movss [0x005D0ED0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0ED0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C0FF0, __imp__sub_002C0FF0)

X86_FUNC(__imp__sub_002C1010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1010 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1018 movss [0x005D0EC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0EC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1010, __imp__sub_002C1010)

X86_FUNC(__imp__sub_002C1030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1030 movss xmm0, dword ptr [0x005D0EC4]
	{ uint32_t ea = (uint32_t)(0x5D0EC4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1038 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C1040 movss [0x005D0F20], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1048 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1030, __imp__sub_002C1030)

X86_FUNC(__imp__sub_002C1050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1050 movss xmm0, dword ptr [0x005D0EC4]
	{ uint32_t ea = (uint32_t)(0x5D0EC4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1058 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C1060 movss [0x005D0F18], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1068 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1050, __imp__sub_002C1050)

X86_FUNC(__imp__sub_002C1070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1070 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1078 movss [0x005D0F00], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1070, __imp__sub_002C1070)

X86_FUNC(__imp__sub_002C1090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1090 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1098 movss [0x005D0EE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0EE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C10A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1090, __imp__sub_002C1090)

X86_FUNC(__imp__sub_002C10B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C10B0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C10B8 movss [0x005D0EFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0EFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C10C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C10B0, __imp__sub_002C10B0)

X86_FUNC(__imp__sub_002C10D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C10D0 movss xmm0, dword ptr [0x005D0EFC]
	{ uint32_t ea = (uint32_t)(0x5D0EFCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C10D8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C10E0 movss [0x005D0F08], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C10E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C10D0, __imp__sub_002C10D0)

X86_FUNC(__imp__sub_002C10F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C10F0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C10F8 movss [0x005D0EF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0EF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C10F0, __imp__sub_002C10F0)

X86_FUNC(__imp__sub_002C1110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1110 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1118 movss [0x005D0ED8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0ED8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1110, __imp__sub_002C1110)

X86_FUNC(__imp__sub_002C1130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1130 movss xmm0, dword ptr [0x005D0EF8]
	{ uint32_t ea = (uint32_t)(0x5D0EF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1138 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C1140 movss [0x005D0F24], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1148 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1130, __imp__sub_002C1130)

X86_FUNC(__imp__sub_002C1150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1150 movss xmm0, dword ptr [0x005D0ED8]
	{ uint32_t ea = (uint32_t)(0x5D0ED8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1158 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C1160 movss [0x005D0EE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0EE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1168 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1150, __imp__sub_002C1150)

X86_FUNC(__imp__sub_002C1170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1170 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1178 movss [0x005D0F10], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1170, __imp__sub_002C1170)

X86_FUNC(__imp__sub_002C1190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1190 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1198 movss [0x005D0F1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C11A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1190, __imp__sub_002C1190)

X86_FUNC(__imp__sub_002C11B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C11B0 movss xmm0, dword ptr [0x005D0F1C]
	{ uint32_t ea = (uint32_t)(0x5D0F1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C11B8 movss [0x005D0EC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0EC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C11C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C11B0, __imp__sub_002C11B0)

X86_FUNC(__imp__sub_002C11D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C11D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C11D8 movss [0x005D0ED4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0ED4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C11E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C11D0, __imp__sub_002C11D0)

X86_FUNC(__imp__sub_002C11F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C11F0 movss xmm0, dword ptr [0x005D0ED8]
	{ uint32_t ea = (uint32_t)(0x5D0ED8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C11F8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C1200 movss [0x005D0F14], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1208 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C11F0, __imp__sub_002C11F0)

X86_FUNC(__imp__sub_002C1210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1210 movss xmm0, dword ptr [0x005D0ED8]
	{ uint32_t ea = (uint32_t)(0x5D0ED8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1218 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C1220 movss [0x005D0ECC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0ECCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1228 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1210, __imp__sub_002C1210)

X86_FUNC(__imp__sub_002C1230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1230 movss xmm0, dword ptr [0x005D0ED8]
	{ uint32_t ea = (uint32_t)(0x5D0ED8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1238 subss xmm0, [0x005D0ECC]
	{ uint32_t ea = (uint32_t)(0x5D0ECCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C1240 movss [0x005D0EBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0EBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1248 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1230, __imp__sub_002C1230)

X86_FUNC(__imp__sub_002C1250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1250 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1258 movss [0x005D0F0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1250, __imp__sub_002C1250)

X86_FUNC(__imp__sub_002C1270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1270 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1278 movss [0x005D0EEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0EECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1280 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1270, __imp__sub_002C1270)

X86_FUNC(__imp__sub_002C1290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1290 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1298 movss [0x005D0EE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0EE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C12A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1290, __imp__sub_002C1290)

X86_FUNC(__imp__sub_002C12B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C12B0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C12B8 movss [0x005D0EF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0EF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C12C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C12B0, __imp__sub_002C12B0)

X86_FUNC(__imp__sub_002C12D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C12D0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C12D8 movss [0x005D0EC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0EC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C12E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C12D0, __imp__sub_002C12D0)

X86_FUNC(__imp__sub_002C12F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C12F0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C12F8 divss xmm0, [0x005D0EC8]
	{ uint32_t ea = (uint32_t)(0x5D0EC8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002C1300 movss [0x005D0EDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0EDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1308 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C12F0, __imp__sub_002C12F0)

X86_FUNC(__imp__sub_002C1310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1310 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1318 movss [0x005D0F58], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1320 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1310, __imp__sub_002C1310)

X86_FUNC(__imp__sub_002C1330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1330 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1338 movss [0x005D0F6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1330, __imp__sub_002C1330)

X86_FUNC(__imp__sub_002C1350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1350 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1358 movss [0x005D0F40], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1350, __imp__sub_002C1350)

X86_FUNC(__imp__sub_002C1370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1370 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1378 movss [0x005D0F30], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1370, __imp__sub_002C1370)

X86_FUNC(__imp__sub_002C1390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1390 movss xmm0, dword ptr [0x005D0F30]
	{ uint32_t ea = (uint32_t)(0x5D0F30u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1398 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C13A0 movss [0x005D0F8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C13A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1390, __imp__sub_002C1390)

X86_FUNC(__imp__sub_002C13B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C13B0 movss xmm0, dword ptr [0x005D0F30]
	{ uint32_t ea = (uint32_t)(0x5D0F30u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C13B8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C13C0 movss [0x005D0F80], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C13C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C13B0, __imp__sub_002C13B0)

X86_FUNC(__imp__sub_002C13D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C13D0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C13D8 movss [0x005D0F64], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C13E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C13D0, __imp__sub_002C13D0)

X86_FUNC(__imp__sub_002C13F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C13F0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C13F8 movss [0x005D0F50], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1400 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C13F0, __imp__sub_002C13F0)

X86_FUNC(__imp__sub_002C1410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1410 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1418 movss [0x005D0F60], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1410, __imp__sub_002C1410)

X86_FUNC(__imp__sub_002C1430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1430 movss xmm0, dword ptr [0x005D0F60]
	{ uint32_t ea = (uint32_t)(0x5D0F60u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1438 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C1440 movss [0x005D0F74], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1448 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1430, __imp__sub_002C1430)

X86_FUNC(__imp__sub_002C1450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1450 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1458 movss [0x005D0F5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1450, __imp__sub_002C1450)

X86_FUNC(__imp__sub_002C1470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1470 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1478 movss [0x005D0F78], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1470, __imp__sub_002C1470)

X86_FUNC(__imp__sub_002C1490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1490 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1498 movss [0x005D0F88], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C14A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1490, __imp__sub_002C1490)

X86_FUNC(__imp__sub_002C14B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C14B0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C14B8 movss [0x005D0F3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C14C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C14B0, __imp__sub_002C14B0)

X86_FUNC(__imp__sub_002C14D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C14D0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C14D8 movss [0x005D0F34], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C14E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C14D0, __imp__sub_002C14D0)

X86_FUNC(__imp__sub_002C14F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C14F0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C14F8 movss [0x005D0F68], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C14F0, __imp__sub_002C14F0)

X86_FUNC(__imp__sub_002C1510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1510 movss xmm0, dword ptr [0x005D0F34]
	{ uint32_t ea = (uint32_t)(0x5D0F34u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1518 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C1520 movss [0x005D0F90], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1528 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1510, __imp__sub_002C1510)

X86_FUNC(__imp__sub_002C1530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1530 movss xmm0, dword ptr [0x005D0F68]
	{ uint32_t ea = (uint32_t)(0x5D0F68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1538 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C1540 movss [0x005D0F4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1548 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1530, __imp__sub_002C1530)

X86_FUNC(__imp__sub_002C1550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1550 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1558 movss [0x005D0F7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1550, __imp__sub_002C1550)

X86_FUNC(__imp__sub_002C1570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1570 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1578 movss [0x005D0F84], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1570, __imp__sub_002C1570)

X86_FUNC(__imp__sub_002C1590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1590 movss xmm0, dword ptr [0x005D0F84]
	{ uint32_t ea = (uint32_t)(0x5D0F84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1598 movss [0x005D0F2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C15A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1590, __imp__sub_002C1590)

X86_FUNC(__imp__sub_002C15B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C15B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C15B8 movss [0x005D0F44], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C15C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C15B0, __imp__sub_002C15B0)

X86_FUNC(__imp__sub_002C15D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C15D0 movss xmm0, dword ptr [0x005D0F68]
	{ uint32_t ea = (uint32_t)(0x5D0F68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C15D8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C15E0 movss [0x005D0F54], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C15E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C15D0, __imp__sub_002C15D0)

X86_FUNC(__imp__sub_002C15F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C15F0 movss xmm0, dword ptr [0x005D0F68]
	{ uint32_t ea = (uint32_t)(0x5D0F68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C15F8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C1600 movss [0x005D0F48], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1608 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C15F0, __imp__sub_002C15F0)

X86_FUNC(__imp__sub_002C1610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1610 movss xmm0, dword ptr [0x005D0F68]
	{ uint32_t ea = (uint32_t)(0x5D0F68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1618 subss xmm0, [0x005D0F48]
	{ uint32_t ea = (uint32_t)(0x5D0F48u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C1620 movss [0x005D0F28], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1628 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1610, __imp__sub_002C1610)

X86_FUNC(__imp__sub_002C1630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1630 movss xmm0, dword ptr [0x004075A8]
	{ uint32_t ea = (uint32_t)(0x4075A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1638 movss [0x005D0F70], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1630, __imp__sub_002C1630)

X86_FUNC(__imp__sub_002C1650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1650 movss xmm0, dword ptr [0x004075A8]
	{ uint32_t ea = (uint32_t)(0x4075A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1658 movss [0x005D0F38], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1650, __imp__sub_002C1650)

X86_FUNC(__imp__sub_002C1670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1670 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1678 movss [0x005D1010], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1010u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1670, __imp__sub_002C1670)

X86_FUNC(__imp__sub_002C1690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1690 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1698 movss [0x005D102C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D102Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C16A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1690, __imp__sub_002C1690)

X86_FUNC(__imp__sub_002C16B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C16B0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C16B8 movss [0x005D0FF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0FF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C16C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C16B0, __imp__sub_002C16B0)

X86_FUNC(__imp__sub_002C16D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C16D0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C16D8 movss [0x005D0FA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0FA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C16E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C16D0, __imp__sub_002C16D0)

X86_FUNC(__imp__sub_002C16F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C16F0 movss xmm0, dword ptr [0x005D0FA4]
	{ uint32_t ea = (uint32_t)(0x5D0FA4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C16F8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C1700 movss [0x005D1054], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1054u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1708 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C16F0, __imp__sub_002C16F0)

X86_FUNC(__imp__sub_002C1710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1710 movss xmm0, dword ptr [0x005D0FA4]
	{ uint32_t ea = (uint32_t)(0x5D0FA4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1718 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C1720 movss [0x005D1044], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1044u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1728 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1710, __imp__sub_002C1710)

X86_FUNC(__imp__sub_002C1730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1730 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1738 movss [0x005D1020], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1020u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1730, __imp__sub_002C1730)

X86_FUNC(__imp__sub_002C1750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1750 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1758 movss [0x005D1038], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1038u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1750, __imp__sub_002C1750)

X86_FUNC(__imp__sub_002C1770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1770 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1778 movss [0x005D0FB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0FB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1780 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1770, __imp__sub_002C1770)

X86_FUNC(__imp__sub_002C1790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1790 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1798 movss [0x005D1034], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1034u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C17A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1790, __imp__sub_002C1790)

X86_FUNC(__imp__sub_002C17B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C17B0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C17B8 movss [0x005D101C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D101Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C17C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C17B0, __imp__sub_002C17B0)

X86_FUNC(__imp__sub_002C17D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C17D0 movss xmm0, dword ptr [0x005D101C]
	{ uint32_t ea = (uint32_t)(0x5D101Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C17D8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C17E0 movss [0x005D0F94], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C17E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C17D0, __imp__sub_002C17D0)

X86_FUNC(__imp__sub_002C17F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C17F0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C17F8 movss [0x005D104C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D104Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C17F0, __imp__sub_002C17F0)

X86_FUNC(__imp__sub_002C1810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1810 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1818 movss [0x005D1014], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1014u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1810, __imp__sub_002C1810)

X86_FUNC(__imp__sub_002C1830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1830 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1838 movss [0x005D0FAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0FACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1830, __imp__sub_002C1830)

X86_FUNC(__imp__sub_002C1850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1850 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1858 movss [0x005D1028], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1028u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1850, __imp__sub_002C1850)

X86_FUNC(__imp__sub_002C1870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1870 movss xmm0, dword ptr [0x005D0FAC]
	{ uint32_t ea = (uint32_t)(0x5D0FACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1878 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C1880 movss [0x005D1058], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1058u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1888 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1870, __imp__sub_002C1870)

X86_FUNC(__imp__sub_002C1890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1890 movss xmm0, dword ptr [0x005D1028]
	{ uint32_t ea = (uint32_t)(0x5D1028u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1898 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C18A0 movss [0x005D1004], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1004u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C18A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1890, __imp__sub_002C1890)

X86_FUNC(__imp__sub_002C18B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C18B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C18B8 movss [0x005D103C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D103Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C18C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C18B0, __imp__sub_002C18B0)

X86_FUNC(__imp__sub_002C18D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C18D0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C18D8 movss [0x005D1048], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1048u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C18E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C18D0, __imp__sub_002C18D0)

X86_FUNC(__imp__sub_002C18F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C18F0 movss xmm0, dword ptr [0x005D1048]
	{ uint32_t ea = (uint32_t)(0x5D1048u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C18F8 movss [0x005D0F9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C18F0, __imp__sub_002C18F0)

X86_FUNC(__imp__sub_002C1910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1910 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1918 movss [0x005D0FFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0FFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1910, __imp__sub_002C1910)

X86_FUNC(__imp__sub_002C1930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1930 movss xmm0, dword ptr [0x005D1028]
	{ uint32_t ea = (uint32_t)(0x5D1028u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1938 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C1940 movss [0x005D100C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D100Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1948 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1930, __imp__sub_002C1930)

X86_FUNC(__imp__sub_002C1950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1950 movss xmm0, dword ptr [0x005D1028]
	{ uint32_t ea = (uint32_t)(0x5D1028u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1958 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C1960 movss [0x005D1000], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1000u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1968 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1950, __imp__sub_002C1950)

X86_FUNC(__imp__sub_002C1970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1970 movss xmm0, dword ptr [0x005D1028]
	{ uint32_t ea = (uint32_t)(0x5D1028u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1978 subss xmm0, [0x005D1000]
	{ uint32_t ea = (uint32_t)(0x5D1000u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C1980 movss [0x005D0F98], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0F98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1988 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1970, __imp__sub_002C1970)

X86_FUNC(__imp__sub_002C1990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1990 movss xmm0, dword ptr [0x00407E14]
	{ uint32_t ea = (uint32_t)(0x407E14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1998 movss [0x005D0FB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0FB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C19A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1990, __imp__sub_002C1990)

X86_FUNC(__imp__sub_002C19B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C19B0 movss xmm0, dword ptr [0x00407E18]
	{ uint32_t ea = (uint32_t)(0x407E18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C19B8 movss [0x005D1024], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1024u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C19C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C19B0, __imp__sub_002C19B0)

X86_FUNC(__imp__sub_002C19D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C19D0 movss xmm0, dword ptr [0x00407584]
	{ uint32_t ea = (uint32_t)(0x407584u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C19D8 movss [0x005D1030], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1030u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C19E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C19D0, __imp__sub_002C19D0)

X86_FUNC(__imp__sub_002C19F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C19F0 movss xmm0, dword ptr [0x00407E18]
	{ uint32_t ea = (uint32_t)(0x407E18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C19F8 movss [0x005D1050], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1050u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1A00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C19F0, __imp__sub_002C19F0)

X86_FUNC(__imp__sub_002C1A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1A10 movss xmm0, dword ptr [0x005D1030]
	{ uint32_t ea = (uint32_t)(0x5D1030u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1A18 movss xmm1, dword ptr [0x005D1050]
	{ uint32_t ea = (uint32_t)(0x5D1050u); ctx.xmm[1].u[0] = X86_MEM32(ea); ctx.xmm[1].u[1] = ctx.xmm[1].u[2] = ctx.xmm[1].u[3] = 0; }
	// 002C1A20 subss xmm1, xmm0
	{ float a = ctx.xmm[1].f[0], b = ctx.xmm[0].f[0]; (void)a; ctx.xmm[1].f[0] = a - b; }
	// 002C1A24 mulss xmm1, [0x003E2CF8]
	{ uint32_t ea = (uint32_t)(0x3E2CF8u); float a = ctx.xmm[1].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[1].f[0] = a * b; }
	// 002C1A2C addss xmm1, xmm0
	{ float a = ctx.xmm[1].f[0], b = ctx.xmm[0].f[0]; (void)a; ctx.xmm[1].f[0] = a + b; }
	// 002C1A30 movss [0x005D0FA0], xmm1
	{ uint32_t ea = (uint32_t)(0x5D0FA0u); X86_MEM32(ea) = ctx.xmm[1].u[0]; }
	// 002C1A38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1A10, __imp__sub_002C1A10)

X86_FUNC(__imp__sub_002C1A40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1A40 movss xmm1, dword ptr [0x005D1030]
	{ uint32_t ea = (uint32_t)(0x5D1030u); ctx.xmm[1].u[0] = X86_MEM32(ea); ctx.xmm[1].u[1] = ctx.xmm[1].u[2] = ctx.xmm[1].u[3] = 0; }
	// 002C1A48 movss xmm0, dword ptr [0x005D1024]
	{ uint32_t ea = (uint32_t)(0x5D1024u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1A50 movss xmm2, dword ptr [0x005D0FB8]
	{ uint32_t ea = (uint32_t)(0x5D0FB8u); ctx.xmm[2].u[0] = X86_MEM32(ea); ctx.xmm[2].u[1] = ctx.xmm[2].u[2] = ctx.xmm[2].u[3] = 0; }
	// 002C1A58 movss [0x005D0FC4], xmm1
	{ uint32_t ea = (uint32_t)(0x5D0FC4u); X86_MEM32(ea) = ctx.xmm[1].u[0]; }
	// 002C1A60 movss [0x005D0FCC], xmm1
	{ uint32_t ea = (uint32_t)(0x5D0FCCu); X86_MEM32(ea) = ctx.xmm[1].u[0]; }
	// 002C1A68 movss [0x005D0FD4], xmm1
	{ uint32_t ea = (uint32_t)(0x5D0FD4u); X86_MEM32(ea) = ctx.xmm[1].u[0]; }
	// 002C1A70 movss xmm1, dword ptr [0x005D0FA0]
	{ uint32_t ea = (uint32_t)(0x5D0FA0u); ctx.xmm[1].u[0] = X86_MEM32(ea); ctx.xmm[1].u[1] = ctx.xmm[1].u[2] = ctx.xmm[1].u[3] = 0; }
	// 002C1A78 movss [0x005D0FDC], xmm1
	{ uint32_t ea = (uint32_t)(0x5D0FDCu); X86_MEM32(ea) = ctx.xmm[1].u[0]; }
	// 002C1A80 movss xmm1, dword ptr [0x005D1050]
	{ uint32_t ea = (uint32_t)(0x5D1050u); ctx.xmm[1].u[0] = X86_MEM32(ea); ctx.xmm[1].u[1] = ctx.xmm[1].u[2] = ctx.xmm[1].u[3] = 0; }
	// 002C1A88 movss [0x005D0FC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0FC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1A90 movss [0x005D0FC8], xmm2
	{ uint32_t ea = (uint32_t)(0x5D0FC8u); X86_MEM32(ea) = ctx.xmm[2].u[0]; }
	// 002C1A98 movss [0x005D0FD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0FD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1AA0 movss [0x005D0FD8], xmm2
	{ uint32_t ea = (uint32_t)(0x5D0FD8u); X86_MEM32(ea) = ctx.xmm[2].u[0]; }
	// 002C1AA8 movss [0x005D0FE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0FE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1AB0 movss [0x005D0FE4], xmm1
	{ uint32_t ea = (uint32_t)(0x5D0FE4u); X86_MEM32(ea) = ctx.xmm[1].u[0]; }
	// 002C1AB8 movss [0x005D0FE8], xmm2
	{ uint32_t ea = (uint32_t)(0x5D0FE8u); X86_MEM32(ea) = ctx.xmm[2].u[0]; }
	// 002C1AC0 movss [0x005D0FEC], xmm1
	{ uint32_t ea = (uint32_t)(0x5D0FECu); X86_MEM32(ea) = ctx.xmm[1].u[0]; }
	// 002C1AC8 movss [0x005D0FF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0FF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1AD0 movss [0x005D0FF4], xmm1
	{ uint32_t ea = (uint32_t)(0x5D0FF4u); X86_MEM32(ea) = ctx.xmm[1].u[0]; }
	// 002C1AD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1A40, __imp__sub_002C1A40)

X86_FUNC(__imp__sub_002C1AE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1AE0 movss xmm0, dword ptr [0x00408030]
	{ uint32_t ea = (uint32_t)(0x408030u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1AE8 movss [0x005D0FA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0FA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1AF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1AE0, __imp__sub_002C1AE0)

X86_FUNC(__imp__sub_002C1B00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1B00 movss xmm0, dword ptr [0x00407AC8]
	{ uint32_t ea = (uint32_t)(0x407AC8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1B08 movss [0x005D1040], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1040u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1B10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1B00, __imp__sub_002C1B00)

X86_FUNC(__imp__sub_002C1B20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1B20 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1B28 subss xmm0, [0x005D1040]
	{ uint32_t ea = (uint32_t)(0x5D1040u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C1B30 movss [0x005D1008], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1008u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1B38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1B20, __imp__sub_002C1B20)

X86_FUNC(__imp__sub_002C1B40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1B40 movss xmm0, dword ptr [0x005D0FA8]
	{ uint32_t ea = (uint32_t)(0x5D0FA8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1B48 mulss xmm0, [0x00408034]
	{ uint32_t ea = (uint32_t)(0x408034u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C1B50 movss [0x005D0FB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D0FB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1B58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1B40, __imp__sub_002C1B40)

X86_FUNC(__imp__sub_002C1B60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1B60 movss xmm0, dword ptr [0x005D0FA8]
	{ uint32_t ea = (uint32_t)(0x5D0FA8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1B68 mulss xmm0, [0x00408038]
	{ uint32_t ea = (uint32_t)(0x408038u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C1B70 movss [0x005D1018], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1018u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1B78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1B60, __imp__sub_002C1B60)

X86_FUNC(__imp__sub_002C1B80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1B80 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1B88 movss [0x005D1090], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1090u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1B90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1B80, __imp__sub_002C1B80)

X86_FUNC(__imp__sub_002C1BA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1BA0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1BA8 movss [0x005D10A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D10A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1BB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1BA0, __imp__sub_002C1BA0)

X86_FUNC(__imp__sub_002C1BC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1BC0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1BC8 movss [0x005D1074], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1074u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1BD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1BC0, __imp__sub_002C1BC0)

X86_FUNC(__imp__sub_002C1BE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1BE0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1BE8 movss [0x005D1064], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1064u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1BF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1BE0, __imp__sub_002C1BE0)

X86_FUNC(__imp__sub_002C1C00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1C00 movss xmm0, dword ptr [0x005D1064]
	{ uint32_t ea = (uint32_t)(0x5D1064u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1C08 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C1C10 movss [0x005D10C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D10C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1C18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1C00, __imp__sub_002C1C00)

X86_FUNC(__imp__sub_002C1C20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1C20 movss xmm0, dword ptr [0x005D1064]
	{ uint32_t ea = (uint32_t)(0x5D1064u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1C28 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C1C30 movss [0x005D10B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D10B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1C38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1C20, __imp__sub_002C1C20)

X86_FUNC(__imp__sub_002C1C40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1C40 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1C48 movss [0x005D109C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D109Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1C50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1C40, __imp__sub_002C1C40)

X86_FUNC(__imp__sub_002C1C60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1C60 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1C68 movss [0x005D1088], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1088u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1C70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1C60, __imp__sub_002C1C60)

X86_FUNC(__imp__sub_002C1C80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1C80 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1C88 movss [0x005D1098], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1098u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1C90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1C80, __imp__sub_002C1C80)

X86_FUNC(__imp__sub_002C1CA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1CA0 movss xmm0, dword ptr [0x005D1098]
	{ uint32_t ea = (uint32_t)(0x5D1098u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1CA8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C1CB0 movss [0x005D10A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D10A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1CB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1CA0, __imp__sub_002C1CA0)

X86_FUNC(__imp__sub_002C1CC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1CC0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1CC8 movss [0x005D1094], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1094u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1CD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1CC0, __imp__sub_002C1CC0)

X86_FUNC(__imp__sub_002C1CE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1CE0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1CE8 movss [0x005D10AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D10ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1CF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1CE0, __imp__sub_002C1CE0)

X86_FUNC(__imp__sub_002C1D00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1D00 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1D08 movss [0x005D10BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D10BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1D10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1D00, __imp__sub_002C1D00)

X86_FUNC(__imp__sub_002C1D20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1D20 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1D28 movss [0x005D1070], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1070u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1D30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1D20, __imp__sub_002C1D20)

X86_FUNC(__imp__sub_002C1D40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1D40 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1D48 movss [0x005D1068], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1068u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1D50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1D40, __imp__sub_002C1D40)

X86_FUNC(__imp__sub_002C1D60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1D60 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1D68 movss [0x005D10A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D10A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1D70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1D60, __imp__sub_002C1D60)

X86_FUNC(__imp__sub_002C1D80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1D80 movss xmm0, dword ptr [0x005D1068]
	{ uint32_t ea = (uint32_t)(0x5D1068u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1D88 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C1D90 movss [0x005D10C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D10C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1D98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1D80, __imp__sub_002C1D80)

X86_FUNC(__imp__sub_002C1DA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1DA0 movss xmm0, dword ptr [0x005D10A0]
	{ uint32_t ea = (uint32_t)(0x5D10A0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1DA8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C1DB0 movss [0x005D1084], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1084u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1DB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1DA0, __imp__sub_002C1DA0)

X86_FUNC(__imp__sub_002C1DC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1DC0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1DC8 movss [0x005D10B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D10B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1DD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1DC0, __imp__sub_002C1DC0)

X86_FUNC(__imp__sub_002C1DE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1DE0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1DE8 movss [0x005D10B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D10B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1DF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1DE0, __imp__sub_002C1DE0)

X86_FUNC(__imp__sub_002C1E00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1E00 movss xmm0, dword ptr [0x005D10B8]
	{ uint32_t ea = (uint32_t)(0x5D10B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1E08 movss [0x005D1060], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1060u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1E10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1E00, __imp__sub_002C1E00)

X86_FUNC(__imp__sub_002C1E20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1E20 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1E28 movss [0x005D1078], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1078u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1E30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1E20, __imp__sub_002C1E20)

X86_FUNC(__imp__sub_002C1E40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1E40 movss xmm0, dword ptr [0x005D10A0]
	{ uint32_t ea = (uint32_t)(0x5D10A0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1E48 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C1E50 movss [0x005D108C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D108Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1E58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1E40, __imp__sub_002C1E40)

X86_FUNC(__imp__sub_002C1E60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1E60 movss xmm0, dword ptr [0x005D10A0]
	{ uint32_t ea = (uint32_t)(0x5D10A0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1E68 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C1E70 movss [0x005D1080], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1080u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1E78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1E60, __imp__sub_002C1E60)

X86_FUNC(__imp__sub_002C1E80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1E80 movss xmm0, dword ptr [0x005D10A0]
	{ uint32_t ea = (uint32_t)(0x5D10A0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1E88 subss xmm0, [0x005D1080]
	{ uint32_t ea = (uint32_t)(0x5D1080u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C1E90 movss [0x005D105C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D105Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1E98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1E80, __imp__sub_002C1E80)

X86_FUNC(__imp__sub_002C1EA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1EA0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1EA8 movss [0x005D106C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D106Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1EB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1EA0, __imp__sub_002C1EA0)

X86_FUNC(__imp__sub_002C1EC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1EC0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1EC8 divss xmm0, [0x005D106C]
	{ uint32_t ea = (uint32_t)(0x5D106Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002C1ED0 movss [0x005D107C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D107Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1ED8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1EC0, __imp__sub_002C1EC0)

X86_FUNC(__imp__sub_002C1EE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1EE0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1EE8 movss [0x005D10F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D10F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1EF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1EE0, __imp__sub_002C1EE0)

X86_FUNC(__imp__sub_002C1F00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1F00 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1F08 movss [0x005D110C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D110Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1F10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1F00, __imp__sub_002C1F00)

X86_FUNC(__imp__sub_002C1F20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1F20 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1F28 movss [0x005D10E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D10E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1F30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1F20, __imp__sub_002C1F20)

X86_FUNC(__imp__sub_002C1F40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1F40 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1F48 movss [0x005D10D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D10D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1F50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1F40, __imp__sub_002C1F40)

X86_FUNC(__imp__sub_002C1F60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1F60 movss xmm0, dword ptr [0x005D10D0]
	{ uint32_t ea = (uint32_t)(0x5D10D0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1F68 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C1F70 movss [0x005D1128], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1128u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1F78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1F60, __imp__sub_002C1F60)

X86_FUNC(__imp__sub_002C1F80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1F80 movss xmm0, dword ptr [0x005D10D0]
	{ uint32_t ea = (uint32_t)(0x5D10D0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1F88 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C1F90 movss [0x005D111C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D111Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1F98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1F80, __imp__sub_002C1F80)

X86_FUNC(__imp__sub_002C1FA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1FA0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1FA8 movss [0x005D1104], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1104u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1FB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1FA0, __imp__sub_002C1FA0)

X86_FUNC(__imp__sub_002C1FC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1FC0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1FC8 movss [0x005D10F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D10F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1FD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1FC0, __imp__sub_002C1FC0)

X86_FUNC(__imp__sub_002C1FE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C1FE0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C1FE8 movss [0x005D1100], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1100u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C1FF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C1FE0, __imp__sub_002C1FE0)

X86_FUNC(__imp__sub_002C2000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2000 movss xmm0, dword ptr [0x005D1100]
	{ uint32_t ea = (uint32_t)(0x5D1100u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2008 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C2010 movss [0x005D1110], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1110u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2018 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2000, __imp__sub_002C2000)

X86_FUNC(__imp__sub_002C2020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2020 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2028 movss [0x005D10FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D10FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2030 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2020, __imp__sub_002C2020)

X86_FUNC(__imp__sub_002C2040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2040 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2048 movss [0x005D1114], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1114u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2050 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2040, __imp__sub_002C2040)

X86_FUNC(__imp__sub_002C2060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2060 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2068 movss [0x005D1124], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1124u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2070 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2060, __imp__sub_002C2060)

X86_FUNC(__imp__sub_002C2080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2080 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2088 movss [0x005D10DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D10DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2090 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2080, __imp__sub_002C2080)

X86_FUNC(__imp__sub_002C20A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C20A0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C20A8 movss [0x005D10D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D10D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C20B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C20A0, __imp__sub_002C20A0)

X86_FUNC(__imp__sub_002C20C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C20C0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C20C8 movss [0x005D1108], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1108u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C20D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C20C0, __imp__sub_002C20C0)

X86_FUNC(__imp__sub_002C20E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C20E0 movss xmm0, dword ptr [0x005D10D4]
	{ uint32_t ea = (uint32_t)(0x5D10D4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C20E8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C20F0 movss [0x005D112C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D112Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C20F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C20E0, __imp__sub_002C20E0)

X86_FUNC(__imp__sub_002C2100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2100 movss xmm0, dword ptr [0x005D1108]
	{ uint32_t ea = (uint32_t)(0x5D1108u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2108 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C2110 movss [0x005D10EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D10ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2118 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2100, __imp__sub_002C2100)

X86_FUNC(__imp__sub_002C2120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2120 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2128 movss [0x005D1118], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1118u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2130 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2120, __imp__sub_002C2120)

X86_FUNC(__imp__sub_002C2140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2140 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2148 movss [0x005D1120], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1120u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2150 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2140, __imp__sub_002C2140)

X86_FUNC(__imp__sub_002C2160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2160 movss xmm0, dword ptr [0x005D1120]
	{ uint32_t ea = (uint32_t)(0x5D1120u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2168 movss [0x005D10CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D10CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2170 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2160, __imp__sub_002C2160)

X86_FUNC(__imp__sub_002C2180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2180 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2188 movss [0x005D10E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D10E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2190 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2180, __imp__sub_002C2180)

X86_FUNC(__imp__sub_002C21A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C21A0 movss xmm0, dword ptr [0x005D1108]
	{ uint32_t ea = (uint32_t)(0x5D1108u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C21A8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C21B0 movss [0x005D10F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D10F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C21B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C21A0, __imp__sub_002C21A0)

X86_FUNC(__imp__sub_002C21C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C21C0 movss xmm0, dword ptr [0x005D1108]
	{ uint32_t ea = (uint32_t)(0x5D1108u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C21C8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C21D0 movss [0x005D10E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D10E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C21D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C21C0, __imp__sub_002C21C0)

X86_FUNC(__imp__sub_002C21E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C21E0 movss xmm0, dword ptr [0x005D1108]
	{ uint32_t ea = (uint32_t)(0x5D1108u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C21E8 subss xmm0, [0x005D10E8]
	{ uint32_t ea = (uint32_t)(0x5D10E8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C21F0 movss [0x005D10C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D10C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C21F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C21E0, __imp__sub_002C21E0)

X86_FUNC(__imp__sub_002C2200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2200 movss xmm0, dword ptr [0x005D10D4]
	{ uint32_t ea = (uint32_t)(0x5D10D4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2208 mulss xmm0, [0x00407940]
	{ uint32_t ea = (uint32_t)(0x407940u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C2210 movss [0x005D10D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D10D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2218 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2200, __imp__sub_002C2200)

X86_FUNC(__imp__sub_002C2220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2220 movss xmm0, dword ptr [0x005D10D4]
	{ uint32_t ea = (uint32_t)(0x5D10D4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2228 movss [0x004440A0], xmm0
	{ uint32_t ea = (uint32_t)(0x4440A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2230 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2220, __imp__sub_002C2220)

X86_FUNC(__imp__sub_002C2240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2240 movss xmm0, dword ptr [0x005D1108]
	{ uint32_t ea = (uint32_t)(0x5D1108u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2248 subss xmm0, [0x00407804]
	{ uint32_t ea = (uint32_t)(0x407804u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C2250 movss [0x004EB94C], xmm0
	{ uint32_t ea = (uint32_t)(0x4EB94Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2258 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2240, __imp__sub_002C2240)

X86_FUNC(__imp__sub_002C2260) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2260 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2268 movss [0x005D115C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D115Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2270 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2260, __imp__sub_002C2260)

X86_FUNC(__imp__sub_002C2280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2280 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2288 movss [0x005D1170], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1170u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2290 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2280, __imp__sub_002C2280)

X86_FUNC(__imp__sub_002C22A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C22A0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C22A8 movss [0x005D1144], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1144u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C22B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C22A0, __imp__sub_002C22A0)

X86_FUNC(__imp__sub_002C22C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C22C0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C22C8 movss [0x005D1138], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1138u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C22D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C22C0, __imp__sub_002C22C0)

X86_FUNC(__imp__sub_002C22E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C22E0 movss xmm0, dword ptr [0x005D1138]
	{ uint32_t ea = (uint32_t)(0x5D1138u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C22E8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C22F0 movss [0x005D118C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D118Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C22F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C22E0, __imp__sub_002C22E0)

X86_FUNC(__imp__sub_002C2300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2300 movss xmm0, dword ptr [0x005D1138]
	{ uint32_t ea = (uint32_t)(0x5D1138u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2308 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C2310 movss [0x005D1180], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1180u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2318 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2300, __imp__sub_002C2300)

X86_FUNC(__imp__sub_002C2320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2320 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2328 movss [0x005D1168], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1168u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2330 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2320, __imp__sub_002C2320)

X86_FUNC(__imp__sub_002C2340) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2340 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2348 movss [0x005D1154], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1154u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2350 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2340, __imp__sub_002C2340)

X86_FUNC(__imp__sub_002C2360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2360 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2368 movss [0x005D1164], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1164u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2370 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2360, __imp__sub_002C2360)

X86_FUNC(__imp__sub_002C2380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2380 movss xmm0, dword ptr [0x005D1164]
	{ uint32_t ea = (uint32_t)(0x5D1164u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2388 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C2390 movss [0x005D1174], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1174u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2398 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2380, __imp__sub_002C2380)

X86_FUNC(__imp__sub_002C23A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C23A0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C23A8 movss [0x005D1160], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1160u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C23B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C23A0, __imp__sub_002C23A0)

X86_FUNC(__imp__sub_002C23C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C23C0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C23C8 movss [0x005D1178], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1178u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C23D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C23C0, __imp__sub_002C23C0)

X86_FUNC(__imp__sub_002C23E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C23E0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C23E8 movss [0x005D1188], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1188u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C23F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C23E0, __imp__sub_002C23E0)

X86_FUNC(__imp__sub_002C2400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2400 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2408 movss [0x005D1140], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1140u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2410 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2400, __imp__sub_002C2400)

X86_FUNC(__imp__sub_002C2420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2420 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2428 movss [0x005D113C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D113Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2430 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2420, __imp__sub_002C2420)

X86_FUNC(__imp__sub_002C2440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2440 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2448 movss [0x005D116C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D116Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2450 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2440, __imp__sub_002C2440)

X86_FUNC(__imp__sub_002C2460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2460 movss xmm0, dword ptr [0x005D113C]
	{ uint32_t ea = (uint32_t)(0x5D113Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2468 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C2470 movss [0x005D1190], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1190u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2478 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2460, __imp__sub_002C2460)

X86_FUNC(__imp__sub_002C2480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2480 movss xmm0, dword ptr [0x005D116C]
	{ uint32_t ea = (uint32_t)(0x5D116Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2488 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C2490 movss [0x005D1150], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1150u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2498 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2480, __imp__sub_002C2480)

X86_FUNC(__imp__sub_002C24A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C24A0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C24A8 movss [0x005D117C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D117Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C24B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C24A0, __imp__sub_002C24A0)

X86_FUNC(__imp__sub_002C24C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C24C0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C24C8 movss [0x005D1184], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1184u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C24D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C24C0, __imp__sub_002C24C0)

X86_FUNC(__imp__sub_002C24E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C24E0 movss xmm0, dword ptr [0x005D1184]
	{ uint32_t ea = (uint32_t)(0x5D1184u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C24E8 movss [0x005D1134], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1134u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C24F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C24E0, __imp__sub_002C24E0)

X86_FUNC(__imp__sub_002C2500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2500 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2508 movss [0x005D1148], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1148u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2510 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2500, __imp__sub_002C2500)

X86_FUNC(__imp__sub_002C2520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2520 movss xmm0, dword ptr [0x005D116C]
	{ uint32_t ea = (uint32_t)(0x5D116Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2528 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C2530 movss [0x005D1158], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1158u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2538 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2520, __imp__sub_002C2520)

X86_FUNC(__imp__sub_002C2540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2540 movss xmm0, dword ptr [0x005D116C]
	{ uint32_t ea = (uint32_t)(0x5D116Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2548 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C2550 movss [0x005D114C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D114Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2558 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2540, __imp__sub_002C2540)

X86_FUNC(__imp__sub_002C2560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2560 movss xmm0, dword ptr [0x005D116C]
	{ uint32_t ea = (uint32_t)(0x5D116Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2568 subss xmm0, [0x005D114C]
	{ uint32_t ea = (uint32_t)(0x5D114Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C2570 movss [0x005D1130], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1130u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2578 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2560, __imp__sub_002C2560)

X86_FUNC(__imp__sub_002C2580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2580 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2588 movss [0x005D11D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D11D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2590 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2580, __imp__sub_002C2580)

X86_FUNC(__imp__sub_002C25A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C25A0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C25A8 movss [0x005D11E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D11E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C25B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C25A0, __imp__sub_002C25A0)

X86_FUNC(__imp__sub_002C25C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C25C0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C25C8 movss [0x005D11B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D11B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C25D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C25C0, __imp__sub_002C25C0)

X86_FUNC(__imp__sub_002C25E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C25E0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C25E8 movss [0x005D11A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D11A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C25F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C25E0, __imp__sub_002C25E0)

X86_FUNC(__imp__sub_002C2600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2600 movss xmm0, dword ptr [0x005D11A4]
	{ uint32_t ea = (uint32_t)(0x5D11A4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2608 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C2610 movss [0x005D120C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D120Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2618 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2600, __imp__sub_002C2600)

X86_FUNC(__imp__sub_002C2620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2620 movss xmm0, dword ptr [0x005D11A4]
	{ uint32_t ea = (uint32_t)(0x5D11A4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2628 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C2630 movss [0x005D11FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D11FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2638 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2620, __imp__sub_002C2620)

X86_FUNC(__imp__sub_002C2640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2640 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2648 movss [0x005D11DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D11DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2650 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2640, __imp__sub_002C2640)

X86_FUNC(__imp__sub_002C2660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2660 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2668 movss [0x005D11C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D11C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2670 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2660, __imp__sub_002C2660)

X86_FUNC(__imp__sub_002C2680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2680 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2688 movss [0x005D11D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D11D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2690 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2680, __imp__sub_002C2680)

X86_FUNC(__imp__sub_002C26A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C26A0 movss xmm0, dword ptr [0x005D11D8]
	{ uint32_t ea = (uint32_t)(0x5D11D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C26A8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C26B0 movss [0x005D11F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D11F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C26B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C26A0, __imp__sub_002C26A0)

X86_FUNC(__imp__sub_002C26C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C26C0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C26C8 movss [0x005D11D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D11D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C26D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C26C0, __imp__sub_002C26C0)

X86_FUNC(__imp__sub_002C26E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C26E0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C26E8 movss [0x005D11F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D11F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C26F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C26E0, __imp__sub_002C26E0)

X86_FUNC(__imp__sub_002C2700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2700 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2708 movss [0x005D1204], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1204u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2710 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2700, __imp__sub_002C2700)

X86_FUNC(__imp__sub_002C2720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2720 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2728 movss [0x005D11B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D11B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2730 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2720, __imp__sub_002C2720)

X86_FUNC(__imp__sub_002C2740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2740 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2748 movss [0x005D11A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D11A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2750 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2740, __imp__sub_002C2740)

X86_FUNC(__imp__sub_002C2760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2760 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2768 movss [0x005D11E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D11E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2770 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2760, __imp__sub_002C2760)

X86_FUNC(__imp__sub_002C2780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2780 movss xmm0, dword ptr [0x005D11A8]
	{ uint32_t ea = (uint32_t)(0x5D11A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2788 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C2790 movss [0x005D1210], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1210u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2798 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2780, __imp__sub_002C2780)

X86_FUNC(__imp__sub_002C27A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C27A0 movss xmm0, dword ptr [0x005D11E4]
	{ uint32_t ea = (uint32_t)(0x5D11E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C27A8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C27B0 movss [0x005D11C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D11C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C27B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C27A0, __imp__sub_002C27A0)

X86_FUNC(__imp__sub_002C27C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C27C0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C27C8 movss [0x005D11F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D11F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C27D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C27C0, __imp__sub_002C27C0)

X86_FUNC(__imp__sub_002C27E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C27E0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C27E8 movss [0x005D1200], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1200u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C27F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C27E0, __imp__sub_002C27E0)

X86_FUNC(__imp__sub_002C2800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2800 movss xmm0, dword ptr [0x005D1200]
	{ uint32_t ea = (uint32_t)(0x5D1200u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2808 movss [0x005D11A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D11A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2810 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2800, __imp__sub_002C2800)

X86_FUNC(__imp__sub_002C2820) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2820 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2828 movss [0x005D11B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D11B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2830 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2820, __imp__sub_002C2820)

X86_FUNC(__imp__sub_002C2840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2840 movss xmm0, dword ptr [0x005D11E4]
	{ uint32_t ea = (uint32_t)(0x5D11E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2848 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C2850 movss [0x005D11CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D11CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2858 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2840, __imp__sub_002C2840)

X86_FUNC(__imp__sub_002C2860) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2860 movss xmm0, dword ptr [0x005D11E4]
	{ uint32_t ea = (uint32_t)(0x5D11E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2868 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C2870 movss [0x005D11C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D11C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2878 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2860, __imp__sub_002C2860)

X86_FUNC(__imp__sub_002C2880) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2880 movss xmm0, dword ptr [0x005D11E4]
	{ uint32_t ea = (uint32_t)(0x5D11E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2888 subss xmm0, [0x005D11C0]
	{ uint32_t ea = (uint32_t)(0x5D11C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C2890 movss [0x005D119C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D119Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2898 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2880, __imp__sub_002C2880)

X86_FUNC(__imp__sub_002C28A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C28A0 movss xmm0, dword ptr [0x003EC978]
	{ uint32_t ea = (uint32_t)(0x3EC978u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C28A8 movss [0x005D1208], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1208u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C28B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C28A0, __imp__sub_002C28A0)

X86_FUNC(__imp__sub_002C28C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C28C0 xorps xmm0, xmm0
	{ X86Xmm v = ctx.xmm[0]; for (int i = 0; i < 4; i++) { uint32_t a = ctx.xmm[0].u[i], b = v.u[i]; ctx.xmm[0].u[i] = a ^ b; } }
	// 002C28C3 subss xmm0, [0x005D1208]
	{ uint32_t ea = (uint32_t)(0x5D1208u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C28CB movss [0x005D11E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D11E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C28D3 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C28C0, __imp__sub_002C28C0)

X86_FUNC(__imp__sub_002C28E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C28E0 movss xmm0, dword ptr [0x003E8C78]
	{ uint32_t ea = (uint32_t)(0x3E8C78u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C28E8 movss [0x005D11EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D11ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C28F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C28E0, __imp__sub_002C28E0)

X86_FUNC(__imp__sub_002C2900) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2900 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2908 movss [0x005D1198], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1198u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2910 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2900, __imp__sub_002C2900)

X86_FUNC(__imp__sub_002C2920) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2920 movss xmm0, dword ptr [0x005D1198]
	{ uint32_t ea = (uint32_t)(0x5D1198u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2928 addss xmm0, [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C2930 movss [0x005D11AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D11ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2938 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2920, __imp__sub_002C2920)

X86_FUNC(__imp__sub_002C2940) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2940 movss xmm0, dword ptr [0x005D11AC]
	{ uint32_t ea = (uint32_t)(0x5D11ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2948 addss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C2950 movss [0x005D11BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D11BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2958 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2940, __imp__sub_002C2940)

X86_FUNC(__imp__sub_002C2960) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2960 movss xmm0, dword ptr [0x005D11BC]
	{ uint32_t ea = (uint32_t)(0x5D11BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2968 addss xmm0, [0x004075B8]
	{ uint32_t ea = (uint32_t)(0x4075B8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C2970 movss [0x005D1194], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1194u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2978 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2960, __imp__sub_002C2960)

X86_FUNC(__imp__sub_002C2980) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2980 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2988 movss [0x005D1240], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1240u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2990 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2980, __imp__sub_002C2980)

X86_FUNC(__imp__sub_002C29A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C29A0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C29A8 movss [0x005D1254], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1254u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C29B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C29A0, __imp__sub_002C29A0)

X86_FUNC(__imp__sub_002C29C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C29C0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C29C8 movss [0x005D1228], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1228u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C29D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C29C0, __imp__sub_002C29C0)

X86_FUNC(__imp__sub_002C29E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C29E0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C29E8 movss [0x005D1220], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1220u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C29F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C29E0, __imp__sub_002C29E0)

X86_FUNC(__imp__sub_002C2A00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2A00 movss xmm0, dword ptr [0x005D1220]
	{ uint32_t ea = (uint32_t)(0x5D1220u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2A08 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C2A10 movss [0x005D1270], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1270u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2A18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2A00, __imp__sub_002C2A00)

X86_FUNC(__imp__sub_002C2A20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2A20 movss xmm0, dword ptr [0x005D1220]
	{ uint32_t ea = (uint32_t)(0x5D1220u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2A28 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C2A30 movss [0x005D1268], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1268u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2A38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2A20, __imp__sub_002C2A20)

X86_FUNC(__imp__sub_002C2A40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2A40 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2A48 movss [0x005D1250], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1250u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2A50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2A40, __imp__sub_002C2A40)

X86_FUNC(__imp__sub_002C2A60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2A60 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2A68 movss [0x005D123C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D123Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2A70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2A60, __imp__sub_002C2A60)

X86_FUNC(__imp__sub_002C2A80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2A80 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2A88 movss [0x005D124C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D124Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2A90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2A80, __imp__sub_002C2A80)

X86_FUNC(__imp__sub_002C2AA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2AA0 movss xmm0, dword ptr [0x005D124C]
	{ uint32_t ea = (uint32_t)(0x5D124Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2AA8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C2AB0 movss [0x005D1258], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1258u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2AB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2AA0, __imp__sub_002C2AA0)

X86_FUNC(__imp__sub_002C2AC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2AC0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2AC8 movss [0x005D1248], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1248u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2AD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2AC0, __imp__sub_002C2AC0)

X86_FUNC(__imp__sub_002C2AE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2AE0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2AE8 movss [0x005D1230], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1230u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2AF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2AE0, __imp__sub_002C2AE0)

X86_FUNC(__imp__sub_002C2B00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2B00 movss xmm0, dword ptr [0x005D1248]
	{ uint32_t ea = (uint32_t)(0x5D1248u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2B08 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C2B10 movss [0x005D1274], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1274u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2B18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2B00, __imp__sub_002C2B00)

X86_FUNC(__imp__sub_002C2B20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2B20 movss xmm0, dword ptr [0x005D1230]
	{ uint32_t ea = (uint32_t)(0x5D1230u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2B28 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C2B30 movss [0x005D1238], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1238u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2B38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2B20, __imp__sub_002C2B20)

X86_FUNC(__imp__sub_002C2B40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2B40 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2B48 movss [0x005D1260], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1260u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2B50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2B40, __imp__sub_002C2B40)

X86_FUNC(__imp__sub_002C2B60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2B60 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2B68 movss [0x005D126C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D126Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2B70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2B60, __imp__sub_002C2B60)

X86_FUNC(__imp__sub_002C2B80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2B80 movss xmm0, dword ptr [0x005D126C]
	{ uint32_t ea = (uint32_t)(0x5D126Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2B88 movss [0x005D121C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D121Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2B90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2B80, __imp__sub_002C2B80)

X86_FUNC(__imp__sub_002C2BA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2BA0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2BA8 movss [0x005D122C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D122Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2BB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2BA0, __imp__sub_002C2BA0)

X86_FUNC(__imp__sub_002C2BC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2BC0 movss xmm0, dword ptr [0x005D1230]
	{ uint32_t ea = (uint32_t)(0x5D1230u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2BC8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C2BD0 movss [0x005D1264], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1264u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2BD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2BC0, __imp__sub_002C2BC0)

X86_FUNC(__imp__sub_002C2BE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2BE0 movss xmm0, dword ptr [0x005D1230]
	{ uint32_t ea = (uint32_t)(0x5D1230u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2BE8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C2BF0 movss [0x005D1224], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1224u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2BF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2BE0, __imp__sub_002C2BE0)

X86_FUNC(__imp__sub_002C2C00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2C00 movss xmm0, dword ptr [0x005D1230]
	{ uint32_t ea = (uint32_t)(0x5D1230u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2C08 subss xmm0, [0x005D1224]
	{ uint32_t ea = (uint32_t)(0x5D1224u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C2C10 movss [0x005D1218], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1218u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2C18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2C00, __imp__sub_002C2C00)

X86_FUNC(__imp__sub_002C2C20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2C20 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2C28 movss [0x005D1244], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1244u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2C30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2C20, __imp__sub_002C2C20)

X86_FUNC(__imp__sub_002C2C40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2C40 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2C48 movss [0x005D125C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D125Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2C50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2C40, __imp__sub_002C2C40)

X86_FUNC(__imp__sub_002C2C60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2C60 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2C68 movss [0x005D1234], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1234u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2C70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2C60, __imp__sub_002C2C60)

X86_FUNC(__imp__sub_002C2C80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2C80 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2C88 movss [0x005D1214], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1214u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2C90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2C80, __imp__sub_002C2C80)

X86_FUNC(__imp__sub_002C2CA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2CA0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2CA8 movss [0x005D12A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D12A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2CB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2CA0, __imp__sub_002C2CA0)

X86_FUNC(__imp__sub_002C2CC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2CC0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2CC8 movss [0x005D12B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D12B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2CD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2CC0, __imp__sub_002C2CC0)

X86_FUNC(__imp__sub_002C2CE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2CE0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2CE8 movss [0x005D128C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D128Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2CF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2CE0, __imp__sub_002C2CE0)

X86_FUNC(__imp__sub_002C2D00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2D00 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2D08 movss [0x005D1280], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1280u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2D10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2D00, __imp__sub_002C2D00)

X86_FUNC(__imp__sub_002C2D20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2D20 movss xmm0, dword ptr [0x005D1280]
	{ uint32_t ea = (uint32_t)(0x5D1280u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2D28 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C2D30 movss [0x005D12D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D12D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2D38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2D20, __imp__sub_002C2D20)

X86_FUNC(__imp__sub_002C2D40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2D40 movss xmm0, dword ptr [0x005D1280]
	{ uint32_t ea = (uint32_t)(0x5D1280u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2D48 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C2D50 movss [0x005D12C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D12C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2D58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2D40, __imp__sub_002C2D40)

X86_FUNC(__imp__sub_002C2D60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2D60 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2D68 movss [0x005D12B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D12B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2D70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2D60, __imp__sub_002C2D60)

X86_FUNC(__imp__sub_002C2D80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2D80 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2D88 movss [0x005D129C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D129Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2D90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2D80, __imp__sub_002C2D80)

X86_FUNC(__imp__sub_002C2DA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2DA0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2DA8 movss [0x005D12AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D12ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2DB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2DA0, __imp__sub_002C2DA0)

X86_FUNC(__imp__sub_002C2DC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2DC0 movss xmm0, dword ptr [0x005D12AC]
	{ uint32_t ea = (uint32_t)(0x5D12ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2DC8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C2DD0 movss [0x005D12BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D12BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2DD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2DC0, __imp__sub_002C2DC0)

X86_FUNC(__imp__sub_002C2DE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2DE0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2DE8 movss [0x005D12A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D12A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2DF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2DE0, __imp__sub_002C2DE0)

X86_FUNC(__imp__sub_002C2E00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2E00 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2E08 movss [0x005D12C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D12C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2E10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2E00, __imp__sub_002C2E00)

X86_FUNC(__imp__sub_002C2E20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2E20 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2E28 movss [0x005D12D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D12D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2E30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2E20, __imp__sub_002C2E20)

X86_FUNC(__imp__sub_002C2E40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2E40 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2E48 movss [0x005D1288], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1288u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2E50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2E40, __imp__sub_002C2E40)

X86_FUNC(__imp__sub_002C2E60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2E60 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2E68 movss [0x005D1284], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1284u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2E70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2E60, __imp__sub_002C2E60)

X86_FUNC(__imp__sub_002C2E80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2E80 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2E88 movss [0x005D12B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D12B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2E90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2E80, __imp__sub_002C2E80)

X86_FUNC(__imp__sub_002C2EA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2EA0 movss xmm0, dword ptr [0x005D1284]
	{ uint32_t ea = (uint32_t)(0x5D1284u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2EA8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C2EB0 movss [0x005D12D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D12D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2EB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2EA0, __imp__sub_002C2EA0)

X86_FUNC(__imp__sub_002C2EC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2EC0 movss xmm0, dword ptr [0x005D12B4]
	{ uint32_t ea = (uint32_t)(0x5D12B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2EC8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C2ED0 movss [0x005D1298], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1298u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2ED8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2EC0, __imp__sub_002C2EC0)

X86_FUNC(__imp__sub_002C2EE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2EE0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2EE8 movss [0x005D12C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D12C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2EF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2EE0, __imp__sub_002C2EE0)

X86_FUNC(__imp__sub_002C2F00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2F00 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2F08 movss [0x005D12CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D12CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2F10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2F00, __imp__sub_002C2F00)

X86_FUNC(__imp__sub_002C2F20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2F20 movss xmm0, dword ptr [0x005D12CC]
	{ uint32_t ea = (uint32_t)(0x5D12CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2F28 movss [0x005D127C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D127Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2F30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2F20, __imp__sub_002C2F20)

X86_FUNC(__imp__sub_002C2F40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2F40 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2F48 movss [0x005D1290], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1290u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2F50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2F40, __imp__sub_002C2F40)

X86_FUNC(__imp__sub_002C2F60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2F60 movss xmm0, dword ptr [0x005D12B4]
	{ uint32_t ea = (uint32_t)(0x5D12B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2F68 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C2F70 movss [0x005D12A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D12A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2F78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2F60, __imp__sub_002C2F60)

X86_FUNC(__imp__sub_002C2F80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2F80 movss xmm0, dword ptr [0x005D12B4]
	{ uint32_t ea = (uint32_t)(0x5D12B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2F88 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C2F90 movss [0x005D1294], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1294u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2F98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2F80, __imp__sub_002C2F80)

X86_FUNC(__imp__sub_002C2FA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2FA0 movss xmm0, dword ptr [0x005D12B4]
	{ uint32_t ea = (uint32_t)(0x5D12B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2FA8 subss xmm0, [0x005D1294]
	{ uint32_t ea = (uint32_t)(0x5D1294u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C2FB0 movss [0x005D1278], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1278u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2FB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2FA0, __imp__sub_002C2FA0)

X86_FUNC(__imp__sub_002C2FC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2FC0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2FC8 movss [0x005D1A00], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2FD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2FC0, __imp__sub_002C2FC0)

X86_FUNC(__imp__sub_002C2FE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C2FE0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C2FE8 movss [0x005D1A18], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C2FF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C2FE0, __imp__sub_002C2FE0)

X86_FUNC(__imp__sub_002C3000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3000 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3008 movss [0x005D18D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D18D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3010 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3000, __imp__sub_002C3000)

X86_FUNC(__imp__sub_002C3020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3020 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3028 movss [0x005D12E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D12E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3030 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3020, __imp__sub_002C3020)

X86_FUNC(__imp__sub_002C3040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3040 movss xmm0, dword ptr [0x005D12E8]
	{ uint32_t ea = (uint32_t)(0x5D12E8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3048 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C3050 movss [0x005D1A34], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3058 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3040, __imp__sub_002C3040)

X86_FUNC(__imp__sub_002C3060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3060 movss xmm0, dword ptr [0x005D12E8]
	{ uint32_t ea = (uint32_t)(0x5D12E8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3068 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C3070 movss [0x005D1A2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3078 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3060, __imp__sub_002C3060)

X86_FUNC(__imp__sub_002C3080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3080 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3088 movss [0x005D1A14], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3090 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3080, __imp__sub_002C3080)

X86_FUNC(__imp__sub_002C30A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C30A0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C30A8 movss [0x005D1A04], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C30B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C30A0, __imp__sub_002C30A0)

X86_FUNC(__imp__sub_002C30C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C30C0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C30C8 movss [0x005D1A10], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C30D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C30C0, __imp__sub_002C30C0)

X86_FUNC(__imp__sub_002C30E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C30E0 movss xmm0, dword ptr [0x005D1A10]
	{ uint32_t ea = (uint32_t)(0x5D1A10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C30E8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C30F0 movss [0x005D1A1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C30F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C30E0, __imp__sub_002C30E0)

X86_FUNC(__imp__sub_002C3100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3100 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3108 movss [0x005D1A0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3110 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3100, __imp__sub_002C3100)

X86_FUNC(__imp__sub_002C3120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3120 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3128 movss [0x005D19F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D19F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3130 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3120, __imp__sub_002C3120)

X86_FUNC(__imp__sub_002C3140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3140 movss xmm0, dword ptr [0x005D1A0C]
	{ uint32_t ea = (uint32_t)(0x5D1A0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3148 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C3150 movss [0x005D1A38], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3158 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3140, __imp__sub_002C3140)

X86_FUNC(__imp__sub_002C3160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3160 movss xmm0, dword ptr [0x005D19F0]
	{ uint32_t ea = (uint32_t)(0x5D19F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3168 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C3170 movss [0x005D19F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D19F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3178 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3160, __imp__sub_002C3160)

X86_FUNC(__imp__sub_002C3180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3180 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3188 movss [0x005D1A24], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3190 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3180, __imp__sub_002C3180)

X86_FUNC(__imp__sub_002C31A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C31A0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C31A8 movss [0x005D1A30], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C31B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C31A0, __imp__sub_002C31A0)

X86_FUNC(__imp__sub_002C31C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C31C0 movss xmm0, dword ptr [0x005D1A30]
	{ uint32_t ea = (uint32_t)(0x5D1A30u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C31C8 movss [0x005D12E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D12E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C31D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C31C0, __imp__sub_002C31C0)

X86_FUNC(__imp__sub_002C31E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C31E0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C31E8 movss [0x005D18DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D18DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C31F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C31E0, __imp__sub_002C31E0)

X86_FUNC(__imp__sub_002C3200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3200 movss xmm0, dword ptr [0x005D19F0]
	{ uint32_t ea = (uint32_t)(0x5D19F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3208 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C3210 movss [0x005D1A28], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3218 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3200, __imp__sub_002C3200)

X86_FUNC(__imp__sub_002C3220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3220 movss xmm0, dword ptr [0x005D19F0]
	{ uint32_t ea = (uint32_t)(0x5D19F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3228 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C3230 movss [0x005D18D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D18D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3238 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3220, __imp__sub_002C3220)

X86_FUNC(__imp__sub_002C3240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3240 movss xmm0, dword ptr [0x005D19F0]
	{ uint32_t ea = (uint32_t)(0x5D19F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3248 subss xmm0, [0x005D18D4]
	{ uint32_t ea = (uint32_t)(0x5D18D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C3250 movss [0x005D12E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D12E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3258 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3240, __imp__sub_002C3240)

X86_FUNC(__imp__sub_002C3260) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3260 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3268 movss [0x005D1A20], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3270 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3260, __imp__sub_002C3260)

X86_FUNC(__imp__sub_002C3280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3280 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3288 movss [0x005D19FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D19FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3290 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3280, __imp__sub_002C3280)

X86_FUNC(__imp__sub_002C32A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C32A0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C32A8 movss [0x005D1A08], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C32B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C32A0, __imp__sub_002C32A0)

X86_FUNC(__imp__sub_002C32C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C32C0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C32C8 movss [0x005D12DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D12DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C32D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C32C0, __imp__sub_002C32C0)

X86_FUNC(__imp__sub_002C32E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C32E0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C32E8 movss [0x005D18D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D18D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C32F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C32E0, __imp__sub_002C32E0)

X86_FUNC(__imp__sub_002C3300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3300 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3308 divss xmm0, [0x005D18D0]
	{ uint32_t ea = (uint32_t)(0x5D18D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002C3310 movss [0x005D19F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D19F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3318 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3300, __imp__sub_002C3300)

X86_FUNC(__imp__sub_002C3320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3320 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 002C3321 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 002C3322 mov esi, 0x5D18E0
	{ ctx.esi = (uint32_t)(0x5D18E0u); }
	// 002C3327 mov edi, 0x02
	{ ctx.edi = (uint32_t)(0x2u); }
	// 002C332C lea esp, [esp]
	ctx.esp = (uint32_t)((uint32_t)(ctx.esp));
loc_002C3330:
	// 002C3330 push 0xC8C80
	{ uint32_t v = (uint32_t)(0xC8C80u); X86_PUSH32(v); }
	// 002C3335 push 0x02
	{ uint32_t v = (uint32_t)(0x2u); X86_PUSH32(v); }
	// 002C3337 push 0x30
	{ uint32_t v = (uint32_t)(0x30u); X86_PUSH32(v); }
	// 002C3339 lea eax, [esi+0x20]
	ctx.eax = (uint32_t)((uint32_t)(ctx.esi + 0x20u));
	// 002C333C push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 002C333D mov dword ptr [esi], 0x3F5C60
	{ uint32_t ea = (uint32_t)(ctx.esi); X86_MEM32(ea) = (uint32_t)(0x3F5C60u); }
	// 002C3343 call 0x00011000
	X86_PUSH32(0x2C3348u); sub_00011000(ctx, base);
	// 002C3348 add esi, 0x88
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(0x88u); uint32_t r = (uint32_t)(a + b); ctx.esi = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 002C334E dec edi
	{ uint32_t a = (uint32_t)(ctx.edi);  uint32_t r = (uint32_t)(a - 1); ctx.edi = (uint32_t)(r); of = a == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 002C334F jnz 0x002C3330
	if (!zf) { X86_BARRIER(); goto loc_002C3330; }
	// 002C3351 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 002C3352 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 002C3353 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3320, __imp__sub_002C3320)

X86_FUNC(__imp__sub_002C3360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3360 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3368 movss [0x005D1A44], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3370 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3360, __imp__sub_002C3360)

X86_FUNC(__imp__sub_002C3380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3380 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3388 movss [0x005D1A4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3390 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3380, __imp__sub_002C3380)

X86_FUNC(__imp__sub_002C33A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C33A0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C33A8 movss [0x005D1A40], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C33B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C33A0, __imp__sub_002C33A0)

X86_FUNC(__imp__sub_002C33C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C33C0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C33C8 movss [0x005D1A3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C33D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C33C0, __imp__sub_002C33C0)

X86_FUNC(__imp__sub_002C33E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C33E0 movss xmm0, dword ptr [0x005D1A3C]
	{ uint32_t ea = (uint32_t)(0x5D1A3Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C33E8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C33F0 movss [0x005D1A54], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C33F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C33E0, __imp__sub_002C33E0)

X86_FUNC(__imp__sub_002C3400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3400 movss xmm0, dword ptr [0x005D1A3C]
	{ uint32_t ea = (uint32_t)(0x5D1A3Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3408 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C3410 movss [0x005D1A50], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3418 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3400, __imp__sub_002C3400)

X86_FUNC(__imp__sub_002C3420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3420 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3428 movss [0x005D1A48], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3430 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3420, __imp__sub_002C3420)

X86_FUNC(__imp__sub_002C3440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3440 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3448 movss [0x005D1A90], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3450 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3440, __imp__sub_002C3440)

X86_FUNC(__imp__sub_002C3460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3460 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3468 movss [0x005D1AA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1AA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3470 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3460, __imp__sub_002C3460)

X86_FUNC(__imp__sub_002C3480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3480 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3488 movss [0x005D1A74], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3490 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3480, __imp__sub_002C3480)

X86_FUNC(__imp__sub_002C34A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C34A0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C34A8 movss [0x005D1A64], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C34B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C34A0, __imp__sub_002C34A0)

X86_FUNC(__imp__sub_002C34C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C34C0 movss xmm0, dword ptr [0x005D1A64]
	{ uint32_t ea = (uint32_t)(0x5D1A64u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C34C8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C34D0 movss [0x005D1AC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1AC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C34D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C34C0, __imp__sub_002C34C0)

X86_FUNC(__imp__sub_002C34E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C34E0 movss xmm0, dword ptr [0x005D1A64]
	{ uint32_t ea = (uint32_t)(0x5D1A64u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C34E8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C34F0 movss [0x005D1ABC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1ABCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C34F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C34E0, __imp__sub_002C34E0)

X86_FUNC(__imp__sub_002C3500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3500 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3508 movss [0x005D1A9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3510 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3500, __imp__sub_002C3500)

X86_FUNC(__imp__sub_002C3520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3520 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3528 movss [0x005D1A88], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3530 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3520, __imp__sub_002C3520)

X86_FUNC(__imp__sub_002C3540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3540 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3548 movss [0x005D1A98], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3550 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3540, __imp__sub_002C3540)

X86_FUNC(__imp__sub_002C3560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3560 movss xmm0, dword ptr [0x005D1A98]
	{ uint32_t ea = (uint32_t)(0x5D1A98u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3568 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C3570 movss [0x005D1AB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1AB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3578 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3560, __imp__sub_002C3560)

X86_FUNC(__imp__sub_002C3580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3580 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3588 movss [0x005D1A94], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3590 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3580, __imp__sub_002C3580)

X86_FUNC(__imp__sub_002C35A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C35A0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C35A8 movss [0x005D1AB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1AB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C35B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C35A0, __imp__sub_002C35A0)

X86_FUNC(__imp__sub_002C35C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C35C0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C35C8 movss [0x005D1AC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1AC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C35D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C35C0, __imp__sub_002C35C0)

X86_FUNC(__imp__sub_002C35E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C35E0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C35E8 movss [0x005D1A70], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C35F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C35E0, __imp__sub_002C35E0)

X86_FUNC(__imp__sub_002C3600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3600 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3608 movss [0x005D1A68], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3610 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3600, __imp__sub_002C3600)

X86_FUNC(__imp__sub_002C3620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3620 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3628 movss [0x005D1AA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1AA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3630 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3620, __imp__sub_002C3620)

X86_FUNC(__imp__sub_002C3640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3640 movss xmm0, dword ptr [0x005D1A68]
	{ uint32_t ea = (uint32_t)(0x5D1A68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3648 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C3650 movss [0x005D1ACC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1ACCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3658 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3640, __imp__sub_002C3640)

X86_FUNC(__imp__sub_002C3660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3660 movss xmm0, dword ptr [0x005D1AA4]
	{ uint32_t ea = (uint32_t)(0x5D1AA4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3668 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C3670 movss [0x005D1A84], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3678 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3660, __imp__sub_002C3660)

X86_FUNC(__imp__sub_002C3680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3680 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3688 movss [0x005D1AB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1AB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3690 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3680, __imp__sub_002C3680)

X86_FUNC(__imp__sub_002C36A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C36A0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C36A8 movss [0x005D1AC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1AC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C36B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C36A0, __imp__sub_002C36A0)

X86_FUNC(__imp__sub_002C36C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C36C0 movss xmm0, dword ptr [0x005D1AC0]
	{ uint32_t ea = (uint32_t)(0x5D1AC0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C36C8 movss [0x005D1A5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C36D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C36C0, __imp__sub_002C36C0)

X86_FUNC(__imp__sub_002C36E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C36E0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C36E8 movss [0x005D1A78], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C36F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C36E0, __imp__sub_002C36E0)

X86_FUNC(__imp__sub_002C3700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3700 movss xmm0, dword ptr [0x005D1AA4]
	{ uint32_t ea = (uint32_t)(0x5D1AA4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3708 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C3710 movss [0x005D1A8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3718 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3700, __imp__sub_002C3700)

X86_FUNC(__imp__sub_002C3720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3720 movss xmm0, dword ptr [0x005D1AA4]
	{ uint32_t ea = (uint32_t)(0x5D1AA4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3728 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C3730 movss [0x005D1A80], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3738 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3720, __imp__sub_002C3720)

X86_FUNC(__imp__sub_002C3740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3740 movss xmm0, dword ptr [0x005D1AA4]
	{ uint32_t ea = (uint32_t)(0x5D1AA4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3748 subss xmm0, [0x005D1A80]
	{ uint32_t ea = (uint32_t)(0x5D1A80u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C3750 movss [0x005D1A58], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3758 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3740, __imp__sub_002C3740)

X86_FUNC(__imp__sub_002C3760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3760 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3768 movss [0x005D1A6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3770 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3760, __imp__sub_002C3760)

X86_FUNC(__imp__sub_002C3780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3780 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3788 divss xmm0, [0x005D1A6C]
	{ uint32_t ea = (uint32_t)(0x5D1A6Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002C3790 movss [0x005D1A7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3798 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3780, __imp__sub_002C3780)

X86_FUNC(__imp__sub_002C37A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C37A0 movss xmm0, dword ptr [0x003CEA90]
	{ uint32_t ea = (uint32_t)(0x3CEA90u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C37A8 movss [0x005D1AA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1AA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C37B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C37A0, __imp__sub_002C37A0)

X86_FUNC(__imp__sub_002C37C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C37C0 movss xmm0, dword ptr [0x004075F4]
	{ uint32_t ea = (uint32_t)(0x4075F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C37C8 movss [0x005D1AAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1AACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C37D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C37C0, __imp__sub_002C37C0)

X86_FUNC(__imp__sub_002C37E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C37E0 movss xmm0, dword ptr [0x005D1AA0]
	{ uint32_t ea = (uint32_t)(0x5D1AA0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C37E8 mulss xmm0, [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C37F0 movss [0x005D1A60], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1A60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C37F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C37E0, __imp__sub_002C37E0)

X86_FUNC(__imp__sub_002C3800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3800 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3808 movss [0x005D1B6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3810 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3800, __imp__sub_002C3800)

X86_FUNC(__imp__sub_002C3820) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3820 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3828 movss [0x005D1BB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1BB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3830 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3820, __imp__sub_002C3820)

X86_FUNC(__imp__sub_002C3840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3840 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3848 movss [0x005D1B44], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3850 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3840, __imp__sub_002C3840)

X86_FUNC(__imp__sub_002C3860) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3860 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3868 movss [0x005D1AF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1AF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3870 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3860, __imp__sub_002C3860)

X86_FUNC(__imp__sub_002C3880) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3880 movss xmm0, dword ptr [0x005D1AF8]
	{ uint32_t ea = (uint32_t)(0x5D1AF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3888 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C3890 movss [0x005D1BF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1BF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3898 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3880, __imp__sub_002C3880)

X86_FUNC(__imp__sub_002C38A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C38A0 movss xmm0, dword ptr [0x005D1AF8]
	{ uint32_t ea = (uint32_t)(0x5D1AF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C38A8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C38B0 movss [0x005D1BD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1BD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C38B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C38A0, __imp__sub_002C38A0)

X86_FUNC(__imp__sub_002C38C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C38C0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C38C8 movss [0x005D1B88], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C38D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C38C0, __imp__sub_002C38C0)

X86_FUNC(__imp__sub_002C38E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C38E0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C38E8 movss [0x005D1B64], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C38F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C38E0, __imp__sub_002C38E0)

X86_FUNC(__imp__sub_002C3900) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3900 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3908 movss [0x005D1B80], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3910 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3900, __imp__sub_002C3900)

X86_FUNC(__imp__sub_002C3920) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3920 movss xmm0, dword ptr [0x005D1B80]
	{ uint32_t ea = (uint32_t)(0x5D1B80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3928 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C3930 movss [0x005D1BCC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1BCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3938 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3920, __imp__sub_002C3920)

X86_FUNC(__imp__sub_002C3940) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3940 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3948 movss [0x005D1B78], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3950 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3940, __imp__sub_002C3940)

X86_FUNC(__imp__sub_002C3960) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3960 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3968 movss [0x005D1BD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1BD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3970 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3960, __imp__sub_002C3960)

X86_FUNC(__imp__sub_002C3980) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3980 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3988 movss [0x005D1BEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1BECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3990 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3980, __imp__sub_002C3980)

X86_FUNC(__imp__sub_002C39A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C39A0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C39A8 movss [0x005D1B38], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C39B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C39A0, __imp__sub_002C39A0)

X86_FUNC(__imp__sub_002C39C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C39C0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C39C8 movss [0x005D1AFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1AFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C39D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C39C0, __imp__sub_002C39C0)

X86_FUNC(__imp__sub_002C39E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C39E0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C39E8 movss [0x005D1BAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1BACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C39F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C39E0, __imp__sub_002C39E0)

X86_FUNC(__imp__sub_002C3A00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3A00 movss xmm0, dword ptr [0x005D1AFC]
	{ uint32_t ea = (uint32_t)(0x5D1AFCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3A08 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C3A10 movss [0x005D1C00], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3A18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3A00, __imp__sub_002C3A00)

X86_FUNC(__imp__sub_002C3A20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3A20 movss xmm0, dword ptr [0x005D1BAC]
	{ uint32_t ea = (uint32_t)(0x5D1BACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3A28 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C3A30 movss [0x005D1B54], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3A38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3A20, __imp__sub_002C3A20)

X86_FUNC(__imp__sub_002C3A40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3A40 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3A48 movss [0x005D1BD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1BD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3A50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3A40, __imp__sub_002C3A40)

X86_FUNC(__imp__sub_002C3A60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3A60 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3A68 movss [0x005D1BE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1BE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3A70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3A60, __imp__sub_002C3A60)

X86_FUNC(__imp__sub_002C3A80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3A80 movss xmm0, dword ptr [0x005D1BE8]
	{ uint32_t ea = (uint32_t)(0x5D1BE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3A88 movss [0x005D1AE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1AE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3A90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3A80, __imp__sub_002C3A80)

X86_FUNC(__imp__sub_002C3AA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3AA0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3AA8 movss [0x005D1B48], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3AB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3AA0, __imp__sub_002C3AA0)

X86_FUNC(__imp__sub_002C3AC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3AC0 movss xmm0, dword ptr [0x005D1BAC]
	{ uint32_t ea = (uint32_t)(0x5D1BACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3AC8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C3AD0 movss [0x005D1B68], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3AD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3AC0, __imp__sub_002C3AC0)

X86_FUNC(__imp__sub_002C3AE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3AE0 movss xmm0, dword ptr [0x005D1BAC]
	{ uint32_t ea = (uint32_t)(0x5D1BACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3AE8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C3AF0 movss [0x005D1B50], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3AF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3AE0, __imp__sub_002C3AE0)

X86_FUNC(__imp__sub_002C3B00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3B00 movss xmm0, dword ptr [0x005D1BAC]
	{ uint32_t ea = (uint32_t)(0x5D1BACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3B08 subss xmm0, [0x005D1B50]
	{ uint32_t ea = (uint32_t)(0x5D1B50u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C3B10 movss [0x005D1AD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1AD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3B18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3B00, __imp__sub_002C3B00)

X86_FUNC(__imp__sub_002C3B20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3B20 movss xmm0, dword ptr [0x0040803C]
	{ uint32_t ea = (uint32_t)(0x40803Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3B28 movss [0x005D1B24], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3B30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3B20, __imp__sub_002C3B20)

X86_FUNC(__imp__sub_002C3B40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3B40 movss xmm0, dword ptr [0x0040803C]
	{ uint32_t ea = (uint32_t)(0x40803Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3B48 movss [0x005D1B28], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3B50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3B40, __imp__sub_002C3B40)

X86_FUNC(__imp__sub_002C3B60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3B60 movss xmm0, dword ptr [0x005D1B24]
	{ uint32_t ea = (uint32_t)(0x5D1B24u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3B68 subss xmm0, [0x003CF080]
	{ uint32_t ea = (uint32_t)(0x3CF080u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C3B70 movss xmm1, dword ptr [0x00407560]
	{ uint32_t ea = (uint32_t)(0x407560u); ctx.xmm[1].u[0] = X86_MEM32(ea); ctx.xmm[1].u[1] = ctx.xmm[1].u[2] = ctx.xmm[1].u[3] = 0; }
	// 002C3B78 subss xmm1, xmm0
	{ float a = ctx.xmm[1].f[0], b = ctx.xmm[0].f[0]; (void)a; ctx.xmm[1].f[0] = a - b; }
	// 002C3B7C addss xmm1, [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); float a = ctx.xmm[1].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[1].f[0] = a + b; }
	// 002C3B84 movss [0x005D1B8C], xmm1
	{ uint32_t ea = (uint32_t)(0x5D1B8Cu); X86_MEM32(ea) = ctx.xmm[1].u[0]; }
	// 002C3B8C ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3B60, __imp__sub_002C3B60)

X86_FUNC(__imp__sub_002C3B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3B90 movss xmm0, dword ptr [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3B98 movss [0x005D1BB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1BB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3BA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3B90, __imp__sub_002C3B90)

X86_FUNC(__imp__sub_002C3BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3BB0 movss xmm0, dword ptr [0x00407704]
	{ uint32_t ea = (uint32_t)(0x407704u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3BB8 movss [0x005D1B60], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3BC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3BB0, __imp__sub_002C3BB0)

X86_FUNC(__imp__sub_002C3BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3BD0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3BD8 subss xmm0, [0x005D1B24]
	{ uint32_t ea = (uint32_t)(0x5D1B24u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C3BE0 subss xmm0, [0x00407994]
	{ uint32_t ea = (uint32_t)(0x407994u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C3BE8 movss [0x005D1B08], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3BF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3BD0, __imp__sub_002C3BD0)

X86_FUNC(__imp__sub_002C3C00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3C00 movss xmm0, dword ptr [0x005D1B08]
	{ uint32_t ea = (uint32_t)(0x5D1B08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3C08 mulss xmm0, [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C3C10 movss [0x005D1AD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1AD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3C18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3C00, __imp__sub_002C3C00)

X86_FUNC(__imp__sub_002C3C20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3C20 movss xmm0, dword ptr [0x003CAE7C]
	{ uint32_t ea = (uint32_t)(0x3CAE7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3C28 movss [0x005D1BC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1BC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3C30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3C20, __imp__sub_002C3C20)

X86_FUNC(__imp__sub_002C3C40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3C40 movss xmm0, dword ptr [0x004079B0]
	{ uint32_t ea = (uint32_t)(0x4079B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3C48 movss [0x005D1BA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1BA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3C50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3C40, __imp__sub_002C3C40)

X86_FUNC(__imp__sub_002C3C60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3C60 movss xmm0, dword ptr [0x003CAE7C]
	{ uint32_t ea = (uint32_t)(0x3CAE7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3C68 movss [0x005D1B00], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3C70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3C60, __imp__sub_002C3C60)

X86_FUNC(__imp__sub_002C3C80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3C80 movss xmm0, dword ptr [0x003CAE7C]
	{ uint32_t ea = (uint32_t)(0x3CAE7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3C88 movss [0x005D1B7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3C90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3C80, __imp__sub_002C3C80)

X86_FUNC(__imp__sub_002C3CA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3CA0 movss xmm0, dword ptr [0x005D1BC8]
	{ uint32_t ea = (uint32_t)(0x5D1BC8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3CA8 movss [0x005D1B58], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3CB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3CA0, __imp__sub_002C3CA0)

X86_FUNC(__imp__sub_002C3CC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3CC0 movss xmm0, dword ptr [0x005D1BA0]
	{ uint32_t ea = (uint32_t)(0x5D1BA0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3CC8 addss xmm0, [0x005D1B58]
	{ uint32_t ea = (uint32_t)(0x5D1B58u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C3CD0 movss [0x005D1B94], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3CD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3CC0, __imp__sub_002C3CC0)

X86_FUNC(__imp__sub_002C3CE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3CE0 movss xmm0, dword ptr [0x005D1B00]
	{ uint32_t ea = (uint32_t)(0x5D1B00u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3CE8 addss xmm0, [0x005D1B94]
	{ uint32_t ea = (uint32_t)(0x5D1B94u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C3CF0 movss [0x005D1AE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1AE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3CF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3CE0, __imp__sub_002C3CE0)

X86_FUNC(__imp__sub_002C3D00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3D00 movss xmm0, dword ptr [0x005D1B7C]
	{ uint32_t ea = (uint32_t)(0x5D1B7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3D08 addss xmm0, [0x005D1AE8]
	{ uint32_t ea = (uint32_t)(0x5D1AE8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C3D10 movss [0x005D1B5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3D18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3D00, __imp__sub_002C3D00)

X86_FUNC(__imp__sub_002C3D20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3D20 movss xmm0, dword ptr [0x005D1AE8]
	{ uint32_t ea = (uint32_t)(0x5D1AE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3D28 movss [0x005D1BFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1BFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3D30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3D20, __imp__sub_002C3D20)

X86_FUNC(__imp__sub_002C3D40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3D40 movss xmm0, dword ptr [0x004079B0]
	{ uint32_t ea = (uint32_t)(0x4079B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3D48 movss [0x005D1B9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3D50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3D40, __imp__sub_002C3D40)

X86_FUNC(__imp__sub_002C3D60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3D60 movss xmm0, dword ptr [0x0040797C]
	{ uint32_t ea = (uint32_t)(0x40797Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3D68 movss [0x005D1AE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1AE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3D70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3D60, __imp__sub_002C3D60)

X86_FUNC(__imp__sub_002C3D80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3D80 movss xmm0, dword ptr [0x0040797C]
	{ uint32_t ea = (uint32_t)(0x40797Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3D88 movss [0x005D1AEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1AECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3D90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3D80, __imp__sub_002C3D80)

X86_FUNC(__imp__sub_002C3DA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3DA0 movss xmm0, dword ptr [0x004079B0]
	{ uint32_t ea = (uint32_t)(0x4079B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3DA8 movss [0x005D1B40], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3DB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3DA0, __imp__sub_002C3DA0)

X86_FUNC(__imp__sub_002C3DC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3DC0 movss xmm0, dword ptr [0x00407764]
	{ uint32_t ea = (uint32_t)(0x407764u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3DC8 movss [0x005D1B10], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3DD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3DC0, __imp__sub_002C3DC0)

X86_FUNC(__imp__sub_002C3DE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3DE0 movss xmm0, dword ptr [0x005D1B9C]
	{ uint32_t ea = (uint32_t)(0x5D1B9Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3DE8 movss [0x005D1B1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3DF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3DE0, __imp__sub_002C3DE0)

X86_FUNC(__imp__sub_002C3E00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3E00 movss xmm0, dword ptr [0x005D1AE0]
	{ uint32_t ea = (uint32_t)(0x5D1AE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3E08 addss xmm0, [0x005D1B1C]
	{ uint32_t ea = (uint32_t)(0x5D1B1Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C3E10 movss [0x005D1B20], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3E18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3E00, __imp__sub_002C3E00)

X86_FUNC(__imp__sub_002C3E20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3E20 movss xmm0, dword ptr [0x005D1AEC]
	{ uint32_t ea = (uint32_t)(0x5D1AECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3E28 addss xmm0, [0x005D1B20]
	{ uint32_t ea = (uint32_t)(0x5D1B20u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C3E30 movss [0x005D1B18], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3E38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3E20, __imp__sub_002C3E20)

X86_FUNC(__imp__sub_002C3E40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3E40 movss xmm0, dword ptr [0x005D1B40]
	{ uint32_t ea = (uint32_t)(0x5D1B40u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3E48 addss xmm0, [0x005D1B18]
	{ uint32_t ea = (uint32_t)(0x5D1B18u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C3E50 movss [0x005D1B70], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3E58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3E40, __imp__sub_002C3E40)

X86_FUNC(__imp__sub_002C3E60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3E60 movss xmm0, dword ptr [0x005D1B5C]
	{ uint32_t ea = (uint32_t)(0x5D1B5Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3E68 subss xmm0, [0x005D1B10]
	{ uint32_t ea = (uint32_t)(0x5D1B10u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C3E70 movss [0x005D1BA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1BA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3E78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3E60, __imp__sub_002C3E60)

X86_FUNC(__imp__sub_002C3E80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3E80 movss xmm0, dword ptr [0x005D1B5C]
	{ uint32_t ea = (uint32_t)(0x5D1B5Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3E88 movss [0x005D1BB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1BB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3E90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3E80, __imp__sub_002C3E80)

X86_FUNC(__imp__sub_002C3EA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3EA0 movss xmm0, dword ptr [0x005D1AFC]
	{ uint32_t ea = (uint32_t)(0x5D1AFCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3EA8 mulss xmm0, [0x00407528]
	{ uint32_t ea = (uint32_t)(0x407528u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C3EB0 movss [0x005D1BE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1BE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3EB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3EA0, __imp__sub_002C3EA0)

X86_FUNC(__imp__sub_002C3EC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3EC0 movss xmm0, dword ptr [0x00408040]
	{ uint32_t ea = (uint32_t)(0x408040u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3EC8 movss [0x005D1B3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3ED0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3EC0, __imp__sub_002C3EC0)

X86_FUNC(__imp__sub_002C3EE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3EE0 movss xmm0, dword ptr [0x005D1B3C]
	{ uint32_t ea = (uint32_t)(0x5D1B3Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3EE8 addss xmm0, [0x003CEDC4]
	{ uint32_t ea = (uint32_t)(0x3CEDC4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C3EF0 mulss xmm0, [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C3EF8 movss [0x005D1AD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1AD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3F00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3EE0, __imp__sub_002C3EE0)

X86_FUNC(__imp__sub_002C3F10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3F10 movss xmm0, dword ptr [0x00407764]
	{ uint32_t ea = (uint32_t)(0x407764u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3F18 movss [0x005D1B2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3F20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3F10, __imp__sub_002C3F10)

X86_FUNC(__imp__sub_002C3F30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3F30 movss xmm0, dword ptr [0x005D1B2C]
	{ uint32_t ea = (uint32_t)(0x5D1B2Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3F38 movss [0x005D1BDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1BDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3F40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3F30, __imp__sub_002C3F30)

X86_FUNC(__imp__sub_002C3F50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3F50 movss xmm0, dword ptr [0x005D1B2C]
	{ uint32_t ea = (uint32_t)(0x5D1B2Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3F58 movss [0x005D1BBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1BBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3F60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3F50, __imp__sub_002C3F50)

X86_FUNC(__imp__sub_002C3F70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3F70 movss xmm0, dword ptr [0x005D1B5C]
	{ uint32_t ea = (uint32_t)(0x5D1B5Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3F78 subss xmm0, [0x005D1BDC]
	{ uint32_t ea = (uint32_t)(0x5D1BDCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C3F80 movss [0x005D1B90], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3F88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3F70, __imp__sub_002C3F70)

X86_FUNC(__imp__sub_002C3F90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3F90 movss xmm0, dword ptr [0x005D1B5C]
	{ uint32_t ea = (uint32_t)(0x5D1B5Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3F98 movss [0x005D1B34], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3FA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3F90, __imp__sub_002C3F90)

X86_FUNC(__imp__sub_002C3FB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3FB0 movss xmm0, dword ptr [0x00408044]
	{ uint32_t ea = (uint32_t)(0x408044u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3FB8 movss [0x005D1B30], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3FC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3FB0, __imp__sub_002C3FB0)

X86_FUNC(__imp__sub_002C3FD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3FD0 movss xmm0, dword ptr [0x004079B0]
	{ uint32_t ea = (uint32_t)(0x4079B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3FD8 movss [0x005D1ADC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1ADCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C3FE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3FD0, __imp__sub_002C3FD0)

X86_FUNC(__imp__sub_002C3FF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C3FF0 movss xmm0, dword ptr [0x003CAE7C]
	{ uint32_t ea = (uint32_t)(0x3CAE7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C3FF8 movss [0x005D1B0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C3FF0, __imp__sub_002C3FF0)

X86_FUNC(__imp__sub_002C4010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4010 movss xmm0, dword ptr [0x00408044]
	{ uint32_t ea = (uint32_t)(0x408044u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4018 movss [0x005D1AF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1AF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4010, __imp__sub_002C4010)

X86_FUNC(__imp__sub_002C4030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4030 movss xmm0, dword ptr [0x005D1B30]
	{ uint32_t ea = (uint32_t)(0x5D1B30u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4038 movss [0x005D1B74], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4030, __imp__sub_002C4030)

X86_FUNC(__imp__sub_002C4050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4050 movss xmm0, dword ptr [0x005D1ADC]
	{ uint32_t ea = (uint32_t)(0x5D1ADCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4058 addss xmm0, [0x005D1B74]
	{ uint32_t ea = (uint32_t)(0x5D1B74u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C4060 movss [0x005D1B4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4068 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4050, __imp__sub_002C4050)

X86_FUNC(__imp__sub_002C4070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4070 movss xmm0, dword ptr [0x005D1B0C]
	{ uint32_t ea = (uint32_t)(0x5D1B0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4078 addss xmm0, [0x005D1B4C]
	{ uint32_t ea = (uint32_t)(0x5D1B4Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C4080 movss [0x005D1BE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1BE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4088 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4070, __imp__sub_002C4070)

X86_FUNC(__imp__sub_002C4090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4090 movss xmm0, dword ptr [0x005D1AF4]
	{ uint32_t ea = (uint32_t)(0x5D1AF4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4098 addss xmm0, [0x005D1BE4]
	{ uint32_t ea = (uint32_t)(0x5D1BE4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C40A0 movss [0x005D1BC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1BC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C40A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4090, __imp__sub_002C4090)

X86_FUNC(__imp__sub_002C40B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C40B0 movss xmm0, dword ptr [0x005D1BE4]
	{ uint32_t ea = (uint32_t)(0x5D1BE4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C40B8 movss [0x005D1BC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1BC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C40C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C40B0, __imp__sub_002C40B0)

X86_FUNC(__imp__sub_002C40D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C40D0 movss xmm0, dword ptr [0x004079B0]
	{ uint32_t ea = (uint32_t)(0x4079B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C40D8 movss [0x005D1BF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1BF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C40E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C40D0, __imp__sub_002C40D0)

X86_FUNC(__imp__sub_002C40F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C40F0 movss xmm0, dword ptr [0x00407764]
	{ uint32_t ea = (uint32_t)(0x407764u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C40F8 movss [0x005D1B14], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C40F0, __imp__sub_002C40F0)

X86_FUNC(__imp__sub_002C4110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4110 movss xmm0, dword ptr [0x005D1BF8]
	{ uint32_t ea = (uint32_t)(0x5D1BF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4118 movss [0x005D1AF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1AF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4110, __imp__sub_002C4110)

X86_FUNC(__imp__sub_002C4130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4130 movss xmm0, dword ptr [0x005D1BC0]
	{ uint32_t ea = (uint32_t)(0x5D1BC0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4138 subss xmm0, [0x005D1B14]
	{ uint32_t ea = (uint32_t)(0x5D1B14u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C4140 movss [0x005D1BA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1BA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4148 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4130, __imp__sub_002C4130)

X86_FUNC(__imp__sub_002C4150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4150 movss xmm0, dword ptr [0x005D1BC0]
	{ uint32_t ea = (uint32_t)(0x5D1BC0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4158 movss [0x005D1B04], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4150, __imp__sub_002C4150)

X86_FUNC(__imp__sub_002C4170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4170 movss xmm0, dword ptr [0x004075B8]
	{ uint32_t ea = (uint32_t)(0x4075B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4178 movss [0x005D1B84], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4170, __imp__sub_002C4170)

X86_FUNC(__imp__sub_002C4190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4190 movss xmm0, dword ptr [0x005D1B84]
	{ uint32_t ea = (uint32_t)(0x5D1B84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4198 mulss xmm0, [0x003ECA28]
	{ uint32_t ea = (uint32_t)(0x3ECA28u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C41A0 movss [0x005D1BF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1BF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C41A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4190, __imp__sub_002C4190)

X86_FUNC(__imp__sub_002C41B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C41B0 movss xmm0, dword ptr [0x00407E34]
	{ uint32_t ea = (uint32_t)(0x407E34u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C41B8 movss [0x005D1B98], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1B98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C41C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C41B0, __imp__sub_002C41B0)

X86_FUNC(__imp__sub_002C41D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C41D0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C41D8 movss [0x005D1C38], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C41E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C41D0, __imp__sub_002C41D0)

X86_FUNC(__imp__sub_002C41F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C41F0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C41F8 movss [0x005D1C4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4200 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C41F0, __imp__sub_002C41F0)

X86_FUNC(__imp__sub_002C4210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4210 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4218 movss [0x005D1C1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4220 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4210, __imp__sub_002C4210)

X86_FUNC(__imp__sub_002C4230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4230 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4238 movss [0x005D1C0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4230, __imp__sub_002C4230)

X86_FUNC(__imp__sub_002C4250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4250 movss xmm0, dword ptr [0x005D1C0C]
	{ uint32_t ea = (uint32_t)(0x5D1C0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4258 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C4260 movss [0x005D1C70], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4268 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4250, __imp__sub_002C4250)

X86_FUNC(__imp__sub_002C4270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4270 movss xmm0, dword ptr [0x005D1C0C]
	{ uint32_t ea = (uint32_t)(0x5D1C0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4278 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C4280 movss [0x005D1C64], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4288 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4270, __imp__sub_002C4270)

X86_FUNC(__imp__sub_002C4290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4290 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4298 movss [0x005D1C44], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C42A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4290, __imp__sub_002C4290)

X86_FUNC(__imp__sub_002C42B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C42B0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C42B8 movss [0x005D1C30], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C42C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C42B0, __imp__sub_002C42B0)

X86_FUNC(__imp__sub_002C42D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C42D0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C42D8 movss [0x005D1C40], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C42E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C42D0, __imp__sub_002C42D0)

X86_FUNC(__imp__sub_002C42F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C42F0 movss xmm0, dword ptr [0x005D1C40]
	{ uint32_t ea = (uint32_t)(0x5D1C40u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C42F8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C4300 movss [0x005D1C54], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4308 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C42F0, __imp__sub_002C42F0)

X86_FUNC(__imp__sub_002C4310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4310 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4318 movss [0x005D1C3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4320 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4310, __imp__sub_002C4310)

X86_FUNC(__imp__sub_002C4330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4330 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4338 movss [0x005D1C5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4330, __imp__sub_002C4330)

X86_FUNC(__imp__sub_002C4350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4350 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4358 movss [0x005D1C6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4350, __imp__sub_002C4350)

X86_FUNC(__imp__sub_002C4370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4370 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4378 movss [0x005D1C18], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4370, __imp__sub_002C4370)

X86_FUNC(__imp__sub_002C4390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4390 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4398 movss [0x005D1C10], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C43A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4390, __imp__sub_002C4390)

X86_FUNC(__imp__sub_002C43B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C43B0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C43B8 movss [0x005D1C48], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C43C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C43B0, __imp__sub_002C43B0)

X86_FUNC(__imp__sub_002C43D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C43D0 movss xmm0, dword ptr [0x005D1C10]
	{ uint32_t ea = (uint32_t)(0x5D1C10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C43D8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C43E0 movss [0x005D1C74], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C43E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C43D0, __imp__sub_002C43D0)

X86_FUNC(__imp__sub_002C43F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C43F0 movss xmm0, dword ptr [0x005D1C48]
	{ uint32_t ea = (uint32_t)(0x5D1C48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C43F8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C4400 movss [0x005D1C2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4408 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C43F0, __imp__sub_002C43F0)

X86_FUNC(__imp__sub_002C4410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4410 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4418 movss [0x005D1C60], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4410, __imp__sub_002C4410)

X86_FUNC(__imp__sub_002C4430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4430 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4438 movss [0x005D1C68], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4430, __imp__sub_002C4430)

X86_FUNC(__imp__sub_002C4450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4450 movss xmm0, dword ptr [0x005D1C68]
	{ uint32_t ea = (uint32_t)(0x5D1C68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4458 movss [0x005D1C08], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4450, __imp__sub_002C4450)

X86_FUNC(__imp__sub_002C4470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4470 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4478 movss [0x005D1C20], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4470, __imp__sub_002C4470)

X86_FUNC(__imp__sub_002C4490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4490 movss xmm0, dword ptr [0x005D1C48]
	{ uint32_t ea = (uint32_t)(0x5D1C48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4498 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C44A0 movss [0x005D1C34], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C44A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4490, __imp__sub_002C4490)

X86_FUNC(__imp__sub_002C44B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C44B0 movss xmm0, dword ptr [0x005D1C48]
	{ uint32_t ea = (uint32_t)(0x5D1C48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C44B8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C44C0 movss [0x005D1C28], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C44C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C44B0, __imp__sub_002C44B0)

X86_FUNC(__imp__sub_002C44D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C44D0 movss xmm0, dword ptr [0x005D1C48]
	{ uint32_t ea = (uint32_t)(0x5D1C48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C44D8 subss xmm0, [0x005D1C28]
	{ uint32_t ea = (uint32_t)(0x5D1C28u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C44E0 movss [0x005D1C04], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C44E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C44D0, __imp__sub_002C44D0)

X86_FUNC(__imp__sub_002C44F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C44F0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C44F8 movss [0x005D1C14], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C44F0, __imp__sub_002C44F0)

X86_FUNC(__imp__sub_002C4510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4510 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4518 divss xmm0, [0x005D1C14]
	{ uint32_t ea = (uint32_t)(0x5D1C14u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002C4520 movss [0x005D1C24], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4528 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4510, __imp__sub_002C4510)

X86_FUNC(__imp__sub_002C4530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4530 movss xmm0, dword ptr [0x004075D0]
	{ uint32_t ea = (uint32_t)(0x4075D0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4538 movss [0x005D1C58], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4540 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4530, __imp__sub_002C4530)

X86_FUNC(__imp__sub_002C4550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4550 movss xmm0, dword ptr [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4558 movss [0x005D1C50], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4550, __imp__sub_002C4550)

X86_FUNC(__imp__sub_002C4570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4570 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4578 movss [0x005D1CA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1CA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4570, __imp__sub_002C4570)

X86_FUNC(__imp__sub_002C4590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4590 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4598 movss [0x005D1CB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1CB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C45A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4590, __imp__sub_002C4590)

X86_FUNC(__imp__sub_002C45B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C45B0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C45B8 movss [0x005D1C8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C45C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C45B0, __imp__sub_002C45B0)

X86_FUNC(__imp__sub_002C45D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C45D0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C45D8 movss [0x005D1C80], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C45E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C45D0, __imp__sub_002C45D0)

X86_FUNC(__imp__sub_002C45F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C45F0 movss xmm0, dword ptr [0x005D1C80]
	{ uint32_t ea = (uint32_t)(0x5D1C80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C45F8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C4600 movss [0x005D1CD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1CD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4608 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C45F0, __imp__sub_002C45F0)

X86_FUNC(__imp__sub_002C4610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4610 movss xmm0, dword ptr [0x005D1C80]
	{ uint32_t ea = (uint32_t)(0x5D1C80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4618 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C4620 movss [0x005D1CC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1CC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4628 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4610, __imp__sub_002C4610)

X86_FUNC(__imp__sub_002C4630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4630 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4638 movss [0x005D1CB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1CB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4630, __imp__sub_002C4630)

X86_FUNC(__imp__sub_002C4650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4650 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4658 movss [0x005D1C9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4650, __imp__sub_002C4650)

X86_FUNC(__imp__sub_002C4670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4670 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4678 movss [0x005D1CAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1CACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4670, __imp__sub_002C4670)

X86_FUNC(__imp__sub_002C4690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4690 movss xmm0, dword ptr [0x005D1CAC]
	{ uint32_t ea = (uint32_t)(0x5D1CACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4698 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C46A0 movss [0x005D1CBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1CBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C46A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4690, __imp__sub_002C4690)

X86_FUNC(__imp__sub_002C46B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C46B0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C46B8 movss [0x005D1CA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1CA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C46C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C46B0, __imp__sub_002C46B0)

X86_FUNC(__imp__sub_002C46D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C46D0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C46D8 movss [0x005D1CC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1CC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C46E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C46D0, __imp__sub_002C46D0)

X86_FUNC(__imp__sub_002C46F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C46F0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C46F8 movss [0x005D1CD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1CD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C46F0, __imp__sub_002C46F0)

X86_FUNC(__imp__sub_002C4710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4710 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4718 movss [0x005D1C88], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4710, __imp__sub_002C4710)

X86_FUNC(__imp__sub_002C4730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4730 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4738 movss [0x005D1C84], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4730, __imp__sub_002C4730)

X86_FUNC(__imp__sub_002C4750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4750 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4758 movss [0x005D1CB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1CB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4750, __imp__sub_002C4750)

X86_FUNC(__imp__sub_002C4770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4770 movss xmm0, dword ptr [0x005D1C84]
	{ uint32_t ea = (uint32_t)(0x5D1C84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4778 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C4780 movss [0x005D1CD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1CD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4788 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4770, __imp__sub_002C4770)

X86_FUNC(__imp__sub_002C4790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4790 movss xmm0, dword ptr [0x005D1CB4]
	{ uint32_t ea = (uint32_t)(0x5D1CB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4798 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C47A0 movss [0x005D1C98], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C47A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4790, __imp__sub_002C4790)

X86_FUNC(__imp__sub_002C47B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C47B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C47B8 movss [0x005D1CC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1CC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C47C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C47B0, __imp__sub_002C47B0)

X86_FUNC(__imp__sub_002C47D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C47D0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C47D8 movss [0x005D1CCC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1CCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C47E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C47D0, __imp__sub_002C47D0)

X86_FUNC(__imp__sub_002C47F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C47F0 movss xmm0, dword ptr [0x005D1CCC]
	{ uint32_t ea = (uint32_t)(0x5D1CCCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C47F8 movss [0x005D1C7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C47F0, __imp__sub_002C47F0)

X86_FUNC(__imp__sub_002C4810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4810 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4818 movss [0x005D1C90], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4810, __imp__sub_002C4810)

X86_FUNC(__imp__sub_002C4830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4830 movss xmm0, dword ptr [0x005D1CB4]
	{ uint32_t ea = (uint32_t)(0x5D1CB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4838 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C4840 movss [0x005D1CA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1CA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4848 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4830, __imp__sub_002C4830)

X86_FUNC(__imp__sub_002C4850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4850 movss xmm0, dword ptr [0x005D1CB4]
	{ uint32_t ea = (uint32_t)(0x5D1CB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4858 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C4860 movss [0x005D1C94], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4868 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4850, __imp__sub_002C4850)

X86_FUNC(__imp__sub_002C4870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4870 movss xmm0, dword ptr [0x005D1CB4]
	{ uint32_t ea = (uint32_t)(0x5D1CB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4878 subss xmm0, [0x005D1C94]
	{ uint32_t ea = (uint32_t)(0x5D1C94u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C4880 movss [0x005D1C78], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1C78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4888 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4870, __imp__sub_002C4870)

X86_FUNC(__imp__sub_002C4890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4890 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4898 movss [0x005D1D1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C48A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4890, __imp__sub_002C4890)

X86_FUNC(__imp__sub_002C48B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C48B0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C48B8 movss [0x005D1D38], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C48C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C48B0, __imp__sub_002C48B0)

X86_FUNC(__imp__sub_002C48D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C48D0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C48D8 movss [0x005D1D00], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C48E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C48D0, __imp__sub_002C48D0)

X86_FUNC(__imp__sub_002C48F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C48F0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C48F8 movss [0x005D1CE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1CE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C48F0, __imp__sub_002C48F0)

X86_FUNC(__imp__sub_002C4910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4910 movss xmm0, dword ptr [0x005D1CE8]
	{ uint32_t ea = (uint32_t)(0x5D1CE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4918 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C4920 movss [0x005D1D58], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4928 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4910, __imp__sub_002C4910)

X86_FUNC(__imp__sub_002C4930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4930 movss xmm0, dword ptr [0x005D1CE8]
	{ uint32_t ea = (uint32_t)(0x5D1CE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4938 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C4940 movss [0x005D1D48], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4948 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4930, __imp__sub_002C4930)

X86_FUNC(__imp__sub_002C4950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4950 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4958 movss [0x005D1D2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4950, __imp__sub_002C4950)

X86_FUNC(__imp__sub_002C4970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4970 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4978 movss [0x005D1D14], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4970, __imp__sub_002C4970)

X86_FUNC(__imp__sub_002C4990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4990 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4998 movss [0x005D1D28], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C49A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4990, __imp__sub_002C4990)

X86_FUNC(__imp__sub_002C49B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C49B0 movss xmm0, dword ptr [0x005D1D28]
	{ uint32_t ea = (uint32_t)(0x5D1D28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C49B8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C49C0 movss [0x005D1D3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C49C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C49B0, __imp__sub_002C49B0)

X86_FUNC(__imp__sub_002C49D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C49D0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C49D8 movss [0x005D1D20], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C49E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C49D0, __imp__sub_002C49D0)

X86_FUNC(__imp__sub_002C49F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C49F0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C49F8 movss [0x005D1D40], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4A00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C49F0, __imp__sub_002C49F0)

X86_FUNC(__imp__sub_002C4A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4A10 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4A18 movss [0x005D1D50], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4A20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4A10, __imp__sub_002C4A10)

X86_FUNC(__imp__sub_002C4A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4A30 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4A38 movss [0x005D1CFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1CFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4A40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4A30, __imp__sub_002C4A30)

X86_FUNC(__imp__sub_002C4A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4A50 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4A58 movss [0x005D1CF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1CF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4A60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4A50, __imp__sub_002C4A50)

X86_FUNC(__imp__sub_002C4A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4A70 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4A78 movss [0x005D1D34], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4A80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4A70, __imp__sub_002C4A70)

X86_FUNC(__imp__sub_002C4A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4A90 movss xmm0, dword ptr [0x005D1CF0]
	{ uint32_t ea = (uint32_t)(0x5D1CF0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4A98 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C4AA0 movss [0x005D1D60], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4AA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4A90, __imp__sub_002C4A90)

X86_FUNC(__imp__sub_002C4AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4AB0 movss xmm0, dword ptr [0x005D1D34]
	{ uint32_t ea = (uint32_t)(0x5D1D34u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4AB8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C4AC0 movss [0x005D1D0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4AC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4AB0, __imp__sub_002C4AB0)

X86_FUNC(__imp__sub_002C4AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4AD0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4AD8 movss [0x005D1D44], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4AE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4AD0, __imp__sub_002C4AD0)

X86_FUNC(__imp__sub_002C4AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4AF0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4AF8 movss [0x005D1D4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4B00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4AF0, __imp__sub_002C4AF0)

X86_FUNC(__imp__sub_002C4B10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4B10 movss xmm0, dword ptr [0x005D1D4C]
	{ uint32_t ea = (uint32_t)(0x5D1D4Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4B18 movss [0x005D1CE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1CE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4B20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4B10, __imp__sub_002C4B10)

X86_FUNC(__imp__sub_002C4B30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4B30 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4B38 movss [0x005D1D04], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4B40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4B30, __imp__sub_002C4B30)

X86_FUNC(__imp__sub_002C4B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4B50 movss xmm0, dword ptr [0x005D1D34]
	{ uint32_t ea = (uint32_t)(0x5D1D34u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4B58 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C4B60 movss [0x005D1D18], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4B68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4B50, __imp__sub_002C4B50)

X86_FUNC(__imp__sub_002C4B70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4B70 movss xmm0, dword ptr [0x005D1D34]
	{ uint32_t ea = (uint32_t)(0x5D1D34u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4B78 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C4B80 movss [0x005D1D08], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4B88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4B70, __imp__sub_002C4B70)

X86_FUNC(__imp__sub_002C4B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4B90 movss xmm0, dword ptr [0x005D1D34]
	{ uint32_t ea = (uint32_t)(0x5D1D34u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4B98 subss xmm0, [0x005D1D08]
	{ uint32_t ea = (uint32_t)(0x5D1D08u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C4BA0 movss [0x005D1CE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1CE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4BA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4B90, __imp__sub_002C4B90)

X86_FUNC(__imp__sub_002C4BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4BB0 movss xmm0, dword ptr [0x00407820]
	{ uint32_t ea = (uint32_t)(0x407820u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4BB8 movss [0x005D1D24], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4BC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4BB0, __imp__sub_002C4BB0)

X86_FUNC(__imp__sub_002C4BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4BD0 movss xmm0, dword ptr [0x005D1D24]
	{ uint32_t ea = (uint32_t)(0x5D1D24u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4BD8 movss [0x004EBA00], xmm0
	{ uint32_t ea = (uint32_t)(0x4EBA00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4BE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4BD0, __imp__sub_002C4BD0)

X86_FUNC(__imp__sub_002C4BF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4BF0 movss xmm0, dword ptr [0x005D1D24]
	{ uint32_t ea = (uint32_t)(0x5D1D24u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4BF8 mulss xmm0, [0x0040751C]
	{ uint32_t ea = (uint32_t)(0x40751Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C4C00 addss xmm0, [0x00407820]
	{ uint32_t ea = (uint32_t)(0x407820u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C4C08 movss [0x00447238], xmm0
	{ uint32_t ea = (uint32_t)(0x447238u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4C10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4BF0, __imp__sub_002C4BF0)

X86_FUNC(__imp__sub_002C4C20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4C20 movss xmm0, dword ptr [0x00408048]
	{ uint32_t ea = (uint32_t)(0x408048u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4C28 movss [0x005D1D30], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4C30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4C20, __imp__sub_002C4C20)

X86_FUNC(__imp__sub_002C4C40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4C40 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4C48 movss [0x005D1D5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4C50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4C40, __imp__sub_002C4C40)

X86_FUNC(__imp__sub_002C4C60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4C60 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4C68 movss [0x005D1CEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1CECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4C70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4C60, __imp__sub_002C4C60)

X86_FUNC(__imp__sub_002C4C80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4C80 movss xmm0, dword ptr [0x005D1D30]
	{ uint32_t ea = (uint32_t)(0x5D1D30u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4C88 movss [0x005D1CDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1CDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4C90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4C80, __imp__sub_002C4C80)

X86_FUNC(__imp__sub_002C4CA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4CA0 movss xmm0, dword ptr [0x005D1D5C]
	{ uint32_t ea = (uint32_t)(0x5D1D5Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4CA8 addss xmm0, [0x005D1CDC]
	{ uint32_t ea = (uint32_t)(0x5D1CDCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C4CB0 movss [0x005D1D54], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4CB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4CA0, __imp__sub_002C4CA0)

X86_FUNC(__imp__sub_002C4CC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4CC0 movss xmm0, dword ptr [0x005D1CEC]
	{ uint32_t ea = (uint32_t)(0x5D1CECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4CC8 addss xmm0, [0x005D1D54]
	{ uint32_t ea = (uint32_t)(0x5D1D54u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C4CD0 movss [0x005D1CF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1CF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4CD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4CC0, __imp__sub_002C4CC0)

X86_FUNC(__imp__sub_002C4CE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4CE0 movss xmm0, dword ptr [0x005D1CEC]
	{ uint32_t ea = (uint32_t)(0x5D1CECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4CE8 addss xmm0, [0x005D1D5C]
	{ uint32_t ea = (uint32_t)(0x5D1D5Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C4CF0 movss [0x005D1CF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1CF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4CF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4CE0, __imp__sub_002C4CE0)

X86_FUNC(__imp__sub_002C4D00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4D00 movss xmm0, dword ptr [0x005D1CDC]
	{ uint32_t ea = (uint32_t)(0x5D1CDCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4D08 movss [0x005D1D10], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4D10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4D00, __imp__sub_002C4D00)

X86_FUNC(__imp__sub_002C4D20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4D20 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4D28 movss [0x005D1D90], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4D30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4D20, __imp__sub_002C4D20)

X86_FUNC(__imp__sub_002C4D40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4D40 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4D48 movss [0x005D1DA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1DA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4D50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4D40, __imp__sub_002C4D40)

X86_FUNC(__imp__sub_002C4D60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4D60 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4D68 movss [0x005D1D78], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4D70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4D60, __imp__sub_002C4D60)

X86_FUNC(__imp__sub_002C4D80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4D80 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4D88 movss [0x005D1D70], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4D90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4D80, __imp__sub_002C4D80)

X86_FUNC(__imp__sub_002C4DA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4DA0 movss xmm0, dword ptr [0x005D1D70]
	{ uint32_t ea = (uint32_t)(0x5D1D70u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4DA8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C4DB0 movss [0x005D1DC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1DC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4DB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4DA0, __imp__sub_002C4DA0)

X86_FUNC(__imp__sub_002C4DC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4DC0 movss xmm0, dword ptr [0x005D1D70]
	{ uint32_t ea = (uint32_t)(0x5D1D70u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4DC8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C4DD0 movss [0x005D1DB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1DB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4DD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4DC0, __imp__sub_002C4DC0)

X86_FUNC(__imp__sub_002C4DE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4DE0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4DE8 movss [0x005D1D9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4DF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4DE0, __imp__sub_002C4DE0)

X86_FUNC(__imp__sub_002C4E00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4E00 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4E08 movss [0x005D1D88], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4E10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4E00, __imp__sub_002C4E00)

X86_FUNC(__imp__sub_002C4E20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4E20 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4E28 movss [0x005D1D98], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4E30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4E20, __imp__sub_002C4E20)

X86_FUNC(__imp__sub_002C4E40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4E40 movss xmm0, dword ptr [0x005D1D98]
	{ uint32_t ea = (uint32_t)(0x5D1D98u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4E48 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C4E50 movss [0x005D1DAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1DACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4E58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4E40, __imp__sub_002C4E40)

X86_FUNC(__imp__sub_002C4E60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4E60 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4E68 movss [0x005D1D94], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4E70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4E60, __imp__sub_002C4E60)

X86_FUNC(__imp__sub_002C4E80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4E80 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4E88 movss [0x005D1D80], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4E90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4E80, __imp__sub_002C4E80)

X86_FUNC(__imp__sub_002C4EA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4EA0 movss xmm0, dword ptr [0x005D1D94]
	{ uint32_t ea = (uint32_t)(0x5D1D94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4EA8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C4EB0 movss [0x005D1DC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1DC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4EB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4EA0, __imp__sub_002C4EA0)

X86_FUNC(__imp__sub_002C4EC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4EC0 movss xmm0, dword ptr [0x005D1D80]
	{ uint32_t ea = (uint32_t)(0x5D1D80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4EC8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C4ED0 movss [0x005D1D84], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4ED8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4EC0, __imp__sub_002C4EC0)

X86_FUNC(__imp__sub_002C4EE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4EE0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4EE8 movss [0x005D1DB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1DB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4EF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4EE0, __imp__sub_002C4EE0)

X86_FUNC(__imp__sub_002C4F00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4F00 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4F08 movss [0x005D1DBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1DBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4F10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4F00, __imp__sub_002C4F00)

X86_FUNC(__imp__sub_002C4F20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4F20 movss xmm0, dword ptr [0x005D1DBC]
	{ uint32_t ea = (uint32_t)(0x5D1DBCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4F28 movss [0x005D1D6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4F30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4F20, __imp__sub_002C4F20)

X86_FUNC(__imp__sub_002C4F40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4F40 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4F48 movss [0x005D1D7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4F50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4F40, __imp__sub_002C4F40)

X86_FUNC(__imp__sub_002C4F60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4F60 movss xmm0, dword ptr [0x005D1D80]
	{ uint32_t ea = (uint32_t)(0x5D1D80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4F68 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C4F70 movss [0x005D1DB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1DB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4F78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4F60, __imp__sub_002C4F60)

X86_FUNC(__imp__sub_002C4F80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4F80 movss xmm0, dword ptr [0x005D1D80]
	{ uint32_t ea = (uint32_t)(0x5D1D80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4F88 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C4F90 movss [0x005D1D74], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4F98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4F80, __imp__sub_002C4F80)

X86_FUNC(__imp__sub_002C4FA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4FA0 movss xmm0, dword ptr [0x005D1D80]
	{ uint32_t ea = (uint32_t)(0x5D1D80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4FA8 subss xmm0, [0x005D1D74]
	{ uint32_t ea = (uint32_t)(0x5D1D74u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C4FB0 movss [0x005D1D68], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4FB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4FA0, __imp__sub_002C4FA0)

X86_FUNC(__imp__sub_002C4FC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4FC0 movss xmm0, dword ptr [0x00407D48]
	{ uint32_t ea = (uint32_t)(0x407D48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4FC8 movss [0x005D1D64], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4FD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4FC0, __imp__sub_002C4FC0)

X86_FUNC(__imp__sub_002C4FE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C4FE0 movss xmm0, dword ptr [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C4FE8 movss [0x005D1D8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1D8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C4FF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C4FE0, __imp__sub_002C4FE0)

X86_FUNC(__imp__sub_002C5000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5000 movss xmm0, dword ptr [0x005D1D64]
	{ uint32_t ea = (uint32_t)(0x5D1D64u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5008 movss [0x005D1DA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1DA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5010 movss xmm0, dword ptr [0x005D1D8C]
	{ uint32_t ea = (uint32_t)(0x5D1D8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5018 movss [0x005D1DA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1DA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5000, __imp__sub_002C5000)

X86_FUNC(__imp__sub_002C5030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5030 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5038 movss [0x005D1DFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1DFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5030, __imp__sub_002C5030)

X86_FUNC(__imp__sub_002C5050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5050 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5058 movss [0x005D1E10], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5050, __imp__sub_002C5050)

X86_FUNC(__imp__sub_002C5070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5070 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5078 movss [0x005D1DE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1DE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5070, __imp__sub_002C5070)

X86_FUNC(__imp__sub_002C5090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5090 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5098 movss [0x005D1DD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1DD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C50A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5090, __imp__sub_002C5090)

X86_FUNC(__imp__sub_002C50B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C50B0 movss xmm0, dword ptr [0x005D1DD0]
	{ uint32_t ea = (uint32_t)(0x5D1DD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C50B8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C50C0 movss [0x005D1E2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C50C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C50B0, __imp__sub_002C50B0)

X86_FUNC(__imp__sub_002C50D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C50D0 movss xmm0, dword ptr [0x005D1DD0]
	{ uint32_t ea = (uint32_t)(0x5D1DD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C50D8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C50E0 movss [0x005D1E20], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C50E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C50D0, __imp__sub_002C50D0)

X86_FUNC(__imp__sub_002C50F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C50F0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C50F8 movss [0x005D1E08], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C50F0, __imp__sub_002C50F0)

X86_FUNC(__imp__sub_002C5110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5110 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5118 movss [0x005D1DF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1DF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5110, __imp__sub_002C5110)

X86_FUNC(__imp__sub_002C5130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5130 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5138 movss [0x005D1E04], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5140 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5130, __imp__sub_002C5130)

X86_FUNC(__imp__sub_002C5150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5150 movss xmm0, dword ptr [0x005D1E04]
	{ uint32_t ea = (uint32_t)(0x5D1E04u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5158 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C5160 movss [0x005D1E14], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5168 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5150, __imp__sub_002C5150)

X86_FUNC(__imp__sub_002C5170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5170 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5178 movss [0x005D1E00], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5170, __imp__sub_002C5170)

X86_FUNC(__imp__sub_002C5190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5190 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5198 movss [0x005D1E18], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C51A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5190, __imp__sub_002C5190)

X86_FUNC(__imp__sub_002C51B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C51B0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C51B8 movss [0x005D1E28], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C51C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C51B0, __imp__sub_002C51B0)

X86_FUNC(__imp__sub_002C51D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C51D0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C51D8 movss [0x005D1DDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1DDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C51E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C51D0, __imp__sub_002C51D0)

X86_FUNC(__imp__sub_002C51F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C51F0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C51F8 movss [0x005D1DD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1DD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5200 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C51F0, __imp__sub_002C51F0)

X86_FUNC(__imp__sub_002C5210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5210 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5218 movss [0x005D1E0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5220 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5210, __imp__sub_002C5210)

X86_FUNC(__imp__sub_002C5230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5230 movss xmm0, dword ptr [0x005D1DD4]
	{ uint32_t ea = (uint32_t)(0x5D1DD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5238 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C5240 movss [0x005D1E30], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5248 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5230, __imp__sub_002C5230)

X86_FUNC(__imp__sub_002C5250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5250 movss xmm0, dword ptr [0x005D1E0C]
	{ uint32_t ea = (uint32_t)(0x5D1E0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5258 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C5260 movss [0x005D1DF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1DF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5268 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5250, __imp__sub_002C5250)

X86_FUNC(__imp__sub_002C5270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5270 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5278 movss [0x005D1E1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5280 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5270, __imp__sub_002C5270)

X86_FUNC(__imp__sub_002C5290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5290 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5298 movss [0x005D1E24], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C52A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5290, __imp__sub_002C5290)

X86_FUNC(__imp__sub_002C52B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C52B0 movss xmm0, dword ptr [0x005D1E24]
	{ uint32_t ea = (uint32_t)(0x5D1E24u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C52B8 movss [0x005D1DCC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1DCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C52C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C52B0, __imp__sub_002C52B0)

X86_FUNC(__imp__sub_002C52D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C52D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C52D8 movss [0x005D1DE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1DE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C52E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C52D0, __imp__sub_002C52D0)

X86_FUNC(__imp__sub_002C52F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C52F0 movss xmm0, dword ptr [0x005D1E0C]
	{ uint32_t ea = (uint32_t)(0x5D1E0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C52F8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C5300 movss [0x005D1DF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1DF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5308 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C52F0, __imp__sub_002C52F0)

X86_FUNC(__imp__sub_002C5310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5310 movss xmm0, dword ptr [0x005D1E0C]
	{ uint32_t ea = (uint32_t)(0x5D1E0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5318 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C5320 movss [0x005D1DEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1DECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5328 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5310, __imp__sub_002C5310)

X86_FUNC(__imp__sub_002C5330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5330 movss xmm0, dword ptr [0x005D1E0C]
	{ uint32_t ea = (uint32_t)(0x5D1E0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5338 subss xmm0, [0x005D1DEC]
	{ uint32_t ea = (uint32_t)(0x5D1DECu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C5340 movss [0x005D1DC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1DC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5348 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5330, __imp__sub_002C5330)

X86_FUNC(__imp__sub_002C5350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5350 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5358 movss [0x005D1DD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1DD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5350, __imp__sub_002C5350)

X86_FUNC(__imp__sub_002C5370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5370 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5378 divss xmm0, [0x005D1DD8]
	{ uint32_t ea = (uint32_t)(0x5D1DD8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002C5380 movss [0x005D1DE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1DE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5388 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5370, __imp__sub_002C5370)

X86_FUNC(__imp__sub_002C5390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5390 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5398 movss [0x005D1E60], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C53A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5390, __imp__sub_002C5390)

X86_FUNC(__imp__sub_002C53B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C53B0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C53B8 movss [0x005D1E74], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C53C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C53B0, __imp__sub_002C53B0)

X86_FUNC(__imp__sub_002C53D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C53D0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C53D8 movss [0x005D1E48], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C53E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C53D0, __imp__sub_002C53D0)

X86_FUNC(__imp__sub_002C53F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C53F0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C53F8 movss [0x005D1E3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5400 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C53F0, __imp__sub_002C53F0)

X86_FUNC(__imp__sub_002C5410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5410 movss xmm0, dword ptr [0x005D1E3C]
	{ uint32_t ea = (uint32_t)(0x5D1E3Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5418 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C5420 movss [0x005D1E90], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5428 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5410, __imp__sub_002C5410)

X86_FUNC(__imp__sub_002C5430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5430 movss xmm0, dword ptr [0x005D1E3C]
	{ uint32_t ea = (uint32_t)(0x5D1E3Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5438 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C5440 movss [0x005D1E84], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5448 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5430, __imp__sub_002C5430)

X86_FUNC(__imp__sub_002C5450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5450 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5458 movss [0x005D1E6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5450, __imp__sub_002C5450)

X86_FUNC(__imp__sub_002C5470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5470 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5478 movss [0x005D1E58], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5470, __imp__sub_002C5470)

X86_FUNC(__imp__sub_002C5490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5490 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5498 movss [0x005D1E68], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C54A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5490, __imp__sub_002C5490)

X86_FUNC(__imp__sub_002C54B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C54B0 movss xmm0, dword ptr [0x005D1E68]
	{ uint32_t ea = (uint32_t)(0x5D1E68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C54B8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C54C0 movss [0x005D1E78], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C54C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C54B0, __imp__sub_002C54B0)

X86_FUNC(__imp__sub_002C54D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C54D0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C54D8 movss [0x005D1E64], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C54E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C54D0, __imp__sub_002C54D0)

X86_FUNC(__imp__sub_002C54F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C54F0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C54F8 movss [0x005D1E7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C54F0, __imp__sub_002C54F0)

X86_FUNC(__imp__sub_002C5510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5510 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5518 movss [0x005D1E8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5510, __imp__sub_002C5510)

X86_FUNC(__imp__sub_002C5530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5530 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5538 movss [0x005D1E44], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5540 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5530, __imp__sub_002C5530)

X86_FUNC(__imp__sub_002C5550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5550 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5558 movss [0x005D1E40], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5550, __imp__sub_002C5550)

X86_FUNC(__imp__sub_002C5570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5570 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5578 movss [0x005D1E70], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5570, __imp__sub_002C5570)

X86_FUNC(__imp__sub_002C5590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5590 movss xmm0, dword ptr [0x005D1E40]
	{ uint32_t ea = (uint32_t)(0x5D1E40u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5598 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C55A0 movss [0x005D1E94], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C55A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5590, __imp__sub_002C5590)

X86_FUNC(__imp__sub_002C55B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C55B0 movss xmm0, dword ptr [0x005D1E70]
	{ uint32_t ea = (uint32_t)(0x5D1E70u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C55B8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C55C0 movss [0x005D1E54], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C55C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C55B0, __imp__sub_002C55B0)

X86_FUNC(__imp__sub_002C55D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C55D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C55D8 movss [0x005D1E80], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C55E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C55D0, __imp__sub_002C55D0)

X86_FUNC(__imp__sub_002C55F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C55F0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C55F8 movss [0x005D1E88], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C55F0, __imp__sub_002C55F0)

X86_FUNC(__imp__sub_002C5610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5610 movss xmm0, dword ptr [0x005D1E88]
	{ uint32_t ea = (uint32_t)(0x5D1E88u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5618 movss [0x005D1E38], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5610, __imp__sub_002C5610)

X86_FUNC(__imp__sub_002C5630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5630 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5638 movss [0x005D1E4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5630, __imp__sub_002C5630)

X86_FUNC(__imp__sub_002C5650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5650 movss xmm0, dword ptr [0x005D1E70]
	{ uint32_t ea = (uint32_t)(0x5D1E70u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5658 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C5660 movss [0x005D1E5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5668 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5650, __imp__sub_002C5650)

X86_FUNC(__imp__sub_002C5670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5670 movss xmm0, dword ptr [0x005D1E70]
	{ uint32_t ea = (uint32_t)(0x5D1E70u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5678 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C5680 movss [0x005D1E50], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5688 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5670, __imp__sub_002C5670)

X86_FUNC(__imp__sub_002C5690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5690 movss xmm0, dword ptr [0x005D1E70]
	{ uint32_t ea = (uint32_t)(0x5D1E70u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5698 subss xmm0, [0x005D1E50]
	{ uint32_t ea = (uint32_t)(0x5D1E50u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C56A0 movss [0x005D1E34], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C56A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5690, __imp__sub_002C5690)

X86_FUNC(__imp__sub_002C56B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C56B0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C56B8 movss [0x005D1EC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1EC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C56C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C56B0, __imp__sub_002C56B0)

X86_FUNC(__imp__sub_002C56D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C56D0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C56D8 movss [0x005D1ED8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1ED8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C56E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C56D0, __imp__sub_002C56D0)

X86_FUNC(__imp__sub_002C56F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C56F0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C56F8 movss [0x005D1EAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1EACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C56F0, __imp__sub_002C56F0)

X86_FUNC(__imp__sub_002C5710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5710 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5718 movss [0x005D1EA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1EA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5710, __imp__sub_002C5710)

X86_FUNC(__imp__sub_002C5730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5730 movss xmm0, dword ptr [0x005D1EA0]
	{ uint32_t ea = (uint32_t)(0x5D1EA0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5738 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C5740 movss [0x005D1EF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1EF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5748 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5730, __imp__sub_002C5730)

X86_FUNC(__imp__sub_002C5750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5750 movss xmm0, dword ptr [0x005D1EA0]
	{ uint32_t ea = (uint32_t)(0x5D1EA0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5758 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C5760 movss [0x005D1EE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1EE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5768 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5750, __imp__sub_002C5750)

X86_FUNC(__imp__sub_002C5770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5770 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5778 movss [0x005D1ED0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1ED0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5780 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5770, __imp__sub_002C5770)

X86_FUNC(__imp__sub_002C5790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5790 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5798 movss [0x005D1EBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1EBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C57A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5790, __imp__sub_002C5790)

X86_FUNC(__imp__sub_002C57B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C57B0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C57B8 movss [0x005D1ECC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1ECCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C57C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C57B0, __imp__sub_002C57B0)

X86_FUNC(__imp__sub_002C57D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C57D0 movss xmm0, dword ptr [0x005D1ECC]
	{ uint32_t ea = (uint32_t)(0x5D1ECCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C57D8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C57E0 movss [0x005D1EDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1EDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C57E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C57D0, __imp__sub_002C57D0)

X86_FUNC(__imp__sub_002C57F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C57F0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C57F8 movss [0x005D1EC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1EC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C57F0, __imp__sub_002C57F0)

X86_FUNC(__imp__sub_002C5810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5810 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5818 movss [0x005D1EE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1EE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5810, __imp__sub_002C5810)

X86_FUNC(__imp__sub_002C5830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5830 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5838 movss [0x005D1EF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1EF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5830, __imp__sub_002C5830)

X86_FUNC(__imp__sub_002C5850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5850 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5858 movss [0x005D1EA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1EA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5850, __imp__sub_002C5850)

X86_FUNC(__imp__sub_002C5870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5870 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5878 movss [0x005D1EA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1EA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5880 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5870, __imp__sub_002C5870)

X86_FUNC(__imp__sub_002C5890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5890 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5898 movss [0x005D1ED4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1ED4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C58A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5890, __imp__sub_002C5890)

X86_FUNC(__imp__sub_002C58B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C58B0 movss xmm0, dword ptr [0x005D1EA4]
	{ uint32_t ea = (uint32_t)(0x5D1EA4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C58B8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C58C0 movss [0x005D1EF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1EF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C58C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C58B0, __imp__sub_002C58B0)

X86_FUNC(__imp__sub_002C58D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C58D0 movss xmm0, dword ptr [0x005D1ED4]
	{ uint32_t ea = (uint32_t)(0x5D1ED4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C58D8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C58E0 movss [0x005D1EB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1EB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C58E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C58D0, __imp__sub_002C58D0)

X86_FUNC(__imp__sub_002C58F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C58F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C58F8 movss [0x005D1EE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1EE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C58F0, __imp__sub_002C58F0)

X86_FUNC(__imp__sub_002C5910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5910 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5918 movss [0x005D1EEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1EECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5910, __imp__sub_002C5910)

X86_FUNC(__imp__sub_002C5930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5930 movss xmm0, dword ptr [0x005D1EEC]
	{ uint32_t ea = (uint32_t)(0x5D1EECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5938 movss [0x005D1E9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5930, __imp__sub_002C5930)

X86_FUNC(__imp__sub_002C5950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5950 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5958 movss [0x005D1EB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1EB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5950, __imp__sub_002C5950)

X86_FUNC(__imp__sub_002C5970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5970 movss xmm0, dword ptr [0x005D1ED4]
	{ uint32_t ea = (uint32_t)(0x5D1ED4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5978 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C5980 movss [0x005D1EC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1EC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5988 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5970, __imp__sub_002C5970)

X86_FUNC(__imp__sub_002C5990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5990 movss xmm0, dword ptr [0x005D1ED4]
	{ uint32_t ea = (uint32_t)(0x5D1ED4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5998 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C59A0 movss [0x005D1EB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1EB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C59A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5990, __imp__sub_002C5990)

X86_FUNC(__imp__sub_002C59B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C59B0 movss xmm0, dword ptr [0x005D1ED4]
	{ uint32_t ea = (uint32_t)(0x5D1ED4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C59B8 subss xmm0, [0x005D1EB4]
	{ uint32_t ea = (uint32_t)(0x5D1EB4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C59C0 movss [0x005D1E98], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1E98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C59C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C59B0, __imp__sub_002C59B0)

X86_FUNC(__imp__sub_002C59D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C59D0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C59D8 movss [0x005D1F30], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C59E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C59D0, __imp__sub_002C59D0)

X86_FUNC(__imp__sub_002C59F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C59F0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C59F8 movss [0x005D1F48], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5A00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C59F0, __imp__sub_002C59F0)

X86_FUNC(__imp__sub_002C5A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5A10 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5A18 movss [0x005D1F14], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5A20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5A10, __imp__sub_002C5A10)

X86_FUNC(__imp__sub_002C5A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5A30 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5A38 movss [0x005D1F04], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5A40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5A30, __imp__sub_002C5A30)

X86_FUNC(__imp__sub_002C5A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5A50 movss xmm0, dword ptr [0x005D1F04]
	{ uint32_t ea = (uint32_t)(0x5D1F04u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5A58 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C5A60 movss [0x005D1F64], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5A68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5A50, __imp__sub_002C5A50)

X86_FUNC(__imp__sub_002C5A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5A70 movss xmm0, dword ptr [0x005D1F04]
	{ uint32_t ea = (uint32_t)(0x5D1F04u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5A78 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C5A80 movss [0x005D1F58], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5A88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5A70, __imp__sub_002C5A70)

X86_FUNC(__imp__sub_002C5A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5A90 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5A98 movss [0x005D1F3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5AA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5A90, __imp__sub_002C5A90)

X86_FUNC(__imp__sub_002C5AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5AB0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5AB8 movss [0x005D1F28], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5AC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5AB0, __imp__sub_002C5AB0)

X86_FUNC(__imp__sub_002C5AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5AD0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5AD8 movss [0x005D1F38], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5AE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5AD0, __imp__sub_002C5AD0)

X86_FUNC(__imp__sub_002C5AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5AF0 movss xmm0, dword ptr [0x005D1F38]
	{ uint32_t ea = (uint32_t)(0x5D1F38u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5AF8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C5B00 movss [0x005D1F4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5B08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5AF0, __imp__sub_002C5AF0)

X86_FUNC(__imp__sub_002C5B10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5B10 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5B18 movss [0x005D1F34], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5B20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5B10, __imp__sub_002C5B10)

X86_FUNC(__imp__sub_002C5B30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5B30 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5B38 movss [0x005D1F50], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5B40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5B30, __imp__sub_002C5B30)

X86_FUNC(__imp__sub_002C5B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5B50 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5B58 movss [0x005D1F60], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5B60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5B50, __imp__sub_002C5B50)

X86_FUNC(__imp__sub_002C5B70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5B70 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5B78 movss [0x005D1F10], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5B80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5B70, __imp__sub_002C5B70)

X86_FUNC(__imp__sub_002C5B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5B90 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5B98 movss [0x005D1F08], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5BA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5B90, __imp__sub_002C5B90)

X86_FUNC(__imp__sub_002C5BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5BB0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5BB8 movss [0x005D1F44], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5BC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5BB0, __imp__sub_002C5BB0)

X86_FUNC(__imp__sub_002C5BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5BD0 movss xmm0, dword ptr [0x005D1F08]
	{ uint32_t ea = (uint32_t)(0x5D1F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5BD8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C5BE0 movss [0x005D1F68], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5BE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5BD0, __imp__sub_002C5BD0)

X86_FUNC(__imp__sub_002C5BF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5BF0 movss xmm0, dword ptr [0x005D1F44]
	{ uint32_t ea = (uint32_t)(0x5D1F44u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5BF8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C5C00 movss [0x005D1F24], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5C08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5BF0, __imp__sub_002C5BF0)

X86_FUNC(__imp__sub_002C5C10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5C10 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5C18 movss [0x005D1F54], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5C20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5C10, __imp__sub_002C5C10)

X86_FUNC(__imp__sub_002C5C30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5C30 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5C38 movss [0x005D1F5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5C40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5C30, __imp__sub_002C5C30)

X86_FUNC(__imp__sub_002C5C50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5C50 movss xmm0, dword ptr [0x005D1F5C]
	{ uint32_t ea = (uint32_t)(0x5D1F5Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5C58 movss [0x005D1F00], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5C60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5C50, __imp__sub_002C5C50)

X86_FUNC(__imp__sub_002C5C70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5C70 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5C78 movss [0x005D1F18], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5C80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5C70, __imp__sub_002C5C70)

X86_FUNC(__imp__sub_002C5C90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5C90 movss xmm0, dword ptr [0x005D1F44]
	{ uint32_t ea = (uint32_t)(0x5D1F44u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5C98 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C5CA0 movss [0x005D1F2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5CA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5C90, __imp__sub_002C5C90)

X86_FUNC(__imp__sub_002C5CB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5CB0 movss xmm0, dword ptr [0x005D1F44]
	{ uint32_t ea = (uint32_t)(0x5D1F44u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5CB8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C5CC0 movss [0x005D1F20], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5CC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5CB0, __imp__sub_002C5CB0)

X86_FUNC(__imp__sub_002C5CD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5CD0 movss xmm0, dword ptr [0x005D1F44]
	{ uint32_t ea = (uint32_t)(0x5D1F44u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5CD8 subss xmm0, [0x005D1F20]
	{ uint32_t ea = (uint32_t)(0x5D1F20u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C5CE0 movss [0x005D1EFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1EFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5CE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5CD0, __imp__sub_002C5CD0)

X86_FUNC(__imp__sub_002C5CF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5CF0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5CF8 movss [0x005D1F0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5D00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5CF0, __imp__sub_002C5CF0)

X86_FUNC(__imp__sub_002C5D10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5D10 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5D18 divss xmm0, [0x005D1F0C]
	{ uint32_t ea = (uint32_t)(0x5D1F0Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002C5D20 movss [0x005D1F1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5D28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5D10, __imp__sub_002C5D10)

X86_FUNC(__imp__sub_002C5D30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5D30 movss xmm0, dword ptr [0x00408014]
	{ uint32_t ea = (uint32_t)(0x408014u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5D38 movss [0x005D1F40], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5D40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5D30, __imp__sub_002C5D30)

X86_FUNC(__imp__sub_002C5D50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5D50 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5D58 movss [0x005D1F90], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5D60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5D50, __imp__sub_002C5D50)

X86_FUNC(__imp__sub_002C5D70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5D70 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5D78 movss [0x005D1FA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1FA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5D80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5D70, __imp__sub_002C5D70)

X86_FUNC(__imp__sub_002C5D90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5D90 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5D98 movss [0x005D1F7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5DA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5D90, __imp__sub_002C5D90)

X86_FUNC(__imp__sub_002C5DB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5DB0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5DB8 movss [0x005D1F74], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5DC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5DB0, __imp__sub_002C5DB0)

X86_FUNC(__imp__sub_002C5DD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5DD0 movss xmm0, dword ptr [0x005D1F74]
	{ uint32_t ea = (uint32_t)(0x5D1F74u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5DD8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C5DE0 movss [0x005D1FB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1FB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5DE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5DD0, __imp__sub_002C5DD0)

X86_FUNC(__imp__sub_002C5DF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5DF0 movss xmm0, dword ptr [0x005D1F74]
	{ uint32_t ea = (uint32_t)(0x5D1F74u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5DF8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C5E00 movss [0x005D1FB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1FB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5E08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5DF0, __imp__sub_002C5DF0)

X86_FUNC(__imp__sub_002C5E10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5E10 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5E18 movss [0x005D1F9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5E20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5E10, __imp__sub_002C5E10)

X86_FUNC(__imp__sub_002C5E30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5E30 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5E38 movss [0x005D1F8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5E40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5E30, __imp__sub_002C5E30)

X86_FUNC(__imp__sub_002C5E50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5E50 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5E58 movss [0x005D1F98], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5E60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5E50, __imp__sub_002C5E50)

X86_FUNC(__imp__sub_002C5E70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5E70 movss xmm0, dword ptr [0x005D1F98]
	{ uint32_t ea = (uint32_t)(0x5D1F98u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5E78 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C5E80 movss [0x005D1FA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1FA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5E88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5E70, __imp__sub_002C5E70)

X86_FUNC(__imp__sub_002C5E90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5E90 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5E98 movss [0x005D1F94], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5EA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5E90, __imp__sub_002C5E90)

X86_FUNC(__imp__sub_002C5EB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5EB0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5EB8 movss [0x005D1F84], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5EC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5EB0, __imp__sub_002C5EB0)

X86_FUNC(__imp__sub_002C5ED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5ED0 movss xmm0, dword ptr [0x005D1F94]
	{ uint32_t ea = (uint32_t)(0x5D1F94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5ED8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C5EE0 movss [0x005D1FBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1FBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5EE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5ED0, __imp__sub_002C5ED0)

X86_FUNC(__imp__sub_002C5EF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5EF0 movss xmm0, dword ptr [0x005D1F84]
	{ uint32_t ea = (uint32_t)(0x5D1F84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5EF8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C5F00 movss [0x005D1F88], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5F08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5EF0, __imp__sub_002C5EF0)

X86_FUNC(__imp__sub_002C5F10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5F10 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5F18 movss [0x005D1FA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1FA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5F20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5F10, __imp__sub_002C5F10)

X86_FUNC(__imp__sub_002C5F30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5F30 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5F38 movss [0x005D1FB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1FB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5F40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5F30, __imp__sub_002C5F30)

X86_FUNC(__imp__sub_002C5F50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5F50 movss xmm0, dword ptr [0x005D1FB4]
	{ uint32_t ea = (uint32_t)(0x5D1FB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5F58 movss [0x005D1F70], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5F60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5F50, __imp__sub_002C5F50)

X86_FUNC(__imp__sub_002C5F70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5F70 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5F78 movss [0x005D1F80], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5F80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5F70, __imp__sub_002C5F70)

X86_FUNC(__imp__sub_002C5F90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5F90 movss xmm0, dword ptr [0x005D1F84]
	{ uint32_t ea = (uint32_t)(0x5D1F84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5F98 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C5FA0 movss [0x005D1FAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1FACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5FA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5F90, __imp__sub_002C5F90)

X86_FUNC(__imp__sub_002C5FB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5FB0 movss xmm0, dword ptr [0x005D1F84]
	{ uint32_t ea = (uint32_t)(0x5D1F84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5FB8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C5FC0 movss [0x005D1F78], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5FC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5FB0, __imp__sub_002C5FB0)

X86_FUNC(__imp__sub_002C5FD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5FD0 movss xmm0, dword ptr [0x005D1F84]
	{ uint32_t ea = (uint32_t)(0x5D1F84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5FD8 subss xmm0, [0x005D1F78]
	{ uint32_t ea = (uint32_t)(0x5D1F78u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C5FE0 movss [0x005D1F6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1F6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C5FE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5FD0, __imp__sub_002C5FD0)

X86_FUNC(__imp__sub_002C5FF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C5FF0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C5FF8 movss [0x005D1FFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1FFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C5FF0, __imp__sub_002C5FF0)

X86_FUNC(__imp__sub_002C6010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6010 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6018 movss [0x005D2018], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2018u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6010, __imp__sub_002C6010)

X86_FUNC(__imp__sub_002C6030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6030 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6038 movss [0x005D1FE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1FE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6030, __imp__sub_002C6030)

X86_FUNC(__imp__sub_002C6050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6050 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6058 movss [0x005D1FCC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1FCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6050, __imp__sub_002C6050)

X86_FUNC(__imp__sub_002C6070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6070 movss xmm0, dword ptr [0x005D1FCC]
	{ uint32_t ea = (uint32_t)(0x5D1FCCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6078 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C6080 movss [0x005D2048], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2048u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6088 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6070, __imp__sub_002C6070)

X86_FUNC(__imp__sub_002C6090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6090 movss xmm0, dword ptr [0x005D1FCC]
	{ uint32_t ea = (uint32_t)(0x5D1FCCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6098 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C60A0 movss [0x005D2038], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2038u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C60A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6090, __imp__sub_002C6090)

X86_FUNC(__imp__sub_002C60B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C60B0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C60B8 movss [0x005D2010], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2010u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C60C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C60B0, __imp__sub_002C60B0)

X86_FUNC(__imp__sub_002C60D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C60D0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C60D8 movss [0x005D1FF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1FF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C60E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C60D0, __imp__sub_002C60D0)

X86_FUNC(__imp__sub_002C60F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C60F0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C60F8 movss [0x005D200C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D200Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C60F0, __imp__sub_002C60F0)

X86_FUNC(__imp__sub_002C6110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6110 movss xmm0, dword ptr [0x005D200C]
	{ uint32_t ea = (uint32_t)(0x5D200Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6118 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C6120 movss [0x005D2020], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2020u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6128 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6110, __imp__sub_002C6110)

X86_FUNC(__imp__sub_002C6130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6130 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6138 movss [0x005D2008], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2008u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6140 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6130, __imp__sub_002C6130)

X86_FUNC(__imp__sub_002C6150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6150 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6158 movss [0x005D1FEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1FECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6150, __imp__sub_002C6150)

X86_FUNC(__imp__sub_002C6170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6170 movss xmm0, dword ptr [0x005D2008]
	{ uint32_t ea = (uint32_t)(0x5D2008u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6178 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C6180 movss [0x005D204C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D204Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6188 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6170, __imp__sub_002C6170)

X86_FUNC(__imp__sub_002C6190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6190 movss xmm0, dword ptr [0x005D1FEC]
	{ uint32_t ea = (uint32_t)(0x5D1FECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6198 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C61A0 movss [0x005D1FF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1FF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C61A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6190, __imp__sub_002C6190)

X86_FUNC(__imp__sub_002C61B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C61B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C61B8 movss [0x005D2028], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2028u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C61C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C61B0, __imp__sub_002C61B0)

X86_FUNC(__imp__sub_002C61D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C61D0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C61D8 movss [0x005D203C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D203Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C61E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C61D0, __imp__sub_002C61D0)

X86_FUNC(__imp__sub_002C61F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C61F0 movss xmm0, dword ptr [0x005D203C]
	{ uint32_t ea = (uint32_t)(0x5D203Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C61F8 movss [0x005D1FC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1FC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6200 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C61F0, __imp__sub_002C61F0)

X86_FUNC(__imp__sub_002C6210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6210 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6218 movss [0x005D1FE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1FE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6220 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6210, __imp__sub_002C6210)

X86_FUNC(__imp__sub_002C6230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6230 movss xmm0, dword ptr [0x005D1FEC]
	{ uint32_t ea = (uint32_t)(0x5D1FECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6238 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C6240 movss [0x005D202C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D202Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6248 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6230, __imp__sub_002C6230)

X86_FUNC(__imp__sub_002C6250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6250 movss xmm0, dword ptr [0x005D1FEC]
	{ uint32_t ea = (uint32_t)(0x5D1FECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6258 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C6260 movss [0x005D1FE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1FE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6268 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6250, __imp__sub_002C6250)

X86_FUNC(__imp__sub_002C6270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6270 movss xmm0, dword ptr [0x005D1FEC]
	{ uint32_t ea = (uint32_t)(0x5D1FECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6278 subss xmm0, [0x005D1FE0]
	{ uint32_t ea = (uint32_t)(0x5D1FE0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C6280 movss [0x005D1FC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1FC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6288 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6270, __imp__sub_002C6270)

X86_FUNC(__imp__sub_002C6290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6290 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6298 movss [0x005D2004], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2004u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C62A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6290, __imp__sub_002C6290)

X86_FUNC(__imp__sub_002C62B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C62B0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C62B8 movss [0x005D2024], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2024u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C62C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C62B0, __imp__sub_002C62B0)

X86_FUNC(__imp__sub_002C62D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C62D0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C62D8 movss [0x005D1FF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1FF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C62E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C62D0, __imp__sub_002C62D0)

X86_FUNC(__imp__sub_002C62F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C62F0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C62F8 movss [0x005D1FC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1FC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6300 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C62F0, __imp__sub_002C62F0)

X86_FUNC(__imp__sub_002C6310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6310 mov eax, [0x004476D0]
	{ uint32_t ea = (uint32_t)(0x4476D0u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 002C6315 mov ecx, [0x004476D4]
	{ uint32_t ea = (uint32_t)(0x4476D4u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 002C631B mov [0x005D1FD8], eax
	{ uint32_t ea = (uint32_t)(0x5D1FD8u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 002C6320 mov [0x005D1FDC], ecx
	{ uint32_t ea = (uint32_t)(0x5D1FDCu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 002C6326 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6310, __imp__sub_002C6310)

X86_FUNC(__imp__sub_002C6330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6330 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6338 movss [0x005D2014], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2014u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6330, __imp__sub_002C6330)

X86_FUNC(__imp__sub_002C6350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6350 movss xmm0, dword ptr [0x0040750C]
	{ uint32_t ea = (uint32_t)(0x40750Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6358 movss [0x005D2030], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2030u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6350, __imp__sub_002C6350)

X86_FUNC(__imp__sub_002C6370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6370 movss xmm0, dword ptr [0x005D2014]
	{ uint32_t ea = (uint32_t)(0x5D2014u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6378 movss [0x005D201C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D201Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6370, __imp__sub_002C6370)

X86_FUNC(__imp__sub_002C6390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6390 movss xmm0, dword ptr [0x005D2014]
	{ uint32_t ea = (uint32_t)(0x5D2014u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6398 movss [0x005D1FD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D1FD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C63A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6390, __imp__sub_002C6390)

X86_FUNC(__imp__sub_002C63B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C63B0 movss xmm0, dword ptr [0x005D2030]
	{ uint32_t ea = (uint32_t)(0x5D2030u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C63B8 addss xmm0, [0x005D1FD0]
	{ uint32_t ea = (uint32_t)(0x5D1FD0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C63C0 movss [0x005D2040], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2040u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C63C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C63B0, __imp__sub_002C63B0)

X86_FUNC(__imp__sub_002C63D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C63D0 movss xmm0, dword ptr [0x005D201C]
	{ uint32_t ea = (uint32_t)(0x5D201Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C63D8 addss xmm0, [0x005D2040]
	{ uint32_t ea = (uint32_t)(0x5D2040u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C63E0 movss [0x005D2000], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2000u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C63E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C63D0, __imp__sub_002C63D0)

X86_FUNC(__imp__sub_002C63F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C63F0 movss xmm0, dword ptr [0x005D2008]
	{ uint32_t ea = (uint32_t)(0x5D2008u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C63F8 mulss xmm0, [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C6400 movss [0x005D2034], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2034u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6408 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C63F0, __imp__sub_002C63F0)

X86_FUNC(__imp__sub_002C6410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6410 movss xmm0, dword ptr [0x005D2008]
	{ uint32_t ea = (uint32_t)(0x5D2008u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6418 movss [0x005D2044], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2044u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6410, __imp__sub_002C6410)

X86_FUNC(__imp__sub_002C6425) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6425 int3
	x86_trap(ctx, 0x2C6425, "int3");
}
X86_WEAK_FUNC(sub_002C6425, __imp__sub_002C6425)

X86_FUNC(__imp__sub_002C6430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6430 movss xmm0, dword ptr [0x005D2034]
	{ uint32_t ea = (uint32_t)(0x5D2034u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6438 movss [0x004476D8], xmm0
	{ uint32_t ea = (uint32_t)(0x4476D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6430, __imp__sub_002C6430)

X86_FUNC(__imp__sub_002C6450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6450 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6458 movss [0x005D2078], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2078u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6450, __imp__sub_002C6450)

X86_FUNC(__imp__sub_002C6470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6470 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6478 movss [0x005D2088], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2088u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6470, __imp__sub_002C6470)

X86_FUNC(__imp__sub_002C6490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6490 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6498 movss [0x005D2064], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2064u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C64A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6490, __imp__sub_002C6490)

X86_FUNC(__imp__sub_002C64B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C64B0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C64B8 movss [0x005D2058], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2058u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C64C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C64B0, __imp__sub_002C64B0)

X86_FUNC(__imp__sub_002C64D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C64D0 movss xmm0, dword ptr [0x005D2058]
	{ uint32_t ea = (uint32_t)(0x5D2058u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C64D8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C64E0 movss [0x005D20A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D20A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C64E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C64D0, __imp__sub_002C64D0)

X86_FUNC(__imp__sub_002C64F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C64F0 movss xmm0, dword ptr [0x005D2058]
	{ uint32_t ea = (uint32_t)(0x5D2058u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C64F8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C6500 movss [0x005D2098], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2098u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6508 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C64F0, __imp__sub_002C64F0)

X86_FUNC(__imp__sub_002C6510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6510 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6518 movss [0x005D2084], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2084u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6510, __imp__sub_002C6510)

X86_FUNC(__imp__sub_002C6530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6530 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6538 movss [0x005D2074], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2074u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6540 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6530, __imp__sub_002C6530)

X86_FUNC(__imp__sub_002C6550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6550 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6558 movss [0x005D2080], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2080u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6550, __imp__sub_002C6550)

X86_FUNC(__imp__sub_002C6570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6570 movss xmm0, dword ptr [0x005D2080]
	{ uint32_t ea = (uint32_t)(0x5D2080u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6578 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C6580 movss [0x005D208C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D208Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6588 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6570, __imp__sub_002C6570)

X86_FUNC(__imp__sub_002C6590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6590 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6598 movss [0x005D207C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D207Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C65A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6590, __imp__sub_002C6590)

X86_FUNC(__imp__sub_002C65B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C65B0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C65B8 movss [0x005D206C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D206Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C65C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C65B0, __imp__sub_002C65B0)

X86_FUNC(__imp__sub_002C65D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C65D0 movss xmm0, dword ptr [0x005D207C]
	{ uint32_t ea = (uint32_t)(0x5D207Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C65D8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C65E0 movss [0x005D20A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D20A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C65E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C65D0, __imp__sub_002C65D0)

X86_FUNC(__imp__sub_002C65F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C65F0 movss xmm0, dword ptr [0x005D206C]
	{ uint32_t ea = (uint32_t)(0x5D206Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C65F8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C6600 movss [0x005D2070], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2070u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6608 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C65F0, __imp__sub_002C65F0)

X86_FUNC(__imp__sub_002C6610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6610 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6618 movss [0x005D2090], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2090u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6610, __imp__sub_002C6610)

X86_FUNC(__imp__sub_002C6630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6630 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6638 movss [0x005D209C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D209Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6630, __imp__sub_002C6630)

X86_FUNC(__imp__sub_002C6650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6650 movss xmm0, dword ptr [0x005D209C]
	{ uint32_t ea = (uint32_t)(0x5D209Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6658 movss [0x005D2054], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2054u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6650, __imp__sub_002C6650)

X86_FUNC(__imp__sub_002C6670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6670 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6678 movss [0x005D2068], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2068u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6670, __imp__sub_002C6670)

X86_FUNC(__imp__sub_002C6690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6690 movss xmm0, dword ptr [0x005D206C]
	{ uint32_t ea = (uint32_t)(0x5D206Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6698 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C66A0 movss [0x005D2094], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2094u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C66A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6690, __imp__sub_002C6690)

X86_FUNC(__imp__sub_002C66B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C66B0 movss xmm0, dword ptr [0x005D206C]
	{ uint32_t ea = (uint32_t)(0x5D206Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C66B8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C66C0 movss [0x005D2060], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2060u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C66C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C66B0, __imp__sub_002C66B0)

X86_FUNC(__imp__sub_002C66D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C66D0 movss xmm0, dword ptr [0x005D206C]
	{ uint32_t ea = (uint32_t)(0x5D206Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C66D8 subss xmm0, [0x005D2060]
	{ uint32_t ea = (uint32_t)(0x5D2060u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C66E0 movss [0x005D2050], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2050u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C66E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C66D0, __imp__sub_002C66D0)

X86_FUNC(__imp__sub_002C66F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C66F0 movss xmm0, dword ptr [0x0040804C]
	{ uint32_t ea = (uint32_t)(0x40804Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C66F8 movss [0x005D205C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D205Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C66F0, __imp__sub_002C66F0)

X86_FUNC(__imp__sub_002C6710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6710 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6718 movss [0x005D20D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D20D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6710, __imp__sub_002C6710)

X86_FUNC(__imp__sub_002C6730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6730 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6738 movss [0x005D20E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D20E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6730, __imp__sub_002C6730)

X86_FUNC(__imp__sub_002C6750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6750 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6758 movss [0x005D20BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D20BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6750, __imp__sub_002C6750)

X86_FUNC(__imp__sub_002C6770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6770 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6778 movss [0x005D20B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D20B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6780 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6770, __imp__sub_002C6770)

X86_FUNC(__imp__sub_002C6790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6790 movss xmm0, dword ptr [0x005D20B0]
	{ uint32_t ea = (uint32_t)(0x5D20B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6798 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C67A0 movss [0x005D2104], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2104u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C67A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6790, __imp__sub_002C6790)

X86_FUNC(__imp__sub_002C67B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C67B0 movss xmm0, dword ptr [0x005D20B0]
	{ uint32_t ea = (uint32_t)(0x5D20B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C67B8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C67C0 movss [0x005D20F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D20F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C67C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C67B0, __imp__sub_002C67B0)

X86_FUNC(__imp__sub_002C67D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C67D0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C67D8 movss [0x005D20E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D20E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C67E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C67D0, __imp__sub_002C67D0)

X86_FUNC(__imp__sub_002C67F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C67F0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C67F8 movss [0x005D20CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D20CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C67F0, __imp__sub_002C67F0)

X86_FUNC(__imp__sub_002C6810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6810 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6818 movss [0x005D20DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D20DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6810, __imp__sub_002C6810)

X86_FUNC(__imp__sub_002C6830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6830 movss xmm0, dword ptr [0x005D20DC]
	{ uint32_t ea = (uint32_t)(0x5D20DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6838 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C6840 movss [0x005D20EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D20ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6848 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6830, __imp__sub_002C6830)

X86_FUNC(__imp__sub_002C6850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6850 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6858 movss [0x005D20D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D20D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6850, __imp__sub_002C6850)

X86_FUNC(__imp__sub_002C6870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6870 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6878 movss [0x005D20F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D20F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6880 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6870, __imp__sub_002C6870)

X86_FUNC(__imp__sub_002C6890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6890 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6898 movss [0x005D2100], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2100u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C68A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6890, __imp__sub_002C6890)

X86_FUNC(__imp__sub_002C68B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C68B0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C68B8 movss [0x005D20B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D20B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C68C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C68B0, __imp__sub_002C68B0)

X86_FUNC(__imp__sub_002C68D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C68D0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C68D8 movss [0x005D20B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D20B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C68E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C68D0, __imp__sub_002C68D0)

X86_FUNC(__imp__sub_002C68F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C68F0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C68F8 movss [0x005D20E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D20E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C68F0, __imp__sub_002C68F0)

X86_FUNC(__imp__sub_002C6910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6910 movss xmm0, dword ptr [0x005D20B4]
	{ uint32_t ea = (uint32_t)(0x5D20B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6918 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C6920 movss [0x005D2108], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2108u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6928 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6910, __imp__sub_002C6910)

X86_FUNC(__imp__sub_002C6930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6930 movss xmm0, dword ptr [0x005D20E4]
	{ uint32_t ea = (uint32_t)(0x5D20E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6938 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C6940 movss [0x005D20C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D20C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6948 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6930, __imp__sub_002C6930)

X86_FUNC(__imp__sub_002C6950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6950 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6958 movss [0x005D20F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D20F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6950, __imp__sub_002C6950)

X86_FUNC(__imp__sub_002C6970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6970 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6978 movss [0x005D20FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D20FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6970, __imp__sub_002C6970)

X86_FUNC(__imp__sub_002C6990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6990 movss xmm0, dword ptr [0x005D20FC]
	{ uint32_t ea = (uint32_t)(0x5D20FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6998 movss [0x005D20AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D20ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C69A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6990, __imp__sub_002C6990)

X86_FUNC(__imp__sub_002C69B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C69B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C69B8 movss [0x005D20C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D20C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C69C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C69B0, __imp__sub_002C69B0)

X86_FUNC(__imp__sub_002C69D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C69D0 movss xmm0, dword ptr [0x005D20E4]
	{ uint32_t ea = (uint32_t)(0x5D20E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C69D8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C69E0 movss [0x005D20D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D20D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C69E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C69D0, __imp__sub_002C69D0)

X86_FUNC(__imp__sub_002C69F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C69F0 movss xmm0, dword ptr [0x005D20E4]
	{ uint32_t ea = (uint32_t)(0x5D20E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C69F8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C6A00 movss [0x005D20C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D20C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6A08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C69F0, __imp__sub_002C69F0)

X86_FUNC(__imp__sub_002C6A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6A10 movss xmm0, dword ptr [0x005D20E4]
	{ uint32_t ea = (uint32_t)(0x5D20E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6A18 subss xmm0, [0x005D20C4]
	{ uint32_t ea = (uint32_t)(0x5D20C4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C6A20 movss [0x005D20A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D20A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6A28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6A10, __imp__sub_002C6A10)

X86_FUNC(__imp__sub_002C6A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6A30 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6A38 movss [0x005D2138], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2138u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6A40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6A30, __imp__sub_002C6A30)

X86_FUNC(__imp__sub_002C6A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6A50 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6A58 movss [0x005D214C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D214Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6A60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6A50, __imp__sub_002C6A50)

X86_FUNC(__imp__sub_002C6A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6A70 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6A78 movss [0x005D2120], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2120u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6A80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6A70, __imp__sub_002C6A70)

X86_FUNC(__imp__sub_002C6A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6A90 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6A98 movss [0x005D2114], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2114u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6AA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6A90, __imp__sub_002C6A90)

X86_FUNC(__imp__sub_002C6AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6AB0 movss xmm0, dword ptr [0x005D2114]
	{ uint32_t ea = (uint32_t)(0x5D2114u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6AB8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C6AC0 movss [0x005D2168], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2168u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6AC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6AB0, __imp__sub_002C6AB0)

X86_FUNC(__imp__sub_002C6AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6AD0 movss xmm0, dword ptr [0x005D2114]
	{ uint32_t ea = (uint32_t)(0x5D2114u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6AD8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C6AE0 movss [0x005D215C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D215Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6AE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6AD0, __imp__sub_002C6AD0)

X86_FUNC(__imp__sub_002C6AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6AF0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6AF8 movss [0x005D2144], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2144u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6B00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6AF0, __imp__sub_002C6AF0)

X86_FUNC(__imp__sub_002C6B10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6B10 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6B18 movss [0x005D2130], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2130u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6B20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6B10, __imp__sub_002C6B10)

X86_FUNC(__imp__sub_002C6B30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6B30 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6B38 movss [0x005D2140], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2140u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6B40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6B30, __imp__sub_002C6B30)

X86_FUNC(__imp__sub_002C6B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6B50 movss xmm0, dword ptr [0x005D2140]
	{ uint32_t ea = (uint32_t)(0x5D2140u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6B58 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C6B60 movss [0x005D2150], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2150u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6B68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6B50, __imp__sub_002C6B50)

X86_FUNC(__imp__sub_002C6B70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6B70 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6B78 movss [0x005D213C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D213Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6B80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6B70, __imp__sub_002C6B70)

X86_FUNC(__imp__sub_002C6B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6B90 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6B98 movss [0x005D2154], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2154u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6BA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6B90, __imp__sub_002C6B90)

X86_FUNC(__imp__sub_002C6BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6BB0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6BB8 movss [0x005D2164], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2164u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6BC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6BB0, __imp__sub_002C6BB0)

X86_FUNC(__imp__sub_002C6BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6BD0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6BD8 movss [0x005D211C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D211Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6BE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6BD0, __imp__sub_002C6BD0)

X86_FUNC(__imp__sub_002C6BF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6BF0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6BF8 movss [0x005D2118], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2118u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6C00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6BF0, __imp__sub_002C6BF0)

X86_FUNC(__imp__sub_002C6C10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6C10 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6C18 movss [0x005D2148], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2148u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6C20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6C10, __imp__sub_002C6C10)

X86_FUNC(__imp__sub_002C6C30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6C30 movss xmm0, dword ptr [0x005D2118]
	{ uint32_t ea = (uint32_t)(0x5D2118u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6C38 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C6C40 movss [0x005D216C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D216Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6C48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6C30, __imp__sub_002C6C30)

X86_FUNC(__imp__sub_002C6C50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6C50 movss xmm0, dword ptr [0x005D2148]
	{ uint32_t ea = (uint32_t)(0x5D2148u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6C58 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C6C60 movss [0x005D212C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D212Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6C68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6C50, __imp__sub_002C6C50)

X86_FUNC(__imp__sub_002C6C70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6C70 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6C78 movss [0x005D2158], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2158u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6C80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6C70, __imp__sub_002C6C70)

X86_FUNC(__imp__sub_002C6C90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6C90 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6C98 movss [0x005D2160], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2160u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6CA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6C90, __imp__sub_002C6C90)

X86_FUNC(__imp__sub_002C6CB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6CB0 movss xmm0, dword ptr [0x005D2160]
	{ uint32_t ea = (uint32_t)(0x5D2160u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6CB8 movss [0x005D2110], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2110u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6CC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6CB0, __imp__sub_002C6CB0)

X86_FUNC(__imp__sub_002C6CD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6CD0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6CD8 movss [0x005D2124], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2124u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6CE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6CD0, __imp__sub_002C6CD0)

X86_FUNC(__imp__sub_002C6CF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6CF0 movss xmm0, dword ptr [0x005D2148]
	{ uint32_t ea = (uint32_t)(0x5D2148u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6CF8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C6D00 movss [0x005D2134], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2134u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6D08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6CF0, __imp__sub_002C6CF0)

X86_FUNC(__imp__sub_002C6D10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6D10 movss xmm0, dword ptr [0x005D2148]
	{ uint32_t ea = (uint32_t)(0x5D2148u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6D18 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C6D20 movss [0x005D2128], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2128u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6D28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6D10, __imp__sub_002C6D10)

X86_FUNC(__imp__sub_002C6D30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6D30 movss xmm0, dword ptr [0x005D2148]
	{ uint32_t ea = (uint32_t)(0x5D2148u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6D38 subss xmm0, [0x005D2128]
	{ uint32_t ea = (uint32_t)(0x5D2128u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C6D40 movss [0x005D210C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D210Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6D48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6D30, __imp__sub_002C6D30)

X86_FUNC(__imp__sub_002C6D50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6D50 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6D58 movss [0x005D219C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D219Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6D60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6D50, __imp__sub_002C6D50)

X86_FUNC(__imp__sub_002C6D70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6D70 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6D78 movss [0x005D21AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D21ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6D80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6D70, __imp__sub_002C6D70)

X86_FUNC(__imp__sub_002C6D90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6D90 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6D98 movss [0x005D2184], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2184u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6DA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6D90, __imp__sub_002C6D90)

X86_FUNC(__imp__sub_002C6DB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6DB0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6DB8 movss [0x005D217C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D217Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6DC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6DB0, __imp__sub_002C6DB0)

X86_FUNC(__imp__sub_002C6DD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6DD0 movss xmm0, dword ptr [0x005D217C]
	{ uint32_t ea = (uint32_t)(0x5D217Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6DD8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C6DE0 movss [0x005D2270], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2270u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6DE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6DD0, __imp__sub_002C6DD0)

X86_FUNC(__imp__sub_002C6DF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6DF0 movss xmm0, dword ptr [0x005D217C]
	{ uint32_t ea = (uint32_t)(0x5D217Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6DF8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C6E00 movss [0x005D2250], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2250u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6E08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6DF0, __imp__sub_002C6DF0)

X86_FUNC(__imp__sub_002C6E10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6E10 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6E18 movss [0x005D21A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D21A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6E20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6E10, __imp__sub_002C6E10)

X86_FUNC(__imp__sub_002C6E30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6E30 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6E38 movss [0x005D2198], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2198u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6E40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6E30, __imp__sub_002C6E30)

X86_FUNC(__imp__sub_002C6E50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6E50 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6E58 movss [0x005D21A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D21A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6E60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6E50, __imp__sub_002C6E50)

X86_FUNC(__imp__sub_002C6E70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6E70 movss xmm0, dword ptr [0x005D21A4]
	{ uint32_t ea = (uint32_t)(0x5D21A4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6E78 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C6E80 movss [0x005D21C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D21C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6E88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6E70, __imp__sub_002C6E70)

X86_FUNC(__imp__sub_002C6E90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6E90 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6E98 movss [0x005D21A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D21A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6EA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6E90, __imp__sub_002C6E90)

X86_FUNC(__imp__sub_002C6EB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6EB0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6EB8 movss [0x005D218C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D218Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6EC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6EB0, __imp__sub_002C6EB0)

X86_FUNC(__imp__sub_002C6ED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6ED0 movss xmm0, dword ptr [0x005D21A0]
	{ uint32_t ea = (uint32_t)(0x5D21A0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6ED8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C6EE0 movss [0x005D2278], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2278u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6EE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6ED0, __imp__sub_002C6ED0)

X86_FUNC(__imp__sub_002C6EF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6EF0 movss xmm0, dword ptr [0x005D218C]
	{ uint32_t ea = (uint32_t)(0x5D218Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6EF8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C6F00 movss [0x005D2190], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2190u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6F08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6EF0, __imp__sub_002C6EF0)

X86_FUNC(__imp__sub_002C6F10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6F10 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6F18 movss [0x005D21C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D21C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6F20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6F10, __imp__sub_002C6F10)

X86_FUNC(__imp__sub_002C6F30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6F30 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6F38 movss [0x005D2254], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2254u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6F40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6F30, __imp__sub_002C6F30)

X86_FUNC(__imp__sub_002C6F50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6F50 movss xmm0, dword ptr [0x005D2254]
	{ uint32_t ea = (uint32_t)(0x5D2254u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6F58 movss [0x005D2178], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2178u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6F60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6F50, __imp__sub_002C6F50)

X86_FUNC(__imp__sub_002C6F70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6F70 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6F78 movss [0x005D2188], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2188u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6F80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6F70, __imp__sub_002C6F70)

X86_FUNC(__imp__sub_002C6F90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6F90 movss xmm0, dword ptr [0x005D218C]
	{ uint32_t ea = (uint32_t)(0x5D218Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6F98 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C6FA0 movss [0x005D21C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D21C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6FA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6F90, __imp__sub_002C6F90)

X86_FUNC(__imp__sub_002C6FB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6FB0 movss xmm0, dword ptr [0x005D218C]
	{ uint32_t ea = (uint32_t)(0x5D218Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6FB8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C6FC0 movss [0x005D2180], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2180u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6FC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6FB0, __imp__sub_002C6FB0)

X86_FUNC(__imp__sub_002C6FD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6FD0 movss xmm0, dword ptr [0x005D218C]
	{ uint32_t ea = (uint32_t)(0x5D218Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6FD8 subss xmm0, [0x005D2180]
	{ uint32_t ea = (uint32_t)(0x5D2180u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C6FE0 movss [0x005D2174], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2174u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C6FE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6FD0, __imp__sub_002C6FD0)

X86_FUNC(__imp__sub_002C6FF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C6FF0 movss xmm0, dword ptr [0x003EE8C0]
	{ uint32_t ea = (uint32_t)(0x3EE8C0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C6FF8 movss [0x005D2280], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2280u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C6FF0, __imp__sub_002C6FF0)

X86_FUNC(__imp__sub_002C7010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7010 movss xmm0, dword ptr [0x0040751C]
	{ uint32_t ea = (uint32_t)(0x40751Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7018 movss [0x005D2274], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2274u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7010, __imp__sub_002C7010)

X86_FUNC(__imp__sub_002C7030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7030 movss xmm0, dword ptr [0x005D2274]
	{ uint32_t ea = (uint32_t)(0x5D2274u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7038 addss xmm0, [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C7040 movss [0x005D2170], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2170u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7048 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7030, __imp__sub_002C7030)

X86_FUNC(__imp__sub_002C7050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7050 movss xmm0, dword ptr [0x0040757C]
	{ uint32_t ea = (uint32_t)(0x40757Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7058 movss [0x005D2194], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2194u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7050, __imp__sub_002C7050)

X86_FUNC(__imp__sub_002C7070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7070 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7078 movss [0x005D22B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D22B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7070, __imp__sub_002C7070)

X86_FUNC(__imp__sub_002C7090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7090 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7098 movss [0x005D22C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D22C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C70A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7090, __imp__sub_002C7090)

X86_FUNC(__imp__sub_002C70B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C70B0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C70B8 movss [0x005D229C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D229Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C70C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C70B0, __imp__sub_002C70B0)

X86_FUNC(__imp__sub_002C70D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C70D0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C70D8 movss [0x005D228C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D228Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C70E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C70D0, __imp__sub_002C70D0)

X86_FUNC(__imp__sub_002C70F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C70F0 movss xmm0, dword ptr [0x005D228C]
	{ uint32_t ea = (uint32_t)(0x5D228Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C70F8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C7100 movss [0x005D22E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D22E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7108 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C70F0, __imp__sub_002C70F0)

X86_FUNC(__imp__sub_002C7110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7110 movss xmm0, dword ptr [0x005D228C]
	{ uint32_t ea = (uint32_t)(0x5D228Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7118 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C7120 movss [0x005D22D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D22D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7128 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7110, __imp__sub_002C7110)

X86_FUNC(__imp__sub_002C7130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7130 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7138 movss [0x005D22C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D22C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7140 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7130, __imp__sub_002C7130)

X86_FUNC(__imp__sub_002C7150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7150 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7158 movss [0x005D22AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D22ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7150, __imp__sub_002C7150)

X86_FUNC(__imp__sub_002C7170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7170 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7178 movss [0x005D22BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D22BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7170, __imp__sub_002C7170)

X86_FUNC(__imp__sub_002C7190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7190 movss xmm0, dword ptr [0x005D22BC]
	{ uint32_t ea = (uint32_t)(0x5D22BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7198 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C71A0 movss [0x005D22CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D22CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C71A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7190, __imp__sub_002C7190)

X86_FUNC(__imp__sub_002C71B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C71B0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C71B8 movss [0x005D22B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D22B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C71C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C71B0, __imp__sub_002C71B0)

X86_FUNC(__imp__sub_002C71D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C71D0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C71D8 movss [0x005D22D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D22D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C71E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C71D0, __imp__sub_002C71D0)

X86_FUNC(__imp__sub_002C71F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C71F0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C71F8 movss [0x005D22E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D22E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7200 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C71F0, __imp__sub_002C71F0)

X86_FUNC(__imp__sub_002C7210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7210 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7218 movss [0x005D2298], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2298u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7220 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7210, __imp__sub_002C7210)

X86_FUNC(__imp__sub_002C7230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7230 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7238 movss [0x005D2290], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2290u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7230, __imp__sub_002C7230)

X86_FUNC(__imp__sub_002C7250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7250 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7258 movss [0x005D22C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D22C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7250, __imp__sub_002C7250)

X86_FUNC(__imp__sub_002C7270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7270 movss xmm0, dword ptr [0x005D2290]
	{ uint32_t ea = (uint32_t)(0x5D2290u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7278 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C7280 movss [0x005D22E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D22E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7288 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7270, __imp__sub_002C7270)

X86_FUNC(__imp__sub_002C7290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7290 movss xmm0, dword ptr [0x005D22C4]
	{ uint32_t ea = (uint32_t)(0x5D22C4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7298 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C72A0 movss [0x005D22A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D22A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C72A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7290, __imp__sub_002C7290)

X86_FUNC(__imp__sub_002C72B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C72B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C72B8 movss [0x005D22D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D22D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C72C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C72B0, __imp__sub_002C72B0)

X86_FUNC(__imp__sub_002C72D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C72D0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C72D8 movss [0x005D22DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D22DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C72E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C72D0, __imp__sub_002C72D0)

X86_FUNC(__imp__sub_002C72F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C72F0 movss xmm0, dword ptr [0x005D22DC]
	{ uint32_t ea = (uint32_t)(0x5D22DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C72F8 movss [0x005D2288], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2288u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7300 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C72F0, __imp__sub_002C72F0)

X86_FUNC(__imp__sub_002C7310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7310 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7318 movss [0x005D22A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D22A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7320 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7310, __imp__sub_002C7310)

X86_FUNC(__imp__sub_002C7330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7330 movss xmm0, dword ptr [0x005D22C4]
	{ uint32_t ea = (uint32_t)(0x5D22C4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7338 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C7340 movss [0x005D22B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D22B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7348 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7330, __imp__sub_002C7330)

X86_FUNC(__imp__sub_002C7350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7350 movss xmm0, dword ptr [0x005D22C4]
	{ uint32_t ea = (uint32_t)(0x5D22C4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7358 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C7360 movss [0x005D22A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D22A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7368 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7350, __imp__sub_002C7350)

X86_FUNC(__imp__sub_002C7370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7370 movss xmm0, dword ptr [0x005D22C4]
	{ uint32_t ea = (uint32_t)(0x5D22C4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7378 subss xmm0, [0x005D22A4]
	{ uint32_t ea = (uint32_t)(0x5D22A4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C7380 movss [0x005D2284], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2284u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7388 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7370, __imp__sub_002C7370)

X86_FUNC(__imp__sub_002C7390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7390 movss xmm0, dword ptr [0x00408014]
	{ uint32_t ea = (uint32_t)(0x408014u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7398 movss [0x005D2294], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2294u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C73A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7390, __imp__sub_002C7390)

X86_FUNC(__imp__sub_002C73B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C73B0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C73B8 movss [0x005D2324], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2324u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C73C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C73B0, __imp__sub_002C73B0)

X86_FUNC(__imp__sub_002C73D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C73D0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C73D8 movss [0x005D233C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D233Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C73E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C73D0, __imp__sub_002C73D0)

X86_FUNC(__imp__sub_002C73F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C73F0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C73F8 movss [0x005D2308], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2308u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7400 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C73F0, __imp__sub_002C73F0)

X86_FUNC(__imp__sub_002C7410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7410 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7418 movss [0x005D22F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D22F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7410, __imp__sub_002C7410)

X86_FUNC(__imp__sub_002C7430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7430 movss xmm0, dword ptr [0x005D22F8]
	{ uint32_t ea = (uint32_t)(0x5D22F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7438 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C7440 movss [0x005D235C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D235Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7448 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7430, __imp__sub_002C7430)

X86_FUNC(__imp__sub_002C7450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7450 movss xmm0, dword ptr [0x005D22F8]
	{ uint32_t ea = (uint32_t)(0x5D22F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7458 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C7460 movss [0x005D2350], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2350u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7468 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7450, __imp__sub_002C7450)

X86_FUNC(__imp__sub_002C7470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7470 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7478 movss [0x005D2330], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2330u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7470, __imp__sub_002C7470)

X86_FUNC(__imp__sub_002C7490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7490 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7498 movss [0x005D231C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D231Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C74A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7490, __imp__sub_002C7490)

X86_FUNC(__imp__sub_002C74B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C74B0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C74B8 movss [0x005D232C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D232Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C74C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C74B0, __imp__sub_002C74B0)

X86_FUNC(__imp__sub_002C74D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C74D0 movss xmm0, dword ptr [0x005D232C]
	{ uint32_t ea = (uint32_t)(0x5D232Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C74D8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C74E0 movss [0x005D2340], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2340u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C74E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C74D0, __imp__sub_002C74D0)

X86_FUNC(__imp__sub_002C74F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C74F0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C74F8 movss [0x005D2328], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2328u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C74F0, __imp__sub_002C74F0)

X86_FUNC(__imp__sub_002C7510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7510 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7518 movss [0x005D2348], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2348u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7510, __imp__sub_002C7510)

X86_FUNC(__imp__sub_002C7530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7530 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7538 movss [0x005D2358], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2358u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7540 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7530, __imp__sub_002C7530)

X86_FUNC(__imp__sub_002C7550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7550 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7558 movss [0x005D2304], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2304u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7550, __imp__sub_002C7550)

X86_FUNC(__imp__sub_002C7570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7570 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7578 movss [0x005D22FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D22FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7570, __imp__sub_002C7570)

X86_FUNC(__imp__sub_002C7590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7590 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7598 movss [0x005D2338], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2338u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C75A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7590, __imp__sub_002C7590)

X86_FUNC(__imp__sub_002C75B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C75B0 movss xmm0, dword ptr [0x005D22FC]
	{ uint32_t ea = (uint32_t)(0x5D22FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C75B8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C75C0 movss [0x005D2360], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2360u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C75C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C75B0, __imp__sub_002C75B0)

X86_FUNC(__imp__sub_002C75D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C75D0 movss xmm0, dword ptr [0x005D2338]
	{ uint32_t ea = (uint32_t)(0x5D2338u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C75D8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C75E0 movss [0x005D2318], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2318u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C75E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C75D0, __imp__sub_002C75D0)

X86_FUNC(__imp__sub_002C75F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C75F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C75F8 movss [0x005D234C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D234Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C75F0, __imp__sub_002C75F0)

X86_FUNC(__imp__sub_002C7610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7610 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7618 movss [0x005D2354], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2354u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7610, __imp__sub_002C7610)

X86_FUNC(__imp__sub_002C7630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7630 movss xmm0, dword ptr [0x005D2354]
	{ uint32_t ea = (uint32_t)(0x5D2354u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7638 movss [0x005D22F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D22F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7630, __imp__sub_002C7630)

X86_FUNC(__imp__sub_002C7650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7650 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7658 movss [0x005D230C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D230Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7650, __imp__sub_002C7650)

X86_FUNC(__imp__sub_002C7670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7670 movss xmm0, dword ptr [0x005D2338]
	{ uint32_t ea = (uint32_t)(0x5D2338u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7678 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C7680 movss [0x005D2320], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2320u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7688 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7670, __imp__sub_002C7670)

X86_FUNC(__imp__sub_002C7690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7690 movss xmm0, dword ptr [0x005D2338]
	{ uint32_t ea = (uint32_t)(0x5D2338u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7698 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C76A0 movss [0x005D2314], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2314u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C76A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7690, __imp__sub_002C7690)

X86_FUNC(__imp__sub_002C76B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C76B0 movss xmm0, dword ptr [0x005D2338]
	{ uint32_t ea = (uint32_t)(0x5D2338u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C76B8 subss xmm0, [0x005D2314]
	{ uint32_t ea = (uint32_t)(0x5D2314u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C76C0 movss [0x005D22EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D22ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C76C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C76B0, __imp__sub_002C76B0)

X86_FUNC(__imp__sub_002C76D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C76D0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C76D8 movss [0x005D2300], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2300u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C76E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C76D0, __imp__sub_002C76D0)

X86_FUNC(__imp__sub_002C76F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C76F0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C76F8 divss xmm0, [0x005D2300]
	{ uint32_t ea = (uint32_t)(0x5D2300u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002C7700 movss [0x005D2310], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2310u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7708 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C76F0, __imp__sub_002C76F0)

X86_FUNC(__imp__sub_002C7710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7710 movss xmm0, dword ptr [0x00407E0C]
	{ uint32_t ea = (uint32_t)(0x407E0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7718 movss [0x005D2334], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2334u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7710, __imp__sub_002C7710)

X86_FUNC(__imp__sub_002C7730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7730 movss xmm0, dword ptr [0x00408050]
	{ uint32_t ea = (uint32_t)(0x408050u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7738 movss [0x005D2344], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2344u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7730, __imp__sub_002C7730)

X86_FUNC(__imp__sub_002C7750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7750 movss xmm0, dword ptr [0x005D2344]
	{ uint32_t ea = (uint32_t)(0x5D2344u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7758 addss xmm0, [0x00407820]
	{ uint32_t ea = (uint32_t)(0x407820u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C7760 movss [0x005D22F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D22F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7768 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7750, __imp__sub_002C7750)

X86_FUNC(__imp__sub_002C7770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7770 movss xmm0, dword ptr [0x005D22F4]
	{ uint32_t ea = (uint32_t)(0x5D22F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7778 movss [0x00447C80], xmm0
	{ uint32_t ea = (uint32_t)(0x447C80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7780 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7770, __imp__sub_002C7770)

X86_FUNC(__imp__sub_002C7790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7790 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7798 movss [0x005D23A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D23A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C77A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7790, __imp__sub_002C7790)

X86_FUNC(__imp__sub_002C77B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C77B0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C77B8 movss [0x005D23BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D23BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C77C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C77B0, __imp__sub_002C77B0)

X86_FUNC(__imp__sub_002C77D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C77D0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C77D8 movss [0x005D2390], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2390u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C77E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C77D0, __imp__sub_002C77D0)

X86_FUNC(__imp__sub_002C77F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C77F0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C77F8 movss [0x005D2370], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2370u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	{ X86_SAVE_FLAGS(); sub_002C7800(ctx, base); return; }
}
X86_WEAK_FUNC(sub_002C77F0, __imp__sub_002C77F0)

X86_FUNC(__imp__sub_002C7800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7800, __imp__sub_002C7800)

X86_FUNC(__imp__sub_002C7810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7810 movss xmm0, dword ptr [0x005D2370]
	{ uint32_t ea = (uint32_t)(0x5D2370u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7818 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C7820 movss [0x005D23DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D23DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7828 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7810, __imp__sub_002C7810)

X86_FUNC(__imp__sub_002C7830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7830 movss xmm0, dword ptr [0x005D2370]
	{ uint32_t ea = (uint32_t)(0x5D2370u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7838 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C7840 movss [0x005D23D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D23D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7848 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7830, __imp__sub_002C7830)

X86_FUNC(__imp__sub_002C7850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7850 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7858 movss [0x005D23B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D23B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7850, __imp__sub_002C7850)

X86_FUNC(__imp__sub_002C7870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7870 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7878 movss [0x005D23A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D23A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7880 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7870, __imp__sub_002C7870)

X86_FUNC(__imp__sub_002C7890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7890 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7898 movss [0x005D23B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D23B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C78A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7890, __imp__sub_002C7890)

X86_FUNC(__imp__sub_002C78B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C78B0 movss xmm0, dword ptr [0x005D23B0]
	{ uint32_t ea = (uint32_t)(0x5D23B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C78B8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C78C0 movss [0x005D23C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D23C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C78C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C78B0, __imp__sub_002C78B0)

X86_FUNC(__imp__sub_002C78D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C78D0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C78D8 movss [0x005D23AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D23ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C78E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C78D0, __imp__sub_002C78D0)

X86_FUNC(__imp__sub_002C78F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C78F0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C78F8 movss [0x005D23C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D23C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C78F0, __imp__sub_002C78F0)

X86_FUNC(__imp__sub_002C7910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7910 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7918 movss [0x005D23D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D23D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7910, __imp__sub_002C7910)

X86_FUNC(__imp__sub_002C7930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7930 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7938 movss [0x005D238C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D238Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7930, __imp__sub_002C7930)

X86_FUNC(__imp__sub_002C7950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7950 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7958 movss [0x005D2378], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2378u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7950, __imp__sub_002C7950)

X86_FUNC(__imp__sub_002C7970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7970 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7978 movss [0x005D23B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D23B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7970, __imp__sub_002C7970)

X86_FUNC(__imp__sub_002C7990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7990 movss xmm0, dword ptr [0x005D2378]
	{ uint32_t ea = (uint32_t)(0x5D2378u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7998 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C79A0 movss [0x005D23E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D23E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C79A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7990, __imp__sub_002C7990)

X86_FUNC(__imp__sub_002C79B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C79B0 movss xmm0, dword ptr [0x005D23B8]
	{ uint32_t ea = (uint32_t)(0x5D23B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C79B8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C79C0 movss [0x005D239C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D239Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C79C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C79B0, __imp__sub_002C79B0)

X86_FUNC(__imp__sub_002C79D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C79D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C79D8 movss [0x005D23CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D23CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C79E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C79D0, __imp__sub_002C79D0)

X86_FUNC(__imp__sub_002C79F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C79F0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C79F8 movss [0x005D23D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D23D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7A00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C79F0, __imp__sub_002C79F0)

X86_FUNC(__imp__sub_002C7A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7A10 movss xmm0, dword ptr [0x005D23D4]
	{ uint32_t ea = (uint32_t)(0x5D23D4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7A18 movss [0x005D236C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D236Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7A20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7A10, __imp__sub_002C7A10)

X86_FUNC(__imp__sub_002C7A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7A30 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7A38 movss [0x005D2394], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2394u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7A40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7A30, __imp__sub_002C7A30)

X86_FUNC(__imp__sub_002C7A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7A50 movss xmm0, dword ptr [0x005D23B8]
	{ uint32_t ea = (uint32_t)(0x5D23B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7A58 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C7A60 movss [0x005D23A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D23A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7A68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7A50, __imp__sub_002C7A50)

X86_FUNC(__imp__sub_002C7A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7A70 movss xmm0, dword ptr [0x005D23B8]
	{ uint32_t ea = (uint32_t)(0x5D23B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7A78 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C7A80 movss [0x005D2398], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2398u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7A88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7A70, __imp__sub_002C7A70)

X86_FUNC(__imp__sub_002C7A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7A90 movss xmm0, dword ptr [0x005D23B8]
	{ uint32_t ea = (uint32_t)(0x5D23B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7A98 subss xmm0, [0x005D2398]
	{ uint32_t ea = (uint32_t)(0x5D2398u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C7AA0 movss [0x005D2368], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2368u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7AA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7A90, __imp__sub_002C7A90)

X86_FUNC(__imp__sub_002C7AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7AB0 movss xmm0, dword ptr [0x003CEDC4]
	{ uint32_t ea = (uint32_t)(0x3CEDC4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7AB8 movss [0x005D2384], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2384u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7AC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7AB0, __imp__sub_002C7AB0)

X86_FUNC(__imp__sub_002C7AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7AD0 movss xmm0, dword ptr [0x00407610]
	{ uint32_t ea = (uint32_t)(0x407610u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7AD8 movss [0x005D2380], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2380u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7AE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7AD0, __imp__sub_002C7AD0)

X86_FUNC(__imp__sub_002C7AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7AF0 movss xmm0, dword ptr [0x003ECA28]
	{ uint32_t ea = (uint32_t)(0x3ECA28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7AF8 subss xmm0, [0x005D2380]
	{ uint32_t ea = (uint32_t)(0x5D2380u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C7B00 movss [0x005D23E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D23E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7B08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7AF0, __imp__sub_002C7AF0)

X86_FUNC(__imp__sub_002C7B10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7B10 movss xmm0, dword ptr [0x005D2380]
	{ uint32_t ea = (uint32_t)(0x5D2380u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7B18 movss [0x005D23C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D23C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7B20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7B10, __imp__sub_002C7B10)

X86_FUNC(__imp__sub_002C7B30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7B30 movss xmm0, dword ptr [0x003ECA28]
	{ uint32_t ea = (uint32_t)(0x3ECA28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7B38 movss [0x005D237C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D237Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7B40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7B30, __imp__sub_002C7B30)

X86_FUNC(__imp__sub_002C7B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7B50 movss xmm0, dword ptr [0x005D2384]
	{ uint32_t ea = (uint32_t)(0x5D2384u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7B58 addss xmm0, [0x003EC978]
	{ uint32_t ea = (uint32_t)(0x3EC978u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C7B60 movss [0x00447DA4], xmm0
	{ uint32_t ea = (uint32_t)(0x447DA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7B68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7B50, __imp__sub_002C7B50)

X86_FUNC(__imp__sub_002C7B70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7B70 movss xmm0, dword ptr [0x005D237C]
	{ uint32_t ea = (uint32_t)(0x5D237Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7B78 mulss xmm0, [0x003ECA28]
	{ uint32_t ea = (uint32_t)(0x3ECA28u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C7B80 movss [0x005D2388], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2388u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7B88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7B70, __imp__sub_002C7B70)

X86_FUNC(__imp__sub_002C7B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7B90 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7B98 movss [0x005D2374], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2374u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7BA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7B90, __imp__sub_002C7B90)

X86_FUNC(__imp__sub_002C7BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7BB0 movss xmm0, dword ptr [0x005D2384]
	{ uint32_t ea = (uint32_t)(0x5D2384u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7BB8 addss xmm0, [0x00405D70]
	{ uint32_t ea = (uint32_t)(0x405D70u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C7BC0 movss [0x005D2364], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2364u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7BC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7BB0, __imp__sub_002C7BB0)

X86_FUNC(__imp__sub_002C7BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7BD0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7BD8 movss [0x005D2414], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2414u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7BE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7BD0, __imp__sub_002C7BD0)

X86_FUNC(__imp__sub_002C7BF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7BF0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7BF8 movss [0x005D2428], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2428u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7C00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7BF0, __imp__sub_002C7BF0)

X86_FUNC(__imp__sub_002C7C10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7C10 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7C18 movss [0x005D23FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D23FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7C20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7C10, __imp__sub_002C7C10)

X86_FUNC(__imp__sub_002C7C30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7C30 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7C38 movss [0x005D23F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D23F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7C40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7C30, __imp__sub_002C7C30)

X86_FUNC(__imp__sub_002C7C50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7C50 movss xmm0, dword ptr [0x005D23F0]
	{ uint32_t ea = (uint32_t)(0x5D23F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7C58 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C7C60 movss [0x005D7A90], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7A90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7C68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7C50, __imp__sub_002C7C50)

X86_FUNC(__imp__sub_002C7C70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7C70 movss xmm0, dword ptr [0x005D23F0]
	{ uint32_t ea = (uint32_t)(0x5D23F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7C78 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C7C80 movss [0x005D2438], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2438u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7C88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7C70, __imp__sub_002C7C70)

X86_FUNC(__imp__sub_002C7C90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7C90 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7C98 movss [0x005D2420], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2420u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7CA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7C90, __imp__sub_002C7C90)

X86_FUNC(__imp__sub_002C7CB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7CB0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7CB8 movss [0x005D240C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D240Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7CC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7CB0, __imp__sub_002C7CB0)

X86_FUNC(__imp__sub_002C7CD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7CD0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7CD8 movss [0x005D241C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D241Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7CE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7CD0, __imp__sub_002C7CD0)

X86_FUNC(__imp__sub_002C7CF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7CF0 movss xmm0, dword ptr [0x005D241C]
	{ uint32_t ea = (uint32_t)(0x5D241Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7CF8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C7D00 movss [0x005D242C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D242Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7D08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7CF0, __imp__sub_002C7CF0)

X86_FUNC(__imp__sub_002C7D10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7D10 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7D18 movss [0x005D2418], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2418u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7D20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7D10, __imp__sub_002C7D10)

X86_FUNC(__imp__sub_002C7D30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7D30 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7D38 movss [0x005D2430], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2430u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7D40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7D30, __imp__sub_002C7D30)

X86_FUNC(__imp__sub_002C7D50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7D50 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7D58 movss [0x005D2440], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2440u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7D60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7D50, __imp__sub_002C7D50)

X86_FUNC(__imp__sub_002C7D70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7D70 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7D78 movss [0x005D23F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D23F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7D80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7D70, __imp__sub_002C7D70)

X86_FUNC(__imp__sub_002C7D90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7D90 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7D98 movss [0x005D23F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D23F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7DA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7D90, __imp__sub_002C7D90)

X86_FUNC(__imp__sub_002C7DB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7DB0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7DB8 movss [0x005D2424], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2424u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7DC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7DB0, __imp__sub_002C7DB0)

X86_FUNC(__imp__sub_002C7DD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7DD0 movss xmm0, dword ptr [0x005D23F4]
	{ uint32_t ea = (uint32_t)(0x5D23F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7DD8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C7DE0 movss [0x005D7A94], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7A94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7DE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7DD0, __imp__sub_002C7DD0)

X86_FUNC(__imp__sub_002C7DF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7DF0 movss xmm0, dword ptr [0x005D2424]
	{ uint32_t ea = (uint32_t)(0x5D2424u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7DF8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C7E00 movss [0x005D2408], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2408u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7E08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7DF0, __imp__sub_002C7DF0)

X86_FUNC(__imp__sub_002C7E10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7E10 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7E18 movss [0x005D2434], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2434u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7E20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7E10, __imp__sub_002C7E10)

X86_FUNC(__imp__sub_002C7E30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7E30 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7E38 movss [0x005D243C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D243Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7E40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7E30, __imp__sub_002C7E30)

X86_FUNC(__imp__sub_002C7E50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7E50 movss xmm0, dword ptr [0x005D243C]
	{ uint32_t ea = (uint32_t)(0x5D243Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7E58 movss [0x005D23EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D23ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7E60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7E50, __imp__sub_002C7E50)

X86_FUNC(__imp__sub_002C7E70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7E70 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7E78 movss [0x005D2400], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2400u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7E80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7E70, __imp__sub_002C7E70)

X86_FUNC(__imp__sub_002C7E90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7E90 movss xmm0, dword ptr [0x005D2424]
	{ uint32_t ea = (uint32_t)(0x5D2424u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7E98 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C7EA0 movss [0x005D2410], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2410u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7EA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7E90, __imp__sub_002C7E90)

X86_FUNC(__imp__sub_002C7EB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7EB0 movss xmm0, dword ptr [0x005D2424]
	{ uint32_t ea = (uint32_t)(0x5D2424u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7EB8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C7EC0 movss [0x005D2404], xmm0
	{ uint32_t ea = (uint32_t)(0x5D2404u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7EC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7EB0, __imp__sub_002C7EB0)

X86_FUNC(__imp__sub_002C7ED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7ED0 movss xmm0, dword ptr [0x005D2424]
	{ uint32_t ea = (uint32_t)(0x5D2424u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7ED8 subss xmm0, [0x005D2404]
	{ uint32_t ea = (uint32_t)(0x5D2404u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C7EE0 movss [0x005D23E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D23E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7EE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7ED0, __imp__sub_002C7ED0)

X86_FUNC(__imp__sub_002C7EF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7EF0 push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 002C7EF2 push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 002C7EF4 push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 002C7EF6 push 0x01
	{ uint32_t v = (uint32_t)(0x1u); X86_PUSH32(v); }
	// 002C7EF8 push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 002C7EFA push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 002C7EFC mov ecx, 0x5D3A40
	{ ctx.ecx = (uint32_t)(0x5D3A40u); }
	// 002C7F01 call 0x0021E15B
	X86_PUSH32(0x2C7F06u); sub_0021E15B(ctx, base);
	// 002C7F06 push 0x30C8E0
	{ uint32_t v = (uint32_t)(0x30C8E0u); X86_PUSH32(v); }
	// 002C7F0B call 0x0027601C
	X86_PUSH32(0x2C7F10u); sub_0027601C(ctx, base);
	// 002C7F10 pop ecx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ecx = (uint32_t)(v); }
	// 002C7F11 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7EF0, __imp__sub_002C7EF0)

X86_FUNC(__imp__sub_002C7F20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7F20 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7F28 movss [0x005D7AC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7AC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7F30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7F20, __imp__sub_002C7F20)

X86_FUNC(__imp__sub_002C7F40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7F40 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7F48 movss [0x005D7AD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7AD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7F50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7F40, __imp__sub_002C7F40)

X86_FUNC(__imp__sub_002C7F60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7F60 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7F68 movss [0x005D7AAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7AACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7F70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7F60, __imp__sub_002C7F60)

X86_FUNC(__imp__sub_002C7F80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7F80 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7F88 movss [0x005D7AA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7AA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7F90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7F80, __imp__sub_002C7F80)

X86_FUNC(__imp__sub_002C7FA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7FA0 movss xmm0, dword ptr [0x005D7AA0]
	{ uint32_t ea = (uint32_t)(0x5D7AA0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7FA8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C7FB0 movss [0x005D7AF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7AF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7FB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7FA0, __imp__sub_002C7FA0)

X86_FUNC(__imp__sub_002C7FC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7FC0 movss xmm0, dword ptr [0x005D7AA0]
	{ uint32_t ea = (uint32_t)(0x5D7AA0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7FC8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C7FD0 movss [0x005D7AE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7AE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7FD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7FC0, __imp__sub_002C7FC0)

X86_FUNC(__imp__sub_002C7FE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C7FE0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C7FE8 movss [0x005D7AD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7AD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C7FF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C7FE0, __imp__sub_002C7FE0)

X86_FUNC(__imp__sub_002C8000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8000 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8008 movss [0x005D7ABC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7ABCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8010 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8000, __imp__sub_002C8000)

X86_FUNC(__imp__sub_002C8020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8020 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8028 movss [0x005D7ACC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7ACCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8030 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8020, __imp__sub_002C8020)

X86_FUNC(__imp__sub_002C8040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8040 movss xmm0, dword ptr [0x005D7ACC]
	{ uint32_t ea = (uint32_t)(0x5D7ACCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8048 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C8050 movss [0x005D7ADC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7ADCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8058 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8040, __imp__sub_002C8040)

X86_FUNC(__imp__sub_002C8060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8060 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8068 movss [0x005D7AC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7AC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8070 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8060, __imp__sub_002C8060)

X86_FUNC(__imp__sub_002C8080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8080 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8088 movss [0x005D7AE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7AE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8090 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8080, __imp__sub_002C8080)

X86_FUNC(__imp__sub_002C80A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C80A0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C80A8 movss [0x005D7AF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7AF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C80B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C80A0, __imp__sub_002C80A0)

X86_FUNC(__imp__sub_002C80C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C80C0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C80C8 movss [0x005D7AA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7AA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C80D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C80C0, __imp__sub_002C80C0)

X86_FUNC(__imp__sub_002C80E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C80E0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C80E8 movss [0x005D7AA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7AA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C80F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C80E0, __imp__sub_002C80E0)

X86_FUNC(__imp__sub_002C8100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8100 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8108 movss [0x005D7AD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7AD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8110 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8100, __imp__sub_002C8100)

X86_FUNC(__imp__sub_002C8120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8120 movss xmm0, dword ptr [0x005D7AA4]
	{ uint32_t ea = (uint32_t)(0x5D7AA4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8128 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C8130 movss [0x005D7AF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7AF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8138 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8120, __imp__sub_002C8120)

X86_FUNC(__imp__sub_002C8140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8140 movss xmm0, dword ptr [0x005D7AD4]
	{ uint32_t ea = (uint32_t)(0x5D7AD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8148 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C8150 movss [0x005D7AB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7AB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8158 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8140, __imp__sub_002C8140)

X86_FUNC(__imp__sub_002C8160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8160 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8168 movss [0x005D7AE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7AE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8170 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8160, __imp__sub_002C8160)

X86_FUNC(__imp__sub_002C8180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8180 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8188 movss [0x005D7AEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7AECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8190 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8180, __imp__sub_002C8180)

X86_FUNC(__imp__sub_002C81A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C81A0 movss xmm0, dword ptr [0x005D7AEC]
	{ uint32_t ea = (uint32_t)(0x5D7AECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C81A8 movss [0x005D7A9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7A9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C81B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C81A0, __imp__sub_002C81A0)

X86_FUNC(__imp__sub_002C81C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C81C0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C81C8 movss [0x005D7AB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7AB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C81D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C81C0, __imp__sub_002C81C0)

X86_FUNC(__imp__sub_002C81E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C81E0 movss xmm0, dword ptr [0x005D7AD4]
	{ uint32_t ea = (uint32_t)(0x5D7AD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C81E8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C81F0 movss [0x005D7AC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7AC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C81F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C81E0, __imp__sub_002C81E0)

X86_FUNC(__imp__sub_002C8200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8200 movss xmm0, dword ptr [0x005D7AD4]
	{ uint32_t ea = (uint32_t)(0x5D7AD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8208 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C8210 movss [0x005D7AB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7AB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8218 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8200, __imp__sub_002C8200)

X86_FUNC(__imp__sub_002C8220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8220 movss xmm0, dword ptr [0x005D7AD4]
	{ uint32_t ea = (uint32_t)(0x5D7AD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8228 subss xmm0, [0x005D7AB4]
	{ uint32_t ea = (uint32_t)(0x5D7AB4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C8230 movss [0x005D7A98], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7A98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8238 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8220, __imp__sub_002C8220)

X86_FUNC(__imp__sub_002C8240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8240 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8248 movss [0x005D7B30], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8250 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8240, __imp__sub_002C8240)

X86_FUNC(__imp__sub_002C8260) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8260 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8268 movss [0x005D7B44], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8270 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8260, __imp__sub_002C8260)

X86_FUNC(__imp__sub_002C8280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8280 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8288 movss [0x005D7B14], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8290 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8280, __imp__sub_002C8280)

X86_FUNC(__imp__sub_002C82A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C82A0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C82A8 movss [0x005D7B04], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C82B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C82A0, __imp__sub_002C82A0)

X86_FUNC(__imp__sub_002C82C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C82C0 movss xmm0, dword ptr [0x005D7B04]
	{ uint32_t ea = (uint32_t)(0x5D7B04u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C82C8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C82D0 movss [0x005D7B60], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C82D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C82C0, __imp__sub_002C82C0)

X86_FUNC(__imp__sub_002C82E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C82E0 movss xmm0, dword ptr [0x005D7B04]
	{ uint32_t ea = (uint32_t)(0x5D7B04u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C82E8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C82F0 movss [0x005D7B54], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C82F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C82E0, __imp__sub_002C82E0)

X86_FUNC(__imp__sub_002C8300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8300 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8308 movss [0x005D7B3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8310 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8300, __imp__sub_002C8300)

X86_FUNC(__imp__sub_002C8320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8320 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8328 movss [0x005D7B28], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8330 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8320, __imp__sub_002C8320)

X86_FUNC(__imp__sub_002C8340) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8340 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8348 movss [0x005D7B38], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8350 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8340, __imp__sub_002C8340)

X86_FUNC(__imp__sub_002C8360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8360 movss xmm0, dword ptr [0x005D7B38]
	{ uint32_t ea = (uint32_t)(0x5D7B38u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8368 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C8370 movss [0x005D7B48], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8378 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8360, __imp__sub_002C8360)

X86_FUNC(__imp__sub_002C8380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8380 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8388 movss [0x005D7B34], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8390 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8380, __imp__sub_002C8380)

X86_FUNC(__imp__sub_002C83A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C83A0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C83A8 movss [0x005D7B4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C83B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C83A0, __imp__sub_002C83A0)

X86_FUNC(__imp__sub_002C83C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C83C0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C83C8 movss [0x005D7B5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C83D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C83C0, __imp__sub_002C83C0)

X86_FUNC(__imp__sub_002C83E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C83E0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C83E8 movss [0x005D7B10], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C83F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C83E0, __imp__sub_002C83E0)

X86_FUNC(__imp__sub_002C8400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8400 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8408 movss [0x005D7B08], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8410 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8400, __imp__sub_002C8400)

X86_FUNC(__imp__sub_002C8420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8420 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8428 movss [0x005D7B40], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8430 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8420, __imp__sub_002C8420)

X86_FUNC(__imp__sub_002C8440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8440 movss xmm0, dword ptr [0x005D7B08]
	{ uint32_t ea = (uint32_t)(0x5D7B08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8448 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C8450 movss [0x005D7B64], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8458 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8440, __imp__sub_002C8440)

X86_FUNC(__imp__sub_002C8460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8460 movss xmm0, dword ptr [0x005D7B40]
	{ uint32_t ea = (uint32_t)(0x5D7B40u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8468 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C8470 movss [0x005D7B24], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8478 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8460, __imp__sub_002C8460)

X86_FUNC(__imp__sub_002C8480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8480 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8488 movss [0x005D7B50], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8490 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8480, __imp__sub_002C8480)

X86_FUNC(__imp__sub_002C84A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C84A0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C84A8 movss [0x005D7B58], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C84B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C84A0, __imp__sub_002C84A0)

X86_FUNC(__imp__sub_002C84C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C84C0 movss xmm0, dword ptr [0x005D7B58]
	{ uint32_t ea = (uint32_t)(0x5D7B58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C84C8 movss [0x005D7B00], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C84D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C84C0, __imp__sub_002C84C0)

X86_FUNC(__imp__sub_002C84E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C84E0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C84E8 movss [0x005D7B18], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C84F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C84E0, __imp__sub_002C84E0)

X86_FUNC(__imp__sub_002C8500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8500 movss xmm0, dword ptr [0x005D7B40]
	{ uint32_t ea = (uint32_t)(0x5D7B40u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8508 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C8510 movss [0x005D7B2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8518 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8500, __imp__sub_002C8500)

X86_FUNC(__imp__sub_002C8520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8520 movss xmm0, dword ptr [0x005D7B40]
	{ uint32_t ea = (uint32_t)(0x5D7B40u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8528 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C8530 movss [0x005D7B20], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8538 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8520, __imp__sub_002C8520)

X86_FUNC(__imp__sub_002C8540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8540 movss xmm0, dword ptr [0x005D7B40]
	{ uint32_t ea = (uint32_t)(0x5D7B40u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8548 subss xmm0, [0x005D7B20]
	{ uint32_t ea = (uint32_t)(0x5D7B20u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C8550 movss [0x005D7AFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7AFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8558 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8540, __imp__sub_002C8540)

X86_FUNC(__imp__sub_002C8560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8560 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8568 movss [0x005D7B0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8570 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8560, __imp__sub_002C8560)

X86_FUNC(__imp__sub_002C8580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8580 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8588 divss xmm0, [0x005D7B0C]
	{ uint32_t ea = (uint32_t)(0x5D7B0Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002C8590 movss [0x005D7B1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8598 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8580, __imp__sub_002C8580)

X86_FUNC(__imp__sub_002C85A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C85A0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C85A8 movss [0x005D7B94], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C85B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C85A0, __imp__sub_002C85A0)

X86_FUNC(__imp__sub_002C85C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C85C0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C85C8 movss [0x005D7BA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7BA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C85D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C85C0, __imp__sub_002C85C0)

X86_FUNC(__imp__sub_002C85E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C85E0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C85E8 movss [0x005D7B7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C85F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C85E0, __imp__sub_002C85E0)

X86_FUNC(__imp__sub_002C8600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8600 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8608 movss [0x005D7B70], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8610 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8600, __imp__sub_002C8600)

X86_FUNC(__imp__sub_002C8620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8620 movss xmm0, dword ptr [0x005D7B70]
	{ uint32_t ea = (uint32_t)(0x5D7B70u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8628 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C8630 movss [0x005D7BC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7BC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8638 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8620, __imp__sub_002C8620)

X86_FUNC(__imp__sub_002C8640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8640 movss xmm0, dword ptr [0x005D7B70]
	{ uint32_t ea = (uint32_t)(0x5D7B70u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8648 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C8650 movss [0x005D7BB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7BB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8658 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8640, __imp__sub_002C8640)

X86_FUNC(__imp__sub_002C8660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8660 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8668 movss [0x005D7BA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7BA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8670 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8660, __imp__sub_002C8660)

X86_FUNC(__imp__sub_002C8680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8680 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8688 movss [0x005D7B8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8690 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8680, __imp__sub_002C8680)

X86_FUNC(__imp__sub_002C86A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C86A0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C86A8 movss [0x005D7B9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C86B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C86A0, __imp__sub_002C86A0)

X86_FUNC(__imp__sub_002C86C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C86C0 movss xmm0, dword ptr [0x005D7B9C]
	{ uint32_t ea = (uint32_t)(0x5D7B9Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C86C8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C86D0 movss [0x005D7BAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7BACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C86D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C86C0, __imp__sub_002C86C0)

X86_FUNC(__imp__sub_002C86E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C86E0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C86E8 movss [0x005D7B98], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C86F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C86E0, __imp__sub_002C86E0)

X86_FUNC(__imp__sub_002C8700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8700 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8708 movss [0x005D7BB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7BB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8710 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8700, __imp__sub_002C8700)

X86_FUNC(__imp__sub_002C8720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8720 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8728 movss [0x005D7BC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7BC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8730 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8720, __imp__sub_002C8720)

X86_FUNC(__imp__sub_002C8740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8740 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8748 movss [0x005D7B78], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8750 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8740, __imp__sub_002C8740)

X86_FUNC(__imp__sub_002C8760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8760 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8768 movss [0x005D7B74], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8770 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8760, __imp__sub_002C8760)

X86_FUNC(__imp__sub_002C8780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8780 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8788 movss [0x005D7BA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7BA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8790 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8780, __imp__sub_002C8780)

X86_FUNC(__imp__sub_002C87A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C87A0 movss xmm0, dword ptr [0x005D7B74]
	{ uint32_t ea = (uint32_t)(0x5D7B74u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C87A8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C87B0 movss [0x005D7BC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7BC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C87B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C87A0, __imp__sub_002C87A0)

X86_FUNC(__imp__sub_002C87C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C87C0 movss xmm0, dword ptr [0x005D7BA4]
	{ uint32_t ea = (uint32_t)(0x5D7BA4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C87C8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C87D0 movss [0x005D7B88], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C87D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C87C0, __imp__sub_002C87C0)

X86_FUNC(__imp__sub_002C87E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C87E0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C87E8 movss [0x005D7BB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7BB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C87F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C87E0, __imp__sub_002C87E0)

X86_FUNC(__imp__sub_002C8800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8800 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8808 movss [0x005D7BBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7BBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8810 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8800, __imp__sub_002C8800)

X86_FUNC(__imp__sub_002C8820) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8820 movss xmm0, dword ptr [0x005D7BBC]
	{ uint32_t ea = (uint32_t)(0x5D7BBCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8828 movss [0x005D7B6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8830 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8820, __imp__sub_002C8820)

X86_FUNC(__imp__sub_002C8840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8840 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8848 movss [0x005D7B80], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8850 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8840, __imp__sub_002C8840)

X86_FUNC(__imp__sub_002C8860) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8860 movss xmm0, dword ptr [0x005D7BA4]
	{ uint32_t ea = (uint32_t)(0x5D7BA4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8868 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C8870 movss [0x005D7B90], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8878 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8860, __imp__sub_002C8860)

X86_FUNC(__imp__sub_002C8880) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8880 movss xmm0, dword ptr [0x005D7BA4]
	{ uint32_t ea = (uint32_t)(0x5D7BA4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8888 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C8890 movss [0x005D7B84], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8898 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8880, __imp__sub_002C8880)

X86_FUNC(__imp__sub_002C88A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C88A0 movss xmm0, dword ptr [0x005D7BA4]
	{ uint32_t ea = (uint32_t)(0x5D7BA4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C88A8 subss xmm0, [0x005D7B84]
	{ uint32_t ea = (uint32_t)(0x5D7B84u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C88B0 movss [0x005D7B68], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7B68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C88B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C88A0, __imp__sub_002C88A0)

X86_FUNC(__imp__sub_002C88C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C88C0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C88C8 movss [0x005D7C00], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C88D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C88C0, __imp__sub_002C88C0)

X86_FUNC(__imp__sub_002C88E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C88E0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C88E8 movss [0x005D7C14], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C88F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C88E0, __imp__sub_002C88E0)

X86_FUNC(__imp__sub_002C8900) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8900 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8908 movss [0x005D7BE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7BE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8910 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8900, __imp__sub_002C8900)

X86_FUNC(__imp__sub_002C8920) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8920 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8928 movss [0x005D7BD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7BD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8930 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8920, __imp__sub_002C8920)

X86_FUNC(__imp__sub_002C8940) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8940 movss xmm0, dword ptr [0x005D7BD4]
	{ uint32_t ea = (uint32_t)(0x5D7BD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8948 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C8950 movss [0x005D7C30], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8958 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8940, __imp__sub_002C8940)

X86_FUNC(__imp__sub_002C8960) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8960 movss xmm0, dword ptr [0x005D7BD4]
	{ uint32_t ea = (uint32_t)(0x5D7BD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8968 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C8970 movss [0x005D7C24], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8978 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8960, __imp__sub_002C8960)

X86_FUNC(__imp__sub_002C8980) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8980 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8988 movss [0x005D7C0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8990 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8980, __imp__sub_002C8980)

X86_FUNC(__imp__sub_002C89A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C89A0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C89A8 movss [0x005D7BF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7BF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C89B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C89A0, __imp__sub_002C89A0)

X86_FUNC(__imp__sub_002C89C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C89C0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C89C8 movss [0x005D7C08], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C89D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C89C0, __imp__sub_002C89C0)

X86_FUNC(__imp__sub_002C89E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C89E0 movss xmm0, dword ptr [0x005D7C08]
	{ uint32_t ea = (uint32_t)(0x5D7C08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C89E8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C89F0 movss [0x005D7C18], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C89F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C89E0, __imp__sub_002C89E0)

X86_FUNC(__imp__sub_002C8A00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8A00 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8A08 movss [0x005D7C04], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8A10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8A00, __imp__sub_002C8A00)

X86_FUNC(__imp__sub_002C8A20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8A20 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8A28 movss [0x005D7C1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8A30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8A20, __imp__sub_002C8A20)

X86_FUNC(__imp__sub_002C8A40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8A40 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8A48 movss [0x005D7C2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8A50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8A40, __imp__sub_002C8A40)

X86_FUNC(__imp__sub_002C8A60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8A60 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8A68 movss [0x005D7BE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7BE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8A70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8A60, __imp__sub_002C8A60)

X86_FUNC(__imp__sub_002C8A80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8A80 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8A88 movss [0x005D7BD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7BD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8A90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8A80, __imp__sub_002C8A80)

X86_FUNC(__imp__sub_002C8AA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8AA0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8AA8 movss [0x005D7C10], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8AB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8AA0, __imp__sub_002C8AA0)

X86_FUNC(__imp__sub_002C8AC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8AC0 movss xmm0, dword ptr [0x005D7BD8]
	{ uint32_t ea = (uint32_t)(0x5D7BD8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8AC8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C8AD0 movss [0x005D7C34], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8AD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8AC0, __imp__sub_002C8AC0)

X86_FUNC(__imp__sub_002C8AE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8AE0 movss xmm0, dword ptr [0x005D7C10]
	{ uint32_t ea = (uint32_t)(0x5D7C10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8AE8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C8AF0 movss [0x005D7BF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7BF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8AF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8AE0, __imp__sub_002C8AE0)

X86_FUNC(__imp__sub_002C8B00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8B00 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8B08 movss [0x005D7C20], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8B10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8B00, __imp__sub_002C8B00)

X86_FUNC(__imp__sub_002C8B20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8B20 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8B28 movss [0x005D7C28], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8B30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8B20, __imp__sub_002C8B20)

X86_FUNC(__imp__sub_002C8B40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8B40 movss xmm0, dword ptr [0x005D7C28]
	{ uint32_t ea = (uint32_t)(0x5D7C28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8B48 movss [0x005D7BD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7BD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8B50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8B40, __imp__sub_002C8B40)

X86_FUNC(__imp__sub_002C8B60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8B60 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8B68 movss [0x005D7BE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7BE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8B70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8B60, __imp__sub_002C8B60)

X86_FUNC(__imp__sub_002C8B80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8B80 movss xmm0, dword ptr [0x005D7C10]
	{ uint32_t ea = (uint32_t)(0x5D7C10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8B88 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C8B90 movss [0x005D7BFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7BFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8B98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8B80, __imp__sub_002C8B80)

X86_FUNC(__imp__sub_002C8BA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8BA0 movss xmm0, dword ptr [0x005D7C10]
	{ uint32_t ea = (uint32_t)(0x5D7C10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8BA8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C8BB0 movss [0x005D7BF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7BF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8BB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8BA0, __imp__sub_002C8BA0)

X86_FUNC(__imp__sub_002C8BC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8BC0 movss xmm0, dword ptr [0x005D7C10]
	{ uint32_t ea = (uint32_t)(0x5D7C10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8BC8 subss xmm0, [0x005D7BF0]
	{ uint32_t ea = (uint32_t)(0x5D7BF0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C8BD0 movss [0x005D7BCC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7BCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8BD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8BC0, __imp__sub_002C8BC0)

X86_FUNC(__imp__sub_002C8BE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8BE0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8BE8 movss [0x005D7BDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7BDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8BF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8BE0, __imp__sub_002C8BE0)

X86_FUNC(__imp__sub_002C8C00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8C00 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8C08 divss xmm0, [0x005D7BDC]
	{ uint32_t ea = (uint32_t)(0x5D7BDCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002C8C10 movss [0x005D7BEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7BECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8C18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8C00, __imp__sub_002C8C00)

X86_FUNC(__imp__sub_002C8C20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8C20 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8C28 movss [0x005D7C40], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8C30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8C20, __imp__sub_002C8C20)

X86_FUNC(__imp__sub_002C8C40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8C40 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8C48 movss [0x005D7C48], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8C50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8C40, __imp__sub_002C8C40)

X86_FUNC(__imp__sub_002C8C60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8C60 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8C68 movss [0x005D7C3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8C70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8C60, __imp__sub_002C8C60)

X86_FUNC(__imp__sub_002C8C80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8C80 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8C88 movss [0x005D7C38], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8C90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8C80, __imp__sub_002C8C80)

X86_FUNC(__imp__sub_002C8CA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8CA0 movss xmm0, dword ptr [0x005D7C38]
	{ uint32_t ea = (uint32_t)(0x5D7C38u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8CA8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C8CB0 movss [0x005D7C50], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8CB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8CA0, __imp__sub_002C8CA0)

X86_FUNC(__imp__sub_002C8CC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8CC0 movss xmm0, dword ptr [0x005D7C38]
	{ uint32_t ea = (uint32_t)(0x5D7C38u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8CC8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C8CD0 movss [0x005D7C4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8CD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8CC0, __imp__sub_002C8CC0)

X86_FUNC(__imp__sub_002C8CE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8CE0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8CE8 movss [0x005D7C44], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8CF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8CE0, __imp__sub_002C8CE0)

X86_FUNC(__imp__sub_002C8D00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8D00 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8D08 movss [0x005D7C84], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8D10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8D00, __imp__sub_002C8D00)

X86_FUNC(__imp__sub_002C8D20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8D20 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8D28 movss [0x005D7C88], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8D30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8D20, __imp__sub_002C8D20)

X86_FUNC(__imp__sub_002C8D40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8D40 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8D48 movss [0x005D7C68], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8D50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8D40, __imp__sub_002C8D40)

X86_FUNC(__imp__sub_002C8D60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8D60 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8D68 movss [0x005D7C5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8D70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8D60, __imp__sub_002C8D60)

X86_FUNC(__imp__sub_002C8D80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8D80 movss xmm0, dword ptr [0x005D7C5C]
	{ uint32_t ea = (uint32_t)(0x5D7C5Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8D88 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C8D90 movss [0x005D7CB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7CB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8D98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8D80, __imp__sub_002C8D80)

X86_FUNC(__imp__sub_002C8DA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8DA0 movss xmm0, dword ptr [0x005D7C5C]
	{ uint32_t ea = (uint32_t)(0x5D7C5Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8DA8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C8DB0 movss [0x005D7CA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7CA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8DB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8DA0, __imp__sub_002C8DA0)

X86_FUNC(__imp__sub_002C8DC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8DC0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8DC8 movss [0x005D7CB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7CB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8DD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8DC0, __imp__sub_002C8DC0)

X86_FUNC(__imp__sub_002C8DE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8DE0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8DE8 movss [0x005D7C7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8DF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8DE0, __imp__sub_002C8DE0)

X86_FUNC(__imp__sub_002C8E00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8E00 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8E08 movss [0x005D7C90], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8E10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8E00, __imp__sub_002C8E00)

X86_FUNC(__imp__sub_002C8E20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8E20 movss xmm0, dword ptr [0x005D7C90]
	{ uint32_t ea = (uint32_t)(0x5D7C90u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8E28 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C8E30 movss [0x005D7C98], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8E38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8E20, __imp__sub_002C8E20)

X86_FUNC(__imp__sub_002C8E40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8E40 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8E48 movss [0x005D7C8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8E50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8E40, __imp__sub_002C8E40)

X86_FUNC(__imp__sub_002C8E60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8E60 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8E68 movss [0x005D7C9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8E70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8E60, __imp__sub_002C8E60)

X86_FUNC(__imp__sub_002C8E80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8E80 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8E88 movss [0x005D7CAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7CACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8E90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8E80, __imp__sub_002C8E80)

X86_FUNC(__imp__sub_002C8EA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8EA0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8EA8 movss [0x005D7C64], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8EB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8EA0, __imp__sub_002C8EA0)

X86_FUNC(__imp__sub_002C8EC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8EC0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8EC8 movss [0x005D7C60], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8ED0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8EC0, __imp__sub_002C8EC0)

X86_FUNC(__imp__sub_002C8EE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8EE0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8EE8 movss [0x005D7C94], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8EF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8EE0, __imp__sub_002C8EE0)

X86_FUNC(__imp__sub_002C8F00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8F00 movss xmm0, dword ptr [0x005D7C60]
	{ uint32_t ea = (uint32_t)(0x5D7C60u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8F08 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C8F10 movss [0x005D7CB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7CB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8F18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8F00, __imp__sub_002C8F00)

X86_FUNC(__imp__sub_002C8F20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8F20 movss xmm0, dword ptr [0x005D7C94]
	{ uint32_t ea = (uint32_t)(0x5D7C94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8F28 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C8F30 movss [0x005D7C78], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8F38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8F20, __imp__sub_002C8F20)

X86_FUNC(__imp__sub_002C8F40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8F40 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8F48 movss [0x005D7CA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7CA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8F50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8F40, __imp__sub_002C8F40)

X86_FUNC(__imp__sub_002C8F60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8F60 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8F68 movss [0x005D7CA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7CA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8F70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8F60, __imp__sub_002C8F60)

X86_FUNC(__imp__sub_002C8F80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8F80 movss xmm0, dword ptr [0x005D7CA8]
	{ uint32_t ea = (uint32_t)(0x5D7CA8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8F88 movss [0x005D7C58], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8F90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8F80, __imp__sub_002C8F80)

X86_FUNC(__imp__sub_002C8FA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8FA0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8FA8 movss [0x005D7C6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8FB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8FA0, __imp__sub_002C8FA0)

X86_FUNC(__imp__sub_002C8FC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8FC0 movss xmm0, dword ptr [0x005D7C94]
	{ uint32_t ea = (uint32_t)(0x5D7C94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8FC8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C8FD0 movss [0x005D7C80], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8FD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8FC0, __imp__sub_002C8FC0)

X86_FUNC(__imp__sub_002C8FE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C8FE0 movss xmm0, dword ptr [0x005D7C94]
	{ uint32_t ea = (uint32_t)(0x5D7C94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C8FE8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C8FF0 movss [0x005D7C74], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C8FF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C8FE0, __imp__sub_002C8FE0)

X86_FUNC(__imp__sub_002C9000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9000 movss xmm0, dword ptr [0x005D7C94]
	{ uint32_t ea = (uint32_t)(0x5D7C94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9008 subss xmm0, [0x005D7C74]
	{ uint32_t ea = (uint32_t)(0x5D7C74u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C9010 movss [0x005D7C54], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9018 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9000, __imp__sub_002C9000)

X86_FUNC(__imp__sub_002C9020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9020 movss xmm0, dword ptr [0x003CEA90]
	{ uint32_t ea = (uint32_t)(0x3CEA90u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9028 movss [0x005D7C70], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7C70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9030 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9020, __imp__sub_002C9020)

X86_FUNC(__imp__sub_002C9040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9040 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9048 movss [0x005D7CE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7CE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9050 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9040, __imp__sub_002C9040)

X86_FUNC(__imp__sub_002C9060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9060 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9068 movss [0x005D7CFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7CFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9070 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9060, __imp__sub_002C9060)

X86_FUNC(__imp__sub_002C9080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9080 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9088 movss [0x005D7CD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7CD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9090 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9080, __imp__sub_002C9080)

X86_FUNC(__imp__sub_002C90A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C90A0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C90A8 movss [0x005D7CC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7CC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C90B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C90A0, __imp__sub_002C90A0)

X86_FUNC(__imp__sub_002C90C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C90C0 movss xmm0, dword ptr [0x005D7CC4]
	{ uint32_t ea = (uint32_t)(0x5D7CC4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C90C8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C90D0 movss [0x005D7D18], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C90D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C90C0, __imp__sub_002C90C0)

X86_FUNC(__imp__sub_002C90E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C90E0 movss xmm0, dword ptr [0x005D7CC4]
	{ uint32_t ea = (uint32_t)(0x5D7CC4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C90E8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C90F0 movss [0x005D7D0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C90F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C90E0, __imp__sub_002C90E0)

X86_FUNC(__imp__sub_002C9100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9100 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9108 movss [0x005D7CF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7CF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9110 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9100, __imp__sub_002C9100)

X86_FUNC(__imp__sub_002C9120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9120 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9128 movss [0x005D7CE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7CE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9130 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9120, __imp__sub_002C9120)

X86_FUNC(__imp__sub_002C9140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9140 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9148 movss [0x005D7CF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7CF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9150 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9140, __imp__sub_002C9140)

X86_FUNC(__imp__sub_002C9160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9160 movss xmm0, dword ptr [0x005D7CF0]
	{ uint32_t ea = (uint32_t)(0x5D7CF0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9168 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C9170 movss [0x005D7D00], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9178 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9160, __imp__sub_002C9160)

X86_FUNC(__imp__sub_002C9180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9180 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9188 movss [0x005D7CEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7CECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9190 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9180, __imp__sub_002C9180)

X86_FUNC(__imp__sub_002C91A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C91A0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C91A8 movss [0x005D7D04], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C91B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C91A0, __imp__sub_002C91A0)

X86_FUNC(__imp__sub_002C91C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C91C0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C91C8 movss [0x005D7D14], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C91D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C91C0, __imp__sub_002C91C0)

X86_FUNC(__imp__sub_002C91E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C91E0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C91E8 movss [0x005D7CCC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7CCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C91F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C91E0, __imp__sub_002C91E0)

X86_FUNC(__imp__sub_002C9200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9200 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9208 movss [0x005D7CC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7CC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9210 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9200, __imp__sub_002C9200)

X86_FUNC(__imp__sub_002C9220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9220 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9228 movss [0x005D7CF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7CF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9230 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9220, __imp__sub_002C9220)

X86_FUNC(__imp__sub_002C9240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9240 movss xmm0, dword ptr [0x005D7CC8]
	{ uint32_t ea = (uint32_t)(0x5D7CC8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9248 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C9250 movss [0x005D7D1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9258 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9240, __imp__sub_002C9240)

X86_FUNC(__imp__sub_002C9260) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9260 movss xmm0, dword ptr [0x005D7CF8]
	{ uint32_t ea = (uint32_t)(0x5D7CF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9268 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C9270 movss [0x005D7CDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7CDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9278 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9260, __imp__sub_002C9260)

X86_FUNC(__imp__sub_002C9280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9280 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9288 movss [0x005D7D08], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9290 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9280, __imp__sub_002C9280)

X86_FUNC(__imp__sub_002C92A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C92A0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C92A8 movss [0x005D7D10], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C92B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C92A0, __imp__sub_002C92A0)

X86_FUNC(__imp__sub_002C92C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C92C0 movss xmm0, dword ptr [0x005D7D10]
	{ uint32_t ea = (uint32_t)(0x5D7D10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C92C8 movss [0x005D7CC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7CC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C92D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C92C0, __imp__sub_002C92C0)

X86_FUNC(__imp__sub_002C92E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C92E0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C92E8 movss [0x005D7CD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7CD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C92F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C92E0, __imp__sub_002C92E0)

X86_FUNC(__imp__sub_002C9300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9300 movss xmm0, dword ptr [0x005D7CF8]
	{ uint32_t ea = (uint32_t)(0x5D7CF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9308 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C9310 movss [0x005D7CE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7CE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9318 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9300, __imp__sub_002C9300)

X86_FUNC(__imp__sub_002C9320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9320 movss xmm0, dword ptr [0x005D7CF8]
	{ uint32_t ea = (uint32_t)(0x5D7CF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9328 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C9330 movss [0x005D7CD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7CD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9338 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9320, __imp__sub_002C9320)

X86_FUNC(__imp__sub_002C9340) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9340 movss xmm0, dword ptr [0x005D7CF8]
	{ uint32_t ea = (uint32_t)(0x5D7CF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9348 subss xmm0, [0x005D7CD8]
	{ uint32_t ea = (uint32_t)(0x5D7CD8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C9350 movss [0x005D7CBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7CBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9358 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9340, __imp__sub_002C9340)

X86_FUNC(__imp__sub_002C9360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9360 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9368 movss [0x005D7D28], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9370 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9360, __imp__sub_002C9360)

X86_FUNC(__imp__sub_002C9380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9380 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9388 movss [0x005D7D30], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9390 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9380, __imp__sub_002C9380)

X86_FUNC(__imp__sub_002C93A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C93A0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C93A8 movss [0x005D7D24], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C93B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C93A0, __imp__sub_002C93A0)

X86_FUNC(__imp__sub_002C93C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C93C0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C93C8 movss [0x005D7D20], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C93D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C93C0, __imp__sub_002C93C0)

X86_FUNC(__imp__sub_002C93E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C93E0 movss xmm0, dword ptr [0x005D7D20]
	{ uint32_t ea = (uint32_t)(0x5D7D20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C93E8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C93F0 movss [0x005D7D38], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C93F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C93E0, __imp__sub_002C93E0)

X86_FUNC(__imp__sub_002C9400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9400 movss xmm0, dword ptr [0x005D7D20]
	{ uint32_t ea = (uint32_t)(0x5D7D20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9408 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C9410 movss [0x005D7D34], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9418 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9400, __imp__sub_002C9400)

X86_FUNC(__imp__sub_002C9420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9420 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9428 movss [0x005D7D2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9430 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9420, __imp__sub_002C9420)

X86_FUNC(__imp__sub_002C9440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9440 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9448 movss [0x005D7D7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9450 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9440, __imp__sub_002C9440)

X86_FUNC(__imp__sub_002C9460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9460 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9468 movss [0x005D7D90], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9470 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9460, __imp__sub_002C9460)

X86_FUNC(__imp__sub_002C9480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9480 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9488 movss [0x005D7D64], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9490 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9480, __imp__sub_002C9480)

X86_FUNC(__imp__sub_002C94A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C94A0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C94A8 movss [0x005D7D44], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C94B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C94A0, __imp__sub_002C94A0)

X86_FUNC(__imp__sub_002C94C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C94C0 movss xmm0, dword ptr [0x005D7D44]
	{ uint32_t ea = (uint32_t)(0x5D7D44u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C94C8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C94D0 movss [0x005D7DAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7DACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C94D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C94C0, __imp__sub_002C94C0)

X86_FUNC(__imp__sub_002C94E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C94E0 movss xmm0, dword ptr [0x005D7D44]
	{ uint32_t ea = (uint32_t)(0x5D7D44u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C94E8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C94F0 movss [0x005D7DA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7DA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C94F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C94E0, __imp__sub_002C94E0)

X86_FUNC(__imp__sub_002C9500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9500 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9508 movss [0x005D7D88], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9510 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9500, __imp__sub_002C9500)

X86_FUNC(__imp__sub_002C9520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9520 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9528 movss [0x005D7D74], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9530 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9520, __imp__sub_002C9520)

X86_FUNC(__imp__sub_002C9540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9540 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9548 movss [0x005D7D84], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9550 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9540, __imp__sub_002C9540)

X86_FUNC(__imp__sub_002C9560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9560 movss xmm0, dword ptr [0x005D7D84]
	{ uint32_t ea = (uint32_t)(0x5D7D84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9568 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C9570 movss [0x005D7D94], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9578 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9560, __imp__sub_002C9560)

X86_FUNC(__imp__sub_002C9580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9580 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9588 movss [0x005D7D80], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9590 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9580, __imp__sub_002C9580)

X86_FUNC(__imp__sub_002C95A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C95A0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C95A8 movss [0x005D7D98], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C95B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C95A0, __imp__sub_002C95A0)

X86_FUNC(__imp__sub_002C95C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C95C0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C95C8 movss [0x005D7DA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7DA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C95D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C95C0, __imp__sub_002C95C0)

X86_FUNC(__imp__sub_002C95E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C95E0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C95E8 movss [0x005D7D60], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C95F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C95E0, __imp__sub_002C95E0)

X86_FUNC(__imp__sub_002C9600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9600 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9608 movss [0x005D7D48], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9610 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9600, __imp__sub_002C9600)

X86_FUNC(__imp__sub_002C9620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9620 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9628 movss [0x005D7D8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9630 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9620, __imp__sub_002C9620)

X86_FUNC(__imp__sub_002C9640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9640 movss xmm0, dword ptr [0x005D7D48]
	{ uint32_t ea = (uint32_t)(0x5D7D48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9648 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C9650 movss [0x005D7DB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7DB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9658 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9640, __imp__sub_002C9640)

X86_FUNC(__imp__sub_002C9660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9660 movss xmm0, dword ptr [0x005D7D8C]
	{ uint32_t ea = (uint32_t)(0x5D7D8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9668 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C9670 movss [0x005D7D70], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9678 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9660, __imp__sub_002C9660)

X86_FUNC(__imp__sub_002C9680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9680 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9688 movss [0x005D7D9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9690 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9680, __imp__sub_002C9680)

X86_FUNC(__imp__sub_002C96A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C96A0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C96A8 movss [0x005D7DA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7DA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C96B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C96A0, __imp__sub_002C96A0)

X86_FUNC(__imp__sub_002C96C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C96C0 movss xmm0, dword ptr [0x005D7DA4]
	{ uint32_t ea = (uint32_t)(0x5D7DA4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C96C8 movss [0x005D7D40], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C96D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C96C0, __imp__sub_002C96C0)

X86_FUNC(__imp__sub_002C96E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C96E0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C96E8 movss [0x005D7D68], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C96F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C96E0, __imp__sub_002C96E0)

X86_FUNC(__imp__sub_002C9700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9700 movss xmm0, dword ptr [0x005D7D8C]
	{ uint32_t ea = (uint32_t)(0x5D7D8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9708 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C9710 movss [0x005D7D78], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9718 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9700, __imp__sub_002C9700)

X86_FUNC(__imp__sub_002C9720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9720 movss xmm0, dword ptr [0x005D7D8C]
	{ uint32_t ea = (uint32_t)(0x5D7D8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9728 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C9730 movss [0x005D7D6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9738 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9720, __imp__sub_002C9720)

X86_FUNC(__imp__sub_002C9740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9740 movss xmm0, dword ptr [0x005D7D8C]
	{ uint32_t ea = (uint32_t)(0x5D7D8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9748 subss xmm0, [0x005D7D6C]
	{ uint32_t ea = (uint32_t)(0x5D7D6Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C9750 movss [0x005D7D3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7D3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9758 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9740, __imp__sub_002C9740)

X86_FUNC(__imp__sub_002C9760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9760 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9768 movss [0x005D7DBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7DBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9770 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9760, __imp__sub_002C9760)

X86_FUNC(__imp__sub_002C9780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9780 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9788 movss [0x005D7DC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7DC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9790 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9780, __imp__sub_002C9780)

X86_FUNC(__imp__sub_002C97A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C97A0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C97A8 movss [0x005D7DB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7DB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C97B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C97A0, __imp__sub_002C97A0)

X86_FUNC(__imp__sub_002C97C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C97C0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C97C8 movss [0x005D7DB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7DB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C97D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C97C0, __imp__sub_002C97C0)

X86_FUNC(__imp__sub_002C97E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C97E0 movss xmm0, dword ptr [0x005D7DB4]
	{ uint32_t ea = (uint32_t)(0x5D7DB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C97E8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C97F0 movss [0x005D7DCC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7DCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C97F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C97E0, __imp__sub_002C97E0)

X86_FUNC(__imp__sub_002C9800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9800 movss xmm0, dword ptr [0x005D7DB4]
	{ uint32_t ea = (uint32_t)(0x5D7DB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9808 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C9810 movss [0x005D7DC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7DC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9818 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9800, __imp__sub_002C9800)

X86_FUNC(__imp__sub_002C9820) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9820 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9828 movss [0x005D7DC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7DC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9830 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9820, __imp__sub_002C9820)

X86_FUNC(__imp__sub_002C9840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9840 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9848 movss [0x005D7E04], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9850 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9840, __imp__sub_002C9840)

X86_FUNC(__imp__sub_002C9860) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9860 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9868 movss [0x005D7E18], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9870 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9860, __imp__sub_002C9860)

X86_FUNC(__imp__sub_002C9880) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9880 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9888 movss [0x005D7DE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7DE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9890 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9880, __imp__sub_002C9880)

X86_FUNC(__imp__sub_002C98A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C98A0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C98A8 movss [0x005D7DD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7DD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C98B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C98A0, __imp__sub_002C98A0)

X86_FUNC(__imp__sub_002C98C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C98C0 movss xmm0, dword ptr [0x005D7DD8]
	{ uint32_t ea = (uint32_t)(0x5D7DD8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C98C8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C98D0 movss [0x005D7E34], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C98D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C98C0, __imp__sub_002C98C0)

X86_FUNC(__imp__sub_002C98E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C98E0 movss xmm0, dword ptr [0x005D7DD8]
	{ uint32_t ea = (uint32_t)(0x5D7DD8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C98E8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C98F0 movss [0x005D7E28], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C98F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C98E0, __imp__sub_002C98E0)

X86_FUNC(__imp__sub_002C9900) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9900 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9908 movss [0x005D7E10], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9910 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9900, __imp__sub_002C9900)

X86_FUNC(__imp__sub_002C9920) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9920 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9928 movss [0x005D7DFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7DFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9930 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9920, __imp__sub_002C9920)

X86_FUNC(__imp__sub_002C9940) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9940 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9948 movss [0x005D7E0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9950 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9940, __imp__sub_002C9940)

X86_FUNC(__imp__sub_002C9960) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9960 movss xmm0, dword ptr [0x005D7E0C]
	{ uint32_t ea = (uint32_t)(0x5D7E0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9968 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C9970 movss [0x005D7E1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9978 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9960, __imp__sub_002C9960)

X86_FUNC(__imp__sub_002C9980) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9980 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9988 movss [0x005D7E08], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9990 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9980, __imp__sub_002C9980)

X86_FUNC(__imp__sub_002C99A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C99A0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C99A8 movss [0x005D7E20], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C99B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C99A0, __imp__sub_002C99A0)

X86_FUNC(__imp__sub_002C99C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C99C0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C99C8 movss [0x005D7E30], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C99D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C99C0, __imp__sub_002C99C0)

X86_FUNC(__imp__sub_002C99E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C99E0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C99E8 movss [0x005D7DE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7DE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C99F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C99E0, __imp__sub_002C99E0)

X86_FUNC(__imp__sub_002C9A00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9A00 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9A08 movss [0x005D7DDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7DDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9A10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9A00, __imp__sub_002C9A00)

X86_FUNC(__imp__sub_002C9A20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9A20 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9A28 movss [0x005D7E14], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9A30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9A20, __imp__sub_002C9A20)

X86_FUNC(__imp__sub_002C9A40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9A40 movss xmm0, dword ptr [0x005D7DDC]
	{ uint32_t ea = (uint32_t)(0x5D7DDCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9A48 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C9A50 movss [0x005D7E38], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9A58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9A40, __imp__sub_002C9A40)

X86_FUNC(__imp__sub_002C9A60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9A60 movss xmm0, dword ptr [0x005D7E14]
	{ uint32_t ea = (uint32_t)(0x5D7E14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9A68 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C9A70 movss [0x005D7DF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7DF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9A78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9A60, __imp__sub_002C9A60)

X86_FUNC(__imp__sub_002C9A80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9A80 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9A88 movss [0x005D7E24], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9A90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9A80, __imp__sub_002C9A80)

X86_FUNC(__imp__sub_002C9AA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9AA0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9AA8 movss [0x005D7E2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9AB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9AA0, __imp__sub_002C9AA0)

X86_FUNC(__imp__sub_002C9AC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9AC0 movss xmm0, dword ptr [0x005D7E2C]
	{ uint32_t ea = (uint32_t)(0x5D7E2Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9AC8 movss [0x005D7DD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7DD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9AD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9AC0, __imp__sub_002C9AC0)

X86_FUNC(__imp__sub_002C9AE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9AE0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9AE8 movss [0x005D7DEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7DECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9AF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9AE0, __imp__sub_002C9AE0)

X86_FUNC(__imp__sub_002C9B00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9B00 movss xmm0, dword ptr [0x005D7E14]
	{ uint32_t ea = (uint32_t)(0x5D7E14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9B08 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C9B10 movss [0x005D7E00], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9B18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9B00, __imp__sub_002C9B00)

X86_FUNC(__imp__sub_002C9B20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9B20 movss xmm0, dword ptr [0x005D7E14]
	{ uint32_t ea = (uint32_t)(0x5D7E14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9B28 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C9B30 movss [0x005D7DF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7DF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9B38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9B20, __imp__sub_002C9B20)

X86_FUNC(__imp__sub_002C9B40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9B40 movss xmm0, dword ptr [0x005D7E14]
	{ uint32_t ea = (uint32_t)(0x5D7E14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9B48 subss xmm0, [0x005D7DF4]
	{ uint32_t ea = (uint32_t)(0x5D7DF4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C9B50 movss [0x005D7DD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7DD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9B58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9B40, __imp__sub_002C9B40)

X86_FUNC(__imp__sub_002C9B60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9B60 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9B68 movss [0x005D7DE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7DE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9B70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9B60, __imp__sub_002C9B60)

X86_FUNC(__imp__sub_002C9B80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9B80 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9B88 divss xmm0, [0x005D7DE0]
	{ uint32_t ea = (uint32_t)(0x5D7DE0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002C9B90 movss [0x005D7DF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7DF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9B98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9B80, __imp__sub_002C9B80)

X86_FUNC(__imp__sub_002C9BA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9BA0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9BA8 movss [0x005D7E70], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9BB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9BA0, __imp__sub_002C9BA0)

X86_FUNC(__imp__sub_002C9BC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9BC0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9BC8 movss [0x005D7E84], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9BD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9BC0, __imp__sub_002C9BC0)

X86_FUNC(__imp__sub_002C9BE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9BE0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9BE8 movss [0x005D7E54], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9BF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9BE0, __imp__sub_002C9BE0)

X86_FUNC(__imp__sub_002C9C00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9C00 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9C08 movss [0x005D7E44], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9C10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9C00, __imp__sub_002C9C00)

X86_FUNC(__imp__sub_002C9C20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9C20 movss xmm0, dword ptr [0x005D7E44]
	{ uint32_t ea = (uint32_t)(0x5D7E44u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9C28 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C9C30 movss [0x005D7EA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7EA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9C38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9C20, __imp__sub_002C9C20)

X86_FUNC(__imp__sub_002C9C40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9C40 movss xmm0, dword ptr [0x005D7E44]
	{ uint32_t ea = (uint32_t)(0x5D7E44u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9C48 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C9C50 movss [0x005D7E94], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9C58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9C40, __imp__sub_002C9C40)

X86_FUNC(__imp__sub_002C9C60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9C60 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9C68 movss [0x005D7E7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9C70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9C60, __imp__sub_002C9C60)

X86_FUNC(__imp__sub_002C9C80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9C80 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9C88 movss [0x005D7E68], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9C90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9C80, __imp__sub_002C9C80)

X86_FUNC(__imp__sub_002C9CA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9CA0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9CA8 movss [0x005D7E78], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9CB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9CA0, __imp__sub_002C9CA0)

X86_FUNC(__imp__sub_002C9CC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9CC0 movss xmm0, dword ptr [0x005D7E78]
	{ uint32_t ea = (uint32_t)(0x5D7E78u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9CC8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002C9CD0 movss [0x005D7E88], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9CD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9CC0, __imp__sub_002C9CC0)

X86_FUNC(__imp__sub_002C9CE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9CE0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9CE8 movss [0x005D7E74], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9CF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9CE0, __imp__sub_002C9CE0)

X86_FUNC(__imp__sub_002C9D00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9D00 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9D08 movss [0x005D7E8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9D10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9D00, __imp__sub_002C9D00)

X86_FUNC(__imp__sub_002C9D20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9D20 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9D28 movss [0x005D7E9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9D30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9D20, __imp__sub_002C9D20)

X86_FUNC(__imp__sub_002C9D40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9D40 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9D48 movss [0x005D7E50], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9D50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9D40, __imp__sub_002C9D40)

X86_FUNC(__imp__sub_002C9D60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9D60 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9D68 movss [0x005D7E48], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9D70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9D60, __imp__sub_002C9D60)

X86_FUNC(__imp__sub_002C9D80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9D80 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9D88 movss [0x005D7E80], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9D90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9D80, __imp__sub_002C9D80)

X86_FUNC(__imp__sub_002C9DA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9DA0 movss xmm0, dword ptr [0x005D7E48]
	{ uint32_t ea = (uint32_t)(0x5D7E48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9DA8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C9DB0 movss [0x005D7EA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7EA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9DB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9DA0, __imp__sub_002C9DA0)

X86_FUNC(__imp__sub_002C9DC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9DC0 movss xmm0, dword ptr [0x005D7E80]
	{ uint32_t ea = (uint32_t)(0x5D7E80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9DC8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C9DD0 movss [0x005D7E64], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9DD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9DC0, __imp__sub_002C9DC0)

X86_FUNC(__imp__sub_002C9DE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9DE0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9DE8 movss [0x005D7E90], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9DF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9DE0, __imp__sub_002C9DE0)

X86_FUNC(__imp__sub_002C9E00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9E00 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9E08 movss [0x005D7E98], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9E10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9E00, __imp__sub_002C9E00)

X86_FUNC(__imp__sub_002C9E20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9E20 movss xmm0, dword ptr [0x005D7E98]
	{ uint32_t ea = (uint32_t)(0x5D7E98u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9E28 movss [0x005D7E40], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9E30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9E20, __imp__sub_002C9E20)

X86_FUNC(__imp__sub_002C9E40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9E40 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9E48 movss [0x005D7E58], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9E50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9E40, __imp__sub_002C9E40)

X86_FUNC(__imp__sub_002C9E60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9E60 movss xmm0, dword ptr [0x005D7E80]
	{ uint32_t ea = (uint32_t)(0x5D7E80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9E68 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C9E70 movss [0x005D7E6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9E78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9E60, __imp__sub_002C9E60)

X86_FUNC(__imp__sub_002C9E80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9E80 movss xmm0, dword ptr [0x005D7E80]
	{ uint32_t ea = (uint32_t)(0x5D7E80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9E88 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C9E90 movss [0x005D7E60], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9E98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9E80, __imp__sub_002C9E80)

X86_FUNC(__imp__sub_002C9EA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9EA0 movss xmm0, dword ptr [0x005D7E80]
	{ uint32_t ea = (uint32_t)(0x5D7E80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9EA8 subss xmm0, [0x005D7E60]
	{ uint32_t ea = (uint32_t)(0x5D7E60u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002C9EB0 movss [0x005D7E3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9EB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9EA0, __imp__sub_002C9EA0)

X86_FUNC(__imp__sub_002C9EC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9EC0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9EC8 movss [0x005D7E4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9ED0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9EC0, __imp__sub_002C9EC0)

X86_FUNC(__imp__sub_002C9EE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9EE0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9EE8 divss xmm0, [0x005D7E4C]
	{ uint32_t ea = (uint32_t)(0x5D7E4Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002C9EF0 movss [0x005D7E5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7E5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9EF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9EE0, __imp__sub_002C9EE0)

X86_FUNC(__imp__sub_002C9F00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9F00 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9F08 movss [0x005D7ED4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7ED4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9F10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9F00, __imp__sub_002C9F00)

X86_FUNC(__imp__sub_002C9F20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9F20 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9F28 movss [0x005D7EE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7EE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9F30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9F20, __imp__sub_002C9F20)

X86_FUNC(__imp__sub_002C9F40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9F40 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9F48 movss [0x005D7EBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7EBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9F50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9F40, __imp__sub_002C9F40)

X86_FUNC(__imp__sub_002C9F60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9F60 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9F68 movss [0x005D7EB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7EB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9F70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9F60, __imp__sub_002C9F60)

X86_FUNC(__imp__sub_002C9F80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9F80 movss xmm0, dword ptr [0x005D7EB0]
	{ uint32_t ea = (uint32_t)(0x5D7EB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9F88 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C9F90 movss [0x005D7F04], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9F98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9F80, __imp__sub_002C9F80)

X86_FUNC(__imp__sub_002C9FA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9FA0 movss xmm0, dword ptr [0x005D7EB0]
	{ uint32_t ea = (uint32_t)(0x5D7EB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9FA8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002C9FB0 movss [0x005D7EF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7EF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9FB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9FA0, __imp__sub_002C9FA0)

X86_FUNC(__imp__sub_002C9FC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9FC0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9FC8 movss [0x005D7EE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7EE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9FD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9FC0, __imp__sub_002C9FC0)

X86_FUNC(__imp__sub_002C9FE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002C9FE0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002C9FE8 movss [0x005D7ECC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7ECCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002C9FF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002C9FE0, __imp__sub_002C9FE0)

X86_FUNC(__imp__sub_002CA000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA000 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA008 movss [0x005D7EDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7EDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA010 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA000, __imp__sub_002CA000)

X86_FUNC(__imp__sub_002CA01B) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA01B int3
	x86_trap(ctx, 0x2CA01B, "int3");
}
X86_WEAK_FUNC(sub_002CA01B, __imp__sub_002CA01B)

X86_FUNC(__imp__sub_002CA020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA020 movss xmm0, dword ptr [0x005D7EDC]
	{ uint32_t ea = (uint32_t)(0x5D7EDCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA028 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CA030 movss [0x005D7EEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7EECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA038 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA020, __imp__sub_002CA020)

X86_FUNC(__imp__sub_002CA040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA040 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA048 movss [0x005D7ED8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7ED8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA050 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA040, __imp__sub_002CA040)

X86_FUNC(__imp__sub_002CA060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA060 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA068 movss [0x005D7EF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7EF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA070 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA060, __imp__sub_002CA060)

X86_FUNC(__imp__sub_002CA080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA080 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA088 movss [0x005D7F00], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA090 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA080, __imp__sub_002CA080)

X86_FUNC(__imp__sub_002CA0A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA0A0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA0A8 movss [0x005D7EB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7EB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA0B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA0A0, __imp__sub_002CA0A0)

X86_FUNC(__imp__sub_002CA0C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA0C0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA0C8 movss [0x005D7EB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7EB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA0D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA0C0, __imp__sub_002CA0C0)

X86_FUNC(__imp__sub_002CA0E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA0E0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA0E8 movss [0x005D7EE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7EE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA0F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA0E0, __imp__sub_002CA0E0)

X86_FUNC(__imp__sub_002CA100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA100 movss xmm0, dword ptr [0x005D7EB4]
	{ uint32_t ea = (uint32_t)(0x5D7EB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA108 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CA110 movss [0x005D7F08], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA118 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA100, __imp__sub_002CA100)

X86_FUNC(__imp__sub_002CA120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA120 movss xmm0, dword ptr [0x005D7EE4]
	{ uint32_t ea = (uint32_t)(0x5D7EE4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA128 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CA130 movss [0x005D7EC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7EC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA138 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA120, __imp__sub_002CA120)

X86_FUNC(__imp__sub_002CA140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA140 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA148 movss [0x005D7EF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7EF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA150 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA140, __imp__sub_002CA140)

X86_FUNC(__imp__sub_002CA160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA160 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA168 movss [0x005D7EFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7EFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA170 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA160, __imp__sub_002CA160)

X86_FUNC(__imp__sub_002CA180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA180 movss xmm0, dword ptr [0x005D7EFC]
	{ uint32_t ea = (uint32_t)(0x5D7EFCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA188 movss [0x005D7EAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7EACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA190 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA180, __imp__sub_002CA180)

X86_FUNC(__imp__sub_002CA1A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA1A0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA1A8 movss [0x005D7EC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7EC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA1B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA1A0, __imp__sub_002CA1A0)

X86_FUNC(__imp__sub_002CA1C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA1C0 movss xmm0, dword ptr [0x005D7EE4]
	{ uint32_t ea = (uint32_t)(0x5D7EE4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA1C8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CA1D0 movss [0x005D7ED0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7ED0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA1D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA1C0, __imp__sub_002CA1C0)

X86_FUNC(__imp__sub_002CA1E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA1E0 movss xmm0, dword ptr [0x005D7EE4]
	{ uint32_t ea = (uint32_t)(0x5D7EE4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA1E8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CA1F0 movss [0x005D7EC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7EC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA1F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA1E0, __imp__sub_002CA1E0)

X86_FUNC(__imp__sub_002CA200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA200 movss xmm0, dword ptr [0x005D7EE4]
	{ uint32_t ea = (uint32_t)(0x5D7EE4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA208 subss xmm0, [0x005D7EC4]
	{ uint32_t ea = (uint32_t)(0x5D7EC4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CA210 movss [0x005D7EA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7EA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA218 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA200, __imp__sub_002CA200)

X86_FUNC(__imp__sub_002CA220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA220 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA228 movss [0x005D7F38], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA230 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA220, __imp__sub_002CA220)

X86_FUNC(__imp__sub_002CA240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA240 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA248 movss [0x005D7F4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA250 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA240, __imp__sub_002CA240)

X86_FUNC(__imp__sub_002CA260) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA260 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA268 movss [0x005D7F20], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA270 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA260, __imp__sub_002CA260)

X86_FUNC(__imp__sub_002CA280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA280 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA288 movss [0x005D7F14], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA290 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA280, __imp__sub_002CA280)

X86_FUNC(__imp__sub_002CA2A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA2A0 movss xmm0, dword ptr [0x005D7F14]
	{ uint32_t ea = (uint32_t)(0x5D7F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA2A8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CA2B0 movss [0x005D7F68], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA2B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA2A0, __imp__sub_002CA2A0)

X86_FUNC(__imp__sub_002CA2C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA2C0 movss xmm0, dword ptr [0x005D7F14]
	{ uint32_t ea = (uint32_t)(0x5D7F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA2C8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CA2D0 movss [0x005D7F5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA2D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA2C0, __imp__sub_002CA2C0)

X86_FUNC(__imp__sub_002CA2E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA2E0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA2E8 movss [0x005D7F44], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA2F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA2E0, __imp__sub_002CA2E0)

X86_FUNC(__imp__sub_002CA300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA300 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA308 movss [0x005D7F30], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA310 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA300, __imp__sub_002CA300)

X86_FUNC(__imp__sub_002CA320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA320 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA328 movss [0x005D7F40], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA330 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA320, __imp__sub_002CA320)

X86_FUNC(__imp__sub_002CA340) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA340 movss xmm0, dword ptr [0x005D7F40]
	{ uint32_t ea = (uint32_t)(0x5D7F40u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA348 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CA350 movss [0x005D7F50], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA358 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA340, __imp__sub_002CA340)

X86_FUNC(__imp__sub_002CA360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA360 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA368 movss [0x005D7F3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA370 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA360, __imp__sub_002CA360)

X86_FUNC(__imp__sub_002CA380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA380 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA388 movss [0x005D7F54], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA390 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA380, __imp__sub_002CA380)

X86_FUNC(__imp__sub_002CA3A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA3A0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA3A8 movss [0x005D7F64], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA3B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA3A0, __imp__sub_002CA3A0)

X86_FUNC(__imp__sub_002CA3C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA3C0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA3C8 movss [0x005D7F1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA3D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA3C0, __imp__sub_002CA3C0)

X86_FUNC(__imp__sub_002CA3E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA3E0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA3E8 movss [0x005D7F18], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA3F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA3E0, __imp__sub_002CA3E0)

X86_FUNC(__imp__sub_002CA400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA400 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA408 movss [0x005D7F48], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA410 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA400, __imp__sub_002CA400)

X86_FUNC(__imp__sub_002CA420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA420 movss xmm0, dword ptr [0x005D7F18]
	{ uint32_t ea = (uint32_t)(0x5D7F18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA428 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CA430 movss [0x005D7F6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA438 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA420, __imp__sub_002CA420)

X86_FUNC(__imp__sub_002CA440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA440 movss xmm0, dword ptr [0x005D7F48]
	{ uint32_t ea = (uint32_t)(0x5D7F48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA448 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CA450 movss [0x005D7F2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA458 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA440, __imp__sub_002CA440)

X86_FUNC(__imp__sub_002CA460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA460 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA468 movss [0x005D7F58], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA470 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA460, __imp__sub_002CA460)

X86_FUNC(__imp__sub_002CA480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA480 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA488 movss [0x005D7F60], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA490 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA480, __imp__sub_002CA480)

X86_FUNC(__imp__sub_002CA4A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA4A0 movss xmm0, dword ptr [0x005D7F60]
	{ uint32_t ea = (uint32_t)(0x5D7F60u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA4A8 movss [0x005D7F10], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA4B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA4A0, __imp__sub_002CA4A0)

X86_FUNC(__imp__sub_002CA4C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA4C0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA4C8 movss [0x005D7F24], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA4D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA4C0, __imp__sub_002CA4C0)

X86_FUNC(__imp__sub_002CA4E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA4E0 movss xmm0, dword ptr [0x005D7F48]
	{ uint32_t ea = (uint32_t)(0x5D7F48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA4E8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CA4F0 movss [0x005D7F34], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA4F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA4E0, __imp__sub_002CA4E0)

X86_FUNC(__imp__sub_002CA500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA500 movss xmm0, dword ptr [0x005D7F48]
	{ uint32_t ea = (uint32_t)(0x5D7F48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA508 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CA510 movss [0x005D7F28], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA518 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA500, __imp__sub_002CA500)

X86_FUNC(__imp__sub_002CA520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA520 movss xmm0, dword ptr [0x005D7F48]
	{ uint32_t ea = (uint32_t)(0x5D7F48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA528 subss xmm0, [0x005D7F28]
	{ uint32_t ea = (uint32_t)(0x5D7F28u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CA530 movss [0x005D7F0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA538 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA520, __imp__sub_002CA520)

X86_FUNC(__imp__sub_002CA540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA540 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA548 movss [0x005D7F78], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA550 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA540, __imp__sub_002CA540)

X86_FUNC(__imp__sub_002CA560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA560 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA568 movss [0x005D7F80], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA570 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA560, __imp__sub_002CA560)

X86_FUNC(__imp__sub_002CA580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA580 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA588 movss [0x005D7F74], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA590 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA580, __imp__sub_002CA580)

X86_FUNC(__imp__sub_002CA5A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA5A0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA5A8 movss [0x005D7F70], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA5B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA5A0, __imp__sub_002CA5A0)

X86_FUNC(__imp__sub_002CA5C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA5C0 movss xmm0, dword ptr [0x005D7F70]
	{ uint32_t ea = (uint32_t)(0x5D7F70u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA5C8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CA5D0 movss [0x005D7F88], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA5D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA5C0, __imp__sub_002CA5C0)

X86_FUNC(__imp__sub_002CA5E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA5E0 movss xmm0, dword ptr [0x005D7F70]
	{ uint32_t ea = (uint32_t)(0x5D7F70u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA5E8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CA5F0 movss [0x005D7F84], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA5F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA5E0, __imp__sub_002CA5E0)

X86_FUNC(__imp__sub_002CA600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA600 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA608 movss [0x005D7F7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA610 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA600, __imp__sub_002CA600)

X86_FUNC(__imp__sub_002CA620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA620 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA628 movss [0x005D7FC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7FC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA630 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA620, __imp__sub_002CA620)

X86_FUNC(__imp__sub_002CA640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA640 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA648 movss [0x005D7FD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7FD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA650 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA640, __imp__sub_002CA640)

X86_FUNC(__imp__sub_002CA660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA660 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA668 movss [0x005D7FA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7FA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA670 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA660, __imp__sub_002CA660)

X86_FUNC(__imp__sub_002CA680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA680 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA688 movss [0x005D7F94], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA690 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA680, __imp__sub_002CA680)

X86_FUNC(__imp__sub_002CA6A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA6A0 movss xmm0, dword ptr [0x005D7F94]
	{ uint32_t ea = (uint32_t)(0x5D7F94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA6A8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CA6B0 movss [0x005D7FF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7FF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA6B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA6A0, __imp__sub_002CA6A0)

X86_FUNC(__imp__sub_002CA6C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA6C0 movss xmm0, dword ptr [0x005D7F94]
	{ uint32_t ea = (uint32_t)(0x5D7F94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA6C8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CA6D0 movss [0x005D7FE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7FE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA6D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA6C0, __imp__sub_002CA6C0)

X86_FUNC(__imp__sub_002CA6E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA6E0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA6E8 movss [0x005D7FCC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7FCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA6F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA6E0, __imp__sub_002CA6E0)

X86_FUNC(__imp__sub_002CA700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA700 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA708 movss [0x005D7FB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7FB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA710 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA700, __imp__sub_002CA700)

X86_FUNC(__imp__sub_002CA720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA720 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA728 movss [0x005D7FC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7FC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA730 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA720, __imp__sub_002CA720)

X86_FUNC(__imp__sub_002CA740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA740 movss xmm0, dword ptr [0x005D7FC8]
	{ uint32_t ea = (uint32_t)(0x5D7FC8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA748 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CA750 movss [0x005D7FD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7FD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA758 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA740, __imp__sub_002CA740)

X86_FUNC(__imp__sub_002CA760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA760 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA768 movss [0x005D7FC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7FC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA770 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA760, __imp__sub_002CA760)

X86_FUNC(__imp__sub_002CA780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA780 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA788 movss [0x005D7FDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7FDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA790 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA780, __imp__sub_002CA780)

X86_FUNC(__imp__sub_002CA7A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA7A0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA7A8 movss [0x005D7FEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7FECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA7B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA7A0, __imp__sub_002CA7A0)

X86_FUNC(__imp__sub_002CA7C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA7C0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA7C8 movss [0x005D7FA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7FA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA7D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA7C0, __imp__sub_002CA7C0)

X86_FUNC(__imp__sub_002CA7E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA7E0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA7E8 movss [0x005D7F98], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA7F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA7E0, __imp__sub_002CA7E0)

X86_FUNC(__imp__sub_002CA800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA800 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA808 movss [0x005D7FD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7FD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA810 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA800, __imp__sub_002CA800)

X86_FUNC(__imp__sub_002CA820) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA820 movss xmm0, dword ptr [0x005D7F98]
	{ uint32_t ea = (uint32_t)(0x5D7F98u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA828 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CA830 movss [0x005D7FF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7FF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA838 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA820, __imp__sub_002CA820)

X86_FUNC(__imp__sub_002CA840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA840 movss xmm0, dword ptr [0x005D7FD0]
	{ uint32_t ea = (uint32_t)(0x5D7FD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA848 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CA850 movss [0x005D7FB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7FB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA858 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA840, __imp__sub_002CA840)

X86_FUNC(__imp__sub_002CA860) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA860 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA868 movss [0x005D7FE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7FE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA870 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA860, __imp__sub_002CA860)

X86_FUNC(__imp__sub_002CA880) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA880 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA888 movss [0x005D7FE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7FE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA890 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA880, __imp__sub_002CA880)

X86_FUNC(__imp__sub_002CA8A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA8A0 movss xmm0, dword ptr [0x005D7FE8]
	{ uint32_t ea = (uint32_t)(0x5D7FE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA8A8 movss [0x005D7F90], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA8B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA8A0, __imp__sub_002CA8A0)

X86_FUNC(__imp__sub_002CA8C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA8C0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA8C8 movss [0x005D7FA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7FA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA8D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA8C0, __imp__sub_002CA8C0)

X86_FUNC(__imp__sub_002CA8E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA8E0 movss xmm0, dword ptr [0x005D7FD0]
	{ uint32_t ea = (uint32_t)(0x5D7FD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA8E8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CA8F0 movss [0x005D7FBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7FBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA8F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA8E0, __imp__sub_002CA8E0)

X86_FUNC(__imp__sub_002CA900) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA900 movss xmm0, dword ptr [0x005D7FD0]
	{ uint32_t ea = (uint32_t)(0x5D7FD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA908 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CA910 movss [0x005D7FB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7FB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA918 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA900, __imp__sub_002CA900)

X86_FUNC(__imp__sub_002CA920) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA920 movss xmm0, dword ptr [0x005D7FD0]
	{ uint32_t ea = (uint32_t)(0x5D7FD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA928 subss xmm0, [0x005D7FB0]
	{ uint32_t ea = (uint32_t)(0x5D7FB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CA930 movss [0x005D7F8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA938 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA920, __imp__sub_002CA920)

X86_FUNC(__imp__sub_002CA940) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA940 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA948 movss [0x005D7F9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7F9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA950 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA940, __imp__sub_002CA940)

X86_FUNC(__imp__sub_002CA960) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA960 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA968 divss xmm0, [0x005D7F9C]
	{ uint32_t ea = (uint32_t)(0x5D7F9Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002CA970 movss [0x005D7FAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7FACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA978 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA960, __imp__sub_002CA960)

X86_FUNC(__imp__sub_002CA980) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA980 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA988 movss [0x005D8000], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8000u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA990 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA980, __imp__sub_002CA980)

X86_FUNC(__imp__sub_002CA9A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA9A0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA9A8 movss [0x005D8008], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8008u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA9B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA9A0, __imp__sub_002CA9A0)

X86_FUNC(__imp__sub_002CA9C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA9C0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA9C8 movss [0x005D7FFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7FFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA9D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA9C0, __imp__sub_002CA9C0)

X86_FUNC(__imp__sub_002CA9E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CA9E0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CA9E8 movss [0x005D7FF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D7FF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CA9F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CA9E0, __imp__sub_002CA9E0)

X86_FUNC(__imp__sub_002CAA00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAA00 movss xmm0, dword ptr [0x005D7FF8]
	{ uint32_t ea = (uint32_t)(0x5D7FF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAA08 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CAA10 movss [0x005D8010], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8010u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAA18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAA00, __imp__sub_002CAA00)

X86_FUNC(__imp__sub_002CAA20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAA20 movss xmm0, dword ptr [0x005D7FF8]
	{ uint32_t ea = (uint32_t)(0x5D7FF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAA28 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CAA30 movss [0x005D800C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D800Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAA38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAA20, __imp__sub_002CAA20)

X86_FUNC(__imp__sub_002CAA40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAA40 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAA48 movss [0x005D8004], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8004u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAA50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAA40, __imp__sub_002CAA40)

X86_FUNC(__imp__sub_002CAA60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAA60 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAA68 movss [0x005D801C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D801Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAA70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAA60, __imp__sub_002CAA60)

X86_FUNC(__imp__sub_002CAA80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAA80 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAA88 movss [0x005D8024], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8024u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAA90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAA80, __imp__sub_002CAA80)

X86_FUNC(__imp__sub_002CAAA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAAA0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAAA8 movss [0x005D8018], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8018u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAAB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAAA0, __imp__sub_002CAAA0)

X86_FUNC(__imp__sub_002CAAC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAAC0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAAC8 movss [0x005D8014], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8014u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAAD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAAC0, __imp__sub_002CAAC0)

X86_FUNC(__imp__sub_002CAAE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAAE0 movss xmm0, dword ptr [0x005D8014]
	{ uint32_t ea = (uint32_t)(0x5D8014u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAAE8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CAAF0 movss [0x005D802C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D802Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAAF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAAE0, __imp__sub_002CAAE0)

X86_FUNC(__imp__sub_002CAB00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAB00 movss xmm0, dword ptr [0x005D8014]
	{ uint32_t ea = (uint32_t)(0x5D8014u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAB08 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CAB10 movss [0x005D8028], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8028u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAB18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAB00, __imp__sub_002CAB00)

X86_FUNC(__imp__sub_002CAB20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAB20 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAB28 movss [0x005D8020], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8020u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAB30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAB20, __imp__sub_002CAB20)

X86_FUNC(__imp__sub_002CAB40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAB40 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAB48 movss [0x005D8064], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8064u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAB50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAB40, __imp__sub_002CAB40)

X86_FUNC(__imp__sub_002CAB60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAB60 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAB68 movss [0x005D8078], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8078u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAB70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAB60, __imp__sub_002CAB60)

X86_FUNC(__imp__sub_002CAB80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAB80 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAB88 movss [0x005D8048], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8048u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAB90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAB80, __imp__sub_002CAB80)

X86_FUNC(__imp__sub_002CABA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CABA0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CABA8 movss [0x005D8038], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8038u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CABB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CABA0, __imp__sub_002CABA0)

X86_FUNC(__imp__sub_002CABC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CABC0 movss xmm0, dword ptr [0x005D8038]
	{ uint32_t ea = (uint32_t)(0x5D8038u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CABC8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CABD0 movss [0x005D8094], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8094u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CABD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CABC0, __imp__sub_002CABC0)

X86_FUNC(__imp__sub_002CABE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CABE0 movss xmm0, dword ptr [0x005D8038]
	{ uint32_t ea = (uint32_t)(0x5D8038u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CABE8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CABF0 movss [0x005D8088], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8088u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CABF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CABE0, __imp__sub_002CABE0)

X86_FUNC(__imp__sub_002CAC00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAC00 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAC08 movss [0x005D8070], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8070u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAC10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAC00, __imp__sub_002CAC00)

X86_FUNC(__imp__sub_002CAC20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAC20 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAC28 movss [0x005D805C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D805Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAC30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAC20, __imp__sub_002CAC20)

X86_FUNC(__imp__sub_002CAC40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAC40 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAC48 movss [0x005D806C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D806Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAC50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAC40, __imp__sub_002CAC40)

X86_FUNC(__imp__sub_002CAC60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAC60 movss xmm0, dword ptr [0x005D806C]
	{ uint32_t ea = (uint32_t)(0x5D806Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAC68 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CAC70 movss [0x005D807C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D807Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAC78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAC60, __imp__sub_002CAC60)

X86_FUNC(__imp__sub_002CAC80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAC80 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAC88 movss [0x005D8068], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8068u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAC90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAC80, __imp__sub_002CAC80)

X86_FUNC(__imp__sub_002CACA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CACA0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CACA8 movss [0x005D8080], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8080u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CACB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CACA0, __imp__sub_002CACA0)

X86_FUNC(__imp__sub_002CACC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CACC0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CACC8 movss [0x005D8090], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8090u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CACD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CACC0, __imp__sub_002CACC0)

X86_FUNC(__imp__sub_002CACE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CACE0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CACE8 movss [0x005D8044], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8044u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CACF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CACE0, __imp__sub_002CACE0)

X86_FUNC(__imp__sub_002CAD00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAD00 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAD08 movss [0x005D803C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D803Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAD10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAD00, __imp__sub_002CAD00)

X86_FUNC(__imp__sub_002CAD20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAD20 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAD28 movss [0x005D8074], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8074u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAD30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAD20, __imp__sub_002CAD20)

X86_FUNC(__imp__sub_002CAD40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAD40 movss xmm0, dword ptr [0x005D803C]
	{ uint32_t ea = (uint32_t)(0x5D803Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAD48 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CAD50 movss [0x005D8098], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8098u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAD58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAD40, __imp__sub_002CAD40)

X86_FUNC(__imp__sub_002CAD60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAD60 movss xmm0, dword ptr [0x005D8074]
	{ uint32_t ea = (uint32_t)(0x5D8074u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAD68 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CAD70 movss [0x005D8058], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8058u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAD78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAD60, __imp__sub_002CAD60)

X86_FUNC(__imp__sub_002CAD80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAD80 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAD88 movss [0x005D8084], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8084u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAD90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAD80, __imp__sub_002CAD80)

X86_FUNC(__imp__sub_002CADA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CADA0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CADA8 movss [0x005D808C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D808Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CADB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CADA0, __imp__sub_002CADA0)

X86_FUNC(__imp__sub_002CADC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CADC0 movss xmm0, dword ptr [0x005D808C]
	{ uint32_t ea = (uint32_t)(0x5D808Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CADC8 movss [0x005D8034], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8034u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CADD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CADC0, __imp__sub_002CADC0)

X86_FUNC(__imp__sub_002CADE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CADE0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CADE8 movss [0x005D804C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D804Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CADF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CADE0, __imp__sub_002CADE0)

X86_FUNC(__imp__sub_002CAE00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAE00 movss xmm0, dword ptr [0x005D8074]
	{ uint32_t ea = (uint32_t)(0x5D8074u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAE08 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CAE10 movss [0x005D8060], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8060u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAE18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAE00, __imp__sub_002CAE00)

X86_FUNC(__imp__sub_002CAE20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAE20 movss xmm0, dword ptr [0x005D8074]
	{ uint32_t ea = (uint32_t)(0x5D8074u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAE28 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CAE30 movss [0x005D8054], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8054u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAE38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAE20, __imp__sub_002CAE20)

X86_FUNC(__imp__sub_002CAE40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAE40 movss xmm0, dword ptr [0x005D8074]
	{ uint32_t ea = (uint32_t)(0x5D8074u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAE48 subss xmm0, [0x005D8054]
	{ uint32_t ea = (uint32_t)(0x5D8054u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CAE50 movss [0x005D8030], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8030u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAE58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAE40, __imp__sub_002CAE40)

X86_FUNC(__imp__sub_002CAE60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAE60 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAE68 movss [0x005D8040], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8040u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAE70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAE60, __imp__sub_002CAE60)

X86_FUNC(__imp__sub_002CAE80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAE80 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAE88 divss xmm0, [0x005D8040]
	{ uint32_t ea = (uint32_t)(0x5D8040u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002CAE90 movss [0x005D8050], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8050u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAE98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAE80, __imp__sub_002CAE80)

X86_FUNC(__imp__sub_002CAEA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAEA0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAEA8 movss [0x005D80C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D80C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAEB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAEA0, __imp__sub_002CAEA0)

X86_FUNC(__imp__sub_002CAEC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAEC0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAEC8 movss [0x005D80DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D80DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAED0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAEC0, __imp__sub_002CAEC0)

X86_FUNC(__imp__sub_002CAEE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAEE0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAEE8 movss [0x005D80B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D80B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAEF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAEE0, __imp__sub_002CAEE0)

X86_FUNC(__imp__sub_002CAF00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAF00 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAF08 movss [0x005D80A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D80A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAF10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAF00, __imp__sub_002CAF00)

X86_FUNC(__imp__sub_002CAF20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAF20 movss xmm0, dword ptr [0x005D80A4]
	{ uint32_t ea = (uint32_t)(0x5D80A4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAF28 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CAF30 movss [0x005D80F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D80F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAF38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAF20, __imp__sub_002CAF20)

X86_FUNC(__imp__sub_002CAF40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAF40 movss xmm0, dword ptr [0x005D80A4]
	{ uint32_t ea = (uint32_t)(0x5D80A4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAF48 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CAF50 movss [0x005D80EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D80ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAF58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAF40, __imp__sub_002CAF40)

X86_FUNC(__imp__sub_002CAF60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAF60 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAF68 movss [0x005D80D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D80D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAF70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAF60, __imp__sub_002CAF60)

X86_FUNC(__imp__sub_002CAF80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAF80 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAF88 movss [0x005D80C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D80C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAF90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAF80, __imp__sub_002CAF80)

X86_FUNC(__imp__sub_002CAFA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAFA0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAFA8 movss [0x005D80D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D80D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAFB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAFA0, __imp__sub_002CAFA0)

X86_FUNC(__imp__sub_002CAFC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAFC0 movss xmm0, dword ptr [0x005D80D0]
	{ uint32_t ea = (uint32_t)(0x5D80D0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAFC8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CAFD0 movss [0x005D80E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D80E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAFD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAFC0, __imp__sub_002CAFC0)

X86_FUNC(__imp__sub_002CAFE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CAFE0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CAFE8 movss [0x005D80CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D80CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CAFF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CAFE0, __imp__sub_002CAFE0)

X86_FUNC(__imp__sub_002CB000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB000 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB008 movss [0x005D80E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D80E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB010 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB000, __imp__sub_002CB000)

X86_FUNC(__imp__sub_002CB020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB020 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB028 movss [0x005D80F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D80F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB030 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB020, __imp__sub_002CB020)

X86_FUNC(__imp__sub_002CB040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB040 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB048 movss [0x005D80AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D80ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB050 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB040, __imp__sub_002CB040)

X86_FUNC(__imp__sub_002CB060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB060 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB068 movss [0x005D80A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D80A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB070 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB060, __imp__sub_002CB060)

X86_FUNC(__imp__sub_002CB080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB080 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB088 movss [0x005D80D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D80D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB090 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB080, __imp__sub_002CB080)

X86_FUNC(__imp__sub_002CB0A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB0A0 movss xmm0, dword ptr [0x005D80A8]
	{ uint32_t ea = (uint32_t)(0x5D80A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB0A8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CB0B0 movss [0x005D80FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D80FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB0B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB0A0, __imp__sub_002CB0A0)

X86_FUNC(__imp__sub_002CB0C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB0C0 movss xmm0, dword ptr [0x005D80D8]
	{ uint32_t ea = (uint32_t)(0x5D80D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB0C8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CB0D0 movss [0x005D80BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5D80BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB0D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB0C0, __imp__sub_002CB0C0)

X86_FUNC(__imp__sub_002CB0E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB0E0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB0E8 movss [0x005D80E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D80E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB0F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB0E0, __imp__sub_002CB0E0)

X86_FUNC(__imp__sub_002CB100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB100 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB108 movss [0x005D80F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D80F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB110 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB100, __imp__sub_002CB100)

X86_FUNC(__imp__sub_002CB120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB120 movss xmm0, dword ptr [0x005D80F0]
	{ uint32_t ea = (uint32_t)(0x5D80F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB128 movss [0x005D80A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5D80A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB130 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB120, __imp__sub_002CB120)

X86_FUNC(__imp__sub_002CB140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB140 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB148 movss [0x005D80B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D80B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB150 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB140, __imp__sub_002CB140)

X86_FUNC(__imp__sub_002CB160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB160 movss xmm0, dword ptr [0x005D80D8]
	{ uint32_t ea = (uint32_t)(0x5D80D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB168 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CB170 movss [0x005D80C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5D80C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB178 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB160, __imp__sub_002CB160)

X86_FUNC(__imp__sub_002CB180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB180 movss xmm0, dword ptr [0x005D80D8]
	{ uint32_t ea = (uint32_t)(0x5D80D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB188 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CB190 movss [0x005D80B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5D80B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB198 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB180, __imp__sub_002CB180)

X86_FUNC(__imp__sub_002CB1A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB1A0 movss xmm0, dword ptr [0x005D80D8]
	{ uint32_t ea = (uint32_t)(0x5D80D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB1A8 subss xmm0, [0x005D80B8]
	{ uint32_t ea = (uint32_t)(0x5D80B8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CB1B0 movss [0x005D809C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D809Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB1B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB1A0, __imp__sub_002CB1A0)

X86_FUNC(__imp__sub_002CB1C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB1C0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB1C8 movss [0x005D812C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D812Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB1D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB1C0, __imp__sub_002CB1C0)

X86_FUNC(__imp__sub_002CB1E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB1E0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB1E8 movss [0x005D8140], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8140u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB1F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB1E0, __imp__sub_002CB1E0)

X86_FUNC(__imp__sub_002CB200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB200 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB208 movss [0x005D8114], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8114u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB210 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB200, __imp__sub_002CB200)

X86_FUNC(__imp__sub_002CB220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB220 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB228 movss [0x005D8108], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8108u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB230 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB220, __imp__sub_002CB220)

X86_FUNC(__imp__sub_002CB240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB240 movss xmm0, dword ptr [0x005D8108]
	{ uint32_t ea = (uint32_t)(0x5D8108u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB248 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CB250 movss [0x005D815C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D815Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB258 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB240, __imp__sub_002CB240)

X86_FUNC(__imp__sub_002CB260) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB260 movss xmm0, dword ptr [0x005D8108]
	{ uint32_t ea = (uint32_t)(0x5D8108u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB268 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CB270 movss [0x005D8150], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8150u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB278 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB260, __imp__sub_002CB260)

X86_FUNC(__imp__sub_002CB280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB280 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB288 movss [0x005D8138], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8138u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB290 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB280, __imp__sub_002CB280)

X86_FUNC(__imp__sub_002CB2A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB2A0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB2A8 movss [0x005D8124], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8124u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB2B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB2A0, __imp__sub_002CB2A0)

X86_FUNC(__imp__sub_002CB2C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB2C0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB2C8 movss [0x005D8134], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8134u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB2D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB2C0, __imp__sub_002CB2C0)

X86_FUNC(__imp__sub_002CB2E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB2E0 movss xmm0, dword ptr [0x005D8134]
	{ uint32_t ea = (uint32_t)(0x5D8134u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB2E8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CB2F0 movss [0x005D8144], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8144u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB2F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB2E0, __imp__sub_002CB2E0)

X86_FUNC(__imp__sub_002CB300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB300 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB308 movss [0x005D8130], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8130u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB310 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB300, __imp__sub_002CB300)

X86_FUNC(__imp__sub_002CB320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB320 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB328 movss [0x005D8148], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8148u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB330 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB320, __imp__sub_002CB320)

X86_FUNC(__imp__sub_002CB340) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB340 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB348 movss [0x005D8158], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8158u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB350 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB340, __imp__sub_002CB340)

X86_FUNC(__imp__sub_002CB360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB360 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB368 movss [0x005D8110], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8110u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB370 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB360, __imp__sub_002CB360)

X86_FUNC(__imp__sub_002CB380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB380 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB388 movss [0x005D810C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D810Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB390 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB380, __imp__sub_002CB380)

X86_FUNC(__imp__sub_002CB3A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB3A0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB3A8 movss [0x005D813C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D813Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB3B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB3A0, __imp__sub_002CB3A0)

X86_FUNC(__imp__sub_002CB3C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB3C0 movss xmm0, dword ptr [0x005D810C]
	{ uint32_t ea = (uint32_t)(0x5D810Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB3C8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CB3D0 movss [0x005D8160], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8160u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB3D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB3C0, __imp__sub_002CB3C0)

X86_FUNC(__imp__sub_002CB3E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB3E0 movss xmm0, dword ptr [0x005D813C]
	{ uint32_t ea = (uint32_t)(0x5D813Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB3E8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CB3F0 movss [0x005D8120], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8120u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB3F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB3E0, __imp__sub_002CB3E0)

X86_FUNC(__imp__sub_002CB400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB400 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB408 movss [0x005D814C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D814Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB410 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB400, __imp__sub_002CB400)

X86_FUNC(__imp__sub_002CB420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB420 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB428 movss [0x005D8154], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8154u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB430 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB420, __imp__sub_002CB420)

X86_FUNC(__imp__sub_002CB440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB440 movss xmm0, dword ptr [0x005D8154]
	{ uint32_t ea = (uint32_t)(0x5D8154u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB448 movss [0x005D8104], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8104u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB450 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB440, __imp__sub_002CB440)

X86_FUNC(__imp__sub_002CB460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB460 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB468 movss [0x005D8118], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8118u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB470 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB460, __imp__sub_002CB460)

X86_FUNC(__imp__sub_002CB480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB480 movss xmm0, dword ptr [0x005D813C]
	{ uint32_t ea = (uint32_t)(0x5D813Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB488 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CB490 movss [0x005D8128], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8128u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB498 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB480, __imp__sub_002CB480)

X86_FUNC(__imp__sub_002CB4A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB4A0 movss xmm0, dword ptr [0x005D813C]
	{ uint32_t ea = (uint32_t)(0x5D813Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB4A8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CB4B0 movss [0x005D811C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D811Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB4B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB4A0, __imp__sub_002CB4A0)

X86_FUNC(__imp__sub_002CB4C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB4C0 movss xmm0, dword ptr [0x005D813C]
	{ uint32_t ea = (uint32_t)(0x5D813Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB4C8 subss xmm0, [0x005D811C]
	{ uint32_t ea = (uint32_t)(0x5D811Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CB4D0 movss [0x005D8100], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8100u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB4D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB4C0, __imp__sub_002CB4C0)

X86_FUNC(__imp__sub_002CB4E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB4E0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB4E8 movss [0x005DA62C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA62Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB4F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB4E0, __imp__sub_002CB4E0)

X86_FUNC(__imp__sub_002CB500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB500 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB508 movss [0x005DA640], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA640u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB510 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB500, __imp__sub_002CB500)

X86_FUNC(__imp__sub_002CB520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB520 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB528 movss [0x005DA614], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA614u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB530 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB520, __imp__sub_002CB520)

X86_FUNC(__imp__sub_002CB540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB540 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB548 movss [0x005D816C], xmm0
	{ uint32_t ea = (uint32_t)(0x5D816Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB550 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB540, __imp__sub_002CB540)

X86_FUNC(__imp__sub_002CB560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB560 movss xmm0, dword ptr [0x005D816C]
	{ uint32_t ea = (uint32_t)(0x5D816Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB568 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CB570 movss [0x005DA65C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA65Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB578 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB560, __imp__sub_002CB560)

X86_FUNC(__imp__sub_002CB580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB580 movss xmm0, dword ptr [0x005D816C]
	{ uint32_t ea = (uint32_t)(0x5D816Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB588 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CB590 movss [0x005DA650], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA650u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB598 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB580, __imp__sub_002CB580)

X86_FUNC(__imp__sub_002CB5A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB5A0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB5A8 movss [0x005DA638], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA638u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB5B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB5A0, __imp__sub_002CB5A0)

X86_FUNC(__imp__sub_002CB5C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB5C0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB5C8 movss [0x005DA624], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA624u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB5D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB5C0, __imp__sub_002CB5C0)

X86_FUNC(__imp__sub_002CB5E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB5E0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB5E8 movss [0x005DA634], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA634u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB5F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB5E0, __imp__sub_002CB5E0)

X86_FUNC(__imp__sub_002CB600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB600 movss xmm0, dword ptr [0x005DA634]
	{ uint32_t ea = (uint32_t)(0x5DA634u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB608 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CB610 movss [0x005DA644], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA644u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB618 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB600, __imp__sub_002CB600)

X86_FUNC(__imp__sub_002CB620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB620 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB628 movss [0x005DA630], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA630u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB630 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB620, __imp__sub_002CB620)

X86_FUNC(__imp__sub_002CB640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB640 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB648 movss [0x005DA648], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA648u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB650 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB640, __imp__sub_002CB640)

X86_FUNC(__imp__sub_002CB660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB660 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB668 movss [0x005DA658], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA658u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB670 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB660, __imp__sub_002CB660)

X86_FUNC(__imp__sub_002CB680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB680 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB688 movss [0x005DA610], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA610u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB690 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB680, __imp__sub_002CB680)

X86_FUNC(__imp__sub_002CB6A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB6A0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB6A8 movss [0x005D8170], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8170u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB6B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB6A0, __imp__sub_002CB6A0)

X86_FUNC(__imp__sub_002CB6C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB6C0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB6C8 movss [0x005DA63C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA63Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB6D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB6C0, __imp__sub_002CB6C0)

X86_FUNC(__imp__sub_002CB6E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB6E0 movss xmm0, dword ptr [0x005D8170]
	{ uint32_t ea = (uint32_t)(0x5D8170u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB6E8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CB6F0 movss [0x005DA660], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA660u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB6F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB6E0, __imp__sub_002CB6E0)

X86_FUNC(__imp__sub_002CB700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB700 movss xmm0, dword ptr [0x005DA63C]
	{ uint32_t ea = (uint32_t)(0x5DA63Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB708 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CB710 movss [0x005DA620], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA620u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB718 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB700, __imp__sub_002CB700)

X86_FUNC(__imp__sub_002CB720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB720 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB728 movss [0x005DA64C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA64Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB730 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB720, __imp__sub_002CB720)

X86_FUNC(__imp__sub_002CB740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB740 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB748 movss [0x005DA654], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA654u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB750 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB740, __imp__sub_002CB740)

X86_FUNC(__imp__sub_002CB760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB760 movss xmm0, dword ptr [0x005DA654]
	{ uint32_t ea = (uint32_t)(0x5DA654u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB768 movss [0x005D8168], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8168u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB770 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB760, __imp__sub_002CB760)

X86_FUNC(__imp__sub_002CB780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB780 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB788 movss [0x005DA618], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA618u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB790 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB780, __imp__sub_002CB780)

X86_FUNC(__imp__sub_002CB7A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB7A0 movss xmm0, dword ptr [0x005DA63C]
	{ uint32_t ea = (uint32_t)(0x5DA63Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB7A8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CB7B0 movss [0x005DA628], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA628u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB7B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB7A0, __imp__sub_002CB7A0)

X86_FUNC(__imp__sub_002CB7C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB7C0 movss xmm0, dword ptr [0x005DA63C]
	{ uint32_t ea = (uint32_t)(0x5DA63Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB7C8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CB7D0 movss [0x005DA61C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA61Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB7D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB7C0, __imp__sub_002CB7C0)

X86_FUNC(__imp__sub_002CB7E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB7E0 movss xmm0, dword ptr [0x005DA63C]
	{ uint32_t ea = (uint32_t)(0x5DA63Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB7E8 subss xmm0, [0x005DA61C]
	{ uint32_t ea = (uint32_t)(0x5DA61Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CB7F0 movss [0x005D8164], xmm0
	{ uint32_t ea = (uint32_t)(0x5D8164u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB7F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB7E0, __imp__sub_002CB7E0)

X86_FUNC(__imp__sub_002CB800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	goto loc_002CB800;
loc_00087E80:
	// 00087E80 mov dword ptr [eax], 0x3F9078
	{ uint32_t ea = (uint32_t)(ctx.eax); X86_MEM32(ea) = (uint32_t)(0x3F9078u); }
	// 00087E86 mov dword ptr [eax+0x18], 0x3F8FCC
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x18u); X86_MEM32(ea) = (uint32_t)(0x3F8FCCu); }
	// 00087E8D mov dword ptr [eax+0x38], 0x3F8FF0
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x38u); X86_MEM32(ea) = (uint32_t)(0x3F8FF0u); }
	// 00087E94 mov ecx, 0x3F9010
	{ ctx.ecx = (uint32_t)(0x3F9010u); }
	// 00087E99 mov [eax+0x58], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x58u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00087E9C mov dword ptr [eax+0x560], 0x3F8FB4
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x560u); X86_MEM32(ea) = (uint32_t)(0x3F8FB4u); }
	// 00087EA6 mov [eax+0x580], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x580u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00087EAC mov dword ptr [eax+0xA88], 0x3F9098
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xA88u); X86_MEM32(ea) = (uint32_t)(0x3F9098u); }
	// 00087EB6 mov dword ptr [eax+0xB00], 0x3F8F04
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xB00u); X86_MEM32(ea) = (uint32_t)(0x3F8F04u); }
	// 00087EC0 mov dword ptr [eax+0xB28], 0x3F9094
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xB28u); X86_MEM32(ea) = (uint32_t)(0x3F9094u); }
	// 00087ECA mov dword ptr [eax+0xB40], 0x3F8FB0
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xB40u); X86_MEM32(ea) = (uint32_t)(0x3F8FB0u); }
	// 00087ED4 mov dword ptr [eax+0xB60], 0x3F8FC4
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xB60u); X86_MEM32(ea) = (uint32_t)(0x3F8FC4u); }
	// 00087EDE mov dword ptr [eax+0xBC0], 0x3F8F6C
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xBC0u); X86_MEM32(ea) = (uint32_t)(0x3F8F6Cu); }
	// 00087EE8 mov dword ptr [eax+0xC18], 0x3F8F48
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xC18u); X86_MEM32(ea) = (uint32_t)(0x3F8F48u); }
	// 00087EF2 mov dword ptr [eax+0xC78], 0x3F8F18
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xC78u); X86_MEM32(ea) = (uint32_t)(0x3F8F18u); }
	// 00087EFC mov dword ptr [eax+0xC98], 0x3F90E0
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xC98u); X86_MEM32(ea) = (uint32_t)(0x3F90E0u); }
	// 00087F06 mov dword ptr [eax+0xCB8], 0x3F906C
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xCB8u); X86_MEM32(ea) = (uint32_t)(0x3F906Cu); }
	// 00087F10 mov dword ptr [eax+0xCD8], 0x3F8FE8
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xCD8u); X86_MEM32(ea) = (uint32_t)(0x3F8FE8u); }
	// 00087F1A mov dword ptr [eax+0xCF8], 0x3F9008
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xCF8u); X86_MEM32(ea) = (uint32_t)(0x3F9008u); }
	// 00087F24 mov dword ptr [eax+0xD58], 0x3F9000
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xD58u); X86_MEM32(ea) = (uint32_t)(0x3F9000u); }
	// 00087F2E mov dword ptr [eax+0xD78], 0x3F8FAC
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xD78u); X86_MEM32(ea) = (uint32_t)(0x3F8FACu); }
	// 00087F38 mov dword ptr [eax+0xD90], 0x3F90C0
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xD90u); X86_MEM32(ea) = (uint32_t)(0x3F90C0u); }
	// 00087F42 mov dword ptr [eax+0xDB0], 0x3F9050
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xDB0u); X86_MEM32(ea) = (uint32_t)(0x3F9050u); }
	// 00087F4C mov dword ptr [eax+0xDC8], 0x3F8FD0
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xDC8u); X86_MEM32(ea) = (uint32_t)(0x3F8FD0u); }
	// 00087F56 mov dword ptr [eax+0xDE8], 0x3F9074
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xDE8u); X86_MEM32(ea) = (uint32_t)(0x3F9074u); }
	// 00087F60 mov dword ptr [eax+0xE08], 0x3F8FE0
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xE08u); X86_MEM32(ea) = (uint32_t)(0x3F8FE0u); }
	// 00087F6A mov dword ptr [eax+0xE28], 0x3F8FC0
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xE28u); X86_MEM32(ea) = (uint32_t)(0x3F8FC0u); }
	// 00087F74 mov dword ptr [eax+0xE40], 0x3F8F08
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xE40u); X86_MEM32(ea) = (uint32_t)(0x3F8F08u); }
	// 00087F7E mov dword ptr [eax+0x11C0], 0x3F90E4
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x11C0u); X86_MEM32(ea) = (uint32_t)(0x3F90E4u); }
	// 00087F88 mov dword ptr [eax+0x11E0], 0x3F90DC
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x11E0u); X86_MEM32(ea) = (uint32_t)(0x3F90DCu); }
	// 00087F92 mov dword ptr [eax+0x1200], 0x3F9070
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1200u); X86_MEM32(ea) = (uint32_t)(0x3F9070u); }
	// 00087F9C mov dword ptr [eax+0x1218], 0x3F8FD8
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1218u); X86_MEM32(ea) = (uint32_t)(0x3F8FD8u); }
	// 00087FA6 mov dword ptr [eax+0x12A8], 0x3F8FC8
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x12A8u); X86_MEM32(ea) = (uint32_t)(0x3F8FC8u); }
	// 00087FB0 mov byte ptr [eax+0x14A9], 0x00
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x14A9u); X86_MEM8(ea) = (uint8_t)(0x0u); }
	// 00087FB7 mov dword ptr [eax+0x14B8], 0x3F8FFC
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x14B8u); X86_MEM32(ea) = (uint32_t)(0x3F8FFCu); }
	// 00087FC1 mov dword ptr [eax+0x1838], 0x3F8F1C
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1838u); X86_MEM32(ea) = (uint32_t)(0x3F8F1Cu); }
	// 00087FCB mov dword ptr [eax+0x1A90], 0x3F90C4
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1A90u); X86_MEM32(ea) = (uint32_t)(0x3F90C4u); }
	// 00087FD5 mov dword ptr [eax+0x1AB0], 0x3F9054
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1AB0u); X86_MEM32(ea) = (uint32_t)(0x3F9054u); }
	// 00087FDF mov dword ptr [eax+0x1AD0], 0x3F8F4C
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1AD0u); X86_MEM32(ea) = (uint32_t)(0x3F8F4Cu); }
	// 00087FE9 mov dword ptr [eax+0x1AF0], 0x3F90A8
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1AF0u); X86_MEM32(ea) = (uint32_t)(0x3F90A8u); }
	// 00087FF3 mov dword ptr [eax+0x1B18], 0x3F8FE4
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1B18u); X86_MEM32(ea) = (uint32_t)(0x3F8FE4u); }
	// 00087FFD mov dword ptr [eax+0x1B40], 0x3F8FB8
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1B40u); X86_MEM32(ea) = (uint32_t)(0x3F8FB8u); }
	// 00088007 mov dword ptr [eax+0x1B60], 0x3F8F64
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1B60u); X86_MEM32(ea) = (uint32_t)(0x3F8F64u); }
	// 00088011 mov dword ptr [eax+0x1B80], 0x3F9004
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1B80u); X86_MEM32(ea) = (uint32_t)(0x3F9004u); }
	// 0008801B mov dword ptr [eax+0x1C18], 0x3F8FDC
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1C18u); X86_MEM32(ea) = (uint32_t)(0x3F8FDCu); }
	// 00088025 mov dword ptr [eax+0x1C30], 0x3F8F34
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1C30u); X86_MEM32(ea) = (uint32_t)(0x3F8F34u); }
	// 0008802F mov dword ptr [eax+0x1C58], 0x3F8FBC
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1C58u); X86_MEM32(ea) = (uint32_t)(0x3F8FBCu); }
	// 00088039 mov dword ptr [eax+0x1C80], 0x3F8F40
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1C80u); X86_MEM32(ea) = (uint32_t)(0x3F8F40u); }
	// 00088043 mov ecx, 0x3F8F70
	{ ctx.ecx = (uint32_t)(0x3F8F70u); }
	// 00088048 mov [eax+0x1C9C], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1C9Cu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 0008804E mov dword ptr [eax+0x1CA0], 0x3F90E8
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1CA0u); X86_MEM32(ea) = (uint32_t)(0x3F90E8u); }
	// 00088058 mov dword ptr [eax+0x1CC0], 0x3F904C
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1CC0u); X86_MEM32(ea) = (uint32_t)(0x3F904Cu); }
	// 00088062 mov [eax+0x1CDC], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1CDCu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00088068 mov dword ptr [eax+0x1CE0], 0x3F8FF4
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1CE0u); X86_MEM32(ea) = (uint32_t)(0x3F8FF4u); }
	// 00088072 mov [eax+0x1CF8], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1CF8u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00088078 mov dword ptr [eax+0x1D00], 0x3F900C
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1D00u); X86_MEM32(ea) = (uint32_t)(0x3F900Cu); }
	// 00088082 mov dword ptr [eax+0x1D30], 0x3F8FD4
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1D30u); X86_MEM32(ea) = (uint32_t)(0x3F8FD4u); }
	// 0008808C mov dword ptr [eax+0x1D78], 0x3F8F68
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1D78u); X86_MEM32(ea) = (uint32_t)(0x3F8F68u); }
	// 00088096 mov dword ptr [eax+0x1DB0], 0x3F8F14
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1DB0u); X86_MEM32(ea) = (uint32_t)(0x3F8F14u); }
	// 000880A0 mov dword ptr [eax+0x1DF8], 0x3F8F10
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1DF8u); X86_MEM32(ea) = (uint32_t)(0x3F8F10u); }
	// 000880AA mov dword ptr [eax+0x1E20], 0x3F8FEC
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1E20u); X86_MEM32(ea) = (uint32_t)(0x3F8FECu); }
	// 000880B4 mov dword ptr [eax+0x1E38], 0x3F8FF8
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1E38u); X86_MEM32(ea) = (uint32_t)(0x3F8FF8u); }
	// 000880BE mov dword ptr [eax+0x21A8], 0x3F8F38
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x21A8u); X86_MEM32(ea) = (uint32_t)(0x3F8F38u); }
	// 000880C8 mov dword ptr [eax+0x2228], 0x3F8F3C
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x2228u); X86_MEM32(ea) = (uint32_t)(0x3F8F3Cu); }
	// 000880D2 mov dword ptr [eax+0x2240], 0x3F8F0C
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x2240u); X86_MEM32(ea) = (uint32_t)(0x3F8F0Cu); }
	// 000880DC mov dword ptr [eax+0x22B0], 0x3F8F44
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x22B0u); X86_MEM32(ea) = (uint32_t)(0x3F8F44u); }
	// 000880E6 ret
	ctx.esp += 4; return;
loc_002CB800:
	// 002CB800 mov eax, 0x5D8178
	{ ctx.eax = (uint32_t)(0x5D8178u); }
	// 002CB805 jmp 0x00087E80
	X86_BARRIER();
	goto loc_00087E80;
}
X86_WEAK_FUNC(sub_002CB800, __imp__sub_002CB800)

X86_FUNC(__imp__sub_002CB810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB810 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB818 movss [0x005DA694], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA694u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB810, __imp__sub_002CB810)

X86_FUNC(__imp__sub_002CB830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB830 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB838 movss [0x005DA6A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA6A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB830, __imp__sub_002CB830)

X86_FUNC(__imp__sub_002CB850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB850 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB858 movss [0x005DA678], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA678u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB850, __imp__sub_002CB850)

X86_FUNC(__imp__sub_002CB870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB870 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB878 movss [0x005DA668], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA668u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB880 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB870, __imp__sub_002CB870)

X86_FUNC(__imp__sub_002CB890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB890 movss xmm0, dword ptr [0x005DA668]
	{ uint32_t ea = (uint32_t)(0x5DA668u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB898 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CB8A0 movss [0x005DA6C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA6C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB8A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB890, __imp__sub_002CB890)

X86_FUNC(__imp__sub_002CB8B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB8B0 movss xmm0, dword ptr [0x005DA668]
	{ uint32_t ea = (uint32_t)(0x5DA668u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB8B8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CB8C0 movss [0x005DA6B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA6B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB8C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB8B0, __imp__sub_002CB8B0)

X86_FUNC(__imp__sub_002CB8D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB8D0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB8D8 movss [0x005DA6A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA6A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB8E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB8D0, __imp__sub_002CB8D0)

X86_FUNC(__imp__sub_002CB8F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB8F0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB8F8 movss [0x005DA68C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA68Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB8F0, __imp__sub_002CB8F0)

X86_FUNC(__imp__sub_002CB910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB910 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB918 movss [0x005DA6AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA6ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB910, __imp__sub_002CB910)

X86_FUNC(__imp__sub_002CB930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB930 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB938 movss [0x005DA6A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA6A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB930, __imp__sub_002CB930)

X86_FUNC(__imp__sub_002CB950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB950 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB958 movss [0x005DA69C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA69Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB950, __imp__sub_002CB950)

X86_FUNC(__imp__sub_002CB970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB970 movss xmm0, dword ptr [0x005DA69C]
	{ uint32_t ea = (uint32_t)(0x5DA69Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB978 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CB980 movss [0x005DA664], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA664u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB988 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB970, __imp__sub_002CB970)

X86_FUNC(__imp__sub_002CB990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB990 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB998 movss [0x005DA6BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA6BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB9A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB990, __imp__sub_002CB990)

X86_FUNC(__imp__sub_002CB9B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB9B0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB9B8 movss [0x005DA670], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA670u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB9C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB9B0, __imp__sub_002CB9B0)

X86_FUNC(__imp__sub_002CB9D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB9D0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB9D8 movss [0x005DA680], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA680u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CB9E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB9D0, __imp__sub_002CB9D0)

X86_FUNC(__imp__sub_002CB9F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CB9F0 movss xmm0, dword ptr [0x005DA670]
	{ uint32_t ea = (uint32_t)(0x5DA670u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CB9F8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CBA00 movss [0x005DA6C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA6C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBA08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CB9F0, __imp__sub_002CB9F0)

X86_FUNC(__imp__sub_002CBA10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBA10 movss xmm0, dword ptr [0x005DA680]
	{ uint32_t ea = (uint32_t)(0x5DA680u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBA18 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CBA20 movss [0x005DA688], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA688u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBA28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBA10, __imp__sub_002CBA10)

X86_FUNC(__imp__sub_002CBA30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBA30 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBA38 movss [0x005DA6B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA6B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBA40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBA30, __imp__sub_002CBA30)

X86_FUNC(__imp__sub_002CBA50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBA50 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBA58 movss [0x005DA6B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA6B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBA60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBA50, __imp__sub_002CBA50)

X86_FUNC(__imp__sub_002CBA70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBA70 movss xmm0, dword ptr [0x005DA6B8]
	{ uint32_t ea = (uint32_t)(0x5DA6B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBA78 movss [0x005DA674], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA674u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBA80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBA70, __imp__sub_002CBA70)

X86_FUNC(__imp__sub_002CBA90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBA90 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBA98 movss [0x005DA67C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA67Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBAA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBA90, __imp__sub_002CBA90)

X86_FUNC(__imp__sub_002CBAB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBAB0 movss xmm0, dword ptr [0x005DA680]
	{ uint32_t ea = (uint32_t)(0x5DA680u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBAB8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CBAC0 movss [0x005DA66C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA66Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBAC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBAB0, __imp__sub_002CBAB0)

X86_FUNC(__imp__sub_002CBAD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBAD0 movss xmm0, dword ptr [0x005DA680]
	{ uint32_t ea = (uint32_t)(0x5DA680u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBAD8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CBAE0 movss [0x005DA690], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA690u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBAE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBAD0, __imp__sub_002CBAD0)

X86_FUNC(__imp__sub_002CBAF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBAF0 movss xmm0, dword ptr [0x005DA680]
	{ uint32_t ea = (uint32_t)(0x5DA680u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBAF8 subss xmm0, [0x005DA690]
	{ uint32_t ea = (uint32_t)(0x5DA690u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CBB00 movss [0x005DA684], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA684u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBB08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBAF0, __imp__sub_002CBAF0)

X86_FUNC(__imp__sub_002CBB10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBB10 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBB18 movss [0x005DA698], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA698u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBB20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBB10, __imp__sub_002CBB10)

X86_FUNC(__imp__sub_002CBB30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBB30 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBB38 movss [0x005DA700], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA700u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBB40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBB30, __imp__sub_002CBB30)

X86_FUNC(__imp__sub_002CBB50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBB50 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBB58 movss [0x005DA710], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA710u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBB60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBB50, __imp__sub_002CBB50)

X86_FUNC(__imp__sub_002CBB70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBB70 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBB78 movss [0x005DA6E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA6E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBB80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBB70, __imp__sub_002CBB70)

X86_FUNC(__imp__sub_002CBB90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBB90 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBB98 movss [0x005DA6CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA6CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBBA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBB90, __imp__sub_002CBB90)

X86_FUNC(__imp__sub_002CBBB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBBB0 movss xmm0, dword ptr [0x005DA6CC]
	{ uint32_t ea = (uint32_t)(0x5DA6CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBBB8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CBBC0 movss [0x005DA72C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA72Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBBC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBBB0, __imp__sub_002CBBB0)

X86_FUNC(__imp__sub_002CBBD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBBD0 movss xmm0, dword ptr [0x005DA6CC]
	{ uint32_t ea = (uint32_t)(0x5DA6CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBBD8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CBBE0 movss [0x005DA720], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA720u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBBE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBBD0, __imp__sub_002CBBD0)

X86_FUNC(__imp__sub_002CBBF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBBF0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBBF8 movss [0x005DA70C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA70Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBC00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBBF0, __imp__sub_002CBBF0)

X86_FUNC(__imp__sub_002CBC10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBC10 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBC18 movss [0x005DA6F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA6F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBC20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBC10, __imp__sub_002CBC10)

X86_FUNC(__imp__sub_002CBC30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBC30 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBC38 movss [0x005DA708], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA708u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBC40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBC30, __imp__sub_002CBC30)

X86_FUNC(__imp__sub_002CBC50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBC50 movss xmm0, dword ptr [0x005DA708]
	{ uint32_t ea = (uint32_t)(0x5DA708u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBC58 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CBC60 movss [0x005DA714], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA714u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBC68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBC50, __imp__sub_002CBC50)

X86_FUNC(__imp__sub_002CBC70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBC70 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBC78 movss [0x005DA718], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA718u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBC80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBC70, __imp__sub_002CBC70)

X86_FUNC(__imp__sub_002CBC90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBC90 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBC98 movss [0x005DA6C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA6C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBCA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBC90, __imp__sub_002CBC90)

X86_FUNC(__imp__sub_002CBCB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBCB0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBCB8 movss [0x005DA728], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA728u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBCC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBCB0, __imp__sub_002CBCB0)

X86_FUNC(__imp__sub_002CBCD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBCD0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBCD8 movss [0x005DA6D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA6D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBCE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBCD0, __imp__sub_002CBCD0)

X86_FUNC(__imp__sub_002CBCF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBCF0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBCF8 movss [0x005DA6E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA6E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBD00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBCF0, __imp__sub_002CBCF0)

X86_FUNC(__imp__sub_002CBD10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBD10 movss xmm0, dword ptr [0x005DA6D8]
	{ uint32_t ea = (uint32_t)(0x5DA6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBD18 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CBD20 movss [0x005DA730], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA730u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBD28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBD10, __imp__sub_002CBD10)

X86_FUNC(__imp__sub_002CBD30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBD30 movss xmm0, dword ptr [0x005DA6E8]
	{ uint32_t ea = (uint32_t)(0x5DA6E8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBD38 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CBD40 movss [0x005DA6F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA6F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBD48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBD30, __imp__sub_002CBD30)

X86_FUNC(__imp__sub_002CBD50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBD50 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBD58 movss [0x005DA71C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA71Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBD60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBD50, __imp__sub_002CBD50)

X86_FUNC(__imp__sub_002CBD70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBD70 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBD78 movss [0x005DA724], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA724u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBD80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBD70, __imp__sub_002CBD70)

X86_FUNC(__imp__sub_002CBD90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBD90 movss xmm0, dword ptr [0x005DA724]
	{ uint32_t ea = (uint32_t)(0x5DA724u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBD98 movss [0x005DA6DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA6DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBDA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBD90, __imp__sub_002CBD90)

X86_FUNC(__imp__sub_002CBDB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBDB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBDB8 movss [0x005DA6E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA6E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBDC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBDB0, __imp__sub_002CBDB0)

X86_FUNC(__imp__sub_002CBDD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBDD0 movss xmm0, dword ptr [0x005DA6E8]
	{ uint32_t ea = (uint32_t)(0x5DA6E8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBDD8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CBDE0 movss [0x005DA6D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA6D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBDE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBDD0, __imp__sub_002CBDD0)

X86_FUNC(__imp__sub_002CBDF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBDF0 movss xmm0, dword ptr [0x005DA6E8]
	{ uint32_t ea = (uint32_t)(0x5DA6E8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBDF8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CBE00 movss [0x005DA6FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA6FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBE08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBDF0, __imp__sub_002CBDF0)

X86_FUNC(__imp__sub_002CBE10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBE10 movss xmm0, dword ptr [0x005DA6E8]
	{ uint32_t ea = (uint32_t)(0x5DA6E8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBE18 subss xmm0, [0x005DA6FC]
	{ uint32_t ea = (uint32_t)(0x5DA6FCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CBE20 movss [0x005DA6F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA6F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBE28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBE10, __imp__sub_002CBE10)

X86_FUNC(__imp__sub_002CBE30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBE30 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBE38 movss [0x005DA704], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA704u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBE40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBE30, __imp__sub_002CBE30)

X86_FUNC(__imp__sub_002CBE50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBE50 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBE58 movss [0x005DA6D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA6D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBE60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBE50, __imp__sub_002CBE50)

X86_FUNC(__imp__sub_002CBE70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBE70 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBE78 divss xmm0, [0x005DA6D4]
	{ uint32_t ea = (uint32_t)(0x5DA6D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002CBE80 movss [0x005DA6EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA6ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBE88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBE70, __imp__sub_002CBE70)

X86_FUNC(__imp__sub_002CBE90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBE90 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBE98 movss [0x005DA768], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA768u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBEA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBE90, __imp__sub_002CBE90)

X86_FUNC(__imp__sub_002CBEB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBEB0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBEB8 movss [0x005DA77C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA77Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBEC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBEB0, __imp__sub_002CBEB0)

X86_FUNC(__imp__sub_002CBED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBED0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBED8 movss [0x005DA74C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA74Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBEE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBED0, __imp__sub_002CBED0)

X86_FUNC(__imp__sub_002CBEF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBEF0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBEF8 movss [0x005DA73C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA73Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBF00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBEF0, __imp__sub_002CBEF0)

X86_FUNC(__imp__sub_002CBF10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBF10 movss xmm0, dword ptr [0x005DA73C]
	{ uint32_t ea = (uint32_t)(0x5DA73Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBF18 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CBF20 movss [0x005DA798], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA798u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBF28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBF10, __imp__sub_002CBF10)

X86_FUNC(__imp__sub_002CBF30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBF30 movss xmm0, dword ptr [0x005DA73C]
	{ uint32_t ea = (uint32_t)(0x5DA73Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBF38 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CBF40 movss [0x005DA78C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA78Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBF48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBF30, __imp__sub_002CBF30)

X86_FUNC(__imp__sub_002CBF50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBF50 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBF58 movss [0x005DA774], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA774u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBF60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBF50, __imp__sub_002CBF50)

X86_FUNC(__imp__sub_002CBF70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBF70 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBF78 movss [0x005DA760], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA760u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBF80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBF70, __imp__sub_002CBF70)

X86_FUNC(__imp__sub_002CBF90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBF90 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBF98 movss [0x005DA770], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA770u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBFA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBF90, __imp__sub_002CBF90)

X86_FUNC(__imp__sub_002CBFB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBFB0 movss xmm0, dword ptr [0x005DA770]
	{ uint32_t ea = (uint32_t)(0x5DA770u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBFB8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CBFC0 movss [0x005DA780], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA780u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBFC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBFB0, __imp__sub_002CBFB0)

X86_FUNC(__imp__sub_002CBFD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBFD0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBFD8 movss [0x005DA76C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA76Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CBFE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBFD0, __imp__sub_002CBFD0)

X86_FUNC(__imp__sub_002CBFF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CBFF0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CBFF8 movss [0x005DA784], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA784u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CBFF0, __imp__sub_002CBFF0)

X86_FUNC(__imp__sub_002CC010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC010 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC018 movss [0x005DA794], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA794u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC010, __imp__sub_002CC010)

X86_FUNC(__imp__sub_002CC030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC030 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC038 movss [0x005DA748], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA748u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC030, __imp__sub_002CC030)

X86_FUNC(__imp__sub_002CC050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC050 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC058 movss [0x005DA740], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA740u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC050, __imp__sub_002CC050)

X86_FUNC(__imp__sub_002CC070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC070 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC078 movss [0x005DA778], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA778u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC070, __imp__sub_002CC070)

X86_FUNC(__imp__sub_002CC090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC090 movss xmm0, dword ptr [0x005DA740]
	{ uint32_t ea = (uint32_t)(0x5DA740u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC098 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CC0A0 movss [0x005DA79C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA79Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC0A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC090, __imp__sub_002CC090)

X86_FUNC(__imp__sub_002CC0B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC0B0 movss xmm0, dword ptr [0x005DA778]
	{ uint32_t ea = (uint32_t)(0x5DA778u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC0B8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CC0C0 movss [0x005DA75C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA75Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC0C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC0B0, __imp__sub_002CC0B0)

X86_FUNC(__imp__sub_002CC0D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC0D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC0D8 movss [0x005DA788], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA788u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC0E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC0D0, __imp__sub_002CC0D0)

X86_FUNC(__imp__sub_002CC0F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC0F0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC0F8 movss [0x005DA790], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA790u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC0F0, __imp__sub_002CC0F0)

X86_FUNC(__imp__sub_002CC110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC110 movss xmm0, dword ptr [0x005DA790]
	{ uint32_t ea = (uint32_t)(0x5DA790u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC118 movss [0x005DA738], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA738u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC110, __imp__sub_002CC110)

X86_FUNC(__imp__sub_002CC130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC130 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC138 movss [0x005DA750], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA750u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC140 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC130, __imp__sub_002CC130)

X86_FUNC(__imp__sub_002CC150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC150 movss xmm0, dword ptr [0x005DA778]
	{ uint32_t ea = (uint32_t)(0x5DA778u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC158 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CC160 movss [0x005DA764], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA764u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC168 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC150, __imp__sub_002CC150)

X86_FUNC(__imp__sub_002CC170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC170 movss xmm0, dword ptr [0x005DA778]
	{ uint32_t ea = (uint32_t)(0x5DA778u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC178 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CC180 movss [0x005DA758], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA758u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC188 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC170, __imp__sub_002CC170)

X86_FUNC(__imp__sub_002CC190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC190 movss xmm0, dword ptr [0x005DA778]
	{ uint32_t ea = (uint32_t)(0x5DA778u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC198 subss xmm0, [0x005DA758]
	{ uint32_t ea = (uint32_t)(0x5DA758u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CC1A0 movss [0x005DA734], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA734u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC1A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC190, __imp__sub_002CC190)

X86_FUNC(__imp__sub_002CC1B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC1B0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC1B8 movss [0x005DA744], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA744u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC1C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC1B0, __imp__sub_002CC1B0)

X86_FUNC(__imp__sub_002CC1D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC1D0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC1D8 divss xmm0, [0x005DA744]
	{ uint32_t ea = (uint32_t)(0x5DA744u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002CC1E0 movss [0x005DA754], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA754u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC1E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC1D0, __imp__sub_002CC1D0)

X86_FUNC(__imp__sub_002CC1F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC1F0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC1F8 movss [0x005DA7D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA7D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC200 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC1F0, __imp__sub_002CC1F0)

X86_FUNC(__imp__sub_002CC210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC210 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC218 movss [0x005DA7E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA7E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC220 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC210, __imp__sub_002CC210)

X86_FUNC(__imp__sub_002CC230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC230 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC238 movss [0x005DA7B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA7B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC230, __imp__sub_002CC230)

X86_FUNC(__imp__sub_002CC250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC250 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC258 movss [0x005DA7A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA7A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC250, __imp__sub_002CC250)

X86_FUNC(__imp__sub_002CC270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC270 movss xmm0, dword ptr [0x005DA7A4]
	{ uint32_t ea = (uint32_t)(0x5DA7A4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC278 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CC280 movss [0x005DA800], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA800u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC288 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC270, __imp__sub_002CC270)

X86_FUNC(__imp__sub_002CC290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC290 movss xmm0, dword ptr [0x005DA7A4]
	{ uint32_t ea = (uint32_t)(0x5DA7A4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC298 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CC2A0 movss [0x005DA7F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA7F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC2A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC290, __imp__sub_002CC290)

X86_FUNC(__imp__sub_002CC2B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC2B0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC2B8 movss [0x005DA7E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA7E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC2C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC2B0, __imp__sub_002CC2B0)

X86_FUNC(__imp__sub_002CC2D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC2D0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC2D8 movss [0x005DA7D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA7D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC2E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC2D0, __imp__sub_002CC2D0)

X86_FUNC(__imp__sub_002CC2F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC2F0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC2F8 movss [0x005DA7EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA7ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC300 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC2F0, __imp__sub_002CC2F0)

X86_FUNC(__imp__sub_002CC310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC310 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC318 movss [0x005DA7E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA7E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC320 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC310, __imp__sub_002CC310)

X86_FUNC(__imp__sub_002CC330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC330 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC338 movss [0x005DA7DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA7DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC330, __imp__sub_002CC330)

X86_FUNC(__imp__sub_002CC350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC350 movss xmm0, dword ptr [0x005DA7DC]
	{ uint32_t ea = (uint32_t)(0x5DA7DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC358 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CC360 movss [0x005DA7A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA7A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC368 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC350, __imp__sub_002CC350)

X86_FUNC(__imp__sub_002CC370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC370 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC378 movss [0x005DA7FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA7FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC370, __imp__sub_002CC370)

X86_FUNC(__imp__sub_002CC390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC390 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC398 movss [0x005DA7B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA7B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC3A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC390, __imp__sub_002CC390)

X86_FUNC(__imp__sub_002CC3B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC3B0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC3B8 movss [0x005DA7C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA7C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC3C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC3B0, __imp__sub_002CC3B0)

X86_FUNC(__imp__sub_002CC3D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC3D0 movss xmm0, dword ptr [0x005DA7B0]
	{ uint32_t ea = (uint32_t)(0x5DA7B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC3D8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CC3E0 movss [0x005DA804], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA804u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC3E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC3D0, __imp__sub_002CC3D0)

X86_FUNC(__imp__sub_002CC3F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC3F0 movss xmm0, dword ptr [0x005DA7C0]
	{ uint32_t ea = (uint32_t)(0x5DA7C0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC3F8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CC400 movss [0x005DA7CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA7CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC408 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC3F0, __imp__sub_002CC3F0)

X86_FUNC(__imp__sub_002CC410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC410 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC418 movss [0x005DA7F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA7F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC410, __imp__sub_002CC410)

X86_FUNC(__imp__sub_002CC430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC430 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC438 movss [0x005DA7F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA7F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC430, __imp__sub_002CC430)

X86_FUNC(__imp__sub_002CC450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC450 movss xmm0, dword ptr [0x005DA7F8]
	{ uint32_t ea = (uint32_t)(0x5DA7F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC458 movss [0x005DA7B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA7B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC450, __imp__sub_002CC450)

X86_FUNC(__imp__sub_002CC470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC470 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC478 movss [0x005DA7BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA7BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC470, __imp__sub_002CC470)

X86_FUNC(__imp__sub_002CC490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC490 movss xmm0, dword ptr [0x005DA7C0]
	{ uint32_t ea = (uint32_t)(0x5DA7C0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC498 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CC4A0 movss [0x005DA7A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA7A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC4A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC490, __imp__sub_002CC490)

X86_FUNC(__imp__sub_002CC4B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC4B0 movss xmm0, dword ptr [0x005DA7C0]
	{ uint32_t ea = (uint32_t)(0x5DA7C0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC4B8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CC4C0 movss [0x005DA7D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA7D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC4C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC4B0, __imp__sub_002CC4B0)

X86_FUNC(__imp__sub_002CC4D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC4D0 movss xmm0, dword ptr [0x005DA7C0]
	{ uint32_t ea = (uint32_t)(0x5DA7C0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC4D8 subss xmm0, [0x005DA7D4]
	{ uint32_t ea = (uint32_t)(0x5DA7D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CC4E0 movss [0x005DA7C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA7C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC4E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC4D0, __imp__sub_002CC4D0)

X86_FUNC(__imp__sub_002CC4F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC4F0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC4F8 movss [0x005DA7AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA7ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC4F0, __imp__sub_002CC4F0)

X86_FUNC(__imp__sub_002CC510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC510 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC518 divss xmm0, [0x005DA7AC]
	{ uint32_t ea = (uint32_t)(0x5DA7ACu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002CC520 movss [0x005DA7C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA7C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC528 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC510, __imp__sub_002CC510)

X86_FUNC(__imp__sub_002CC530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC530 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC538 movss [0x005DA83C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA83Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC540 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC530, __imp__sub_002CC530)

X86_FUNC(__imp__sub_002CC550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC550 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC558 movss [0x005DA850], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA850u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC550, __imp__sub_002CC550)

X86_FUNC(__imp__sub_002CC570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC570 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC578 movss [0x005DA820], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA820u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC570, __imp__sub_002CC570)

X86_FUNC(__imp__sub_002CC590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC590 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC598 movss [0x005DA810], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA810u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC5A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC590, __imp__sub_002CC590)

X86_FUNC(__imp__sub_002CC5B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC5B0 movss xmm0, dword ptr [0x005DA810]
	{ uint32_t ea = (uint32_t)(0x5DA810u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC5B8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CC5C0 movss [0x005DA86C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA86Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC5C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC5B0, __imp__sub_002CC5B0)

X86_FUNC(__imp__sub_002CC5D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC5D0 movss xmm0, dword ptr [0x005DA810]
	{ uint32_t ea = (uint32_t)(0x5DA810u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC5D8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CC5E0 movss [0x005DA860], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA860u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC5E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC5D0, __imp__sub_002CC5D0)

X86_FUNC(__imp__sub_002CC5F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC5F0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC5F8 movss [0x005DA848], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA848u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC5F0, __imp__sub_002CC5F0)

X86_FUNC(__imp__sub_002CC610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC610 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC618 movss [0x005DA834], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA834u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC610, __imp__sub_002CC610)

X86_FUNC(__imp__sub_002CC630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC630 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC638 movss [0x005DA844], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA844u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC630, __imp__sub_002CC630)

X86_FUNC(__imp__sub_002CC650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC650 movss xmm0, dword ptr [0x005DA844]
	{ uint32_t ea = (uint32_t)(0x5DA844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC658 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CC660 movss [0x005DA854], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA854u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC668 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC650, __imp__sub_002CC650)

X86_FUNC(__imp__sub_002CC670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC670 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC678 movss [0x005DA840], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA840u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC670, __imp__sub_002CC670)

X86_FUNC(__imp__sub_002CC690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC690 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC698 movss [0x005DA858], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA858u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC6A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC690, __imp__sub_002CC690)

X86_FUNC(__imp__sub_002CC6B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC6B0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC6B8 movss [0x005DA868], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA868u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC6C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC6B0, __imp__sub_002CC6B0)

X86_FUNC(__imp__sub_002CC6D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC6D0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC6D8 movss [0x005DA81C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA81Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC6E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC6D0, __imp__sub_002CC6D0)

X86_FUNC(__imp__sub_002CC6F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC6F0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC6F8 movss [0x005DA814], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA814u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC6F0, __imp__sub_002CC6F0)

X86_FUNC(__imp__sub_002CC710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC710 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC718 movss [0x005DA84C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA84Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC710, __imp__sub_002CC710)

X86_FUNC(__imp__sub_002CC730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC730 movss xmm0, dword ptr [0x005DA814]
	{ uint32_t ea = (uint32_t)(0x5DA814u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC738 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CC740 movss [0x005DA870], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA870u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC748 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC730, __imp__sub_002CC730)

X86_FUNC(__imp__sub_002CC750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC750 movss xmm0, dword ptr [0x005DA84C]
	{ uint32_t ea = (uint32_t)(0x5DA84Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC758 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CC760 movss [0x005DA830], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA830u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC768 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC750, __imp__sub_002CC750)

X86_FUNC(__imp__sub_002CC770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC770 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC778 movss [0x005DA85C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA85Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC780 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC770, __imp__sub_002CC770)

X86_FUNC(__imp__sub_002CC790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC790 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC798 movss [0x005DA864], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA864u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC7A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC790, __imp__sub_002CC790)

X86_FUNC(__imp__sub_002CC7B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC7B0 movss xmm0, dword ptr [0x005DA864]
	{ uint32_t ea = (uint32_t)(0x5DA864u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC7B8 movss [0x005DA80C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA80Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC7C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC7B0, __imp__sub_002CC7B0)

X86_FUNC(__imp__sub_002CC7D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC7D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC7D8 movss [0x005DA824], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA824u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC7E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC7D0, __imp__sub_002CC7D0)

X86_FUNC(__imp__sub_002CC7F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC7F0 movss xmm0, dword ptr [0x005DA84C]
	{ uint32_t ea = (uint32_t)(0x5DA84Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC7F8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CC800 movss [0x005DA838], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA838u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC808 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC7F0, __imp__sub_002CC7F0)

X86_FUNC(__imp__sub_002CC810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC810 movss xmm0, dword ptr [0x005DA84C]
	{ uint32_t ea = (uint32_t)(0x5DA84Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC818 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CC820 movss [0x005DA82C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA82Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC828 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC810, __imp__sub_002CC810)

X86_FUNC(__imp__sub_002CC830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC830 movss xmm0, dword ptr [0x005DA84C]
	{ uint32_t ea = (uint32_t)(0x5DA84Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC838 subss xmm0, [0x005DA82C]
	{ uint32_t ea = (uint32_t)(0x5DA82Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CC840 movss [0x005DA808], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA808u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC848 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC830, __imp__sub_002CC830)

X86_FUNC(__imp__sub_002CC850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC850 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC858 movss [0x005DA818], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA818u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC850, __imp__sub_002CC850)

X86_FUNC(__imp__sub_002CC870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC870 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC878 divss xmm0, [0x005DA818]
	{ uint32_t ea = (uint32_t)(0x5DA818u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002CC880 movss [0x005DA828], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA828u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC888 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC870, __imp__sub_002CC870)

X86_FUNC(__imp__sub_002CC890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC890 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC898 movss [0x005DA8AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA8ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC8A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC890, __imp__sub_002CC890)

X86_FUNC(__imp__sub_002CC8B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC8B0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC8B8 movss [0x005DA8B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA8B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC8C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC8B0, __imp__sub_002CC8B0)

X86_FUNC(__imp__sub_002CC8D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC8D0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC8D8 movss [0x005DA88C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA88Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC8E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC8D0, __imp__sub_002CC8D0)

X86_FUNC(__imp__sub_002CC8F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC8F0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC8F8 movss [0x005DA878], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA878u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC8F0, __imp__sub_002CC8F0)

X86_FUNC(__imp__sub_002CC910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC910 movss xmm0, dword ptr [0x005DA878]
	{ uint32_t ea = (uint32_t)(0x5DA878u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC918 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CC920 movss [0x005DA8D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA8D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC928 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC910, __imp__sub_002CC910)

X86_FUNC(__imp__sub_002CC930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC930 movss xmm0, dword ptr [0x005DA878]
	{ uint32_t ea = (uint32_t)(0x5DA878u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC938 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CC940 movss [0x005DA8C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA8C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC948 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC930, __imp__sub_002CC930)

X86_FUNC(__imp__sub_002CC950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC950 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC958 movss [0x005DA8B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA8B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC950, __imp__sub_002CC950)

X86_FUNC(__imp__sub_002CC970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC970 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC978 movss [0x005DA8A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA8A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC970, __imp__sub_002CC970)

X86_FUNC(__imp__sub_002CC990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC990 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC998 movss [0x005DA8C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA8C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC9A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC990, __imp__sub_002CC990)

X86_FUNC(__imp__sub_002CC9B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC9B0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC9B8 movss [0x005DA8BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA8BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC9C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC9B0, __imp__sub_002CC9B0)

X86_FUNC(__imp__sub_002CC9D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC9D0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC9D8 movss [0x005DA8B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA8B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CC9E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC9D0, __imp__sub_002CC9D0)

X86_FUNC(__imp__sub_002CC9F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CC9F0 movss xmm0, dword ptr [0x005DA8B0]
	{ uint32_t ea = (uint32_t)(0x5DA8B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CC9F8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CCA00 movss [0x005DA874], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA874u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCA08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CC9F0, __imp__sub_002CC9F0)

X86_FUNC(__imp__sub_002CCA10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCA10 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCA18 movss [0x005DA8D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA8D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCA20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCA10, __imp__sub_002CCA10)

X86_FUNC(__imp__sub_002CCA30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCA30 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCA38 movss [0x005DA884], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA884u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCA40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCA30, __imp__sub_002CCA30)

X86_FUNC(__imp__sub_002CCA50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCA50 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCA58 movss [0x005DA894], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA894u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCA60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCA50, __imp__sub_002CCA50)

X86_FUNC(__imp__sub_002CCA70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCA70 movss xmm0, dword ptr [0x005DA884]
	{ uint32_t ea = (uint32_t)(0x5DA884u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCA78 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CCA80 movss [0x005DA8D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA8D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCA88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCA70, __imp__sub_002CCA70)

X86_FUNC(__imp__sub_002CCA90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCA90 movss xmm0, dword ptr [0x005DA894]
	{ uint32_t ea = (uint32_t)(0x5DA894u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCA98 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CCAA0 movss [0x005DA8A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA8A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCAA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCA90, __imp__sub_002CCA90)

X86_FUNC(__imp__sub_002CCAB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCAB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCAB8 movss [0x005DA8C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA8C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCAC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCAB0, __imp__sub_002CCAB0)

X86_FUNC(__imp__sub_002CCAD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCAD0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCAD8 movss [0x005DA8CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA8CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCAE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCAD0, __imp__sub_002CCAD0)

X86_FUNC(__imp__sub_002CCAF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCAF0 movss xmm0, dword ptr [0x005DA8CC]
	{ uint32_t ea = (uint32_t)(0x5DA8CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCAF8 movss [0x005DA888], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA888u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCB00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCAF0, __imp__sub_002CCAF0)

X86_FUNC(__imp__sub_002CCB10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCB10 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCB18 movss [0x005DA890], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA890u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCB20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCB10, __imp__sub_002CCB10)

X86_FUNC(__imp__sub_002CCB30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCB30 movss xmm0, dword ptr [0x005DA894]
	{ uint32_t ea = (uint32_t)(0x5DA894u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCB38 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CCB40 movss [0x005DA87C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA87Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCB48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCB30, __imp__sub_002CCB30)

X86_FUNC(__imp__sub_002CCB50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCB50 movss xmm0, dword ptr [0x005DA894]
	{ uint32_t ea = (uint32_t)(0x5DA894u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCB58 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CCB60 movss [0x005DA8A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA8A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCB68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCB50, __imp__sub_002CCB50)

X86_FUNC(__imp__sub_002CCB70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCB70 movss xmm0, dword ptr [0x005DA894]
	{ uint32_t ea = (uint32_t)(0x5DA894u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCB78 subss xmm0, [0x005DA8A8]
	{ uint32_t ea = (uint32_t)(0x5DA8A8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CCB80 movss [0x005DA89C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA89Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCB88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCB70, __imp__sub_002CCB70)

X86_FUNC(__imp__sub_002CCB90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCB90 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCB98 movss [0x005DA880], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA880u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCBA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCB90, __imp__sub_002CCB90)

X86_FUNC(__imp__sub_002CCBB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCBB0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCBB8 divss xmm0, [0x005DA880]
	{ uint32_t ea = (uint32_t)(0x5DA880u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002CCBC0 movss [0x005DA898], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA898u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCBC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCBB0, __imp__sub_002CCBB0)

X86_FUNC(__imp__sub_002CCBD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCBD0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCBD8 movss [0x005DA910], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA910u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCBE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCBD0, __imp__sub_002CCBD0)

X86_FUNC(__imp__sub_002CCBF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCBF0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCBF8 movss [0x005DA924], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA924u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCC00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCBF0, __imp__sub_002CCBF0)

X86_FUNC(__imp__sub_002CCC10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCC10 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCC18 movss [0x005DA8F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA8F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCC20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCC10, __imp__sub_002CCC10)

X86_FUNC(__imp__sub_002CCC30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCC30 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCC38 movss [0x005DA8E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA8E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCC40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCC30, __imp__sub_002CCC30)

X86_FUNC(__imp__sub_002CCC50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCC50 movss xmm0, dword ptr [0x005DA8E4]
	{ uint32_t ea = (uint32_t)(0x5DA8E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCC58 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CCC60 movss [0x005DA940], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA940u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCC68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCC50, __imp__sub_002CCC50)

X86_FUNC(__imp__sub_002CCC70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCC70 movss xmm0, dword ptr [0x005DA8E4]
	{ uint32_t ea = (uint32_t)(0x5DA8E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCC78 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CCC80 movss [0x005DA934], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA934u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCC88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCC70, __imp__sub_002CCC70)

X86_FUNC(__imp__sub_002CCC90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCC90 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCC98 movss [0x005DA91C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA91Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCCA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCC90, __imp__sub_002CCC90)

X86_FUNC(__imp__sub_002CCCB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCCB0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCCB8 movss [0x005DA908], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA908u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCCC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCCB0, __imp__sub_002CCCB0)

X86_FUNC(__imp__sub_002CCCD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCCD0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCCD8 movss [0x005DA918], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA918u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCCE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCCD0, __imp__sub_002CCCD0)

X86_FUNC(__imp__sub_002CCCF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCCF0 movss xmm0, dword ptr [0x005DA918]
	{ uint32_t ea = (uint32_t)(0x5DA918u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCCF8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CCD00 movss [0x005DA928], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA928u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCD08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCCF0, __imp__sub_002CCCF0)

X86_FUNC(__imp__sub_002CCD10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCD10 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCD18 movss [0x005DA914], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA914u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCD20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCD10, __imp__sub_002CCD10)

X86_FUNC(__imp__sub_002CCD30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCD30 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCD38 movss [0x005DA92C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA92Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCD40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCD30, __imp__sub_002CCD30)

X86_FUNC(__imp__sub_002CCD50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCD50 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCD58 movss [0x005DA93C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA93Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCD60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCD50, __imp__sub_002CCD50)

X86_FUNC(__imp__sub_002CCD70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCD70 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCD78 movss [0x005DA8F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA8F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCD80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCD70, __imp__sub_002CCD70)

X86_FUNC(__imp__sub_002CCD90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCD90 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCD98 movss [0x005DA8E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA8E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCDA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCD90, __imp__sub_002CCD90)

X86_FUNC(__imp__sub_002CCDB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCDB0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCDB8 movss [0x005DA920], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA920u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCDC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCDB0, __imp__sub_002CCDB0)

X86_FUNC(__imp__sub_002CCDD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCDD0 movss xmm0, dword ptr [0x005DA8E8]
	{ uint32_t ea = (uint32_t)(0x5DA8E8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCDD8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CCDE0 movss [0x005DA944], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA944u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCDE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCDD0, __imp__sub_002CCDD0)

X86_FUNC(__imp__sub_002CCDF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCDF0 movss xmm0, dword ptr [0x005DA920]
	{ uint32_t ea = (uint32_t)(0x5DA920u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCDF8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CCE00 movss [0x005DA904], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA904u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCE08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCDF0, __imp__sub_002CCDF0)

X86_FUNC(__imp__sub_002CCE10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCE10 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCE18 movss [0x005DA930], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA930u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCE20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCE10, __imp__sub_002CCE10)

X86_FUNC(__imp__sub_002CCE30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCE30 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCE38 movss [0x005DA938], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA938u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCE40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCE30, __imp__sub_002CCE30)

X86_FUNC(__imp__sub_002CCE50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCE50 movss xmm0, dword ptr [0x005DA938]
	{ uint32_t ea = (uint32_t)(0x5DA938u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCE58 movss [0x005DA8E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA8E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCE60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCE50, __imp__sub_002CCE50)

X86_FUNC(__imp__sub_002CCE70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCE70 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCE78 movss [0x005DA8F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA8F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCE80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCE70, __imp__sub_002CCE70)

X86_FUNC(__imp__sub_002CCE90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCE90 movss xmm0, dword ptr [0x005DA920]
	{ uint32_t ea = (uint32_t)(0x5DA920u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCE98 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CCEA0 movss [0x005DA90C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA90Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCEA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCE90, __imp__sub_002CCE90)

X86_FUNC(__imp__sub_002CCEB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCEB0 movss xmm0, dword ptr [0x005DA920]
	{ uint32_t ea = (uint32_t)(0x5DA920u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCEB8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CCEC0 movss [0x005DA900], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA900u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCEC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCEB0, __imp__sub_002CCEB0)

X86_FUNC(__imp__sub_002CCED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCED0 movss xmm0, dword ptr [0x005DA920]
	{ uint32_t ea = (uint32_t)(0x5DA920u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCED8 subss xmm0, [0x005DA900]
	{ uint32_t ea = (uint32_t)(0x5DA900u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CCEE0 movss [0x005DA8DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA8DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCEE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCED0, __imp__sub_002CCED0)

X86_FUNC(__imp__sub_002CCEF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCEF0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCEF8 movss [0x005DA8EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA8ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCF00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCEF0, __imp__sub_002CCEF0)

X86_FUNC(__imp__sub_002CCF10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCF10 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCF18 divss xmm0, [0x005DA8EC]
	{ uint32_t ea = (uint32_t)(0x5DA8ECu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002CCF20 movss [0x005DA8FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA8FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCF28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCF10, __imp__sub_002CCF10)

X86_FUNC(__imp__sub_002CCF30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCF30 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCF38 movss [0x005DA97C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA97Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCF40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCF30, __imp__sub_002CCF30)

X86_FUNC(__imp__sub_002CCF50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCF50 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCF58 movss [0x005DA990], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA990u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCF60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCF50, __imp__sub_002CCF50)

X86_FUNC(__imp__sub_002CCF70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCF70 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCF78 movss [0x005DA960], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA960u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCF80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCF70, __imp__sub_002CCF70)

X86_FUNC(__imp__sub_002CCF90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCF90 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCF98 movss [0x005DA950], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA950u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCFA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCF90, __imp__sub_002CCF90)

X86_FUNC(__imp__sub_002CCFB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCFB0 movss xmm0, dword ptr [0x005DA950]
	{ uint32_t ea = (uint32_t)(0x5DA950u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCFB8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CCFC0 movss [0x005DA9AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA9ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCFC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCFB0, __imp__sub_002CCFB0)

X86_FUNC(__imp__sub_002CCFD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCFD0 movss xmm0, dword ptr [0x005DA950]
	{ uint32_t ea = (uint32_t)(0x5DA950u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCFD8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CCFE0 movss [0x005DA9A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA9A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CCFE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCFD0, __imp__sub_002CCFD0)

X86_FUNC(__imp__sub_002CCFF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CCFF0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CCFF8 movss [0x005DA988], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA988u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CCFF0, __imp__sub_002CCFF0)

X86_FUNC(__imp__sub_002CD010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD010 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD018 movss [0x005DA974], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA974u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD010, __imp__sub_002CD010)

X86_FUNC(__imp__sub_002CD030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD030 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD038 movss [0x005DA984], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA984u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD030, __imp__sub_002CD030)

X86_FUNC(__imp__sub_002CD050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD050 movss xmm0, dword ptr [0x005DA984]
	{ uint32_t ea = (uint32_t)(0x5DA984u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD058 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CD060 movss [0x005DA994], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA994u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD068 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD050, __imp__sub_002CD050)

X86_FUNC(__imp__sub_002CD070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD070 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD078 movss [0x005DA980], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA980u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD070, __imp__sub_002CD070)

X86_FUNC(__imp__sub_002CD090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD090 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD098 movss [0x005DA998], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA998u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD0A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD090, __imp__sub_002CD090)

X86_FUNC(__imp__sub_002CD0B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD0B0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD0B8 movss [0x005DA9A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA9A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD0C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD0B0, __imp__sub_002CD0B0)

X86_FUNC(__imp__sub_002CD0D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD0D0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD0D8 movss [0x005DA95C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA95Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD0E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD0D0, __imp__sub_002CD0D0)

