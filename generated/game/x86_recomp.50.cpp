#include "x86_recomp_shared.h"

X86_FUNC(__imp__sub_002CD0F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD0F0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD0F8 movss [0x005DA954], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA954u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD0F0, __imp__sub_002CD0F0)

X86_FUNC(__imp__sub_002CD110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD110 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD118 movss [0x005DA98C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA98Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD110, __imp__sub_002CD110)

X86_FUNC(__imp__sub_002CD130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD130 movss xmm0, dword ptr [0x005DA954]
	{ uint32_t ea = (uint32_t)(0x5DA954u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD138 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CD140 movss [0x005DA9B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA9B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD148 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD130, __imp__sub_002CD130)

X86_FUNC(__imp__sub_002CD150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD150 movss xmm0, dword ptr [0x005DA98C]
	{ uint32_t ea = (uint32_t)(0x5DA98Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD158 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CD160 movss [0x005DA970], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA970u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD168 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD150, __imp__sub_002CD150)

X86_FUNC(__imp__sub_002CD170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD170 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD178 movss [0x005DA99C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA99Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD170, __imp__sub_002CD170)

X86_FUNC(__imp__sub_002CD190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD190 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD198 movss [0x005DA9A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA9A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD1A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD190, __imp__sub_002CD190)

X86_FUNC(__imp__sub_002CD1B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD1B0 movss xmm0, dword ptr [0x005DA9A4]
	{ uint32_t ea = (uint32_t)(0x5DA9A4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD1B8 movss [0x005DA94C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA94Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD1C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD1B0, __imp__sub_002CD1B0)

X86_FUNC(__imp__sub_002CD1D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD1D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD1D8 movss [0x005DA964], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA964u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD1E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD1D0, __imp__sub_002CD1D0)

X86_FUNC(__imp__sub_002CD1F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD1F0 movss xmm0, dword ptr [0x005DA98C]
	{ uint32_t ea = (uint32_t)(0x5DA98Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD1F8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CD200 movss [0x005DA978], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA978u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD208 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD1F0, __imp__sub_002CD1F0)

X86_FUNC(__imp__sub_002CD210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD210 movss xmm0, dword ptr [0x005DA98C]
	{ uint32_t ea = (uint32_t)(0x5DA98Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD218 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CD220 movss [0x005DA96C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA96Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD228 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD210, __imp__sub_002CD210)

X86_FUNC(__imp__sub_002CD230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD230 movss xmm0, dword ptr [0x005DA98C]
	{ uint32_t ea = (uint32_t)(0x5DA98Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD238 subss xmm0, [0x005DA96C]
	{ uint32_t ea = (uint32_t)(0x5DA96Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CD240 movss [0x005DA948], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA948u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD248 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD230, __imp__sub_002CD230)

X86_FUNC(__imp__sub_002CD250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD250 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD258 movss [0x005DA958], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA958u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD250, __imp__sub_002CD250)

X86_FUNC(__imp__sub_002CD270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD270 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD278 divss xmm0, [0x005DA958]
	{ uint32_t ea = (uint32_t)(0x5DA958u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002CD280 movss [0x005DA968], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA968u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD288 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD270, __imp__sub_002CD270)

X86_FUNC(__imp__sub_002CD290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD290 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD298 movss [0x005DA9E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA9E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD2A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD290, __imp__sub_002CD290)

X86_FUNC(__imp__sub_002CD2B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD2B0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD2B8 movss [0x005DA9F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA9F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD2C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD2B0, __imp__sub_002CD2B0)

X86_FUNC(__imp__sub_002CD2D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD2D0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD2D8 movss [0x005DA9C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA9C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD2E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD2D0, __imp__sub_002CD2D0)

X86_FUNC(__imp__sub_002CD2F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD2F0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD2F8 movss [0x005DA9B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA9B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD300 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD2F0, __imp__sub_002CD2F0)

X86_FUNC(__imp__sub_002CD310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD310 movss xmm0, dword ptr [0x005DA9B8]
	{ uint32_t ea = (uint32_t)(0x5DA9B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD318 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CD320 movss [0x005DAA0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD328 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD310, __imp__sub_002CD310)

X86_FUNC(__imp__sub_002CD330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD330 movss xmm0, dword ptr [0x005DA9B8]
	{ uint32_t ea = (uint32_t)(0x5DA9B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD338 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CD340 movss [0x005DAA00], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD348 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD330, __imp__sub_002CD330)

X86_FUNC(__imp__sub_002CD350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD350 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD358 movss [0x005DA9EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA9ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD350, __imp__sub_002CD350)

X86_FUNC(__imp__sub_002CD370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD370 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD378 movss [0x005DA9DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA9DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD370, __imp__sub_002CD370)

X86_FUNC(__imp__sub_002CD390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD390 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD398 movss [0x005DA9F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA9F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD3A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD390, __imp__sub_002CD390)

X86_FUNC(__imp__sub_002CD3B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD3B0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD3B8 movss [0x005DA9F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA9F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD3C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD3B0, __imp__sub_002CD3B0)

X86_FUNC(__imp__sub_002CD3D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD3D0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD3D8 movss [0x005DA9E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA9E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD3E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD3D0, __imp__sub_002CD3D0)

X86_FUNC(__imp__sub_002CD3F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD3F0 movss xmm0, dword ptr [0x005DA9E8]
	{ uint32_t ea = (uint32_t)(0x5DA9E8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD3F8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CD400 movss [0x005DA9B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA9B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD408 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD3F0, __imp__sub_002CD3F0)

X86_FUNC(__imp__sub_002CD410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD410 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD418 movss [0x005DAA08], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD410, __imp__sub_002CD410)

X86_FUNC(__imp__sub_002CD430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD430 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD438 movss [0x005DA9C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA9C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD430, __imp__sub_002CD430)

X86_FUNC(__imp__sub_002CD450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD450 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD458 movss [0x005DA9D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA9D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD450, __imp__sub_002CD450)

X86_FUNC(__imp__sub_002CD470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD470 movss xmm0, dword ptr [0x005DA9C0]
	{ uint32_t ea = (uint32_t)(0x5DA9C0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD478 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CD480 movss [0x005DAA10], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD488 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD470, __imp__sub_002CD470)

X86_FUNC(__imp__sub_002CD490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD490 movss xmm0, dword ptr [0x005DA9D0]
	{ uint32_t ea = (uint32_t)(0x5DA9D0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD498 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CD4A0 movss [0x005DA9D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA9D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD4A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD490, __imp__sub_002CD490)

X86_FUNC(__imp__sub_002CD4B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD4B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD4B8 movss [0x005DA9FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA9FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD4C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD4B0, __imp__sub_002CD4B0)

X86_FUNC(__imp__sub_002CD4D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD4D0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD4D8 movss [0x005DAA04], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD4E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD4D0, __imp__sub_002CD4D0)

X86_FUNC(__imp__sub_002CD4F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD4F0 movss xmm0, dword ptr [0x005DAA04]
	{ uint32_t ea = (uint32_t)(0x5DAA04u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD4F8 movss [0x005DA9C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA9C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD4F0, __imp__sub_002CD4F0)

X86_FUNC(__imp__sub_002CD510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD510 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD518 movss [0x005DA9CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA9CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD510, __imp__sub_002CD510)

X86_FUNC(__imp__sub_002CD530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD530 movss xmm0, dword ptr [0x005DA9D0]
	{ uint32_t ea = (uint32_t)(0x5DA9D0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD538 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CD540 movss [0x005DA9BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA9BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD548 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD530, __imp__sub_002CD530)

X86_FUNC(__imp__sub_002CD550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD550 movss xmm0, dword ptr [0x005DA9D0]
	{ uint32_t ea = (uint32_t)(0x5DA9D0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD558 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CD560 movss [0x005DA9E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA9E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD568 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD550, __imp__sub_002CD550)

X86_FUNC(__imp__sub_002CD570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD570 movss xmm0, dword ptr [0x005DA9D0]
	{ uint32_t ea = (uint32_t)(0x5DA9D0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD578 subss xmm0, [0x005DA9E0]
	{ uint32_t ea = (uint32_t)(0x5DA9E0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CD580 movss [0x005DA9D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DA9D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD588 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD570, __imp__sub_002CD570)

X86_FUNC(__imp__sub_002CD590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD590 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD598 movss [0x005DAA40], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD5A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD590, __imp__sub_002CD590)

X86_FUNC(__imp__sub_002CD5B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD5B0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD5B8 movss [0x005DAA54], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD5C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD5B0, __imp__sub_002CD5B0)

X86_FUNC(__imp__sub_002CD5D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD5D0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD5D8 movss [0x005DAA28], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD5E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD5D0, __imp__sub_002CD5D0)

X86_FUNC(__imp__sub_002CD5F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD5F0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD5F8 movss [0x005DAA1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD5F0, __imp__sub_002CD5F0)

X86_FUNC(__imp__sub_002CD610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD610 movss xmm0, dword ptr [0x005DAA1C]
	{ uint32_t ea = (uint32_t)(0x5DAA1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD618 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CD620 movss [0x005DAA70], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD628 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD610, __imp__sub_002CD610)

X86_FUNC(__imp__sub_002CD630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD630 movss xmm0, dword ptr [0x005DAA1C]
	{ uint32_t ea = (uint32_t)(0x5DAA1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD638 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CD640 movss [0x005DAA64], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD648 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD630, __imp__sub_002CD630)

X86_FUNC(__imp__sub_002CD650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD650 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD658 movss [0x005DAA4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD650, __imp__sub_002CD650)

X86_FUNC(__imp__sub_002CD670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD670 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD678 movss [0x005DAA38], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD670, __imp__sub_002CD670)

X86_FUNC(__imp__sub_002CD690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD690 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD698 movss [0x005DAA48], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD6A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD690, __imp__sub_002CD690)

X86_FUNC(__imp__sub_002CD6B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD6B0 movss xmm0, dword ptr [0x005DAA48]
	{ uint32_t ea = (uint32_t)(0x5DAA48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD6B8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CD6C0 movss [0x005DAA58], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD6C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD6B0, __imp__sub_002CD6B0)

X86_FUNC(__imp__sub_002CD6D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD6D0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD6D8 movss [0x005DAA44], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD6E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD6D0, __imp__sub_002CD6D0)

X86_FUNC(__imp__sub_002CD6F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD6F0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD6F8 movss [0x005DAA5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD6F0, __imp__sub_002CD6F0)

X86_FUNC(__imp__sub_002CD710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD710 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD718 movss [0x005DAA6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD710, __imp__sub_002CD710)

X86_FUNC(__imp__sub_002CD730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD730 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD738 movss [0x005DAA24], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD730, __imp__sub_002CD730)

X86_FUNC(__imp__sub_002CD750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD750 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD758 movss [0x005DAA20], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD750, __imp__sub_002CD750)

X86_FUNC(__imp__sub_002CD770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD770 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD778 movss [0x005DAA50], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD780 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD770, __imp__sub_002CD770)

X86_FUNC(__imp__sub_002CD790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD790 movss xmm0, dword ptr [0x005DAA20]
	{ uint32_t ea = (uint32_t)(0x5DAA20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD798 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CD7A0 movss [0x005DAA74], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD7A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD790, __imp__sub_002CD790)

X86_FUNC(__imp__sub_002CD7B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD7B0 movss xmm0, dword ptr [0x005DAA50]
	{ uint32_t ea = (uint32_t)(0x5DAA50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD7B8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CD7C0 movss [0x005DAA34], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD7C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD7B0, __imp__sub_002CD7B0)

X86_FUNC(__imp__sub_002CD7D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD7D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD7D8 movss [0x005DAA60], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD7E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD7D0, __imp__sub_002CD7D0)

X86_FUNC(__imp__sub_002CD7F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD7F0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD7F8 movss [0x005DAA68], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD7F0, __imp__sub_002CD7F0)

X86_FUNC(__imp__sub_002CD810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD810 movss xmm0, dword ptr [0x005DAA68]
	{ uint32_t ea = (uint32_t)(0x5DAA68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD818 movss [0x005DAA18], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD810, __imp__sub_002CD810)

X86_FUNC(__imp__sub_002CD830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD830 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD838 movss [0x005DAA2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD830, __imp__sub_002CD830)

X86_FUNC(__imp__sub_002CD850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD850 movss xmm0, dword ptr [0x005DAA50]
	{ uint32_t ea = (uint32_t)(0x5DAA50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD858 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CD860 movss [0x005DAA3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD868 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD850, __imp__sub_002CD850)

X86_FUNC(__imp__sub_002CD870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD870 movss xmm0, dword ptr [0x005DAA50]
	{ uint32_t ea = (uint32_t)(0x5DAA50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD878 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CD880 movss [0x005DAA30], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD888 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD870, __imp__sub_002CD870)

X86_FUNC(__imp__sub_002CD890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD890 movss xmm0, dword ptr [0x005DAA50]
	{ uint32_t ea = (uint32_t)(0x5DAA50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD898 subss xmm0, [0x005DAA30]
	{ uint32_t ea = (uint32_t)(0x5DAA30u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CD8A0 movss [0x005DAA14], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD8A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD890, __imp__sub_002CD890)

X86_FUNC(__imp__sub_002CD8B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD8B0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD8B8 movss [0x005DAAAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAAACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD8C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD8B0, __imp__sub_002CD8B0)

X86_FUNC(__imp__sub_002CD8D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD8D0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD8D8 movss [0x005DAAC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAAC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD8E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD8D0, __imp__sub_002CD8D0)

X86_FUNC(__imp__sub_002CD8F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD8F0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD8F8 movss [0x005DAA90], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD8F0, __imp__sub_002CD8F0)

X86_FUNC(__imp__sub_002CD910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD910 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD918 movss [0x005DAA80], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD910, __imp__sub_002CD910)

X86_FUNC(__imp__sub_002CD930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD930 movss xmm0, dword ptr [0x005DAA80]
	{ uint32_t ea = (uint32_t)(0x5DAA80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD938 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CD940 movss [0x005DAADC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAADCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD948 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD930, __imp__sub_002CD930)

X86_FUNC(__imp__sub_002CD950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD950 movss xmm0, dword ptr [0x005DAA80]
	{ uint32_t ea = (uint32_t)(0x5DAA80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD958 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CD960 movss [0x005DAAD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAAD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD968 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD950, __imp__sub_002CD950)

X86_FUNC(__imp__sub_002CD970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD970 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD978 movss [0x005DAAB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAAB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD970, __imp__sub_002CD970)

X86_FUNC(__imp__sub_002CD990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD990 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD998 movss [0x005DAAA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAAA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD9A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD990, __imp__sub_002CD990)

X86_FUNC(__imp__sub_002CD9B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD9B0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD9B8 movss [0x005DAAB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAAB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD9C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD9B0, __imp__sub_002CD9B0)

X86_FUNC(__imp__sub_002CD9D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD9D0 movss xmm0, dword ptr [0x005DAAB4]
	{ uint32_t ea = (uint32_t)(0x5DAAB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD9D8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CD9E0 movss [0x005DAAC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAAC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CD9E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD9D0, __imp__sub_002CD9D0)

X86_FUNC(__imp__sub_002CD9F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CD9F0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CD9F8 movss [0x005DAAB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAAB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDA00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CD9F0, __imp__sub_002CD9F0)

X86_FUNC(__imp__sub_002CDA10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDA10 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDA18 movss [0x005DAAC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAAC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDA20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDA10, __imp__sub_002CDA10)

X86_FUNC(__imp__sub_002CDA30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDA30 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDA38 movss [0x005DAAD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAAD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDA40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDA30, __imp__sub_002CDA30)

X86_FUNC(__imp__sub_002CDA50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDA50 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDA58 movss [0x005DAA8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDA60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDA50, __imp__sub_002CDA50)

X86_FUNC(__imp__sub_002CDA70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDA70 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDA78 movss [0x005DAA84], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDA80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDA70, __imp__sub_002CDA70)

X86_FUNC(__imp__sub_002CDA90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDA90 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDA98 movss [0x005DAABC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAABCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDAA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDA90, __imp__sub_002CDA90)

X86_FUNC(__imp__sub_002CDAB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDAB0 movss xmm0, dword ptr [0x005DAA84]
	{ uint32_t ea = (uint32_t)(0x5DAA84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDAB8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CDAC0 movss [0x005DAAE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAAE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDAC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDAB0, __imp__sub_002CDAB0)

X86_FUNC(__imp__sub_002CDAD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDAD0 movss xmm0, dword ptr [0x005DAABC]
	{ uint32_t ea = (uint32_t)(0x5DAABCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDAD8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CDAE0 movss [0x005DAAA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAAA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDAE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDAD0, __imp__sub_002CDAD0)

X86_FUNC(__imp__sub_002CDAF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDAF0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDAF8 movss [0x005DAACC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAACCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDB00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDAF0, __imp__sub_002CDAF0)

X86_FUNC(__imp__sub_002CDB10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDB10 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDB18 movss [0x005DAAD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAAD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDB20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDB10, __imp__sub_002CDB10)

X86_FUNC(__imp__sub_002CDB30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDB30 movss xmm0, dword ptr [0x005DAAD4]
	{ uint32_t ea = (uint32_t)(0x5DAAD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDB38 movss [0x005DAA7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDB40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDB30, __imp__sub_002CDB30)

X86_FUNC(__imp__sub_002CDB50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDB50 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDB58 movss [0x005DAA94], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDB60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDB50, __imp__sub_002CDB50)

X86_FUNC(__imp__sub_002CDB70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDB70 movss xmm0, dword ptr [0x005DAABC]
	{ uint32_t ea = (uint32_t)(0x5DAABCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDB78 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CDB80 movss [0x005DAAA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAAA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDB88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDB70, __imp__sub_002CDB70)

X86_FUNC(__imp__sub_002CDB90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDB90 movss xmm0, dword ptr [0x005DAABC]
	{ uint32_t ea = (uint32_t)(0x5DAABCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDB98 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CDBA0 movss [0x005DAA9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDBA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDB90, __imp__sub_002CDB90)

X86_FUNC(__imp__sub_002CDBB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDBB0 movss xmm0, dword ptr [0x005DAABC]
	{ uint32_t ea = (uint32_t)(0x5DAABCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDBB8 subss xmm0, [0x005DAA9C]
	{ uint32_t ea = (uint32_t)(0x5DAA9Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CDBC0 movss [0x005DAA78], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDBC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDBB0, __imp__sub_002CDBB0)

X86_FUNC(__imp__sub_002CDBD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDBD0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDBD8 movss [0x005DAA88], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDBE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDBD0, __imp__sub_002CDBD0)

X86_FUNC(__imp__sub_002CDBF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDBF0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDBF8 divss xmm0, [0x005DAA88]
	{ uint32_t ea = (uint32_t)(0x5DAA88u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002CDC00 movss [0x005DAA98], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAA98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDC08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDBF0, __imp__sub_002CDBF0)

X86_FUNC(__imp__sub_002CDC10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDC10 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDC18 movss [0x005DAB10], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDC20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDC10, __imp__sub_002CDC10)

X86_FUNC(__imp__sub_002CDC30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDC30 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDC38 movss [0x005DAB24], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDC40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDC30, __imp__sub_002CDC30)

X86_FUNC(__imp__sub_002CDC50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDC50 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDC58 movss [0x005DAAF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAAF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDC60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDC50, __imp__sub_002CDC50)

X86_FUNC(__imp__sub_002CDC70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDC70 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDC78 movss [0x005DAAEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAAECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDC80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDC70, __imp__sub_002CDC70)

X86_FUNC(__imp__sub_002CDC90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDC90 movss xmm0, dword ptr [0x005DAAEC]
	{ uint32_t ea = (uint32_t)(0x5DAAECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDC98 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CDCA0 movss [0x005DAB40], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDCA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDC90, __imp__sub_002CDC90)

X86_FUNC(__imp__sub_002CDCB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDCB0 movss xmm0, dword ptr [0x005DAAEC]
	{ uint32_t ea = (uint32_t)(0x5DAAECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDCB8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CDCC0 movss [0x005DAB34], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDCC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDCB0, __imp__sub_002CDCB0)

X86_FUNC(__imp__sub_002CDCD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDCD0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDCD8 movss [0x005DAB1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDCE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDCD0, __imp__sub_002CDCD0)

X86_FUNC(__imp__sub_002CDCF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDCF0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDCF8 movss [0x005DAB08], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDD00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDCF0, __imp__sub_002CDCF0)

X86_FUNC(__imp__sub_002CDD10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDD10 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDD18 movss [0x005DAB18], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDD20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDD10, __imp__sub_002CDD10)

X86_FUNC(__imp__sub_002CDD30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDD30 movss xmm0, dword ptr [0x005DAB18]
	{ uint32_t ea = (uint32_t)(0x5DAB18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDD38 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CDD40 movss [0x005DAB28], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDD48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDD30, __imp__sub_002CDD30)

X86_FUNC(__imp__sub_002CDD50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDD50 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDD58 movss [0x005DAB14], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDD60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDD50, __imp__sub_002CDD50)

X86_FUNC(__imp__sub_002CDD70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDD70 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDD78 movss [0x005DAB2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDD80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDD70, __imp__sub_002CDD70)

X86_FUNC(__imp__sub_002CDD90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDD90 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDD98 movss [0x005DAB3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDDA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDD90, __imp__sub_002CDD90)

X86_FUNC(__imp__sub_002CDDB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDDB0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDDB8 movss [0x005DAAF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAAF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDDC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDDB0, __imp__sub_002CDDB0)

X86_FUNC(__imp__sub_002CDDD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDDD0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDDD8 movss [0x005DAAF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAAF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDDE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDDD0, __imp__sub_002CDDD0)

X86_FUNC(__imp__sub_002CDDF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDDF0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDDF8 movss [0x005DAB20], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDE00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDDF0, __imp__sub_002CDDF0)

X86_FUNC(__imp__sub_002CDE10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDE10 movss xmm0, dword ptr [0x005DAAF0]
	{ uint32_t ea = (uint32_t)(0x5DAAF0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDE18 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CDE20 movss [0x005DAB44], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDE28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDE10, __imp__sub_002CDE10)

X86_FUNC(__imp__sub_002CDE30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDE30 movss xmm0, dword ptr [0x005DAB20]
	{ uint32_t ea = (uint32_t)(0x5DAB20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDE38 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CDE40 movss [0x005DAB04], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDE48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDE30, __imp__sub_002CDE30)

X86_FUNC(__imp__sub_002CDE50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDE50 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDE58 movss [0x005DAB30], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDE60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDE50, __imp__sub_002CDE50)

X86_FUNC(__imp__sub_002CDE70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDE70 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDE78 movss [0x005DAB38], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDE80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDE70, __imp__sub_002CDE70)

X86_FUNC(__imp__sub_002CDE90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDE90 movss xmm0, dword ptr [0x005DAB38]
	{ uint32_t ea = (uint32_t)(0x5DAB38u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDE98 movss [0x005DAAE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAAE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDEA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDE90, __imp__sub_002CDE90)

X86_FUNC(__imp__sub_002CDEB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDEB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDEB8 movss [0x005DAAFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAAFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDEC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDEB0, __imp__sub_002CDEB0)

X86_FUNC(__imp__sub_002CDED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDED0 movss xmm0, dword ptr [0x005DAB20]
	{ uint32_t ea = (uint32_t)(0x5DAB20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDED8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CDEE0 movss [0x005DAB0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDEE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDED0, __imp__sub_002CDED0)

X86_FUNC(__imp__sub_002CDEF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDEF0 movss xmm0, dword ptr [0x005DAB20]
	{ uint32_t ea = (uint32_t)(0x5DAB20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDEF8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CDF00 movss [0x005DAB00], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDF08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDEF0, __imp__sub_002CDEF0)

X86_FUNC(__imp__sub_002CDF10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDF10 movss xmm0, dword ptr [0x005DAB20]
	{ uint32_t ea = (uint32_t)(0x5DAB20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDF18 subss xmm0, [0x005DAB00]
	{ uint32_t ea = (uint32_t)(0x5DAB00u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CDF20 movss [0x005DAAE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAAE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDF28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDF10, __imp__sub_002CDF10)

X86_FUNC(__imp__sub_002CDF30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDF30 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDF38 movss [0x005DAB74], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDF40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDF30, __imp__sub_002CDF30)

X86_FUNC(__imp__sub_002CDF50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDF50 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDF58 movss [0x005DAB88], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDF60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDF50, __imp__sub_002CDF50)

X86_FUNC(__imp__sub_002CDF70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDF70 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDF78 movss [0x005DAB5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDF80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDF70, __imp__sub_002CDF70)

X86_FUNC(__imp__sub_002CDF90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDF90 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDF98 movss [0x005DAB50], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDFA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDF90, __imp__sub_002CDF90)

X86_FUNC(__imp__sub_002CDFB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDFB0 movss xmm0, dword ptr [0x005DAB50]
	{ uint32_t ea = (uint32_t)(0x5DAB50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDFB8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CDFC0 movss [0x005DABA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DABA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDFC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDFB0, __imp__sub_002CDFB0)

X86_FUNC(__imp__sub_002CDFD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDFD0 movss xmm0, dword ptr [0x005DAB50]
	{ uint32_t ea = (uint32_t)(0x5DAB50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDFD8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CDFE0 movss [0x005DAB98], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CDFE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDFD0, __imp__sub_002CDFD0)

X86_FUNC(__imp__sub_002CDFF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CDFF0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CDFF8 movss [0x005DAB80], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CDFF0, __imp__sub_002CDFF0)

X86_FUNC(__imp__sub_002CE010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE010 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE018 movss [0x005DAB6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE010, __imp__sub_002CE010)

X86_FUNC(__imp__sub_002CE030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE030 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE038 movss [0x005DAB7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE030, __imp__sub_002CE030)

X86_FUNC(__imp__sub_002CE050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE050 movss xmm0, dword ptr [0x005DAB7C]
	{ uint32_t ea = (uint32_t)(0x5DAB7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE058 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CE060 movss [0x005DAB8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE068 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE050, __imp__sub_002CE050)

X86_FUNC(__imp__sub_002CE070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE070 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE078 movss [0x005DAB78], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE070, __imp__sub_002CE070)

X86_FUNC(__imp__sub_002CE090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE090 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE098 movss [0x005DAB90], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE0A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE090, __imp__sub_002CE090)

X86_FUNC(__imp__sub_002CE0B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE0B0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE0B8 movss [0x005DABA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DABA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE0C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE0B0, __imp__sub_002CE0B0)

X86_FUNC(__imp__sub_002CE0D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE0D0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE0D8 movss [0x005DAB58], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE0E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE0D0, __imp__sub_002CE0D0)

X86_FUNC(__imp__sub_002CE0F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE0F0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE0F8 movss [0x005DAB54], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE0F0, __imp__sub_002CE0F0)

X86_FUNC(__imp__sub_002CE110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE110 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE118 movss [0x005DAB84], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE110, __imp__sub_002CE110)

X86_FUNC(__imp__sub_002CE130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE130 movss xmm0, dword ptr [0x005DAB54]
	{ uint32_t ea = (uint32_t)(0x5DAB54u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE138 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CE140 movss [0x005DABA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DABA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE148 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE130, __imp__sub_002CE130)

X86_FUNC(__imp__sub_002CE150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE150 movss xmm0, dword ptr [0x005DAB84]
	{ uint32_t ea = (uint32_t)(0x5DAB84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE158 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CE160 movss [0x005DAB68], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE168 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE150, __imp__sub_002CE150)

X86_FUNC(__imp__sub_002CE170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE170 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE178 movss [0x005DAB94], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE170, __imp__sub_002CE170)

X86_FUNC(__imp__sub_002CE190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE190 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE198 movss [0x005DAB9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE1A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE190, __imp__sub_002CE190)

X86_FUNC(__imp__sub_002CE1B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE1B0 movss xmm0, dword ptr [0x005DAB9C]
	{ uint32_t ea = (uint32_t)(0x5DAB9Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE1B8 movss [0x005DAB4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE1C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE1B0, __imp__sub_002CE1B0)

X86_FUNC(__imp__sub_002CE1D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE1D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE1D8 movss [0x005DAB60], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE1E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE1D0, __imp__sub_002CE1D0)

X86_FUNC(__imp__sub_002CE1F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE1F0 movss xmm0, dword ptr [0x005DAB84]
	{ uint32_t ea = (uint32_t)(0x5DAB84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE1F8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CE200 movss [0x005DAB70], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE208 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE1F0, __imp__sub_002CE1F0)

X86_FUNC(__imp__sub_002CE210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE210 movss xmm0, dword ptr [0x005DAB84]
	{ uint32_t ea = (uint32_t)(0x5DAB84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE218 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CE220 movss [0x005DAB64], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE228 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE210, __imp__sub_002CE210)

X86_FUNC(__imp__sub_002CE230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE230 movss xmm0, dword ptr [0x005DAB84]
	{ uint32_t ea = (uint32_t)(0x5DAB84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE238 subss xmm0, [0x005DAB64]
	{ uint32_t ea = (uint32_t)(0x5DAB64u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CE240 movss [0x005DAB48], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAB48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE248 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE230, __imp__sub_002CE230)

X86_FUNC(__imp__sub_002CE250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE250 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE258 movss [0x005DABD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DABD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE250, __imp__sub_002CE250)

X86_FUNC(__imp__sub_002CE270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE270 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE278 movss [0x005DABEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DABECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE280 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE270, __imp__sub_002CE270)

X86_FUNC(__imp__sub_002CE290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE290 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE298 movss [0x005DABC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DABC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE2A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE290, __imp__sub_002CE290)

X86_FUNC(__imp__sub_002CE2B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE2B0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE2B8 movss [0x005DABB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DABB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE2C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE2B0, __imp__sub_002CE2B0)

X86_FUNC(__imp__sub_002CE2D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE2D0 movss xmm0, dword ptr [0x005DABB4]
	{ uint32_t ea = (uint32_t)(0x5DABB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE2D8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CE2E0 movss [0x005DAC08], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE2E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE2D0, __imp__sub_002CE2D0)

X86_FUNC(__imp__sub_002CE2F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE2F0 movss xmm0, dword ptr [0x005DABB4]
	{ uint32_t ea = (uint32_t)(0x5DABB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE2F8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CE300 movss [0x005DABFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DABFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE308 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE2F0, __imp__sub_002CE2F0)

X86_FUNC(__imp__sub_002CE310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE310 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE318 movss [0x005DABE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DABE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE320 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE310, __imp__sub_002CE310)

X86_FUNC(__imp__sub_002CE330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE330 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE338 movss [0x005DABD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DABD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE330, __imp__sub_002CE330)

X86_FUNC(__imp__sub_002CE350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE350 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE358 movss [0x005DABE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DABE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE350, __imp__sub_002CE350)

X86_FUNC(__imp__sub_002CE370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE370 movss xmm0, dword ptr [0x005DABE0]
	{ uint32_t ea = (uint32_t)(0x5DABE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE378 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CE380 movss [0x005DABF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DABF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE388 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE370, __imp__sub_002CE370)

X86_FUNC(__imp__sub_002CE390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE390 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE398 movss [0x005DABDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DABDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE3A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE390, __imp__sub_002CE390)

X86_FUNC(__imp__sub_002CE3B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE3B0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE3B8 movss [0x005DABF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DABF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE3C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE3B0, __imp__sub_002CE3B0)

X86_FUNC(__imp__sub_002CE3D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE3D0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE3D8 movss [0x005DAC04], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE3E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE3D0, __imp__sub_002CE3D0)

X86_FUNC(__imp__sub_002CE3F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE3F0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE3F8 movss [0x005DABBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DABBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE400 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE3F0, __imp__sub_002CE3F0)

X86_FUNC(__imp__sub_002CE410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE410 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE418 movss [0x005DABB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DABB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE410, __imp__sub_002CE410)

X86_FUNC(__imp__sub_002CE430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE430 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE438 movss [0x005DABE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DABE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE430, __imp__sub_002CE430)

X86_FUNC(__imp__sub_002CE450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE450 movss xmm0, dword ptr [0x005DABB8]
	{ uint32_t ea = (uint32_t)(0x5DABB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE458 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CE460 movss [0x005DAC0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE468 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE450, __imp__sub_002CE450)

X86_FUNC(__imp__sub_002CE470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE470 movss xmm0, dword ptr [0x005DABE8]
	{ uint32_t ea = (uint32_t)(0x5DABE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE478 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CE480 movss [0x005DABCC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DABCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE488 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE470, __imp__sub_002CE470)

X86_FUNC(__imp__sub_002CE490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE490 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE498 movss [0x005DABF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DABF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE4A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE490, __imp__sub_002CE490)

X86_FUNC(__imp__sub_002CE4B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE4B0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE4B8 movss [0x005DAC00], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE4C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE4B0, __imp__sub_002CE4B0)

X86_FUNC(__imp__sub_002CE4D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE4D0 movss xmm0, dword ptr [0x005DAC00]
	{ uint32_t ea = (uint32_t)(0x5DAC00u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE4D8 movss [0x005DABB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DABB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE4E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE4D0, __imp__sub_002CE4D0)

X86_FUNC(__imp__sub_002CE4F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE4F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE4F8 movss [0x005DABC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DABC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE4F0, __imp__sub_002CE4F0)

X86_FUNC(__imp__sub_002CE510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE510 movss xmm0, dword ptr [0x005DABE8]
	{ uint32_t ea = (uint32_t)(0x5DABE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE518 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CE520 movss [0x005DABD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DABD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE528 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE510, __imp__sub_002CE510)

X86_FUNC(__imp__sub_002CE530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE530 movss xmm0, dword ptr [0x005DABE8]
	{ uint32_t ea = (uint32_t)(0x5DABE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE538 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CE540 movss [0x005DABC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DABC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE548 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE530, __imp__sub_002CE530)

X86_FUNC(__imp__sub_002CE550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE550 movss xmm0, dword ptr [0x005DABE8]
	{ uint32_t ea = (uint32_t)(0x5DABE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE558 subss xmm0, [0x005DABC8]
	{ uint32_t ea = (uint32_t)(0x5DABC8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CE560 movss [0x005DABAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DABACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE568 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE550, __imp__sub_002CE550)

X86_FUNC(__imp__sub_002CE570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE570 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE578 movss [0x005DAC40], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE570, __imp__sub_002CE570)

X86_FUNC(__imp__sub_002CE590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE590 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE598 movss [0x005DAC50], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE5A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE590, __imp__sub_002CE590)

X86_FUNC(__imp__sub_002CE5B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE5B0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE5B8 movss [0x005DAC24], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE5C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE5B0, __imp__sub_002CE5B0)

X86_FUNC(__imp__sub_002CE5D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE5D0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE5D8 movss [0x005DAC14], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE5E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE5D0, __imp__sub_002CE5D0)

X86_FUNC(__imp__sub_002CE5F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE5F0 movss xmm0, dword ptr [0x005DAC14]
	{ uint32_t ea = (uint32_t)(0x5DAC14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE5F8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CE600 movss [0x005DAC6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE608 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE5F0, __imp__sub_002CE5F0)

X86_FUNC(__imp__sub_002CE610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE610 movss xmm0, dword ptr [0x005DAC14]
	{ uint32_t ea = (uint32_t)(0x5DAC14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE618 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CE620 movss [0x005DAC60], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE628 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE610, __imp__sub_002CE610)

X86_FUNC(__imp__sub_002CE630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE630 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE638 movss [0x005DAC4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE630, __imp__sub_002CE630)

X86_FUNC(__imp__sub_002CE650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE650 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE658 movss [0x005DAC38], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE650, __imp__sub_002CE650)

X86_FUNC(__imp__sub_002CE670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE670 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE678 movss [0x005DAC58], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE670, __imp__sub_002CE670)

X86_FUNC(__imp__sub_002CE690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE690 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE698 movss [0x005DAC54], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE6A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE690, __imp__sub_002CE690)

X86_FUNC(__imp__sub_002CE6B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE6B0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE6B8 movss [0x005DAC48], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE6C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE6B0, __imp__sub_002CE6B0)

X86_FUNC(__imp__sub_002CE6D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE6D0 movss xmm0, dword ptr [0x005DAC48]
	{ uint32_t ea = (uint32_t)(0x5DAC48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE6D8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CE6E0 movss [0x005DAC10], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE6E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE6D0, __imp__sub_002CE6D0)

X86_FUNC(__imp__sub_002CE6F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE6F0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE6F8 movss [0x005DAC68], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE6F0, __imp__sub_002CE6F0)

X86_FUNC(__imp__sub_002CE710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE710 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE718 movss [0x005DAC1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE710, __imp__sub_002CE710)

X86_FUNC(__imp__sub_002CE730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE730 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE738 movss [0x005DAC2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE730, __imp__sub_002CE730)

X86_FUNC(__imp__sub_002CE750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE750 movss xmm0, dword ptr [0x005DAC1C]
	{ uint32_t ea = (uint32_t)(0x5DAC1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE758 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CE760 movss [0x005DAC70], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE768 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE750, __imp__sub_002CE750)

X86_FUNC(__imp__sub_002CE770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE770 movss xmm0, dword ptr [0x005DAC2C]
	{ uint32_t ea = (uint32_t)(0x5DAC2Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE778 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CE780 movss [0x005DAC34], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE788 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE770, __imp__sub_002CE770)

X86_FUNC(__imp__sub_002CE790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE790 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE798 movss [0x005DAC5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE7A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE790, __imp__sub_002CE790)

X86_FUNC(__imp__sub_002CE7B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE7B0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE7B8 movss [0x005DAC64], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE7C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE7B0, __imp__sub_002CE7B0)

X86_FUNC(__imp__sub_002CE7D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE7D0 movss xmm0, dword ptr [0x005DAC64]
	{ uint32_t ea = (uint32_t)(0x5DAC64u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE7D8 movss [0x005DAC20], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE7E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE7D0, __imp__sub_002CE7D0)

X86_FUNC(__imp__sub_002CE7F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE7F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE7F8 movss [0x005DAC28], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE7F0, __imp__sub_002CE7F0)

X86_FUNC(__imp__sub_002CE810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE810 movss xmm0, dword ptr [0x005DAC2C]
	{ uint32_t ea = (uint32_t)(0x5DAC2Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE818 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CE820 movss [0x005DAC18], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE828 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE810, __imp__sub_002CE810)

X86_FUNC(__imp__sub_002CE830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE830 movss xmm0, dword ptr [0x005DAC2C]
	{ uint32_t ea = (uint32_t)(0x5DAC2Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE838 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CE840 movss [0x005DAC3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE848 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE830, __imp__sub_002CE830)

X86_FUNC(__imp__sub_002CE850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE850 movss xmm0, dword ptr [0x005DAC2C]
	{ uint32_t ea = (uint32_t)(0x5DAC2Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE858 subss xmm0, [0x005DAC3C]
	{ uint32_t ea = (uint32_t)(0x5DAC3Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CE860 movss [0x005DAC30], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE868 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE850, __imp__sub_002CE850)

X86_FUNC(__imp__sub_002CE870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE870 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE878 movss [0x005DAC44], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE880 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE870, __imp__sub_002CE870)

X86_FUNC(__imp__sub_002CE890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE890 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE898 movss [0x005DACAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DACACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE8A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE890, __imp__sub_002CE890)

X86_FUNC(__imp__sub_002CE8B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE8B0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE8B8 movss [0x005DACBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DACBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE8C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE8B0, __imp__sub_002CE8B0)

X86_FUNC(__imp__sub_002CE8D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE8D0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE8D8 movss [0x005DAC8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE8E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE8D0, __imp__sub_002CE8D0)

X86_FUNC(__imp__sub_002CE8F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE8F0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE8F8 movss [0x005DAC78], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE8F0, __imp__sub_002CE8F0)

X86_FUNC(__imp__sub_002CE910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE910 movss xmm0, dword ptr [0x005DAC78]
	{ uint32_t ea = (uint32_t)(0x5DAC78u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE918 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CE920 movss [0x005DACD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DACD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE928 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE910, __imp__sub_002CE910)

X86_FUNC(__imp__sub_002CE930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE930 movss xmm0, dword ptr [0x005DAC78]
	{ uint32_t ea = (uint32_t)(0x5DAC78u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE938 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CE940 movss [0x005DACCC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DACCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE948 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE930, __imp__sub_002CE930)

X86_FUNC(__imp__sub_002CE950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE950 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE958 movss [0x005DACB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DACB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE950, __imp__sub_002CE950)

X86_FUNC(__imp__sub_002CE970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE970 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE978 movss [0x005DACA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DACA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE970, __imp__sub_002CE970)

X86_FUNC(__imp__sub_002CE990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE990 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE998 movss [0x005DACC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DACC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE9A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE990, __imp__sub_002CE990)

X86_FUNC(__imp__sub_002CE9B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE9B0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE9B8 movss [0x005DACC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DACC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE9C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE9B0, __imp__sub_002CE9B0)

X86_FUNC(__imp__sub_002CE9D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE9D0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE9D8 movss [0x005DACB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DACB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CE9E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE9D0, __imp__sub_002CE9D0)

X86_FUNC(__imp__sub_002CE9F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CE9F0 movss xmm0, dword ptr [0x005DACB4]
	{ uint32_t ea = (uint32_t)(0x5DACB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CE9F8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CEA00 movss [0x005DAC74], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEA08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CE9F0, __imp__sub_002CE9F0)

X86_FUNC(__imp__sub_002CEA10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEA10 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEA18 movss [0x005DACD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DACD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEA20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEA10, __imp__sub_002CEA10)

X86_FUNC(__imp__sub_002CEA30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEA30 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEA38 movss [0x005DAC84], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEA40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEA30, __imp__sub_002CEA30)

X86_FUNC(__imp__sub_002CEA50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEA50 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEA58 movss [0x005DAC94], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEA60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEA50, __imp__sub_002CEA50)

X86_FUNC(__imp__sub_002CEA70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEA70 movss xmm0, dword ptr [0x005DAC84]
	{ uint32_t ea = (uint32_t)(0x5DAC84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEA78 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CEA80 movss [0x005DACDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DACDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEA88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEA70, __imp__sub_002CEA70)

X86_FUNC(__imp__sub_002CEA90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEA90 movss xmm0, dword ptr [0x005DAC94]
	{ uint32_t ea = (uint32_t)(0x5DAC94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEA98 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CEAA0 movss [0x005DACA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DACA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEAA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEA90, __imp__sub_002CEA90)

X86_FUNC(__imp__sub_002CEAB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEAB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEAB8 movss [0x005DACC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DACC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEAC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEAB0, __imp__sub_002CEAB0)

X86_FUNC(__imp__sub_002CEAD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEAD0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEAD8 movss [0x005DACD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DACD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEAE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEAD0, __imp__sub_002CEAD0)

X86_FUNC(__imp__sub_002CEAF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEAF0 movss xmm0, dword ptr [0x005DACD0]
	{ uint32_t ea = (uint32_t)(0x5DACD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEAF8 movss [0x005DAC88], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEB00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEAF0, __imp__sub_002CEAF0)

X86_FUNC(__imp__sub_002CEB10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEB10 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEB18 movss [0x005DAC90], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEB20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEB10, __imp__sub_002CEB10)

X86_FUNC(__imp__sub_002CEB30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEB30 movss xmm0, dword ptr [0x005DAC94]
	{ uint32_t ea = (uint32_t)(0x5DAC94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEB38 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CEB40 movss [0x005DAC7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEB48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEB30, __imp__sub_002CEB30)

X86_FUNC(__imp__sub_002CEB50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEB50 movss xmm0, dword ptr [0x005DAC94]
	{ uint32_t ea = (uint32_t)(0x5DAC94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEB58 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CEB60 movss [0x005DACA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DACA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEB68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEB50, __imp__sub_002CEB50)

X86_FUNC(__imp__sub_002CEB70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEB70 movss xmm0, dword ptr [0x005DAC94]
	{ uint32_t ea = (uint32_t)(0x5DAC94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEB78 subss xmm0, [0x005DACA8]
	{ uint32_t ea = (uint32_t)(0x5DACA8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CEB80 movss [0x005DAC9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEB88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEB70, __imp__sub_002CEB70)

X86_FUNC(__imp__sub_002CEB90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEB90 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEB98 movss [0x005DACB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DACB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEBA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEB90, __imp__sub_002CEB90)

X86_FUNC(__imp__sub_002CEBB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEBB0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEBB8 movss [0x005DAC80], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEBC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEBB0, __imp__sub_002CEBB0)

X86_FUNC(__imp__sub_002CEBD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEBD0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEBD8 divss xmm0, [0x005DAC80]
	{ uint32_t ea = (uint32_t)(0x5DAC80u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002CEBE0 movss [0x005DAC98], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAC98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEBE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEBD0, __imp__sub_002CEBD0)

X86_FUNC(__imp__sub_002CEBF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEBF0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEBF8 movss [0x005DAD0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEC00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEBF0, __imp__sub_002CEBF0)

X86_FUNC(__imp__sub_002CEC10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEC10 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEC18 movss [0x005DAD20], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEC20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEC10, __imp__sub_002CEC10)

X86_FUNC(__imp__sub_002CEC30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEC30 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEC38 movss [0x005DACF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DACF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEC40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEC30, __imp__sub_002CEC30)

X86_FUNC(__imp__sub_002CEC50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEC50 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEC58 movss [0x005DACE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DACE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEC60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEC50, __imp__sub_002CEC50)

X86_FUNC(__imp__sub_002CEC70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEC70 movss xmm0, dword ptr [0x005DACE8]
	{ uint32_t ea = (uint32_t)(0x5DACE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEC78 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CEC80 movss [0x005DAD3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEC88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEC70, __imp__sub_002CEC70)

X86_FUNC(__imp__sub_002CEC90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEC90 movss xmm0, dword ptr [0x005DACE8]
	{ uint32_t ea = (uint32_t)(0x5DACE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEC98 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CECA0 movss [0x005DAD30], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CECA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEC90, __imp__sub_002CEC90)

X86_FUNC(__imp__sub_002CECB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CECB0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CECB8 movss [0x005DAD18], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CECC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CECB0, __imp__sub_002CECB0)

X86_FUNC(__imp__sub_002CECD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CECD0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CECD8 movss [0x005DAD04], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CECE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CECD0, __imp__sub_002CECD0)

X86_FUNC(__imp__sub_002CECF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CECF0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CECF8 movss [0x005DAD14], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CED00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CECF0, __imp__sub_002CECF0)

X86_FUNC(__imp__sub_002CED10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CED10 movss xmm0, dword ptr [0x005DAD14]
	{ uint32_t ea = (uint32_t)(0x5DAD14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CED18 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CED20 movss [0x005DAD24], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CED28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CED10, __imp__sub_002CED10)

X86_FUNC(__imp__sub_002CED30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CED30 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CED38 movss [0x005DAD10], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CED40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CED30, __imp__sub_002CED30)

X86_FUNC(__imp__sub_002CED50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CED50 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CED58 movss [0x005DAD28], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CED60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CED50, __imp__sub_002CED50)

X86_FUNC(__imp__sub_002CED70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CED70 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CED78 movss [0x005DAD38], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CED80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CED70, __imp__sub_002CED70)

X86_FUNC(__imp__sub_002CED90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CED90 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CED98 movss [0x005DACF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DACF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEDA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CED90, __imp__sub_002CED90)

X86_FUNC(__imp__sub_002CEDB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEDB0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEDB8 movss [0x005DACEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DACECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEDC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEDB0, __imp__sub_002CEDB0)

X86_FUNC(__imp__sub_002CEDD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEDD0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEDD8 movss [0x005DAD1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEDE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEDD0, __imp__sub_002CEDD0)

X86_FUNC(__imp__sub_002CEDF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEDF0 movss xmm0, dword ptr [0x005DACEC]
	{ uint32_t ea = (uint32_t)(0x5DACECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEDF8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CEE00 movss [0x005DAD40], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEE08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEDF0, __imp__sub_002CEDF0)

X86_FUNC(__imp__sub_002CEE10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEE10 movss xmm0, dword ptr [0x005DAD1C]
	{ uint32_t ea = (uint32_t)(0x5DAD1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEE18 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CEE20 movss [0x005DAD00], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEE28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEE10, __imp__sub_002CEE10)

X86_FUNC(__imp__sub_002CEE30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEE30 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEE38 movss [0x005DAD2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEE40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEE30, __imp__sub_002CEE30)

X86_FUNC(__imp__sub_002CEE50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEE50 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEE58 movss [0x005DAD34], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEE60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEE50, __imp__sub_002CEE50)

X86_FUNC(__imp__sub_002CEE70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEE70 movss xmm0, dword ptr [0x005DAD34]
	{ uint32_t ea = (uint32_t)(0x5DAD34u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEE78 movss [0x005DACE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DACE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEE80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEE70, __imp__sub_002CEE70)

X86_FUNC(__imp__sub_002CEE90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEE90 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEE98 movss [0x005DACF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DACF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEEA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEE90, __imp__sub_002CEE90)

X86_FUNC(__imp__sub_002CEEB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEEB0 movss xmm0, dword ptr [0x005DAD1C]
	{ uint32_t ea = (uint32_t)(0x5DAD1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEEB8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CEEC0 movss [0x005DAD08], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEEC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEEB0, __imp__sub_002CEEB0)

X86_FUNC(__imp__sub_002CEED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEED0 movss xmm0, dword ptr [0x005DAD1C]
	{ uint32_t ea = (uint32_t)(0x5DAD1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEED8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CEEE0 movss [0x005DACFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DACFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEEE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEED0, __imp__sub_002CEED0)

X86_FUNC(__imp__sub_002CEEF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEEF0 movss xmm0, dword ptr [0x005DAD1C]
	{ uint32_t ea = (uint32_t)(0x5DAD1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEEF8 subss xmm0, [0x005DACFC]
	{ uint32_t ea = (uint32_t)(0x5DACFCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CEF00 movss [0x005DACE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DACE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEF08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEEF0, __imp__sub_002CEEF0)

X86_FUNC(__imp__sub_002CEF10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEF10 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEF18 movss [0x005DAD78], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEF20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEF10, __imp__sub_002CEF10)

X86_FUNC(__imp__sub_002CEF30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEF30 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEF38 movss [0x005DAD8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEF40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEF30, __imp__sub_002CEF30)

X86_FUNC(__imp__sub_002CEF50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEF50 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEF58 movss [0x005DAD5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEF60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEF50, __imp__sub_002CEF50)

X86_FUNC(__imp__sub_002CEF70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEF70 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEF78 movss [0x005DAD4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEF80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEF70, __imp__sub_002CEF70)

X86_FUNC(__imp__sub_002CEF90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEF90 movss xmm0, dword ptr [0x005DAD4C]
	{ uint32_t ea = (uint32_t)(0x5DAD4Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEF98 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CEFA0 movss [0x005DADA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DADA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEFA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEF90, __imp__sub_002CEF90)

X86_FUNC(__imp__sub_002CEFB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEFB0 movss xmm0, dword ptr [0x005DAD4C]
	{ uint32_t ea = (uint32_t)(0x5DAD4Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEFB8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CEFC0 movss [0x005DAD9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEFC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEFB0, __imp__sub_002CEFB0)

X86_FUNC(__imp__sub_002CEFD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEFD0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEFD8 movss [0x005DAD84], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CEFE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEFD0, __imp__sub_002CEFD0)

X86_FUNC(__imp__sub_002CEFF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CEFF0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CEFF8 movss [0x005DAD70], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CEFF0, __imp__sub_002CEFF0)

X86_FUNC(__imp__sub_002CF010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF010 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF018 movss [0x005DAD80], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF010, __imp__sub_002CF010)

X86_FUNC(__imp__sub_002CF030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF030 movss xmm0, dword ptr [0x005DAD80]
	{ uint32_t ea = (uint32_t)(0x5DAD80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF038 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CF040 movss [0x005DAD90], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF048 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF030, __imp__sub_002CF030)

X86_FUNC(__imp__sub_002CF050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF050 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF058 movss [0x005DAD7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF050, __imp__sub_002CF050)

X86_FUNC(__imp__sub_002CF070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF070 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF078 movss [0x005DAD94], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF070, __imp__sub_002CF070)

X86_FUNC(__imp__sub_002CF090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF090 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF098 movss [0x005DADA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DADA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF0A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF090, __imp__sub_002CF090)

X86_FUNC(__imp__sub_002CF0B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF0B0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF0B8 movss [0x005DAD58], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF0C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF0B0, __imp__sub_002CF0B0)

X86_FUNC(__imp__sub_002CF0D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF0D0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF0D8 movss [0x005DAD50], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF0E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF0D0, __imp__sub_002CF0D0)

X86_FUNC(__imp__sub_002CF0F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF0F0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF0F8 movss [0x005DAD88], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF0F0, __imp__sub_002CF0F0)

X86_FUNC(__imp__sub_002CF110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF110 movss xmm0, dword ptr [0x005DAD50]
	{ uint32_t ea = (uint32_t)(0x5DAD50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF118 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CF120 movss [0x005DADAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DADACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF128 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF110, __imp__sub_002CF110)

X86_FUNC(__imp__sub_002CF130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF130 movss xmm0, dword ptr [0x005DAD88]
	{ uint32_t ea = (uint32_t)(0x5DAD88u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF138 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CF140 movss [0x005DAD6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF148 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF130, __imp__sub_002CF130)

X86_FUNC(__imp__sub_002CF150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF150 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF158 movss [0x005DAD98], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF150, __imp__sub_002CF150)

X86_FUNC(__imp__sub_002CF170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF170 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF178 movss [0x005DADA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DADA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF170, __imp__sub_002CF170)

X86_FUNC(__imp__sub_002CF190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF190 movss xmm0, dword ptr [0x005DADA0]
	{ uint32_t ea = (uint32_t)(0x5DADA0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF198 movss [0x005DAD48], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF1A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF190, __imp__sub_002CF190)

X86_FUNC(__imp__sub_002CF1B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF1B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF1B8 movss [0x005DAD60], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF1C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF1B0, __imp__sub_002CF1B0)

X86_FUNC(__imp__sub_002CF1D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF1D0 movss xmm0, dword ptr [0x005DAD88]
	{ uint32_t ea = (uint32_t)(0x5DAD88u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF1D8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CF1E0 movss [0x005DAD74], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF1E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF1D0, __imp__sub_002CF1D0)

X86_FUNC(__imp__sub_002CF1F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF1F0 movss xmm0, dword ptr [0x005DAD88]
	{ uint32_t ea = (uint32_t)(0x5DAD88u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF1F8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CF200 movss [0x005DAD68], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF208 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF1F0, __imp__sub_002CF1F0)

X86_FUNC(__imp__sub_002CF210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF210 movss xmm0, dword ptr [0x005DAD88]
	{ uint32_t ea = (uint32_t)(0x5DAD88u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF218 subss xmm0, [0x005DAD68]
	{ uint32_t ea = (uint32_t)(0x5DAD68u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CF220 movss [0x005DAD44], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF228 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF210, __imp__sub_002CF210)

X86_FUNC(__imp__sub_002CF230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF230 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF238 movss [0x005DAD54], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF230, __imp__sub_002CF230)

X86_FUNC(__imp__sub_002CF250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF250 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF258 divss xmm0, [0x005DAD54]
	{ uint32_t ea = (uint32_t)(0x5DAD54u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002CF260 movss [0x005DAD64], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAD64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF268 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF250, __imp__sub_002CF250)

X86_FUNC(__imp__sub_002CF270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF270 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF278 movss [0x005DADDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DADDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF280 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF270, __imp__sub_002CF270)

X86_FUNC(__imp__sub_002CF290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF290 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF298 movss [0x005DADF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DADF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF2A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF290, __imp__sub_002CF290)

X86_FUNC(__imp__sub_002CF2B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF2B0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF2B8 movss [0x005DADC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DADC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF2C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF2B0, __imp__sub_002CF2B0)

X86_FUNC(__imp__sub_002CF2D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF2D0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF2D8 movss [0x005DADB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DADB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF2E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF2D0, __imp__sub_002CF2D0)

X86_FUNC(__imp__sub_002CF2F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF2F0 movss xmm0, dword ptr [0x005DADB8]
	{ uint32_t ea = (uint32_t)(0x5DADB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF2F8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CF300 movss [0x005DAE0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF308 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF2F0, __imp__sub_002CF2F0)

X86_FUNC(__imp__sub_002CF310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF310 movss xmm0, dword ptr [0x005DADB8]
	{ uint32_t ea = (uint32_t)(0x5DADB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF318 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CF320 movss [0x005DAE00], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF328 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF310, __imp__sub_002CF310)

X86_FUNC(__imp__sub_002CF330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF330 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF338 movss [0x005DADE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DADE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF330, __imp__sub_002CF330)

X86_FUNC(__imp__sub_002CF350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF350 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF358 movss [0x005DADD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DADD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF350, __imp__sub_002CF350)

X86_FUNC(__imp__sub_002CF370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF370 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF378 movss [0x005DADE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DADE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF370, __imp__sub_002CF370)

X86_FUNC(__imp__sub_002CF390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF390 movss xmm0, dword ptr [0x005DADE4]
	{ uint32_t ea = (uint32_t)(0x5DADE4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF398 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CF3A0 movss [0x005DADF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DADF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF3A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF390, __imp__sub_002CF390)

X86_FUNC(__imp__sub_002CF3B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF3B0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF3B8 movss [0x005DADE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DADE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF3C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF3B0, __imp__sub_002CF3B0)

X86_FUNC(__imp__sub_002CF3D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF3D0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF3D8 movss [0x005DADF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DADF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF3E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF3D0, __imp__sub_002CF3D0)

X86_FUNC(__imp__sub_002CF3F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF3F0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF3F8 movss [0x005DAE08], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF400 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF3F0, __imp__sub_002CF3F0)

X86_FUNC(__imp__sub_002CF410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF410 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF418 movss [0x005DADC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DADC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF410, __imp__sub_002CF410)

X86_FUNC(__imp__sub_002CF430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF430 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF438 movss [0x005DADBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DADBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF430, __imp__sub_002CF430)

X86_FUNC(__imp__sub_002CF450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF450 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF458 movss [0x005DADEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DADECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF450, __imp__sub_002CF450)

X86_FUNC(__imp__sub_002CF470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF470 movss xmm0, dword ptr [0x005DADBC]
	{ uint32_t ea = (uint32_t)(0x5DADBCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF478 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CF480 movss [0x005DAE10], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF488 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF470, __imp__sub_002CF470)

X86_FUNC(__imp__sub_002CF490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF490 movss xmm0, dword ptr [0x005DADEC]
	{ uint32_t ea = (uint32_t)(0x5DADECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF498 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CF4A0 movss [0x005DADD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DADD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF4A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF490, __imp__sub_002CF490)

X86_FUNC(__imp__sub_002CF4B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF4B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF4B8 movss [0x005DADFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DADFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF4C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF4B0, __imp__sub_002CF4B0)

X86_FUNC(__imp__sub_002CF4D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF4D0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF4D8 movss [0x005DAE04], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF4E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF4D0, __imp__sub_002CF4D0)

X86_FUNC(__imp__sub_002CF4F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF4F0 movss xmm0, dword ptr [0x005DAE04]
	{ uint32_t ea = (uint32_t)(0x5DAE04u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF4F8 movss [0x005DADB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DADB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF4F0, __imp__sub_002CF4F0)

X86_FUNC(__imp__sub_002CF510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF510 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF518 movss [0x005DADC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DADC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF510, __imp__sub_002CF510)

X86_FUNC(__imp__sub_002CF530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF530 movss xmm0, dword ptr [0x005DADEC]
	{ uint32_t ea = (uint32_t)(0x5DADECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF538 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CF540 movss [0x005DADD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DADD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF548 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF530, __imp__sub_002CF530)

X86_FUNC(__imp__sub_002CF550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF550 movss xmm0, dword ptr [0x005DADEC]
	{ uint32_t ea = (uint32_t)(0x5DADECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF558 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CF560 movss [0x005DADCC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DADCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF568 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF550, __imp__sub_002CF550)

X86_FUNC(__imp__sub_002CF570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF570 movss xmm0, dword ptr [0x005DADEC]
	{ uint32_t ea = (uint32_t)(0x5DADECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF578 subss xmm0, [0x005DADCC]
	{ uint32_t ea = (uint32_t)(0x5DADCCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CF580 movss [0x005DADB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DADB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF588 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF570, __imp__sub_002CF570)

X86_FUNC(__imp__sub_002CF590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF590 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF598 movss [0x005DAE4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF5A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF590, __imp__sub_002CF590)

X86_FUNC(__imp__sub_002CF5B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF5B0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF5B8 movss [0x005DAE5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF5C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF5B0, __imp__sub_002CF5B0)

X86_FUNC(__imp__sub_002CF5D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF5D0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF5D8 movss [0x005DAE2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF5E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF5D0, __imp__sub_002CF5D0)

X86_FUNC(__imp__sub_002CF5F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF5F0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF5F8 movss [0x005DAE18], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF5F0, __imp__sub_002CF5F0)

X86_FUNC(__imp__sub_002CF610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF610 movss xmm0, dword ptr [0x005DAE18]
	{ uint32_t ea = (uint32_t)(0x5DAE18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF618 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CF620 movss [0x005DAE78], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF628 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF610, __imp__sub_002CF610)

X86_FUNC(__imp__sub_002CF630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF630 movss xmm0, dword ptr [0x005DAE18]
	{ uint32_t ea = (uint32_t)(0x5DAE18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF638 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CF640 movss [0x005DAE6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF648 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF630, __imp__sub_002CF630)

X86_FUNC(__imp__sub_002CF650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF650 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF658 movss [0x005DAE58], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF650, __imp__sub_002CF650)

X86_FUNC(__imp__sub_002CF670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF670 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF678 movss [0x005DAE44], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF670, __imp__sub_002CF670)

X86_FUNC(__imp__sub_002CF690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF690 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF698 movss [0x005DAE64], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF6A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF690, __imp__sub_002CF690)

X86_FUNC(__imp__sub_002CF6B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF6B0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF6B8 movss [0x005DAE60], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF6C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF6B0, __imp__sub_002CF6B0)

X86_FUNC(__imp__sub_002CF6D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF6D0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF6D8 movss [0x005DAE54], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF6E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF6D0, __imp__sub_002CF6D0)

X86_FUNC(__imp__sub_002CF6F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF6F0 movss xmm0, dword ptr [0x005DAE54]
	{ uint32_t ea = (uint32_t)(0x5DAE54u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF6F8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CF700 movss [0x005DAE14], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF708 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF6F0, __imp__sub_002CF6F0)

X86_FUNC(__imp__sub_002CF710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF710 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF718 movss [0x005DAE74], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF710, __imp__sub_002CF710)

X86_FUNC(__imp__sub_002CF730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF730 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF738 movss [0x005DAE24], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF730, __imp__sub_002CF730)

X86_FUNC(__imp__sub_002CF750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF750 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF758 movss [0x005DAE34], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF750, __imp__sub_002CF750)

X86_FUNC(__imp__sub_002CF770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF770 movss xmm0, dword ptr [0x005DAE24]
	{ uint32_t ea = (uint32_t)(0x5DAE24u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF778 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CF780 movss [0x005DAE7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF788 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF770, __imp__sub_002CF770)

X86_FUNC(__imp__sub_002CF790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF790 movss xmm0, dword ptr [0x005DAE34]
	{ uint32_t ea = (uint32_t)(0x5DAE34u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF798 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CF7A0 movss [0x005DAE40], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF7A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF790, __imp__sub_002CF790)

X86_FUNC(__imp__sub_002CF7B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF7B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF7B8 movss [0x005DAE68], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF7C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF7B0, __imp__sub_002CF7B0)

X86_FUNC(__imp__sub_002CF7D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF7D0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF7D8 movss [0x005DAE70], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF7E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF7D0, __imp__sub_002CF7D0)

X86_FUNC(__imp__sub_002CF7F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF7F0 movss xmm0, dword ptr [0x005DAE70]
	{ uint32_t ea = (uint32_t)(0x5DAE70u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF7F8 movss [0x005DAE28], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF7F0, __imp__sub_002CF7F0)

X86_FUNC(__imp__sub_002CF810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF810 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF818 movss [0x005DAE30], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF810, __imp__sub_002CF810)

X86_FUNC(__imp__sub_002CF830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF830 movss xmm0, dword ptr [0x005DAE34]
	{ uint32_t ea = (uint32_t)(0x5DAE34u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF838 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CF840 movss [0x005DAE1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF848 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF830, __imp__sub_002CF830)

X86_FUNC(__imp__sub_002CF850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF850 movss xmm0, dword ptr [0x005DAE34]
	{ uint32_t ea = (uint32_t)(0x5DAE34u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF858 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CF860 movss [0x005DAE48], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF868 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF850, __imp__sub_002CF850)

X86_FUNC(__imp__sub_002CF870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF870 movss xmm0, dword ptr [0x005DAE34]
	{ uint32_t ea = (uint32_t)(0x5DAE34u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF878 subss xmm0, [0x005DAE48]
	{ uint32_t ea = (uint32_t)(0x5DAE48u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CF880 movss [0x005DAE3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF888 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF870, __imp__sub_002CF870)

X86_FUNC(__imp__sub_002CF890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF890 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF898 movss [0x005DAE50], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF8A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF890, __imp__sub_002CF890)

X86_FUNC(__imp__sub_002CF8B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF8B0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF8B8 movss [0x005DAE20], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF8C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF8B0, __imp__sub_002CF8B0)

X86_FUNC(__imp__sub_002CF8D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF8D0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF8D8 divss xmm0, [0x005DAE20]
	{ uint32_t ea = (uint32_t)(0x5DAE20u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002CF8E0 movss [0x005DAE38], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF8E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF8D0, __imp__sub_002CF8D0)

X86_FUNC(__imp__sub_002CF8F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF8F0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF8F8 movss [0x005DAEB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAEB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF8F0, __imp__sub_002CF8F0)

X86_FUNC(__imp__sub_002CF910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF910 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF918 movss [0x005DAEC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAEC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF910, __imp__sub_002CF910)

X86_FUNC(__imp__sub_002CF930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF930 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF938 movss [0x005DAE98], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF930, __imp__sub_002CF930)

X86_FUNC(__imp__sub_002CF950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF950 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF958 movss [0x005DAE88], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF950, __imp__sub_002CF950)

X86_FUNC(__imp__sub_002CF970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF970 movss xmm0, dword ptr [0x005DAE88]
	{ uint32_t ea = (uint32_t)(0x5DAE88u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF978 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CF980 movss [0x005DAEE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAEE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF988 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF970, __imp__sub_002CF970)

X86_FUNC(__imp__sub_002CF990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF990 movss xmm0, dword ptr [0x005DAE88]
	{ uint32_t ea = (uint32_t)(0x5DAE88u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF998 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CF9A0 movss [0x005DAED8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAED8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF9A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF990, __imp__sub_002CF990)

X86_FUNC(__imp__sub_002CF9B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF9B0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF9B8 movss [0x005DAEC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAEC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF9C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF9B0, __imp__sub_002CF9B0)

X86_FUNC(__imp__sub_002CF9D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF9D0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF9D8 movss [0x005DAEAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAEACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CF9E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF9D0, __imp__sub_002CF9D0)

X86_FUNC(__imp__sub_002CF9F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CF9F0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CF9F8 movss [0x005DAEBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAEBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFA00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CF9F0, __imp__sub_002CF9F0)

X86_FUNC(__imp__sub_002CFA10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFA10 movss xmm0, dword ptr [0x005DAEBC]
	{ uint32_t ea = (uint32_t)(0x5DAEBCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFA18 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CFA20 movss [0x005DAECC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAECCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFA28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFA10, __imp__sub_002CFA10)

X86_FUNC(__imp__sub_002CFA30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFA30 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFA38 movss [0x005DAEB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAEB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFA40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFA30, __imp__sub_002CFA30)

X86_FUNC(__imp__sub_002CFA50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFA50 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFA58 movss [0x005DAED0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAED0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFA60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFA50, __imp__sub_002CFA50)

X86_FUNC(__imp__sub_002CFA70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFA70 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFA78 movss [0x005DAEE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAEE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFA80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFA70, __imp__sub_002CFA70)

X86_FUNC(__imp__sub_002CFA90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFA90 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFA98 movss [0x005DAE94], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFAA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFA90, __imp__sub_002CFA90)

X86_FUNC(__imp__sub_002CFAB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFAB0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFAB8 movss [0x005DAE8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFAC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFAB0, __imp__sub_002CFAB0)

X86_FUNC(__imp__sub_002CFAD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFAD0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFAD8 movss [0x005DAEC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAEC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFAE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFAD0, __imp__sub_002CFAD0)

X86_FUNC(__imp__sub_002CFAF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFAF0 movss xmm0, dword ptr [0x005DAE8C]
	{ uint32_t ea = (uint32_t)(0x5DAE8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFAF8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CFB00 movss [0x005DAEE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAEE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFB08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFAF0, __imp__sub_002CFAF0)

X86_FUNC(__imp__sub_002CFB10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFB10 movss xmm0, dword ptr [0x005DAEC4]
	{ uint32_t ea = (uint32_t)(0x5DAEC4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFB18 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CFB20 movss [0x005DAEA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAEA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFB28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFB10, __imp__sub_002CFB10)

X86_FUNC(__imp__sub_002CFB30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFB30 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFB38 movss [0x005DAED4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAED4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFB40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFB30, __imp__sub_002CFB30)

X86_FUNC(__imp__sub_002CFB50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFB50 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFB58 movss [0x005DAEDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAEDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFB60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFB50, __imp__sub_002CFB50)

X86_FUNC(__imp__sub_002CFB70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFB70 movss xmm0, dword ptr [0x005DAEDC]
	{ uint32_t ea = (uint32_t)(0x5DAEDCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFB78 movss [0x005DAE84], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFB80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFB70, __imp__sub_002CFB70)

X86_FUNC(__imp__sub_002CFB90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFB90 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFB98 movss [0x005DAE9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFBA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFB90, __imp__sub_002CFB90)

X86_FUNC(__imp__sub_002CFBB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFBB0 movss xmm0, dword ptr [0x005DAEC4]
	{ uint32_t ea = (uint32_t)(0x5DAEC4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFBB8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CFBC0 movss [0x005DAEB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAEB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFBC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFBB0, __imp__sub_002CFBB0)

X86_FUNC(__imp__sub_002CFBD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFBD0 movss xmm0, dword ptr [0x005DAEC4]
	{ uint32_t ea = (uint32_t)(0x5DAEC4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFBD8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CFBE0 movss [0x005DAEA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAEA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFBE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFBD0, __imp__sub_002CFBD0)

X86_FUNC(__imp__sub_002CFBF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFBF0 movss xmm0, dword ptr [0x005DAEC4]
	{ uint32_t ea = (uint32_t)(0x5DAEC4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFBF8 subss xmm0, [0x005DAEA4]
	{ uint32_t ea = (uint32_t)(0x5DAEA4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CFC00 movss [0x005DAE80], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFC08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFBF0, __imp__sub_002CFBF0)

X86_FUNC(__imp__sub_002CFC10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFC10 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFC18 movss [0x005DAE90], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAE90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFC20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFC10, __imp__sub_002CFC10)

X86_FUNC(__imp__sub_002CFC30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFC30 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFC38 divss xmm0, [0x005DAE90]
	{ uint32_t ea = (uint32_t)(0x5DAE90u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002CFC40 movss [0x005DAEA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAEA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFC48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFC30, __imp__sub_002CFC30)

X86_FUNC(__imp__sub_002CFC50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFC50 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFC58 movss [0x005DAF18], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFC60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFC50, __imp__sub_002CFC50)

X86_FUNC(__imp__sub_002CFC70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFC70 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFC78 movss [0x005DAF2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFC80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFC70, __imp__sub_002CFC70)

X86_FUNC(__imp__sub_002CFC90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFC90 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFC98 movss [0x005DAF00], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFCA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFC90, __imp__sub_002CFC90)

X86_FUNC(__imp__sub_002CFCB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFCB0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFCB8 movss [0x005DAEF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAEF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFCC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFCB0, __imp__sub_002CFCB0)

X86_FUNC(__imp__sub_002CFCD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFCD0 movss xmm0, dword ptr [0x005DAEF4]
	{ uint32_t ea = (uint32_t)(0x5DAEF4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFCD8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CFCE0 movss [0x005DAF48], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFCE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFCD0, __imp__sub_002CFCD0)

X86_FUNC(__imp__sub_002CFCF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFCF0 movss xmm0, dword ptr [0x005DAEF4]
	{ uint32_t ea = (uint32_t)(0x5DAEF4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFCF8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CFD00 movss [0x005DAF3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFD08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFCF0, __imp__sub_002CFCF0)

X86_FUNC(__imp__sub_002CFD10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFD10 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFD18 movss [0x005DAF24], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFD20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFD10, __imp__sub_002CFD10)

X86_FUNC(__imp__sub_002CFD30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFD30 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFD38 movss [0x005DAF10], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFD40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFD30, __imp__sub_002CFD30)

X86_FUNC(__imp__sub_002CFD50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFD50 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFD58 movss [0x005DAF20], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFD60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFD50, __imp__sub_002CFD50)

X86_FUNC(__imp__sub_002CFD70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFD70 movss xmm0, dword ptr [0x005DAF20]
	{ uint32_t ea = (uint32_t)(0x5DAF20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFD78 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002CFD80 movss [0x005DAF30], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFD88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFD70, __imp__sub_002CFD70)

X86_FUNC(__imp__sub_002CFD90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFD90 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFD98 movss [0x005DAF1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFDA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFD90, __imp__sub_002CFD90)

X86_FUNC(__imp__sub_002CFDB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFDB0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFDB8 movss [0x005DAF34], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFDC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFDB0, __imp__sub_002CFDB0)

X86_FUNC(__imp__sub_002CFDD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFDD0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFDD8 movss [0x005DAF44], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFDE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFDD0, __imp__sub_002CFDD0)

X86_FUNC(__imp__sub_002CFDF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFDF0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFDF8 movss [0x005DAEFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAEFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFE00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFDF0, __imp__sub_002CFDF0)

X86_FUNC(__imp__sub_002CFE10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFE10 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFE18 movss [0x005DAEF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAEF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFE20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFE10, __imp__sub_002CFE10)

X86_FUNC(__imp__sub_002CFE30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFE30 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFE38 movss [0x005DAF28], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFE40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFE30, __imp__sub_002CFE30)

X86_FUNC(__imp__sub_002CFE50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFE50 movss xmm0, dword ptr [0x005DAEF8]
	{ uint32_t ea = (uint32_t)(0x5DAEF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFE58 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CFE60 movss [0x005DAF4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFE68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFE50, __imp__sub_002CFE50)

X86_FUNC(__imp__sub_002CFE70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFE70 movss xmm0, dword ptr [0x005DAF28]
	{ uint32_t ea = (uint32_t)(0x5DAF28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFE78 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CFE80 movss [0x005DAF0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFE88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFE70, __imp__sub_002CFE70)

X86_FUNC(__imp__sub_002CFE90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFE90 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFE98 movss [0x005DAF38], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFEA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFE90, __imp__sub_002CFE90)

X86_FUNC(__imp__sub_002CFEB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFEB0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFEB8 movss [0x005DAF40], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFEC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFEB0, __imp__sub_002CFEB0)

X86_FUNC(__imp__sub_002CFED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFED0 movss xmm0, dword ptr [0x005DAF40]
	{ uint32_t ea = (uint32_t)(0x5DAF40u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFED8 movss [0x005DAEF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAEF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFEE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFED0, __imp__sub_002CFED0)

X86_FUNC(__imp__sub_002CFEF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFEF0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFEF8 movss [0x005DAF04], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFF00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFEF0, __imp__sub_002CFEF0)

X86_FUNC(__imp__sub_002CFF10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFF10 movss xmm0, dword ptr [0x005DAF28]
	{ uint32_t ea = (uint32_t)(0x5DAF28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFF18 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CFF20 movss [0x005DAF14], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFF28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFF10, __imp__sub_002CFF10)

X86_FUNC(__imp__sub_002CFF30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFF30 movss xmm0, dword ptr [0x005DAF28]
	{ uint32_t ea = (uint32_t)(0x5DAF28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFF38 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002CFF40 movss [0x005DAF08], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFF48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFF30, __imp__sub_002CFF30)

X86_FUNC(__imp__sub_002CFF50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFF50 movss xmm0, dword ptr [0x005DAF28]
	{ uint32_t ea = (uint32_t)(0x5DAF28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFF58 subss xmm0, [0x005DAF08]
	{ uint32_t ea = (uint32_t)(0x5DAF08u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002CFF60 movss [0x005DAEEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAEECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFF68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFF50, __imp__sub_002CFF50)

X86_FUNC(__imp__sub_002CFF70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFF70 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFF78 movss [0x005DAF7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFF80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFF70, __imp__sub_002CFF70)

X86_FUNC(__imp__sub_002CFF90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFF90 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFF98 movss [0x005DAF90], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFFA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFF90, __imp__sub_002CFF90)

X86_FUNC(__imp__sub_002CFFB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFFB0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFFB8 movss [0x005DAF64], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFFC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFFB0, __imp__sub_002CFFB0)

X86_FUNC(__imp__sub_002CFFD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFFD0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFFD8 movss [0x005DAF58], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002CFFE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFFD0, __imp__sub_002CFFD0)

X86_FUNC(__imp__sub_002CFFF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002CFFF0 movss xmm0, dword ptr [0x005DAF58]
	{ uint32_t ea = (uint32_t)(0x5DAF58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002CFFF8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D0000 movss [0x005DAFAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAFACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0008 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002CFFF0, __imp__sub_002CFFF0)

X86_FUNC(__imp__sub_002D0010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0010 movss xmm0, dword ptr [0x005DAF58]
	{ uint32_t ea = (uint32_t)(0x5DAF58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0018 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D0020 movss [0x005DAFA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAFA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0028 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0010, __imp__sub_002D0010)

X86_FUNC(__imp__sub_002D0029) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0029 int3
	x86_trap(ctx, 0x2D0029, "int3");
}
X86_WEAK_FUNC(sub_002D0029, __imp__sub_002D0029)

X86_FUNC(__imp__sub_002D002D) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D002D int3
	x86_trap(ctx, 0x2D002D, "int3");
}
X86_WEAK_FUNC(sub_002D002D, __imp__sub_002D002D)

X86_FUNC(__imp__sub_002D0030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0030 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0038 movss [0x005DAF88], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0030, __imp__sub_002D0030)

X86_FUNC(__imp__sub_002D0050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0050 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0058 movss [0x005DAF74], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0050, __imp__sub_002D0050)

X86_FUNC(__imp__sub_002D0070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0070 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0078 movss [0x005DAF84], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0070, __imp__sub_002D0070)

X86_FUNC(__imp__sub_002D0090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0090 movss xmm0, dword ptr [0x005DAF84]
	{ uint32_t ea = (uint32_t)(0x5DAF84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0098 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D00A0 movss [0x005DAF94], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D00A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0090, __imp__sub_002D0090)

X86_FUNC(__imp__sub_002D00B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D00B0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D00B8 movss [0x005DAF80], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D00C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D00B0, __imp__sub_002D00B0)

X86_FUNC(__imp__sub_002D00D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D00D0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D00D8 movss [0x005DAF98], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D00E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D00D0, __imp__sub_002D00D0)

X86_FUNC(__imp__sub_002D00F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D00F0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D00F8 movss [0x005DAFA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAFA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D00F0, __imp__sub_002D00F0)

X86_FUNC(__imp__sub_002D0110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0110 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0118 movss [0x005DAF60], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0110, __imp__sub_002D0110)

X86_FUNC(__imp__sub_002D0130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0130 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0138 movss [0x005DAF5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0140 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0130, __imp__sub_002D0130)

X86_FUNC(__imp__sub_002D0150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0150 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0158 movss [0x005DAF8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0150, __imp__sub_002D0150)

X86_FUNC(__imp__sub_002D0170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0170 movss xmm0, dword ptr [0x005DAF5C]
	{ uint32_t ea = (uint32_t)(0x5DAF5Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0178 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D0180 movss [0x005DAFB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAFB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0188 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0170, __imp__sub_002D0170)

X86_FUNC(__imp__sub_002D0190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0190 movss xmm0, dword ptr [0x005DAF8C]
	{ uint32_t ea = (uint32_t)(0x5DAF8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0198 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D01A0 movss [0x005DAF70], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D01A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0190, __imp__sub_002D0190)

X86_FUNC(__imp__sub_002D01B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D01B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D01B8 movss [0x005DAF9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D01C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D01B0, __imp__sub_002D01B0)

X86_FUNC(__imp__sub_002D01D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D01D0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D01D8 movss [0x005DAFA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAFA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D01E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D01D0, __imp__sub_002D01D0)

X86_FUNC(__imp__sub_002D01F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D01F0 movss xmm0, dword ptr [0x005DAFA4]
	{ uint32_t ea = (uint32_t)(0x5DAFA4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D01F8 movss [0x005DAF54], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0200 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D01F0, __imp__sub_002D01F0)

X86_FUNC(__imp__sub_002D0210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0210 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0218 movss [0x005DAF68], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0220 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0210, __imp__sub_002D0210)

X86_FUNC(__imp__sub_002D0230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0230 movss xmm0, dword ptr [0x005DAF8C]
	{ uint32_t ea = (uint32_t)(0x5DAF8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0238 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D0240 movss [0x005DAF78], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0248 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0230, __imp__sub_002D0230)

X86_FUNC(__imp__sub_002D0250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0250 movss xmm0, dword ptr [0x005DAF8C]
	{ uint32_t ea = (uint32_t)(0x5DAF8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0258 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D0260 movss [0x005DAF6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0268 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0250, __imp__sub_002D0250)

X86_FUNC(__imp__sub_002D0270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0270 movss xmm0, dword ptr [0x005DAF8C]
	{ uint32_t ea = (uint32_t)(0x5DAF8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0278 subss xmm0, [0x005DAF6C]
	{ uint32_t ea = (uint32_t)(0x5DAF6Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D0280 movss [0x005DAF50], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAF50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0288 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0270, __imp__sub_002D0270)

X86_FUNC(__imp__sub_002D0290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0290 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0298 movss [0x005DAFE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAFE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D02A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0290, __imp__sub_002D0290)

X86_FUNC(__imp__sub_002D02B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D02B0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D02B8 movss [0x005DAFF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAFF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D02C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D02B0, __imp__sub_002D02B0)

X86_FUNC(__imp__sub_002D02D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D02D0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D02D8 movss [0x005DAFC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAFC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D02E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D02D0, __imp__sub_002D02D0)

X86_FUNC(__imp__sub_002D02F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D02F0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D02F8 movss [0x005DAFB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAFB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0300 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D02F0, __imp__sub_002D02F0)

X86_FUNC(__imp__sub_002D0310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0310 movss xmm0, dword ptr [0x005DAFB8]
	{ uint32_t ea = (uint32_t)(0x5DAFB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0318 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D0320 movss [0x005DB010], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB010u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0328 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0310, __imp__sub_002D0310)

X86_FUNC(__imp__sub_002D0330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0330 movss xmm0, dword ptr [0x005DAFB8]
	{ uint32_t ea = (uint32_t)(0x5DAFB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0338 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D0340 movss [0x005DB004], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB004u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0348 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0330, __imp__sub_002D0330)

X86_FUNC(__imp__sub_002D0350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0350 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0358 movss [0x005DAFF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAFF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0350, __imp__sub_002D0350)

X86_FUNC(__imp__sub_002D0370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0370 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0378 movss [0x005DAFDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAFDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0370, __imp__sub_002D0370)

X86_FUNC(__imp__sub_002D0390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0390 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0398 movss [0x005DAFFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAFFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D03A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0390, __imp__sub_002D0390)

X86_FUNC(__imp__sub_002D03B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D03B0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D03B8 movss [0x005DAFF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAFF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D03C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D03B0, __imp__sub_002D03B0)

X86_FUNC(__imp__sub_002D03D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D03D0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D03D8 movss [0x005DAFEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAFECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D03E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D03D0, __imp__sub_002D03D0)

X86_FUNC(__imp__sub_002D03F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D03F0 movss xmm0, dword ptr [0x005DAFEC]
	{ uint32_t ea = (uint32_t)(0x5DAFECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D03F8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D0400 movss [0x005DAFB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAFB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0408 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D03F0, __imp__sub_002D03F0)

X86_FUNC(__imp__sub_002D0410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0410 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0418 movss [0x005DB00C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB00Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0410, __imp__sub_002D0410)

X86_FUNC(__imp__sub_002D0430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0430 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0438 movss [0x005DAFC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAFC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0430, __imp__sub_002D0430)

X86_FUNC(__imp__sub_002D0450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0450 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0458 movss [0x005DAFD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAFD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0450, __imp__sub_002D0450)

X86_FUNC(__imp__sub_002D0470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0470 movss xmm0, dword ptr [0x005DAFC0]
	{ uint32_t ea = (uint32_t)(0x5DAFC0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0478 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D0480 movss [0x005DB014], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB014u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0488 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0470, __imp__sub_002D0470)

X86_FUNC(__imp__sub_002D0490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0490 movss xmm0, dword ptr [0x005DAFD0]
	{ uint32_t ea = (uint32_t)(0x5DAFD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0498 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D04A0 movss [0x005DAFD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAFD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D04A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0490, __imp__sub_002D0490)

X86_FUNC(__imp__sub_002D04B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D04B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D04B8 movss [0x005DB000], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB000u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D04C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D04B0, __imp__sub_002D04B0)

X86_FUNC(__imp__sub_002D04D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D04D0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D04D8 movss [0x005DB008], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB008u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D04E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D04D0, __imp__sub_002D04D0)

X86_FUNC(__imp__sub_002D04F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D04F0 movss xmm0, dword ptr [0x005DB008]
	{ uint32_t ea = (uint32_t)(0x5DB008u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D04F8 movss [0x005DAFC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAFC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D04F0, __imp__sub_002D04F0)

X86_FUNC(__imp__sub_002D0510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0510 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0518 movss [0x005DAFCC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAFCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0510, __imp__sub_002D0510)

X86_FUNC(__imp__sub_002D0530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0530 movss xmm0, dword ptr [0x005DAFD0]
	{ uint32_t ea = (uint32_t)(0x5DAFD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0538 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D0540 movss [0x005DAFBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAFBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0548 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0530, __imp__sub_002D0530)

X86_FUNC(__imp__sub_002D0550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0550 movss xmm0, dword ptr [0x005DAFD0]
	{ uint32_t ea = (uint32_t)(0x5DAFD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0558 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D0560 movss [0x005DAFE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAFE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0568 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0550, __imp__sub_002D0550)

X86_FUNC(__imp__sub_002D0570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0570 movss xmm0, dword ptr [0x005DAFD0]
	{ uint32_t ea = (uint32_t)(0x5DAFD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0578 subss xmm0, [0x005DAFE0]
	{ uint32_t ea = (uint32_t)(0x5DAFE0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D0580 movss [0x005DAFD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAFD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0588 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0570, __imp__sub_002D0570)

X86_FUNC(__imp__sub_002D0590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0590 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0598 movss [0x005DAFE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DAFE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D05A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0590, __imp__sub_002D0590)

X86_FUNC(__imp__sub_002D05B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D05B0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D05B8 movss [0x005DB048], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB048u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D05C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D05B0, __imp__sub_002D05B0)

X86_FUNC(__imp__sub_002D05D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D05D0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D05D8 movss [0x005DB054], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB054u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D05E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D05D0, __imp__sub_002D05D0)

X86_FUNC(__imp__sub_002D05F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D05F0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D05F8 movss [0x005DB02C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB02Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D05F0, __imp__sub_002D05F0)

X86_FUNC(__imp__sub_002D0610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0610 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0618 movss [0x005DB01C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB01Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0610, __imp__sub_002D0610)

X86_FUNC(__imp__sub_002D0630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0630 movss xmm0, dword ptr [0x005DB01C]
	{ uint32_t ea = (uint32_t)(0x5DB01Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0638 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D0640 movss [0x005DB070], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB070u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0648 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0630, __imp__sub_002D0630)

X86_FUNC(__imp__sub_002D0650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0650 movss xmm0, dword ptr [0x005DB01C]
	{ uint32_t ea = (uint32_t)(0x5DB01Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0658 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D0660 movss [0x005DB064], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB064u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0668 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0650, __imp__sub_002D0650)

X86_FUNC(__imp__sub_002D0670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0670 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0678 movss [0x005DB050], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB050u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0670, __imp__sub_002D0670)

X86_FUNC(__imp__sub_002D0690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0690 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0698 movss [0x005DB040], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB040u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D06A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0690, __imp__sub_002D0690)

X86_FUNC(__imp__sub_002D06B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D06B0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D06B8 movss [0x005DB05C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB05Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D06C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D06B0, __imp__sub_002D06B0)

X86_FUNC(__imp__sub_002D06D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D06D0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D06D8 movss [0x005DB058], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB058u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D06E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D06D0, __imp__sub_002D06D0)

X86_FUNC(__imp__sub_002D06F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D06F0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D06F8 movss [0x005DB04C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB04Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D06F0, __imp__sub_002D06F0)

X86_FUNC(__imp__sub_002D0710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0710 movss xmm0, dword ptr [0x005DB04C]
	{ uint32_t ea = (uint32_t)(0x5DB04Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0718 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D0720 movss [0x005DB018], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB018u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0728 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0710, __imp__sub_002D0710)

X86_FUNC(__imp__sub_002D0730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0730 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0738 movss [0x005DB06C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB06Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0730, __imp__sub_002D0730)

X86_FUNC(__imp__sub_002D0750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0750 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0758 movss [0x005DB024], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB024u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0750, __imp__sub_002D0750)

X86_FUNC(__imp__sub_002D0770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0770 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0778 movss [0x005DB034], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB034u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0780 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0770, __imp__sub_002D0770)

X86_FUNC(__imp__sub_002D0790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0790 movss xmm0, dword ptr [0x005DB024]
	{ uint32_t ea = (uint32_t)(0x5DB024u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0798 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D07A0 movss [0x005DB074], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB074u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D07A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0790, __imp__sub_002D0790)

X86_FUNC(__imp__sub_002D07B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D07B0 movss xmm0, dword ptr [0x005DB034]
	{ uint32_t ea = (uint32_t)(0x5DB034u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D07B8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D07C0 movss [0x005DB03C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB03Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D07C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D07B0, __imp__sub_002D07B0)

X86_FUNC(__imp__sub_002D07D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D07D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D07D8 movss [0x005DB060], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB060u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D07E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D07D0, __imp__sub_002D07D0)

X86_FUNC(__imp__sub_002D07F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D07F0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D07F8 movss [0x005DB068], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB068u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D07F0, __imp__sub_002D07F0)

X86_FUNC(__imp__sub_002D0810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0810 movss xmm0, dword ptr [0x005DB068]
	{ uint32_t ea = (uint32_t)(0x5DB068u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0818 movss [0x005DB028], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB028u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0810, __imp__sub_002D0810)

X86_FUNC(__imp__sub_002D0830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0830 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0838 movss [0x005DB030], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB030u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0830, __imp__sub_002D0830)

X86_FUNC(__imp__sub_002D0850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0850 movss xmm0, dword ptr [0x005DB034]
	{ uint32_t ea = (uint32_t)(0x5DB034u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0858 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D0860 movss [0x005DB020], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB020u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0868 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0850, __imp__sub_002D0850)

X86_FUNC(__imp__sub_002D0870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0870 movss xmm0, dword ptr [0x005DB034]
	{ uint32_t ea = (uint32_t)(0x5DB034u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0878 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D0880 movss [0x005DB044], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB044u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0888 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0870, __imp__sub_002D0870)

X86_FUNC(__imp__sub_002D0890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0890 movss xmm0, dword ptr [0x005DB034]
	{ uint32_t ea = (uint32_t)(0x5DB034u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0898 subss xmm0, [0x005DB044]
	{ uint32_t ea = (uint32_t)(0x5DB044u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D08A0 movss [0x005DB038], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB038u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D08A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0890, __imp__sub_002D0890)

X86_FUNC(__imp__sub_002D08B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D08B0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D08B8 movss [0x005DB0A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB0A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D08C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D08B0, __imp__sub_002D08B0)

X86_FUNC(__imp__sub_002D08D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D08D0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D08D8 movss [0x005DB0B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB0B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D08E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D08D0, __imp__sub_002D08D0)

X86_FUNC(__imp__sub_002D08F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D08F0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D08F8 movss [0x005DB08C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB08Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D08F0, __imp__sub_002D08F0)

X86_FUNC(__imp__sub_002D0910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0910 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0918 movss [0x005DB07C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB07Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0910, __imp__sub_002D0910)

X86_FUNC(__imp__sub_002D0930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0930 movss xmm0, dword ptr [0x005DB07C]
	{ uint32_t ea = (uint32_t)(0x5DB07Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0938 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D0940 movss [0x005DB0D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB0D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0948 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0930, __imp__sub_002D0930)

X86_FUNC(__imp__sub_002D0950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0950 movss xmm0, dword ptr [0x005DB07C]
	{ uint32_t ea = (uint32_t)(0x5DB07Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0958 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D0960 movss [0x005DB0C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB0C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0968 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0950, __imp__sub_002D0950)

X86_FUNC(__imp__sub_002D0970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0970 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0978 movss [0x005DB0B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB0B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0970, __imp__sub_002D0970)

X86_FUNC(__imp__sub_002D0990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0990 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0998 movss [0x005DB0A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB0A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D09A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0990, __imp__sub_002D0990)

X86_FUNC(__imp__sub_002D09B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D09B0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D09B8 movss [0x005DB0BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB0BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D09C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D09B0, __imp__sub_002D09B0)

X86_FUNC(__imp__sub_002D09D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D09D0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D09D8 movss [0x005DB0B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB0B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D09E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D09D0, __imp__sub_002D09D0)

X86_FUNC(__imp__sub_002D09F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D09F0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D09F8 movss [0x005DB0AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB0ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0A00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D09F0, __imp__sub_002D09F0)

X86_FUNC(__imp__sub_002D0A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0A10 movss xmm0, dword ptr [0x005DB0AC]
	{ uint32_t ea = (uint32_t)(0x5DB0ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0A18 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D0A20 movss [0x005DB078], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB078u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0A28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0A10, __imp__sub_002D0A10)

X86_FUNC(__imp__sub_002D0A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0A30 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0A38 movss [0x005DB0CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB0CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0A40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0A30, __imp__sub_002D0A30)

X86_FUNC(__imp__sub_002D0A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0A50 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0A58 movss [0x005DB084], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB084u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0A60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0A50, __imp__sub_002D0A50)

X86_FUNC(__imp__sub_002D0A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0A70 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0A78 movss [0x005DB094], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB094u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0A80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0A70, __imp__sub_002D0A70)

X86_FUNC(__imp__sub_002D0A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0A90 movss xmm0, dword ptr [0x005DB084]
	{ uint32_t ea = (uint32_t)(0x5DB084u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0A98 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D0AA0 movss [0x005DB0D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB0D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0AA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0A90, __imp__sub_002D0A90)

X86_FUNC(__imp__sub_002D0AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0AB0 movss xmm0, dword ptr [0x005DB094]
	{ uint32_t ea = (uint32_t)(0x5DB094u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0AB8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D0AC0 movss [0x005DB09C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB09Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0AC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0AB0, __imp__sub_002D0AB0)

X86_FUNC(__imp__sub_002D0AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0AD0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0AD8 movss [0x005DB0C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB0C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0AE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0AD0, __imp__sub_002D0AD0)

X86_FUNC(__imp__sub_002D0AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0AF0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0AF8 movss [0x005DB0C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB0C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0B00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0AF0, __imp__sub_002D0AF0)

X86_FUNC(__imp__sub_002D0B10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0B10 movss xmm0, dword ptr [0x005DB0C8]
	{ uint32_t ea = (uint32_t)(0x5DB0C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0B18 movss [0x005DB088], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB088u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0B20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0B10, __imp__sub_002D0B10)

X86_FUNC(__imp__sub_002D0B30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0B30 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0B38 movss [0x005DB090], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB090u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0B40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0B30, __imp__sub_002D0B30)

X86_FUNC(__imp__sub_002D0B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0B50 movss xmm0, dword ptr [0x005DB094]
	{ uint32_t ea = (uint32_t)(0x5DB094u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0B58 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D0B60 movss [0x005DB080], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB080u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0B68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0B50, __imp__sub_002D0B50)

X86_FUNC(__imp__sub_002D0B70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0B70 movss xmm0, dword ptr [0x005DB094]
	{ uint32_t ea = (uint32_t)(0x5DB094u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0B78 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D0B80 movss [0x005DB0A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB0A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0B88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0B70, __imp__sub_002D0B70)

X86_FUNC(__imp__sub_002D0B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0B90 movss xmm0, dword ptr [0x005DB094]
	{ uint32_t ea = (uint32_t)(0x5DB094u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0B98 subss xmm0, [0x005DB0A4]
	{ uint32_t ea = (uint32_t)(0x5DB0A4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D0BA0 movss [0x005DB098], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB098u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0BA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0B90, __imp__sub_002D0B90)

X86_FUNC(__imp__sub_002D0BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0BB0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0BB8 movss [0x005DB104], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB104u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0BC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0BB0, __imp__sub_002D0BB0)

X86_FUNC(__imp__sub_002D0BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0BD0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0BD8 movss [0x005DB118], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB118u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0BE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0BD0, __imp__sub_002D0BD0)

X86_FUNC(__imp__sub_002D0BF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0BF0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0BF8 movss [0x005DB0EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB0ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0C00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0BF0, __imp__sub_002D0BF0)

X86_FUNC(__imp__sub_002D0C10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0C10 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0C18 movss [0x005DB0E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB0E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0C20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0C10, __imp__sub_002D0C10)

X86_FUNC(__imp__sub_002D0C30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0C30 movss xmm0, dword ptr [0x005DB0E0]
	{ uint32_t ea = (uint32_t)(0x5DB0E0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0C38 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D0C40 movss [0x005DB134], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB134u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0C48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0C30, __imp__sub_002D0C30)

X86_FUNC(__imp__sub_002D0C50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0C50 movss xmm0, dword ptr [0x005DB0E0]
	{ uint32_t ea = (uint32_t)(0x5DB0E0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0C58 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D0C60 movss [0x005DB128], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB128u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0C68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0C50, __imp__sub_002D0C50)

X86_FUNC(__imp__sub_002D0C70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0C70 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0C78 movss [0x005DB110], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB110u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0C80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0C70, __imp__sub_002D0C70)

X86_FUNC(__imp__sub_002D0C90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0C90 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0C98 movss [0x005DB0FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB0FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0CA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0C90, __imp__sub_002D0C90)

X86_FUNC(__imp__sub_002D0CB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0CB0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0CB8 movss [0x005DB10C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB10Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0CC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0CB0, __imp__sub_002D0CB0)

X86_FUNC(__imp__sub_002D0CD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0CD0 movss xmm0, dword ptr [0x005DB10C]
	{ uint32_t ea = (uint32_t)(0x5DB10Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0CD8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D0CE0 movss [0x005DB11C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB11Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0CE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0CD0, __imp__sub_002D0CD0)

X86_FUNC(__imp__sub_002D0CF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0CF0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0CF8 movss [0x005DB108], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB108u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0D00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0CF0, __imp__sub_002D0CF0)

X86_FUNC(__imp__sub_002D0D10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0D10 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0D18 movss [0x005DB120], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB120u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0D20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0D10, __imp__sub_002D0D10)

X86_FUNC(__imp__sub_002D0D30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0D30 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0D38 movss [0x005DB130], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB130u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0D40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0D30, __imp__sub_002D0D30)

X86_FUNC(__imp__sub_002D0D50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0D50 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0D58 movss [0x005DB0E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB0E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0D60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0D50, __imp__sub_002D0D50)

X86_FUNC(__imp__sub_002D0D70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0D70 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0D78 movss [0x005DB0E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB0E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0D80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0D70, __imp__sub_002D0D70)

X86_FUNC(__imp__sub_002D0D90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0D90 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0D98 movss [0x005DB114], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB114u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0DA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0D90, __imp__sub_002D0D90)

X86_FUNC(__imp__sub_002D0DB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0DB0 movss xmm0, dword ptr [0x005DB0E4]
	{ uint32_t ea = (uint32_t)(0x5DB0E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0DB8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D0DC0 movss [0x005DB138], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB138u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0DC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0DB0, __imp__sub_002D0DB0)

X86_FUNC(__imp__sub_002D0DD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0DD0 movss xmm0, dword ptr [0x005DB114]
	{ uint32_t ea = (uint32_t)(0x5DB114u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0DD8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D0DE0 movss [0x005DB0F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB0F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0DE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0DD0, __imp__sub_002D0DD0)

X86_FUNC(__imp__sub_002D0DF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0DF0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0DF8 movss [0x005DB124], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB124u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0E00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0DF0, __imp__sub_002D0DF0)

X86_FUNC(__imp__sub_002D0E10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0E10 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0E18 movss [0x005DB12C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB12Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0E20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0E10, __imp__sub_002D0E10)

X86_FUNC(__imp__sub_002D0E30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0E30 movss xmm0, dword ptr [0x005DB12C]
	{ uint32_t ea = (uint32_t)(0x5DB12Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0E38 movss [0x005DB0DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB0DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0E40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0E30, __imp__sub_002D0E30)

X86_FUNC(__imp__sub_002D0E50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0E50 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0E58 movss [0x005DB0F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB0F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0E60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0E50, __imp__sub_002D0E50)

X86_FUNC(__imp__sub_002D0E70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0E70 movss xmm0, dword ptr [0x005DB114]
	{ uint32_t ea = (uint32_t)(0x5DB114u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0E78 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D0E80 movss [0x005DB100], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB100u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0E88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0E70, __imp__sub_002D0E70)

X86_FUNC(__imp__sub_002D0E90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0E90 movss xmm0, dword ptr [0x005DB114]
	{ uint32_t ea = (uint32_t)(0x5DB114u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0E98 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D0EA0 movss [0x005DB0F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB0F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0EA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0E90, __imp__sub_002D0E90)

X86_FUNC(__imp__sub_002D0EB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0EB0 movss xmm0, dword ptr [0x005DB114]
	{ uint32_t ea = (uint32_t)(0x5DB114u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0EB8 subss xmm0, [0x005DB0F4]
	{ uint32_t ea = (uint32_t)(0x5DB0F4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D0EC0 movss [0x005DB0D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB0D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0EC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0EB0, __imp__sub_002D0EB0)

X86_FUNC(__imp__sub_002D0ED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0ED0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0ED8 movss [0x005DB170], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB170u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0EE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0ED0, __imp__sub_002D0ED0)

X86_FUNC(__imp__sub_002D0EF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0EF0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0EF8 movss [0x005DB184], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB184u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0F00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0EF0, __imp__sub_002D0EF0)

X86_FUNC(__imp__sub_002D0F10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0F10 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0F18 movss [0x005DB154], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB154u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0F20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0F10, __imp__sub_002D0F10)

X86_FUNC(__imp__sub_002D0F30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0F30 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0F38 movss [0x005DB144], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB144u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0F40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0F30, __imp__sub_002D0F30)

X86_FUNC(__imp__sub_002D0F50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0F50 movss xmm0, dword ptr [0x005DB144]
	{ uint32_t ea = (uint32_t)(0x5DB144u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0F58 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D0F60 movss [0x005DB1A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB1A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0F68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0F50, __imp__sub_002D0F50)

X86_FUNC(__imp__sub_002D0F70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0F70 movss xmm0, dword ptr [0x005DB144]
	{ uint32_t ea = (uint32_t)(0x5DB144u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0F78 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D0F80 movss [0x005DB194], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB194u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0F88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0F70, __imp__sub_002D0F70)

X86_FUNC(__imp__sub_002D0F90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0F90 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0F98 movss [0x005DB17C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB17Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0FA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0F90, __imp__sub_002D0F90)

X86_FUNC(__imp__sub_002D0FB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0FB0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0FB8 movss [0x005DB168], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB168u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0FC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0FB0, __imp__sub_002D0FB0)

X86_FUNC(__imp__sub_002D0FD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0FD0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0FD8 movss [0x005DB178], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB178u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D0FE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0FD0, __imp__sub_002D0FD0)

X86_FUNC(__imp__sub_002D0FF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D0FF0 movss xmm0, dword ptr [0x005DB178]
	{ uint32_t ea = (uint32_t)(0x5DB178u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D0FF8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D1000 movss [0x005DB188], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB188u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1008 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D0FF0, __imp__sub_002D0FF0)

X86_FUNC(__imp__sub_002D1010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1010 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1018 movss [0x005DB174], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB174u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1010, __imp__sub_002D1010)

X86_FUNC(__imp__sub_002D1030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1030 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1038 movss [0x005DB18C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB18Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1030, __imp__sub_002D1030)

X86_FUNC(__imp__sub_002D1050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1050 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1058 movss [0x005DB19C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB19Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1050, __imp__sub_002D1050)

X86_FUNC(__imp__sub_002D1070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1070 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1078 movss [0x005DB150], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB150u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1070, __imp__sub_002D1070)

X86_FUNC(__imp__sub_002D1090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1090 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1098 movss [0x005DB148], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB148u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D10A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1090, __imp__sub_002D1090)

X86_FUNC(__imp__sub_002D10B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D10B0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D10B8 movss [0x005DB180], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB180u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D10C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D10B0, __imp__sub_002D10B0)

X86_FUNC(__imp__sub_002D10D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D10D0 movss xmm0, dword ptr [0x005DB148]
	{ uint32_t ea = (uint32_t)(0x5DB148u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D10D8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D10E0 movss [0x005DB1A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB1A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D10E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D10D0, __imp__sub_002D10D0)

X86_FUNC(__imp__sub_002D10F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D10F0 movss xmm0, dword ptr [0x005DB180]
	{ uint32_t ea = (uint32_t)(0x5DB180u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D10F8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D1100 movss [0x005DB164], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB164u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1108 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D10F0, __imp__sub_002D10F0)

X86_FUNC(__imp__sub_002D1110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1110 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1118 movss [0x005DB190], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB190u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1110, __imp__sub_002D1110)

X86_FUNC(__imp__sub_002D1130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1130 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1138 movss [0x005DB198], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB198u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1140 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1130, __imp__sub_002D1130)

X86_FUNC(__imp__sub_002D1150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1150 movss xmm0, dword ptr [0x005DB198]
	{ uint32_t ea = (uint32_t)(0x5DB198u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1158 movss [0x005DB140], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB140u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1150, __imp__sub_002D1150)

X86_FUNC(__imp__sub_002D1170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1170 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1178 movss [0x005DB158], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB158u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1170, __imp__sub_002D1170)

X86_FUNC(__imp__sub_002D1190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1190 movss xmm0, dword ptr [0x005DB180]
	{ uint32_t ea = (uint32_t)(0x5DB180u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1198 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D11A0 movss [0x005DB16C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB16Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D11A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1190, __imp__sub_002D1190)

X86_FUNC(__imp__sub_002D11B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D11B0 movss xmm0, dword ptr [0x005DB180]
	{ uint32_t ea = (uint32_t)(0x5DB180u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D11B8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D11C0 movss [0x005DB160], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB160u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D11C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D11B0, __imp__sub_002D11B0)

X86_FUNC(__imp__sub_002D11D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D11D0 movss xmm0, dword ptr [0x005DB180]
	{ uint32_t ea = (uint32_t)(0x5DB180u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D11D8 subss xmm0, [0x005DB160]
	{ uint32_t ea = (uint32_t)(0x5DB160u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D11E0 movss [0x005DB13C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB13Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D11E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D11D0, __imp__sub_002D11D0)

X86_FUNC(__imp__sub_002D11F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D11F0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D11F8 movss [0x005DB14C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB14Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1200 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D11F0, __imp__sub_002D11F0)

X86_FUNC(__imp__sub_002D1210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1210 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1218 divss xmm0, [0x005DB14C]
	{ uint32_t ea = (uint32_t)(0x5DB14Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002D1220 movss [0x005DB15C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB15Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1228 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1210, __imp__sub_002D1210)

X86_FUNC(__imp__sub_002D1230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1230 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1238 movss [0x005DB1D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB1D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1230, __imp__sub_002D1230)

X86_FUNC(__imp__sub_002D1250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1250 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1258 movss [0x005DB1E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB1E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1250, __imp__sub_002D1250)

X86_FUNC(__imp__sub_002D1270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1270 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1278 movss [0x005DB1BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB1BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1280 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1270, __imp__sub_002D1270)

X86_FUNC(__imp__sub_002D1290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1290 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1298 movss [0x005DB1B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB1B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D12A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1290, __imp__sub_002D1290)

X86_FUNC(__imp__sub_002D12B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D12B0 movss xmm0, dword ptr [0x005DB1B0]
	{ uint32_t ea = (uint32_t)(0x5DB1B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D12B8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D12C0 movss [0x005DB204], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB204u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D12C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D12B0, __imp__sub_002D12B0)

X86_FUNC(__imp__sub_002D12D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D12D0 movss xmm0, dword ptr [0x005DB1B0]
	{ uint32_t ea = (uint32_t)(0x5DB1B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D12D8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D12E0 movss [0x005DB1F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB1F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D12E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D12D0, __imp__sub_002D12D0)

X86_FUNC(__imp__sub_002D12F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D12F0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D12F8 movss [0x005DB1E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB1E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1300 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D12F0, __imp__sub_002D12F0)

X86_FUNC(__imp__sub_002D1310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1310 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1318 movss [0x005DB1CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB1CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1320 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1310, __imp__sub_002D1310)

X86_FUNC(__imp__sub_002D1330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1330 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1338 movss [0x005DB1DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB1DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1330, __imp__sub_002D1330)

X86_FUNC(__imp__sub_002D1350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1350 movss xmm0, dword ptr [0x005DB1DC]
	{ uint32_t ea = (uint32_t)(0x5DB1DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1358 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D1360 movss [0x005DB1EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB1ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1368 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1350, __imp__sub_002D1350)

X86_FUNC(__imp__sub_002D1370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1370 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1378 movss [0x005DB1D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB1D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1370, __imp__sub_002D1370)

X86_FUNC(__imp__sub_002D1390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1390 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1398 movss [0x005DB1F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB1F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D13A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1390, __imp__sub_002D1390)

X86_FUNC(__imp__sub_002D13B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D13B0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D13B8 movss [0x005DB200], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB200u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D13C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D13B0, __imp__sub_002D13B0)

X86_FUNC(__imp__sub_002D13D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D13D0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D13D8 movss [0x005DB1B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB1B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D13E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D13D0, __imp__sub_002D13D0)

X86_FUNC(__imp__sub_002D13F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D13F0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D13F8 movss [0x005DB1B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB1B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1400 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D13F0, __imp__sub_002D13F0)

X86_FUNC(__imp__sub_002D1410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1410 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1418 movss [0x005DB1E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB1E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1410, __imp__sub_002D1410)

X86_FUNC(__imp__sub_002D1430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1430 movss xmm0, dword ptr [0x005DB1B4]
	{ uint32_t ea = (uint32_t)(0x5DB1B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1438 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D1440 movss [0x005DB208], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB208u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1448 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1430, __imp__sub_002D1430)

X86_FUNC(__imp__sub_002D1450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1450 movss xmm0, dword ptr [0x005DB1E4]
	{ uint32_t ea = (uint32_t)(0x5DB1E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1458 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D1460 movss [0x005DB1C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB1C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1468 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1450, __imp__sub_002D1450)

X86_FUNC(__imp__sub_002D1470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1470 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1478 movss [0x005DB1F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB1F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1470, __imp__sub_002D1470)

X86_FUNC(__imp__sub_002D1490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1490 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1498 movss [0x005DB1FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB1FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D14A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1490, __imp__sub_002D1490)

X86_FUNC(__imp__sub_002D14B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D14B0 movss xmm0, dword ptr [0x005DB1FC]
	{ uint32_t ea = (uint32_t)(0x5DB1FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D14B8 movss [0x005DB1AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB1ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D14C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D14B0, __imp__sub_002D14B0)

X86_FUNC(__imp__sub_002D14D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D14D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D14D8 movss [0x005DB1C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB1C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D14E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D14D0, __imp__sub_002D14D0)

X86_FUNC(__imp__sub_002D14F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D14F0 movss xmm0, dword ptr [0x005DB1E4]
	{ uint32_t ea = (uint32_t)(0x5DB1E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D14F8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D1500 movss [0x005DB1D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB1D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1508 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D14F0, __imp__sub_002D14F0)

X86_FUNC(__imp__sub_002D1510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1510 movss xmm0, dword ptr [0x005DB1E4]
	{ uint32_t ea = (uint32_t)(0x5DB1E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1518 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D1520 movss [0x005DB1C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB1C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1528 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1510, __imp__sub_002D1510)

X86_FUNC(__imp__sub_002D1530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1530 movss xmm0, dword ptr [0x005DB1E4]
	{ uint32_t ea = (uint32_t)(0x5DB1E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1538 subss xmm0, [0x005DB1C4]
	{ uint32_t ea = (uint32_t)(0x5DB1C4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D1540 movss [0x005DB1A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB1A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1548 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1530, __imp__sub_002D1530)

X86_FUNC(__imp__sub_002D1550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1550 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1558 movss [0x005DB238], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB238u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1550, __imp__sub_002D1550)

X86_FUNC(__imp__sub_002D1570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1570 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1578 movss [0x005DB24C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB24Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1570, __imp__sub_002D1570)

X86_FUNC(__imp__sub_002D1590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1590 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1598 movss [0x005DB220], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB220u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D15A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1590, __imp__sub_002D1590)

X86_FUNC(__imp__sub_002D15B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D15B0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D15B8 movss [0x005DB214], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB214u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D15C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D15B0, __imp__sub_002D15B0)

X86_FUNC(__imp__sub_002D15D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D15D0 movss xmm0, dword ptr [0x005DB214]
	{ uint32_t ea = (uint32_t)(0x5DB214u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D15D8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D15E0 movss [0x005DB268], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB268u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D15E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D15D0, __imp__sub_002D15D0)

X86_FUNC(__imp__sub_002D15F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D15F0 movss xmm0, dword ptr [0x005DB214]
	{ uint32_t ea = (uint32_t)(0x5DB214u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D15F8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D1600 movss [0x005DB25C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB25Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1608 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D15F0, __imp__sub_002D15F0)

X86_FUNC(__imp__sub_002D1610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1610 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1618 movss [0x005DB244], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB244u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1610, __imp__sub_002D1610)

X86_FUNC(__imp__sub_002D1630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1630 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1638 movss [0x005DB230], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB230u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1630, __imp__sub_002D1630)

X86_FUNC(__imp__sub_002D1650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1650 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1658 movss [0x005DB240], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB240u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1650, __imp__sub_002D1650)

X86_FUNC(__imp__sub_002D1670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1670 movss xmm0, dword ptr [0x005DB240]
	{ uint32_t ea = (uint32_t)(0x5DB240u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1678 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D1680 movss [0x005DB250], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB250u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1688 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1670, __imp__sub_002D1670)

X86_FUNC(__imp__sub_002D1690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1690 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1698 movss [0x005DB23C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB23Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D16A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1690, __imp__sub_002D1690)

X86_FUNC(__imp__sub_002D16B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D16B0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D16B8 movss [0x005DB254], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB254u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D16C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D16B0, __imp__sub_002D16B0)

X86_FUNC(__imp__sub_002D16D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D16D0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D16D8 movss [0x005DB264], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB264u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D16E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D16D0, __imp__sub_002D16D0)

X86_FUNC(__imp__sub_002D16F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D16F0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D16F8 movss [0x005DB21C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB21Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D16F0, __imp__sub_002D16F0)

X86_FUNC(__imp__sub_002D1710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1710 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1718 movss [0x005DB218], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB218u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1710, __imp__sub_002D1710)

X86_FUNC(__imp__sub_002D1730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1730 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1738 movss [0x005DB248], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB248u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1730, __imp__sub_002D1730)

X86_FUNC(__imp__sub_002D1750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1750 movss xmm0, dword ptr [0x005DB218]
	{ uint32_t ea = (uint32_t)(0x5DB218u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1758 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D1760 movss [0x005DB26C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB26Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1768 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1750, __imp__sub_002D1750)

X86_FUNC(__imp__sub_002D1770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1770 movss xmm0, dword ptr [0x005DB248]
	{ uint32_t ea = (uint32_t)(0x5DB248u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1778 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D1780 movss [0x005DB22C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB22Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1788 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1770, __imp__sub_002D1770)

X86_FUNC(__imp__sub_002D1790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1790 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1798 movss [0x005DB258], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB258u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D17A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1790, __imp__sub_002D1790)

X86_FUNC(__imp__sub_002D17B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D17B0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D17B8 movss [0x005DB260], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB260u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D17C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D17B0, __imp__sub_002D17B0)

X86_FUNC(__imp__sub_002D17D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D17D0 movss xmm0, dword ptr [0x005DB260]
	{ uint32_t ea = (uint32_t)(0x5DB260u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D17D8 movss [0x005DB210], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB210u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D17E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D17D0, __imp__sub_002D17D0)

X86_FUNC(__imp__sub_002D17F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D17F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D17F8 movss [0x005DB224], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB224u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D17F0, __imp__sub_002D17F0)

X86_FUNC(__imp__sub_002D1810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1810 movss xmm0, dword ptr [0x005DB248]
	{ uint32_t ea = (uint32_t)(0x5DB248u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1818 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D1820 movss [0x005DB234], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB234u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1828 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1810, __imp__sub_002D1810)

X86_FUNC(__imp__sub_002D1830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1830 movss xmm0, dword ptr [0x005DB248]
	{ uint32_t ea = (uint32_t)(0x5DB248u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1838 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D1840 movss [0x005DB228], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB228u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1848 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1830, __imp__sub_002D1830)

X86_FUNC(__imp__sub_002D1850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1850 movss xmm0, dword ptr [0x005DB248]
	{ uint32_t ea = (uint32_t)(0x5DB248u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1858 subss xmm0, [0x005DB228]
	{ uint32_t ea = (uint32_t)(0x5DB228u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D1860 movss [0x005DB20C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB20Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1868 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1850, __imp__sub_002D1850)

X86_FUNC(__imp__sub_002D1870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1870 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1878 movss [0x005DB2A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB2A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1880 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1870, __imp__sub_002D1870)

X86_FUNC(__imp__sub_002D1890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1890 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1898 movss [0x005DB2B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB2B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D18A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1890, __imp__sub_002D1890)

X86_FUNC(__imp__sub_002D18B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D18B0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D18B8 movss [0x005DB288], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB288u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D18C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D18B0, __imp__sub_002D18B0)

X86_FUNC(__imp__sub_002D18D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D18D0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D18D8 movss [0x005DB278], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB278u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D18E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D18D0, __imp__sub_002D18D0)

X86_FUNC(__imp__sub_002D18F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D18F0 movss xmm0, dword ptr [0x005DB278]
	{ uint32_t ea = (uint32_t)(0x5DB278u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D18F8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D1900 movss [0x005DB2D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB2D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1908 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D18F0, __imp__sub_002D18F0)

X86_FUNC(__imp__sub_002D1910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1910 movss xmm0, dword ptr [0x005DB278]
	{ uint32_t ea = (uint32_t)(0x5DB278u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1918 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D1920 movss [0x005DB2C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB2C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1928 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1910, __imp__sub_002D1910)

X86_FUNC(__imp__sub_002D1930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1930 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1938 movss [0x005DB2B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB2B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1930, __imp__sub_002D1930)

X86_FUNC(__imp__sub_002D1950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1950 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1958 movss [0x005DB29C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB29Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1950, __imp__sub_002D1950)

X86_FUNC(__imp__sub_002D1970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1970 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1978 movss [0x005DB2AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB2ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1970, __imp__sub_002D1970)

X86_FUNC(__imp__sub_002D1990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1990 movss xmm0, dword ptr [0x005DB2AC]
	{ uint32_t ea = (uint32_t)(0x5DB2ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1998 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D19A0 movss [0x005DB2BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB2BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D19A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1990, __imp__sub_002D1990)

X86_FUNC(__imp__sub_002D19B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D19B0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D19B8 movss [0x005DB2A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB2A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D19C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D19B0, __imp__sub_002D19B0)

X86_FUNC(__imp__sub_002D19D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D19D0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D19D8 movss [0x005DB2C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB2C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D19E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D19D0, __imp__sub_002D19D0)

X86_FUNC(__imp__sub_002D19F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D19F0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D19F8 movss [0x005DB2D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB2D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1A00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D19F0, __imp__sub_002D19F0)

X86_FUNC(__imp__sub_002D1A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1A10 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1A18 movss [0x005DB284], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB284u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1A20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1A10, __imp__sub_002D1A10)

X86_FUNC(__imp__sub_002D1A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1A30 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1A38 movss [0x005DB27C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB27Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1A40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1A30, __imp__sub_002D1A30)

X86_FUNC(__imp__sub_002D1A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1A50 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1A58 movss [0x005DB2B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB2B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1A60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1A50, __imp__sub_002D1A50)

X86_FUNC(__imp__sub_002D1A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1A70 movss xmm0, dword ptr [0x005DB27C]
	{ uint32_t ea = (uint32_t)(0x5DB27Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1A78 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D1A80 movss [0x005DB2D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB2D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1A88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1A70, __imp__sub_002D1A70)

X86_FUNC(__imp__sub_002D1A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1A90 movss xmm0, dword ptr [0x005DB2B4]
	{ uint32_t ea = (uint32_t)(0x5DB2B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1A98 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D1AA0 movss [0x005DB298], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB298u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1AA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1A90, __imp__sub_002D1A90)

X86_FUNC(__imp__sub_002D1AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1AB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1AB8 movss [0x005DB2C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB2C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1AC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1AB0, __imp__sub_002D1AB0)

X86_FUNC(__imp__sub_002D1AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1AD0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1AD8 movss [0x005DB2CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB2CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1AE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1AD0, __imp__sub_002D1AD0)

X86_FUNC(__imp__sub_002D1AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1AF0 movss xmm0, dword ptr [0x005DB2CC]
	{ uint32_t ea = (uint32_t)(0x5DB2CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1AF8 movss [0x005DB274], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB274u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1B00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1AF0, __imp__sub_002D1AF0)

X86_FUNC(__imp__sub_002D1B10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1B10 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1B18 movss [0x005DB28C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB28Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1B20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1B10, __imp__sub_002D1B10)

X86_FUNC(__imp__sub_002D1B30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1B30 movss xmm0, dword ptr [0x005DB2B4]
	{ uint32_t ea = (uint32_t)(0x5DB2B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1B38 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D1B40 movss [0x005DB2A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB2A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1B48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1B30, __imp__sub_002D1B30)

X86_FUNC(__imp__sub_002D1B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1B50 movss xmm0, dword ptr [0x005DB2B4]
	{ uint32_t ea = (uint32_t)(0x5DB2B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1B58 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D1B60 movss [0x005DB294], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB294u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1B68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1B50, __imp__sub_002D1B50)

X86_FUNC(__imp__sub_002D1B70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1B70 movss xmm0, dword ptr [0x005DB2B4]
	{ uint32_t ea = (uint32_t)(0x5DB2B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1B78 subss xmm0, [0x005DB294]
	{ uint32_t ea = (uint32_t)(0x5DB294u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D1B80 movss [0x005DB270], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB270u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1B88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1B70, __imp__sub_002D1B70)

X86_FUNC(__imp__sub_002D1B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1B90 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1B98 movss [0x005DB280], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB280u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1BA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1B90, __imp__sub_002D1B90)

X86_FUNC(__imp__sub_002D1BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1BB0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1BB8 divss xmm0, [0x005DB280]
	{ uint32_t ea = (uint32_t)(0x5DB280u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002D1BC0 movss [0x005DB290], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB290u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1BC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1BB0, __imp__sub_002D1BB0)

X86_FUNC(__imp__sub_002D1BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1BD0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1BD8 movss [0x005DB30C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB30Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1BE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1BD0, __imp__sub_002D1BD0)

X86_FUNC(__imp__sub_002D1BF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1BF0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1BF8 movss [0x005DB318], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB318u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1C00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1BF0, __imp__sub_002D1BF0)

X86_FUNC(__imp__sub_002D1C10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1C10 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1C18 movss [0x005DB2F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB2F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1C20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1C10, __imp__sub_002D1C10)

X86_FUNC(__imp__sub_002D1C30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1C30 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1C38 movss [0x005DB2E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB2E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1C40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1C30, __imp__sub_002D1C30)

X86_FUNC(__imp__sub_002D1C50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1C50 movss xmm0, dword ptr [0x005DB2E0]
	{ uint32_t ea = (uint32_t)(0x5DB2E0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1C58 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D1C60 movss [0x005DB334], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB334u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1C68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1C50, __imp__sub_002D1C50)

X86_FUNC(__imp__sub_002D1C70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1C70 movss xmm0, dword ptr [0x005DB2E0]
	{ uint32_t ea = (uint32_t)(0x5DB2E0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1C78 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D1C80 movss [0x005DB328], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB328u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1C88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1C70, __imp__sub_002D1C70)

X86_FUNC(__imp__sub_002D1C90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1C90 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1C98 movss [0x005DB314], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB314u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1CA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1C90, __imp__sub_002D1C90)

X86_FUNC(__imp__sub_002D1CB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1CB0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1CB8 movss [0x005DB304], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB304u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1CC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1CB0, __imp__sub_002D1CB0)

X86_FUNC(__imp__sub_002D1CD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1CD0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1CD8 movss [0x005DB320], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB320u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1CE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1CD0, __imp__sub_002D1CD0)

X86_FUNC(__imp__sub_002D1CF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1CF0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1CF8 movss [0x005DB31C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB31Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1D00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1CF0, __imp__sub_002D1CF0)

X86_FUNC(__imp__sub_002D1D10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1D10 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1D18 movss [0x005DB310], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB310u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1D20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1D10, __imp__sub_002D1D10)

X86_FUNC(__imp__sub_002D1D30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1D30 movss xmm0, dword ptr [0x005DB310]
	{ uint32_t ea = (uint32_t)(0x5DB310u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1D38 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D1D40 movss [0x005DB2DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB2DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1D48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1D30, __imp__sub_002D1D30)

X86_FUNC(__imp__sub_002D1D50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1D50 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1D58 movss [0x005DB330], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB330u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1D60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1D50, __imp__sub_002D1D50)

X86_FUNC(__imp__sub_002D1D70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1D70 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1D78 movss [0x005DB2E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB2E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1D80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1D70, __imp__sub_002D1D70)

X86_FUNC(__imp__sub_002D1D90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1D90 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1D98 movss [0x005DB2F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB2F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1DA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1D90, __imp__sub_002D1D90)

X86_FUNC(__imp__sub_002D1DB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1DB0 movss xmm0, dword ptr [0x005DB2E8]
	{ uint32_t ea = (uint32_t)(0x5DB2E8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1DB8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D1DC0 movss [0x005DB338], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB338u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1DC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1DB0, __imp__sub_002D1DB0)

X86_FUNC(__imp__sub_002D1DD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1DD0 movss xmm0, dword ptr [0x005DB2F8]
	{ uint32_t ea = (uint32_t)(0x5DB2F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1DD8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D1DE0 movss [0x005DB300], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB300u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1DE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1DD0, __imp__sub_002D1DD0)

X86_FUNC(__imp__sub_002D1DF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1DF0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1DF8 movss [0x005DB324], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB324u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1E00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1DF0, __imp__sub_002D1DF0)

X86_FUNC(__imp__sub_002D1E10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1E10 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1E18 movss [0x005DB32C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB32Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1E20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1E10, __imp__sub_002D1E10)

X86_FUNC(__imp__sub_002D1E30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1E30 movss xmm0, dword ptr [0x005DB32C]
	{ uint32_t ea = (uint32_t)(0x5DB32Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1E38 movss [0x005DB2EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB2ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1E40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1E30, __imp__sub_002D1E30)

X86_FUNC(__imp__sub_002D1E50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1E50 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1E58 movss [0x005DB2F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB2F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1E60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1E50, __imp__sub_002D1E50)

X86_FUNC(__imp__sub_002D1E70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1E70 movss xmm0, dword ptr [0x005DB2F8]
	{ uint32_t ea = (uint32_t)(0x5DB2F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1E78 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D1E80 movss [0x005DB2E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB2E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1E88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1E70, __imp__sub_002D1E70)

X86_FUNC(__imp__sub_002D1E90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1E90 movss xmm0, dword ptr [0x005DB2F8]
	{ uint32_t ea = (uint32_t)(0x5DB2F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1E98 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D1EA0 movss [0x005DB308], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB308u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1EA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1E90, __imp__sub_002D1E90)

X86_FUNC(__imp__sub_002D1EB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1EB0 movss xmm0, dword ptr [0x005DB2F8]
	{ uint32_t ea = (uint32_t)(0x5DB2F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1EB8 subss xmm0, [0x005DB308]
	{ uint32_t ea = (uint32_t)(0x5DB308u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D1EC0 movss [0x005DB2FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB2FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1EC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1EB0, __imp__sub_002D1EB0)

X86_FUNC(__imp__sub_002D1ED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1ED0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1ED8 movss [0x005DB368], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB368u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1EE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1ED0, __imp__sub_002D1ED0)

X86_FUNC(__imp__sub_002D1EF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1EF0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1EF8 movss [0x005DB37C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB37Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1F00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1EF0, __imp__sub_002D1EF0)

X86_FUNC(__imp__sub_002D1F10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1F10 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1F18 movss [0x005DB350], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB350u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1F20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1F10, __imp__sub_002D1F10)

X86_FUNC(__imp__sub_002D1F30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1F30 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1F38 movss [0x005DB344], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB344u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1F40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1F30, __imp__sub_002D1F30)

X86_FUNC(__imp__sub_002D1F50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1F50 movss xmm0, dword ptr [0x005DB344]
	{ uint32_t ea = (uint32_t)(0x5DB344u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1F58 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D1F60 movss [0x005DB398], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB398u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1F68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1F50, __imp__sub_002D1F50)

X86_FUNC(__imp__sub_002D1F70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1F70 movss xmm0, dword ptr [0x005DB344]
	{ uint32_t ea = (uint32_t)(0x5DB344u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1F78 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D1F80 movss [0x005DB38C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB38Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1F88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1F70, __imp__sub_002D1F70)

X86_FUNC(__imp__sub_002D1F90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1F90 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1F98 movss [0x005DB374], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB374u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1FA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1F90, __imp__sub_002D1F90)

X86_FUNC(__imp__sub_002D1FB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1FB0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1FB8 movss [0x005DB360], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB360u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1FC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1FB0, __imp__sub_002D1FB0)

X86_FUNC(__imp__sub_002D1FD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1FD0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1FD8 movss [0x005DB370], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB370u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D1FE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1FD0, __imp__sub_002D1FD0)

X86_FUNC(__imp__sub_002D1FF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D1FF0 movss xmm0, dword ptr [0x005DB370]
	{ uint32_t ea = (uint32_t)(0x5DB370u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D1FF8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D2000 movss [0x005DB380], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB380u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2008 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D1FF0, __imp__sub_002D1FF0)

X86_FUNC(__imp__sub_002D2010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2010 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2018 movss [0x005DB36C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB36Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2010, __imp__sub_002D2010)

X86_FUNC(__imp__sub_002D2030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2030 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2038 movss [0x005DB384], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB384u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2030, __imp__sub_002D2030)

X86_FUNC(__imp__sub_002D2050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2050 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2058 movss [0x005DB394], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB394u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2050, __imp__sub_002D2050)

X86_FUNC(__imp__sub_002D2070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2070 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2078 movss [0x005DB34C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB34Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2070, __imp__sub_002D2070)

X86_FUNC(__imp__sub_002D2090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2090 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2098 movss [0x005DB348], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB348u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D20A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2090, __imp__sub_002D2090)

X86_FUNC(__imp__sub_002D20B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D20B0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D20B8 movss [0x005DB378], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB378u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D20C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D20B0, __imp__sub_002D20B0)

X86_FUNC(__imp__sub_002D20D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D20D0 movss xmm0, dword ptr [0x005DB348]
	{ uint32_t ea = (uint32_t)(0x5DB348u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D20D8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D20E0 movss [0x005DB39C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB39Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D20E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D20D0, __imp__sub_002D20D0)

X86_FUNC(__imp__sub_002D20F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D20F0 movss xmm0, dword ptr [0x005DB378]
	{ uint32_t ea = (uint32_t)(0x5DB378u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D20F8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D2100 movss [0x005DB35C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB35Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2108 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D20F0, __imp__sub_002D20F0)

X86_FUNC(__imp__sub_002D2110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2110 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2118 movss [0x005DB388], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB388u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2110, __imp__sub_002D2110)

X86_FUNC(__imp__sub_002D2130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2130 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2138 movss [0x005DB390], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB390u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2140 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2130, __imp__sub_002D2130)

X86_FUNC(__imp__sub_002D2150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2150 movss xmm0, dword ptr [0x005DB390]
	{ uint32_t ea = (uint32_t)(0x5DB390u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2158 movss [0x005DB340], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB340u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2150, __imp__sub_002D2150)

X86_FUNC(__imp__sub_002D2170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2170 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2178 movss [0x005DB354], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB354u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2170, __imp__sub_002D2170)

X86_FUNC(__imp__sub_002D2190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2190 movss xmm0, dword ptr [0x005DB378]
	{ uint32_t ea = (uint32_t)(0x5DB378u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2198 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D21A0 movss [0x005DB364], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB364u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D21A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2190, __imp__sub_002D2190)

X86_FUNC(__imp__sub_002D21B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D21B0 movss xmm0, dword ptr [0x005DB378]
	{ uint32_t ea = (uint32_t)(0x5DB378u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D21B8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D21C0 movss [0x005DB358], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB358u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D21C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D21B0, __imp__sub_002D21B0)

X86_FUNC(__imp__sub_002D21D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D21D0 movss xmm0, dword ptr [0x005DB378]
	{ uint32_t ea = (uint32_t)(0x5DB378u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D21D8 subss xmm0, [0x005DB358]
	{ uint32_t ea = (uint32_t)(0x5DB358u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D21E0 movss [0x005DB33C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB33Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D21E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D21D0, __imp__sub_002D21D0)

X86_FUNC(__imp__sub_002D21F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D21F0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D21F8 movss [0x005DB3CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB3CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2200 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D21F0, __imp__sub_002D21F0)

X86_FUNC(__imp__sub_002D2210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2210 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2218 movss [0x005DB3D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB3D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2220 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2210, __imp__sub_002D2210)

X86_FUNC(__imp__sub_002D2230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2230 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2238 movss [0x005DB3B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB3B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2230, __imp__sub_002D2230)

X86_FUNC(__imp__sub_002D2250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2250 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2258 movss [0x005DB3A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB3A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2250, __imp__sub_002D2250)

X86_FUNC(__imp__sub_002D2270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2270 movss xmm0, dword ptr [0x005DB3A8]
	{ uint32_t ea = (uint32_t)(0x5DB3A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2278 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D2280 movss [0x005DB3F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB3F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2288 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2270, __imp__sub_002D2270)

X86_FUNC(__imp__sub_002D2290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2290 movss xmm0, dword ptr [0x005DB3A8]
	{ uint32_t ea = (uint32_t)(0x5DB3A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2298 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D22A0 movss [0x005DB3EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB3ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D22A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2290, __imp__sub_002D2290)

X86_FUNC(__imp__sub_002D22B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D22B0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D22B8 movss [0x005DB3FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB3FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D22C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D22B0, __imp__sub_002D22B0)

X86_FUNC(__imp__sub_002D22D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D22D0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D22D8 movss [0x005DB3C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB3C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D22E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D22D0, __imp__sub_002D22D0)

X86_FUNC(__imp__sub_002D22F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D22F0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D22F8 movss [0x005DB3D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB3D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2300 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D22F0, __imp__sub_002D22F0)

X86_FUNC(__imp__sub_002D2310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2310 movss xmm0, dword ptr [0x005DB3D8]
	{ uint32_t ea = (uint32_t)(0x5DB3D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2318 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D2320 movss [0x005DB3E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB3E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2328 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2310, __imp__sub_002D2310)

X86_FUNC(__imp__sub_002D2330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2330 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2338 movss [0x005DB3D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB3D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2330, __imp__sub_002D2330)

X86_FUNC(__imp__sub_002D2350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2350 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2358 movss [0x005DB3E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB3E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2350, __imp__sub_002D2350)

X86_FUNC(__imp__sub_002D2370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2370 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2378 movss [0x005DB3F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB3F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2370, __imp__sub_002D2370)

X86_FUNC(__imp__sub_002D2390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2390 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2398 movss [0x005DB3B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB3B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D23A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2390, __imp__sub_002D2390)

X86_FUNC(__imp__sub_002D23B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D23B0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D23B8 movss [0x005DB3AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB3ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D23C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D23B0, __imp__sub_002D23B0)

X86_FUNC(__imp__sub_002D23D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D23D0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D23D8 movss [0x005DB3DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB3DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D23E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D23D0, __imp__sub_002D23D0)

X86_FUNC(__imp__sub_002D23F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D23F0 movss xmm0, dword ptr [0x005DB3AC]
	{ uint32_t ea = (uint32_t)(0x5DB3ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D23F8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D2400 movss [0x005DB400], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB400u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2408 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D23F0, __imp__sub_002D23F0)

X86_FUNC(__imp__sub_002D2410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2410 movss xmm0, dword ptr [0x005DB3DC]
	{ uint32_t ea = (uint32_t)(0x5DB3DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2418 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D2420 movss [0x005DB3C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB3C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2428 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2410, __imp__sub_002D2410)

X86_FUNC(__imp__sub_002D2430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2430 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2438 movss [0x005DB3E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB3E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2430, __imp__sub_002D2430)

X86_FUNC(__imp__sub_002D2450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2450 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2458 movss [0x005DB3F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB3F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2450, __imp__sub_002D2450)

X86_FUNC(__imp__sub_002D2470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2470 movss xmm0, dword ptr [0x005DB3F0]
	{ uint32_t ea = (uint32_t)(0x5DB3F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2478 movss [0x005DB3A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB3A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2470, __imp__sub_002D2470)

X86_FUNC(__imp__sub_002D2490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2490 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2498 movss [0x005DB3B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB3B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D24A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2490, __imp__sub_002D2490)

X86_FUNC(__imp__sub_002D24B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D24B0 movss xmm0, dword ptr [0x005DB3DC]
	{ uint32_t ea = (uint32_t)(0x5DB3DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D24B8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D24C0 movss [0x005DB3C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB3C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D24C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D24B0, __imp__sub_002D24B0)

X86_FUNC(__imp__sub_002D24D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D24D0 movss xmm0, dword ptr [0x005DB3DC]
	{ uint32_t ea = (uint32_t)(0x5DB3DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D24D8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D24E0 movss [0x005DB3BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB3BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D24E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D24D0, __imp__sub_002D24D0)

X86_FUNC(__imp__sub_002D24F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D24F0 movss xmm0, dword ptr [0x005DB3DC]
	{ uint32_t ea = (uint32_t)(0x5DB3DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D24F8 subss xmm0, [0x005DB3BC]
	{ uint32_t ea = (uint32_t)(0x5DB3BCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D2500 movss [0x005DB3A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB3A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2508 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D24F0, __imp__sub_002D24F0)

X86_FUNC(__imp__sub_002D2510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2510 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2518 movss [0x005DB430], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB430u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2510, __imp__sub_002D2510)

X86_FUNC(__imp__sub_002D2530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2530 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2538 movss [0x005DB434], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB434u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2540 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2530, __imp__sub_002D2530)

X86_FUNC(__imp__sub_002D2550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2550 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2558 movss [0x005DB418], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB418u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2550, __imp__sub_002D2550)

X86_FUNC(__imp__sub_002D2570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2570 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2578 movss [0x005DB40C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB40Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2570, __imp__sub_002D2570)

X86_FUNC(__imp__sub_002D2590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2590 movss xmm0, dword ptr [0x005DB40C]
	{ uint32_t ea = (uint32_t)(0x5DB40Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2598 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D25A0 movss [0x005DB45C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB45Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D25A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2590, __imp__sub_002D2590)

X86_FUNC(__imp__sub_002D25B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D25B0 movss xmm0, dword ptr [0x005DB40C]
	{ uint32_t ea = (uint32_t)(0x5DB40Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D25B8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D25C0 movss [0x005DB450], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB450u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D25C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D25B0, __imp__sub_002D25B0)

X86_FUNC(__imp__sub_002D25D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D25D0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D25D8 movss [0x005DB460], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB460u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D25E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D25D0, __imp__sub_002D25D0)

X86_FUNC(__imp__sub_002D25F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D25F0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D25F8 movss [0x005DB428], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB428u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D25F0, __imp__sub_002D25F0)

X86_FUNC(__imp__sub_002D2610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2610 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2618 movss [0x005DB43C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB43Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2610, __imp__sub_002D2610)

X86_FUNC(__imp__sub_002D2630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2630 movss xmm0, dword ptr [0x005DB43C]
	{ uint32_t ea = (uint32_t)(0x5DB43Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2638 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D2640 movss [0x005DB444], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB444u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2648 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2630, __imp__sub_002D2630)

X86_FUNC(__imp__sub_002D2650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2650 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2658 movss [0x005DB438], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB438u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2650, __imp__sub_002D2650)

X86_FUNC(__imp__sub_002D2670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2670 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2678 movss [0x005DB448], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB448u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2670, __imp__sub_002D2670)

X86_FUNC(__imp__sub_002D2690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2690 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2698 movss [0x005DB458], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB458u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D26A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2690, __imp__sub_002D2690)

X86_FUNC(__imp__sub_002D26B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D26B0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D26B8 movss [0x005DB414], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB414u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D26C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D26B0, __imp__sub_002D26B0)

X86_FUNC(__imp__sub_002D26D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D26D0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D26D8 movss [0x005DB410], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB410u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D26E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D26D0, __imp__sub_002D26D0)

X86_FUNC(__imp__sub_002D26F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D26F0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D26F8 movss [0x005DB440], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB440u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D26F0, __imp__sub_002D26F0)

X86_FUNC(__imp__sub_002D2710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2710 movss xmm0, dword ptr [0x005DB410]
	{ uint32_t ea = (uint32_t)(0x5DB410u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2718 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D2720 movss [0x005DB464], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB464u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2728 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2710, __imp__sub_002D2710)

X86_FUNC(__imp__sub_002D2730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2730 movss xmm0, dword ptr [0x005DB440]
	{ uint32_t ea = (uint32_t)(0x5DB440u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2738 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D2740 movss [0x005DB424], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB424u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2748 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2730, __imp__sub_002D2730)

X86_FUNC(__imp__sub_002D2750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2750 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2758 movss [0x005DB44C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB44Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2750, __imp__sub_002D2750)

X86_FUNC(__imp__sub_002D2770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2770 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2778 movss [0x005DB454], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB454u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2780 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2770, __imp__sub_002D2770)

X86_FUNC(__imp__sub_002D2790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2790 movss xmm0, dword ptr [0x005DB454]
	{ uint32_t ea = (uint32_t)(0x5DB454u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2798 movss [0x005DB408], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB408u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D27A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2790, __imp__sub_002D2790)

X86_FUNC(__imp__sub_002D27B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D27B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D27B8 movss [0x005DB41C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB41Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D27C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D27B0, __imp__sub_002D27B0)

X86_FUNC(__imp__sub_002D27D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D27D0 movss xmm0, dword ptr [0x005DB440]
	{ uint32_t ea = (uint32_t)(0x5DB440u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D27D8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D27E0 movss [0x005DB42C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB42Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D27E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D27D0, __imp__sub_002D27D0)

X86_FUNC(__imp__sub_002D27F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D27F0 movss xmm0, dword ptr [0x005DB440]
	{ uint32_t ea = (uint32_t)(0x5DB440u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D27F8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D2800 movss [0x005DB420], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB420u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2808 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D27F0, __imp__sub_002D27F0)

X86_FUNC(__imp__sub_002D2810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2810 movss xmm0, dword ptr [0x005DB440]
	{ uint32_t ea = (uint32_t)(0x5DB440u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2818 subss xmm0, [0x005DB420]
	{ uint32_t ea = (uint32_t)(0x5DB420u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D2820 movss [0x005DB404], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB404u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2828 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2810, __imp__sub_002D2810)

X86_FUNC(__imp__sub_002D2830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2830 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2838 movss [0x005DB498], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB498u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2830, __imp__sub_002D2830)

X86_FUNC(__imp__sub_002D2850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2850 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2858 movss [0x005DB4B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB4B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2850, __imp__sub_002D2850)

X86_FUNC(__imp__sub_002D2870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2870 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2878 movss [0x005DB480], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB480u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2880 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2870, __imp__sub_002D2870)

X86_FUNC(__imp__sub_002D2890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2890 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2898 movss [0x005DB470], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB470u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D28A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2890, __imp__sub_002D2890)

X86_FUNC(__imp__sub_002D28B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D28B0 movss xmm0, dword ptr [0x005DB470]
	{ uint32_t ea = (uint32_t)(0x5DB470u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D28B8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D28C0 movss [0x005DB4CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB4CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D28C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D28B0, __imp__sub_002D28B0)

X86_FUNC(__imp__sub_002D28D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D28D0 movss xmm0, dword ptr [0x005DB470]
	{ uint32_t ea = (uint32_t)(0x5DB470u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D28D8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D28E0 movss [0x005DB4C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB4C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D28E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D28D0, __imp__sub_002D28D0)

X86_FUNC(__imp__sub_002D28F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D28F0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D28F8 movss [0x005DB4A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB4A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D28F0, __imp__sub_002D28F0)

X86_FUNC(__imp__sub_002D2910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2910 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2918 movss [0x005DB490], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB490u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2910, __imp__sub_002D2910)

X86_FUNC(__imp__sub_002D2930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2930 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2938 movss [0x005DB4A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB4A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2930, __imp__sub_002D2930)

X86_FUNC(__imp__sub_002D2950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2950 movss xmm0, dword ptr [0x005DB4A0]
	{ uint32_t ea = (uint32_t)(0x5DB4A0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2958 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D2960 movss [0x005DB4B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB4B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2968 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2950, __imp__sub_002D2950)

X86_FUNC(__imp__sub_002D2970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2970 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2978 movss [0x005DB49C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB49Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2970, __imp__sub_002D2970)

X86_FUNC(__imp__sub_002D2990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2990 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2998 movss [0x005DB4B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB4B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D29A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2990, __imp__sub_002D2990)

X86_FUNC(__imp__sub_002D29B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D29B0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D29B8 movss [0x005DB4C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB4C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D29C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D29B0, __imp__sub_002D29B0)

X86_FUNC(__imp__sub_002D29D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D29D0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D29D8 movss [0x005DB47C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB47Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D29E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D29D0, __imp__sub_002D29D0)

X86_FUNC(__imp__sub_002D29F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D29F0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D29F8 movss [0x005DB474], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB474u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2A00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D29F0, __imp__sub_002D29F0)

X86_FUNC(__imp__sub_002D2A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2A10 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2A18 movss [0x005DB4AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB4ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2A20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2A10, __imp__sub_002D2A10)

X86_FUNC(__imp__sub_002D2A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2A30 movss xmm0, dword ptr [0x005DB474]
	{ uint32_t ea = (uint32_t)(0x5DB474u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2A38 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D2A40 movss [0x005DB4D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB4D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2A48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2A30, __imp__sub_002D2A30)

X86_FUNC(__imp__sub_002D2A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2A50 movss xmm0, dword ptr [0x005DB4AC]
	{ uint32_t ea = (uint32_t)(0x5DB4ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2A58 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D2A60 movss [0x005DB48C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB48Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2A68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2A50, __imp__sub_002D2A50)

X86_FUNC(__imp__sub_002D2A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2A70 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2A78 movss [0x005DB4BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB4BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2A80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2A70, __imp__sub_002D2A70)

X86_FUNC(__imp__sub_002D2A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2A90 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2A98 movss [0x005DB4C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB4C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2AA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2A90, __imp__sub_002D2A90)

X86_FUNC(__imp__sub_002D2AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2AB0 movss xmm0, dword ptr [0x005DB4C4]
	{ uint32_t ea = (uint32_t)(0x5DB4C4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2AB8 movss [0x005DB46C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB46Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2AC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2AB0, __imp__sub_002D2AB0)

X86_FUNC(__imp__sub_002D2AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2AD0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2AD8 movss [0x005DB484], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB484u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2AE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2AD0, __imp__sub_002D2AD0)

X86_FUNC(__imp__sub_002D2AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2AF0 movss xmm0, dword ptr [0x005DB4AC]
	{ uint32_t ea = (uint32_t)(0x5DB4ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2AF8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D2B00 movss [0x005DB494], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB494u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2B08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2AF0, __imp__sub_002D2AF0)

X86_FUNC(__imp__sub_002D2B10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2B10 movss xmm0, dword ptr [0x005DB4AC]
	{ uint32_t ea = (uint32_t)(0x5DB4ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2B18 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D2B20 movss [0x005DB488], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB488u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2B28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2B10, __imp__sub_002D2B10)

X86_FUNC(__imp__sub_002D2B30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2B30 movss xmm0, dword ptr [0x005DB4AC]
	{ uint32_t ea = (uint32_t)(0x5DB4ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2B38 subss xmm0, [0x005DB488]
	{ uint32_t ea = (uint32_t)(0x5DB488u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D2B40 movss [0x005DB468], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB468u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2B48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2B30, __imp__sub_002D2B30)

X86_FUNC(__imp__sub_002D2B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2B50 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2B58 movss [0x005DB478], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB478u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2B60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2B50, __imp__sub_002D2B50)

X86_FUNC(__imp__sub_002D2B70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2B70 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2B78 divss xmm0, [0x005DB478]
	{ uint32_t ea = (uint32_t)(0x5DB478u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002D2B80 movss [0x005DB4A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB4A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2B88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2B70, __imp__sub_002D2B70)

X86_FUNC(__imp__sub_002D2B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2B90 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2B98 movss [0x005DB500], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB500u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2BA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2B90, __imp__sub_002D2B90)

X86_FUNC(__imp__sub_002D2BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2BB0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2BB8 movss [0x005DB514], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB514u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2BC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2BB0, __imp__sub_002D2BB0)

X86_FUNC(__imp__sub_002D2BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2BD0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2BD8 movss [0x005DB4E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB4E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2BE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2BD0, __imp__sub_002D2BD0)

X86_FUNC(__imp__sub_002D2BF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2BF0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2BF8 movss [0x005DB4DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB4DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2C00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2BF0, __imp__sub_002D2BF0)

X86_FUNC(__imp__sub_002D2C10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2C10 movss xmm0, dword ptr [0x005DB4DC]
	{ uint32_t ea = (uint32_t)(0x5DB4DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2C18 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D2C20 movss [0x005DB530], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB530u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2C28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2C10, __imp__sub_002D2C10)

X86_FUNC(__imp__sub_002D2C30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2C30 movss xmm0, dword ptr [0x005DB4DC]
	{ uint32_t ea = (uint32_t)(0x5DB4DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2C38 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D2C40 movss [0x005DB524], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB524u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2C48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2C30, __imp__sub_002D2C30)

X86_FUNC(__imp__sub_002D2C50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2C50 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2C58 movss [0x005DB50C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB50Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2C60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2C50, __imp__sub_002D2C50)

X86_FUNC(__imp__sub_002D2C70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2C70 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2C78 movss [0x005DB4F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB4F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2C80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2C70, __imp__sub_002D2C70)

X86_FUNC(__imp__sub_002D2C90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2C90 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2C98 movss [0x005DB508], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB508u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2CA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2C90, __imp__sub_002D2C90)

X86_FUNC(__imp__sub_002D2CB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2CB0 movss xmm0, dword ptr [0x005DB508]
	{ uint32_t ea = (uint32_t)(0x5DB508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2CB8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D2CC0 movss [0x005DB518], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB518u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2CC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2CB0, __imp__sub_002D2CB0)

X86_FUNC(__imp__sub_002D2CD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2CD0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2CD8 movss [0x005DB504], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB504u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2CE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2CD0, __imp__sub_002D2CD0)

X86_FUNC(__imp__sub_002D2CF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2CF0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2CF8 movss [0x005DB51C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB51Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2D00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2CF0, __imp__sub_002D2CF0)

X86_FUNC(__imp__sub_002D2D10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2D10 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2D18 movss [0x005DB52C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB52Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2D20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2D10, __imp__sub_002D2D10)

X86_FUNC(__imp__sub_002D2D30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2D30 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2D38 movss [0x005DB4E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB4E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2D40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2D30, __imp__sub_002D2D30)

X86_FUNC(__imp__sub_002D2D50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2D50 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2D58 movss [0x005DB4E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB4E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2D60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2D50, __imp__sub_002D2D50)

X86_FUNC(__imp__sub_002D2D70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2D70 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2D78 movss [0x005DB510], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB510u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2D80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2D70, __imp__sub_002D2D70)

X86_FUNC(__imp__sub_002D2D90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2D90 movss xmm0, dword ptr [0x005DB4E0]
	{ uint32_t ea = (uint32_t)(0x5DB4E0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2D98 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D2DA0 movss [0x005DB534], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB534u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2DA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2D90, __imp__sub_002D2D90)

X86_FUNC(__imp__sub_002D2DB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2DB0 movss xmm0, dword ptr [0x005DB510]
	{ uint32_t ea = (uint32_t)(0x5DB510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2DB8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D2DC0 movss [0x005DB4F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB4F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2DC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2DB0, __imp__sub_002D2DB0)

X86_FUNC(__imp__sub_002D2DD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2DD0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2DD8 movss [0x005DB520], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB520u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2DE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2DD0, __imp__sub_002D2DD0)

X86_FUNC(__imp__sub_002D2DF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2DF0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2DF8 movss [0x005DB528], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB528u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2E00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2DF0, __imp__sub_002D2DF0)

X86_FUNC(__imp__sub_002D2E10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2E10 movss xmm0, dword ptr [0x005DB528]
	{ uint32_t ea = (uint32_t)(0x5DB528u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2E18 movss [0x005DB4D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB4D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2E20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2E10, __imp__sub_002D2E10)

X86_FUNC(__imp__sub_002D2E30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2E30 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2E38 movss [0x005DB4EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB4ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2E40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2E30, __imp__sub_002D2E30)

X86_FUNC(__imp__sub_002D2E50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2E50 movss xmm0, dword ptr [0x005DB510]
	{ uint32_t ea = (uint32_t)(0x5DB510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2E58 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D2E60 movss [0x005DB4FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB4FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2E68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2E50, __imp__sub_002D2E50)

X86_FUNC(__imp__sub_002D2E70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2E70 movss xmm0, dword ptr [0x005DB510]
	{ uint32_t ea = (uint32_t)(0x5DB510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2E78 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D2E80 movss [0x005DB4F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB4F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2E88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2E70, __imp__sub_002D2E70)

X86_FUNC(__imp__sub_002D2E90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2E90 movss xmm0, dword ptr [0x005DB510]
	{ uint32_t ea = (uint32_t)(0x5DB510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2E98 subss xmm0, [0x005DB4F0]
	{ uint32_t ea = (uint32_t)(0x5DB4F0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D2EA0 movss [0x005DB4D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB4D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2EA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2E90, __imp__sub_002D2E90)

X86_FUNC(__imp__sub_002D2EB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2EB0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2EB8 movss [0x005DB564], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB564u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2EC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2EB0, __imp__sub_002D2EB0)

X86_FUNC(__imp__sub_002D2ED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2ED0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2ED8 movss [0x005DB578], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB578u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2EE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2ED0, __imp__sub_002D2ED0)

X86_FUNC(__imp__sub_002D2EF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2EF0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2EF8 movss [0x005DB54C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB54Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2F00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2EF0, __imp__sub_002D2EF0)

X86_FUNC(__imp__sub_002D2F10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2F10 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2F18 movss [0x005DB540], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB540u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2F20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2F10, __imp__sub_002D2F10)

X86_FUNC(__imp__sub_002D2F30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2F30 movss xmm0, dword ptr [0x005DB540]
	{ uint32_t ea = (uint32_t)(0x5DB540u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2F38 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D2F40 movss [0x005DB594], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB594u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2F48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2F30, __imp__sub_002D2F30)

X86_FUNC(__imp__sub_002D2F50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2F50 movss xmm0, dword ptr [0x005DB540]
	{ uint32_t ea = (uint32_t)(0x5DB540u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2F58 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D2F60 movss [0x005DB588], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB588u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2F68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2F50, __imp__sub_002D2F50)

X86_FUNC(__imp__sub_002D2F70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2F70 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2F78 movss [0x005DB570], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB570u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2F80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2F70, __imp__sub_002D2F70)

X86_FUNC(__imp__sub_002D2F90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2F90 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2F98 movss [0x005DB55C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB55Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2FA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2F90, __imp__sub_002D2F90)

X86_FUNC(__imp__sub_002D2FB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2FB0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2FB8 movss [0x005DB56C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB56Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2FC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2FB0, __imp__sub_002D2FB0)

X86_FUNC(__imp__sub_002D2FD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2FD0 movss xmm0, dword ptr [0x005DB56C]
	{ uint32_t ea = (uint32_t)(0x5DB56Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2FD8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D2FE0 movss [0x005DB57C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB57Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D2FE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2FD0, __imp__sub_002D2FD0)

X86_FUNC(__imp__sub_002D2FF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D2FF0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D2FF8 movss [0x005DB568], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB568u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D2FF0, __imp__sub_002D2FF0)

X86_FUNC(__imp__sub_002D3010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3010 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3018 movss [0x005DB580], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB580u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3010, __imp__sub_002D3010)

X86_FUNC(__imp__sub_002D3030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3030 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3038 movss [0x005DB590], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB590u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3030, __imp__sub_002D3030)

X86_FUNC(__imp__sub_002D3050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3050 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3058 movss [0x005DB548], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB548u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3050, __imp__sub_002D3050)

X86_FUNC(__imp__sub_002D3070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3070 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3078 movss [0x005DB544], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB544u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3070, __imp__sub_002D3070)

X86_FUNC(__imp__sub_002D3090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3090 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3098 movss [0x005DB574], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB574u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D30A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3090, __imp__sub_002D3090)

X86_FUNC(__imp__sub_002D30B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D30B0 movss xmm0, dword ptr [0x005DB544]
	{ uint32_t ea = (uint32_t)(0x5DB544u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D30B8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D30C0 movss [0x005DB598], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB598u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D30C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D30B0, __imp__sub_002D30B0)

X86_FUNC(__imp__sub_002D30D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D30D0 movss xmm0, dword ptr [0x005DB574]
	{ uint32_t ea = (uint32_t)(0x5DB574u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D30D8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D30E0 movss [0x005DB558], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB558u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D30E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D30D0, __imp__sub_002D30D0)

X86_FUNC(__imp__sub_002D30F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D30F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D30F8 movss [0x005DB584], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB584u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D30F0, __imp__sub_002D30F0)

X86_FUNC(__imp__sub_002D3110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3110 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3118 movss [0x005DB58C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB58Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3110, __imp__sub_002D3110)

X86_FUNC(__imp__sub_002D3130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3130 movss xmm0, dword ptr [0x005DB58C]
	{ uint32_t ea = (uint32_t)(0x5DB58Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3138 movss [0x005DB53C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB53Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3140 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3130, __imp__sub_002D3130)

X86_FUNC(__imp__sub_002D3150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3150 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3158 movss [0x005DB550], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB550u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3150, __imp__sub_002D3150)

X86_FUNC(__imp__sub_002D3170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3170 movss xmm0, dword ptr [0x005DB574]
	{ uint32_t ea = (uint32_t)(0x5DB574u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3178 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D3180 movss [0x005DB560], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB560u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3188 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3170, __imp__sub_002D3170)

X86_FUNC(__imp__sub_002D3190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3190 movss xmm0, dword ptr [0x005DB574]
	{ uint32_t ea = (uint32_t)(0x5DB574u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3198 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D31A0 movss [0x005DB554], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB554u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D31A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3190, __imp__sub_002D3190)

X86_FUNC(__imp__sub_002D31B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D31B0 movss xmm0, dword ptr [0x005DB574]
	{ uint32_t ea = (uint32_t)(0x5DB574u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D31B8 subss xmm0, [0x005DB554]
	{ uint32_t ea = (uint32_t)(0x5DB554u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D31C0 movss [0x005DB538], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB538u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D31C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D31B0, __imp__sub_002D31B0)

X86_FUNC(__imp__sub_002D31D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D31D0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D31D8 movss [0x005DB5C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB5C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D31E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D31D0, __imp__sub_002D31D0)

X86_FUNC(__imp__sub_002D31F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D31F0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D31F8 movss [0x005DB5DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB5DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3200 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D31F0, __imp__sub_002D31F0)

X86_FUNC(__imp__sub_002D3210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3210 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3218 movss [0x005DB5B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB5B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3220 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3210, __imp__sub_002D3210)

X86_FUNC(__imp__sub_002D3230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3230 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3238 movss [0x005DB5A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB5A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3230, __imp__sub_002D3230)

X86_FUNC(__imp__sub_002D3250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3250 movss xmm0, dword ptr [0x005DB5A4]
	{ uint32_t ea = (uint32_t)(0x5DB5A4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3258 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D3260 movss [0x005DB5F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB5F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3268 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3250, __imp__sub_002D3250)

X86_FUNC(__imp__sub_002D3270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3270 movss xmm0, dword ptr [0x005DB5A4]
	{ uint32_t ea = (uint32_t)(0x5DB5A4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3278 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D3280 movss [0x005DB5EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB5ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3288 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3270, __imp__sub_002D3270)

X86_FUNC(__imp__sub_002D3290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3290 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3298 movss [0x005DB5D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB5D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D32A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3290, __imp__sub_002D3290)

X86_FUNC(__imp__sub_002D32B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D32B0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D32B8 movss [0x005DB5C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB5C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D32C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D32B0, __imp__sub_002D32B0)

X86_FUNC(__imp__sub_002D32D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D32D0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D32D8 movss [0x005DB5D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB5D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D32E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D32D0, __imp__sub_002D32D0)

X86_FUNC(__imp__sub_002D32F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D32F0 movss xmm0, dword ptr [0x005DB5D0]
	{ uint32_t ea = (uint32_t)(0x5DB5D0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D32F8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D3300 movss [0x005DB5E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB5E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3308 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D32F0, __imp__sub_002D32F0)

X86_FUNC(__imp__sub_002D3310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3310 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3318 movss [0x005DB5CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB5CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3320 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3310, __imp__sub_002D3310)

X86_FUNC(__imp__sub_002D3330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3330 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3338 movss [0x005DB5E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB5E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3330, __imp__sub_002D3330)

X86_FUNC(__imp__sub_002D3350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3350 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3358 movss [0x005DB5F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB5F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3350, __imp__sub_002D3350)

X86_FUNC(__imp__sub_002D3370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3370 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3378 movss [0x005DB5AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB5ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3370, __imp__sub_002D3370)

X86_FUNC(__imp__sub_002D3390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3390 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3398 movss [0x005DB5A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB5A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D33A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3390, __imp__sub_002D3390)

X86_FUNC(__imp__sub_002D33B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D33B0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D33B8 movss [0x005DB5D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB5D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D33C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D33B0, __imp__sub_002D33B0)

X86_FUNC(__imp__sub_002D33D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D33D0 movss xmm0, dword ptr [0x005DB5A8]
	{ uint32_t ea = (uint32_t)(0x5DB5A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D33D8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D33E0 movss [0x005DB5FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB5FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D33E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D33D0, __imp__sub_002D33D0)

X86_FUNC(__imp__sub_002D33F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D33F0 movss xmm0, dword ptr [0x005DB5D8]
	{ uint32_t ea = (uint32_t)(0x5DB5D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D33F8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D3400 movss [0x005DB5BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB5BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3408 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D33F0, __imp__sub_002D33F0)

X86_FUNC(__imp__sub_002D3410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3410 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3418 movss [0x005DB5E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB5E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3410, __imp__sub_002D3410)

X86_FUNC(__imp__sub_002D3430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3430 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3438 movss [0x005DB5F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB5F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3430, __imp__sub_002D3430)

X86_FUNC(__imp__sub_002D3450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3450 movss xmm0, dword ptr [0x005DB5F0]
	{ uint32_t ea = (uint32_t)(0x5DB5F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3458 movss [0x005DB5A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB5A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3450, __imp__sub_002D3450)

X86_FUNC(__imp__sub_002D3470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3470 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3478 movss [0x005DB5B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB5B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3470, __imp__sub_002D3470)

X86_FUNC(__imp__sub_002D3490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3490 movss xmm0, dword ptr [0x005DB5D8]
	{ uint32_t ea = (uint32_t)(0x5DB5D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3498 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D34A0 movss [0x005DB5C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB5C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D34A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3490, __imp__sub_002D3490)

X86_FUNC(__imp__sub_002D34B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D34B0 movss xmm0, dword ptr [0x005DB5D8]
	{ uint32_t ea = (uint32_t)(0x5DB5D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D34B8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D34C0 movss [0x005DB5B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB5B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D34C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D34B0, __imp__sub_002D34B0)

X86_FUNC(__imp__sub_002D34D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D34D0 movss xmm0, dword ptr [0x005DB5D8]
	{ uint32_t ea = (uint32_t)(0x5DB5D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D34D8 subss xmm0, [0x005DB5B8]
	{ uint32_t ea = (uint32_t)(0x5DB5B8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D34E0 movss [0x005DB59C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB59Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D34E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D34D0, __imp__sub_002D34D0)

X86_FUNC(__imp__sub_002D34F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D34F0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D34F8 movss [0x005DB62C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB62Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D34F0, __imp__sub_002D34F0)

X86_FUNC(__imp__sub_002D3510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3510 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3518 movss [0x005DB640], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB640u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3510, __imp__sub_002D3510)

X86_FUNC(__imp__sub_002D3530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3530 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3538 movss [0x005DB614], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB614u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3540 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3530, __imp__sub_002D3530)

X86_FUNC(__imp__sub_002D3550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3550 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3558 movss [0x005DB608], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB608u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3550, __imp__sub_002D3550)

X86_FUNC(__imp__sub_002D3570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3570 movss xmm0, dword ptr [0x005DB608]
	{ uint32_t ea = (uint32_t)(0x5DB608u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3578 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D3580 movss [0x005DB65C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB65Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3588 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3570, __imp__sub_002D3570)

X86_FUNC(__imp__sub_002D3590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3590 movss xmm0, dword ptr [0x005DB608]
	{ uint32_t ea = (uint32_t)(0x5DB608u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3598 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D35A0 movss [0x005DB650], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB650u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D35A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3590, __imp__sub_002D3590)

X86_FUNC(__imp__sub_002D35B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D35B0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D35B8 movss [0x005DB638], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB638u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D35C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D35B0, __imp__sub_002D35B0)

X86_FUNC(__imp__sub_002D35D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D35D0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D35D8 movss [0x005DB624], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB624u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D35E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D35D0, __imp__sub_002D35D0)

X86_FUNC(__imp__sub_002D35F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D35F0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D35F8 movss [0x005DB634], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB634u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D35F0, __imp__sub_002D35F0)

X86_FUNC(__imp__sub_002D3610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3610 movss xmm0, dword ptr [0x005DB634]
	{ uint32_t ea = (uint32_t)(0x5DB634u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3618 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D3620 movss [0x005DB644], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB644u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3628 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3610, __imp__sub_002D3610)

X86_FUNC(__imp__sub_002D3630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3630 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3638 movss [0x005DB630], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB630u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3630, __imp__sub_002D3630)

X86_FUNC(__imp__sub_002D3650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3650 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3658 movss [0x005DB648], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB648u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3650, __imp__sub_002D3650)

X86_FUNC(__imp__sub_002D3670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3670 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3678 movss [0x005DB658], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB658u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3670, __imp__sub_002D3670)

X86_FUNC(__imp__sub_002D3690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3690 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3698 movss [0x005DB610], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB610u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D36A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3690, __imp__sub_002D3690)

X86_FUNC(__imp__sub_002D36B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D36B0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D36B8 movss [0x005DB60C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB60Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D36C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D36B0, __imp__sub_002D36B0)

X86_FUNC(__imp__sub_002D36D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D36D0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D36D8 movss [0x005DB63C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB63Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D36E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D36D0, __imp__sub_002D36D0)

X86_FUNC(__imp__sub_002D36F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D36F0 movss xmm0, dword ptr [0x005DB60C]
	{ uint32_t ea = (uint32_t)(0x5DB60Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D36F8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D3700 movss [0x005DB660], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB660u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3708 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D36F0, __imp__sub_002D36F0)

X86_FUNC(__imp__sub_002D3710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3710 movss xmm0, dword ptr [0x005DB63C]
	{ uint32_t ea = (uint32_t)(0x5DB63Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3718 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D3720 movss [0x005DB620], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB620u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3728 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3710, __imp__sub_002D3710)

X86_FUNC(__imp__sub_002D3730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3730 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3738 movss [0x005DB64C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB64Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3730, __imp__sub_002D3730)

X86_FUNC(__imp__sub_002D3750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3750 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3758 movss [0x005DB654], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB654u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3750, __imp__sub_002D3750)

X86_FUNC(__imp__sub_002D3770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3770 movss xmm0, dword ptr [0x005DB654]
	{ uint32_t ea = (uint32_t)(0x5DB654u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3778 movss [0x005DB604], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB604u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3780 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3770, __imp__sub_002D3770)

X86_FUNC(__imp__sub_002D3790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3790 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3798 movss [0x005DB618], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB618u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D37A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3790, __imp__sub_002D3790)

X86_FUNC(__imp__sub_002D37B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D37B0 movss xmm0, dword ptr [0x005DB63C]
	{ uint32_t ea = (uint32_t)(0x5DB63Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D37B8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D37C0 movss [0x005DB628], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB628u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D37C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D37B0, __imp__sub_002D37B0)

X86_FUNC(__imp__sub_002D37D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D37D0 movss xmm0, dword ptr [0x005DB63C]
	{ uint32_t ea = (uint32_t)(0x5DB63Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D37D8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D37E0 movss [0x005DB61C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB61Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D37E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D37D0, __imp__sub_002D37D0)

X86_FUNC(__imp__sub_002D37F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D37F0 movss xmm0, dword ptr [0x005DB63C]
	{ uint32_t ea = (uint32_t)(0x5DB63Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D37F8 subss xmm0, [0x005DB61C]
	{ uint32_t ea = (uint32_t)(0x5DB61Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D3800 movss [0x005DB600], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB600u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3808 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D37F0, __imp__sub_002D37F0)

X86_FUNC(__imp__sub_002D3810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3810 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3818 movss [0x005DB690], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB690u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3810, __imp__sub_002D3810)

X86_FUNC(__imp__sub_002D3830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3830 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3838 movss [0x005DB6A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB6A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3830, __imp__sub_002D3830)

X86_FUNC(__imp__sub_002D3850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3850 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3858 movss [0x005DB678], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB678u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3850, __imp__sub_002D3850)

X86_FUNC(__imp__sub_002D3870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3870 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3878 movss [0x005DB66C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB66Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3880 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3870, __imp__sub_002D3870)

X86_FUNC(__imp__sub_002D3890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3890 movss xmm0, dword ptr [0x005DB66C]
	{ uint32_t ea = (uint32_t)(0x5DB66Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3898 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D38A0 movss [0x005DB6C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB6C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D38A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3890, __imp__sub_002D3890)

X86_FUNC(__imp__sub_002D38B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D38B0 movss xmm0, dword ptr [0x005DB66C]
	{ uint32_t ea = (uint32_t)(0x5DB66Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D38B8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D38C0 movss [0x005DB6B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB6B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D38C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D38B0, __imp__sub_002D38B0)

X86_FUNC(__imp__sub_002D38D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D38D0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D38D8 movss [0x005DB69C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB69Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D38E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D38D0, __imp__sub_002D38D0)

X86_FUNC(__imp__sub_002D38F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D38F0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D38F8 movss [0x005DB688], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB688u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D38F0, __imp__sub_002D38F0)

X86_FUNC(__imp__sub_002D3910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3910 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3918 movss [0x005DB698], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB698u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3910, __imp__sub_002D3910)

X86_FUNC(__imp__sub_002D3930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3930 movss xmm0, dword ptr [0x005DB698]
	{ uint32_t ea = (uint32_t)(0x5DB698u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3938 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D3940 movss [0x005DB6A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB6A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3948 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3930, __imp__sub_002D3930)

X86_FUNC(__imp__sub_002D3950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3950 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3958 movss [0x005DB694], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB694u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3950, __imp__sub_002D3950)

X86_FUNC(__imp__sub_002D3970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3970 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3978 movss [0x005DB6AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB6ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3970, __imp__sub_002D3970)

X86_FUNC(__imp__sub_002D3990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3990 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3998 movss [0x005DB6BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB6BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D39A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3990, __imp__sub_002D3990)

X86_FUNC(__imp__sub_002D39B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D39B0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D39B8 movss [0x005DB674], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB674u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D39C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D39B0, __imp__sub_002D39B0)

X86_FUNC(__imp__sub_002D39D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D39D0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D39D8 movss [0x005DB670], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB670u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D39E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D39D0, __imp__sub_002D39D0)

X86_FUNC(__imp__sub_002D39F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D39F0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D39F8 movss [0x005DB6A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB6A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3A00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D39F0, __imp__sub_002D39F0)

X86_FUNC(__imp__sub_002D3A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3A10 movss xmm0, dword ptr [0x005DB670]
	{ uint32_t ea = (uint32_t)(0x5DB670u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3A18 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D3A20 movss [0x005DB6C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB6C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3A28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3A10, __imp__sub_002D3A10)

X86_FUNC(__imp__sub_002D3A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3A30 movss xmm0, dword ptr [0x005DB6A0]
	{ uint32_t ea = (uint32_t)(0x5DB6A0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3A38 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D3A40 movss [0x005DB684], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB684u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3A48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3A30, __imp__sub_002D3A30)

X86_FUNC(__imp__sub_002D3A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3A50 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3A58 movss [0x005DB6B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB6B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3A60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3A50, __imp__sub_002D3A50)

X86_FUNC(__imp__sub_002D3A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3A70 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3A78 movss [0x005DB6B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB6B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3A80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3A70, __imp__sub_002D3A70)

X86_FUNC(__imp__sub_002D3A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3A90 movss xmm0, dword ptr [0x005DB6B8]
	{ uint32_t ea = (uint32_t)(0x5DB6B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3A98 movss [0x005DB668], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB668u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3AA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3A90, __imp__sub_002D3A90)

X86_FUNC(__imp__sub_002D3AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3AB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3AB8 movss [0x005DB67C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB67Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3AC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3AB0, __imp__sub_002D3AB0)

X86_FUNC(__imp__sub_002D3AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3AD0 movss xmm0, dword ptr [0x005DB6A0]
	{ uint32_t ea = (uint32_t)(0x5DB6A0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3AD8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D3AE0 movss [0x005DB68C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB68Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3AE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3AD0, __imp__sub_002D3AD0)

X86_FUNC(__imp__sub_002D3AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3AF0 movss xmm0, dword ptr [0x005DB6A0]
	{ uint32_t ea = (uint32_t)(0x5DB6A0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3AF8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D3B00 movss [0x005DB680], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB680u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3B08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3AF0, __imp__sub_002D3AF0)

X86_FUNC(__imp__sub_002D3B10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3B10 movss xmm0, dword ptr [0x005DB6A0]
	{ uint32_t ea = (uint32_t)(0x5DB6A0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3B18 subss xmm0, [0x005DB680]
	{ uint32_t ea = (uint32_t)(0x5DB680u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D3B20 movss [0x005DB664], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB664u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3B28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3B10, __imp__sub_002D3B10)

X86_FUNC(__imp__sub_002D3B30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3B30 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3B38 movss [0x005DB6F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB6F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3B40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3B30, __imp__sub_002D3B30)

X86_FUNC(__imp__sub_002D3B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3B50 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3B58 movss [0x005DB708], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB708u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3B60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3B50, __imp__sub_002D3B50)

X86_FUNC(__imp__sub_002D3B70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3B70 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3B78 movss [0x005DB6DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB6DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3B80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3B70, __imp__sub_002D3B70)

X86_FUNC(__imp__sub_002D3B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3B90 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3B98 movss [0x005DB6D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB6D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3BA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3B90, __imp__sub_002D3B90)

X86_FUNC(__imp__sub_002D3BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3BB0 movss xmm0, dword ptr [0x005DB6D0]
	{ uint32_t ea = (uint32_t)(0x5DB6D0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3BB8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D3BC0 movss [0x005DB724], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB724u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3BC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3BB0, __imp__sub_002D3BB0)

X86_FUNC(__imp__sub_002D3BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3BD0 movss xmm0, dword ptr [0x005DB6D0]
	{ uint32_t ea = (uint32_t)(0x5DB6D0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3BD8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D3BE0 movss [0x005DB718], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB718u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3BE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3BD0, __imp__sub_002D3BD0)

X86_FUNC(__imp__sub_002D3BF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3BF0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3BF8 movss [0x005DB700], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB700u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3C00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3BF0, __imp__sub_002D3BF0)

X86_FUNC(__imp__sub_002D3C10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3C10 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3C18 movss [0x005DB6EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB6ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3C20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3C10, __imp__sub_002D3C10)

X86_FUNC(__imp__sub_002D3C30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3C30 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3C38 movss [0x005DB6FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB6FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3C40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3C30, __imp__sub_002D3C30)

X86_FUNC(__imp__sub_002D3C50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3C50 movss xmm0, dword ptr [0x005DB6FC]
	{ uint32_t ea = (uint32_t)(0x5DB6FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3C58 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D3C60 movss [0x005DB70C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB70Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3C68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3C50, __imp__sub_002D3C50)

X86_FUNC(__imp__sub_002D3C70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3C70 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3C78 movss [0x005DB6F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB6F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3C80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3C70, __imp__sub_002D3C70)

X86_FUNC(__imp__sub_002D3C90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3C90 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3C98 movss [0x005DB710], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB710u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3CA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3C90, __imp__sub_002D3C90)

X86_FUNC(__imp__sub_002D3CB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3CB0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3CB8 movss [0x005DB720], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB720u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3CC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3CB0, __imp__sub_002D3CB0)

X86_FUNC(__imp__sub_002D3CD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3CD0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3CD8 movss [0x005DB6D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB6D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3CE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3CD0, __imp__sub_002D3CD0)

X86_FUNC(__imp__sub_002D3CF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3CF0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3CF8 movss [0x005DB6D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB6D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3D00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3CF0, __imp__sub_002D3CF0)

X86_FUNC(__imp__sub_002D3D10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3D10 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3D18 movss [0x005DB704], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB704u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3D20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3D10, __imp__sub_002D3D10)

X86_FUNC(__imp__sub_002D3D30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3D30 movss xmm0, dword ptr [0x005DB6D4]
	{ uint32_t ea = (uint32_t)(0x5DB6D4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3D38 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D3D40 movss [0x005DB728], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB728u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3D48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3D30, __imp__sub_002D3D30)

X86_FUNC(__imp__sub_002D3D50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3D50 movss xmm0, dword ptr [0x005DB704]
	{ uint32_t ea = (uint32_t)(0x5DB704u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3D58 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D3D60 movss [0x005DB6E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB6E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3D68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3D50, __imp__sub_002D3D50)

X86_FUNC(__imp__sub_002D3D70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3D70 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3D78 movss [0x005DB714], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB714u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3D80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3D70, __imp__sub_002D3D70)

X86_FUNC(__imp__sub_002D3D90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3D90 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3D98 movss [0x005DB71C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB71Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3DA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3D90, __imp__sub_002D3D90)

X86_FUNC(__imp__sub_002D3DB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3DB0 movss xmm0, dword ptr [0x005DB71C]
	{ uint32_t ea = (uint32_t)(0x5DB71Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3DB8 movss [0x005DB6CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB6CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3DC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3DB0, __imp__sub_002D3DB0)

X86_FUNC(__imp__sub_002D3DD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3DD0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3DD8 movss [0x005DB6E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB6E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3DE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3DD0, __imp__sub_002D3DD0)

X86_FUNC(__imp__sub_002D3DF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3DF0 movss xmm0, dword ptr [0x005DB704]
	{ uint32_t ea = (uint32_t)(0x5DB704u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3DF8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D3E00 movss [0x005DB6F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB6F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3E08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3DF0, __imp__sub_002D3DF0)

X86_FUNC(__imp__sub_002D3E10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3E10 movss xmm0, dword ptr [0x005DB704]
	{ uint32_t ea = (uint32_t)(0x5DB704u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3E18 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D3E20 movss [0x005DB6E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB6E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3E28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3E10, __imp__sub_002D3E10)

X86_FUNC(__imp__sub_002D3E30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3E30 movss xmm0, dword ptr [0x005DB704]
	{ uint32_t ea = (uint32_t)(0x5DB704u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3E38 subss xmm0, [0x005DB6E4]
	{ uint32_t ea = (uint32_t)(0x5DB6E4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D3E40 movss [0x005DB6C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB6C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3E48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3E30, __imp__sub_002D3E30)

X86_FUNC(__imp__sub_002D3E50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3E50 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3E58 movss [0x005DB758], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB758u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3E60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3E50, __imp__sub_002D3E50)

X86_FUNC(__imp__sub_002D3E70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3E70 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3E78 movss [0x005DB76C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB76Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3E80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3E70, __imp__sub_002D3E70)

X86_FUNC(__imp__sub_002D3E90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3E90 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3E98 movss [0x005DB740], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB740u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3EA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3E90, __imp__sub_002D3E90)

X86_FUNC(__imp__sub_002D3EB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3EB0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3EB8 movss [0x005DB734], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB734u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3EC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3EB0, __imp__sub_002D3EB0)

X86_FUNC(__imp__sub_002D3ED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3ED0 movss xmm0, dword ptr [0x005DB734]
	{ uint32_t ea = (uint32_t)(0x5DB734u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3ED8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D3EE0 movss [0x005DB788], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB788u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3EE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3ED0, __imp__sub_002D3ED0)

X86_FUNC(__imp__sub_002D3EF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3EF0 movss xmm0, dword ptr [0x005DB734]
	{ uint32_t ea = (uint32_t)(0x5DB734u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3EF8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D3F00 movss [0x005DB77C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB77Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3F08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3EF0, __imp__sub_002D3EF0)

X86_FUNC(__imp__sub_002D3F10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3F10 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3F18 movss [0x005DB764], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB764u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3F20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3F10, __imp__sub_002D3F10)

X86_FUNC(__imp__sub_002D3F30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3F30 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3F38 movss [0x005DB750], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB750u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3F40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3F30, __imp__sub_002D3F30)

X86_FUNC(__imp__sub_002D3F50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3F50 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3F58 movss [0x005DB760], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB760u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3F60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3F50, __imp__sub_002D3F50)

X86_FUNC(__imp__sub_002D3F70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3F70 movss xmm0, dword ptr [0x005DB760]
	{ uint32_t ea = (uint32_t)(0x5DB760u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3F78 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D3F80 movss [0x005DB770], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB770u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3F88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3F70, __imp__sub_002D3F70)

X86_FUNC(__imp__sub_002D3F90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3F90 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3F98 movss [0x005DB75C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB75Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3FA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3F90, __imp__sub_002D3F90)

X86_FUNC(__imp__sub_002D3FB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3FB0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3FB8 movss [0x005DB774], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB774u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3FC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3FB0, __imp__sub_002D3FB0)

X86_FUNC(__imp__sub_002D3FD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3FD0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3FD8 movss [0x005DB784], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB784u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D3FE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3FD0, __imp__sub_002D3FD0)

X86_FUNC(__imp__sub_002D3FF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D3FF0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D3FF8 movss [0x005DB73C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB73Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D3FF0, __imp__sub_002D3FF0)

X86_FUNC(__imp__sub_002D4010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4010 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4018 movss [0x005DB738], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB738u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4010, __imp__sub_002D4010)

X86_FUNC(__imp__sub_002D4030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4030 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4038 movss [0x005DB768], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB768u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4030, __imp__sub_002D4030)

X86_FUNC(__imp__sub_002D4050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4050 movss xmm0, dword ptr [0x005DB738]
	{ uint32_t ea = (uint32_t)(0x5DB738u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4058 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D4060 movss [0x005DB78C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB78Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4068 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4050, __imp__sub_002D4050)

X86_FUNC(__imp__sub_002D4070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4070 movss xmm0, dword ptr [0x005DB768]
	{ uint32_t ea = (uint32_t)(0x5DB768u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4078 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D4080 movss [0x005DB74C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB74Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4088 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4070, __imp__sub_002D4070)

X86_FUNC(__imp__sub_002D4090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4090 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4098 movss [0x005DB778], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB778u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D40A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4090, __imp__sub_002D4090)

X86_FUNC(__imp__sub_002D40B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D40B0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D40B8 movss [0x005DB780], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB780u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D40C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D40B0, __imp__sub_002D40B0)

X86_FUNC(__imp__sub_002D40D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D40D0 movss xmm0, dword ptr [0x005DB780]
	{ uint32_t ea = (uint32_t)(0x5DB780u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D40D8 movss [0x005DB730], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB730u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D40E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D40D0, __imp__sub_002D40D0)

X86_FUNC(__imp__sub_002D40F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D40F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D40F8 movss [0x005DB744], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB744u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D40F0, __imp__sub_002D40F0)

X86_FUNC(__imp__sub_002D4110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4110 movss xmm0, dword ptr [0x005DB768]
	{ uint32_t ea = (uint32_t)(0x5DB768u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4118 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D4120 movss [0x005DB754], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB754u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4128 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4110, __imp__sub_002D4110)

X86_FUNC(__imp__sub_002D4130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4130 movss xmm0, dword ptr [0x005DB768]
	{ uint32_t ea = (uint32_t)(0x5DB768u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4138 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D4140 movss [0x005DB748], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB748u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4148 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4130, __imp__sub_002D4130)

X86_FUNC(__imp__sub_002D4150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4150 movss xmm0, dword ptr [0x005DB768]
	{ uint32_t ea = (uint32_t)(0x5DB768u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4158 subss xmm0, [0x005DB748]
	{ uint32_t ea = (uint32_t)(0x5DB748u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D4160 movss [0x005DB72C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB72Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4168 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4150, __imp__sub_002D4150)

X86_FUNC(__imp__sub_002D4170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4170 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4178 movss [0x005DB7BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB7BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4170, __imp__sub_002D4170)

X86_FUNC(__imp__sub_002D4190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4190 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4198 movss [0x005DB7D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB7D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D41A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4190, __imp__sub_002D4190)

X86_FUNC(__imp__sub_002D41B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D41B0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D41B8 movss [0x005DB7A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB7A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D41C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D41B0, __imp__sub_002D41B0)

X86_FUNC(__imp__sub_002D41D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D41D0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D41D8 movss [0x005DB798], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB798u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D41E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D41D0, __imp__sub_002D41D0)

X86_FUNC(__imp__sub_002D41F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D41F0 movss xmm0, dword ptr [0x005DB798]
	{ uint32_t ea = (uint32_t)(0x5DB798u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D41F8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D4200 movss [0x005DB7EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB7ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4208 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D41F0, __imp__sub_002D41F0)

X86_FUNC(__imp__sub_002D4210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4210 movss xmm0, dword ptr [0x005DB798]
	{ uint32_t ea = (uint32_t)(0x5DB798u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4218 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D4220 movss [0x005DB7E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB7E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4228 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4210, __imp__sub_002D4210)

X86_FUNC(__imp__sub_002D4230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4230 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4238 movss [0x005DB7C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB7C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4230, __imp__sub_002D4230)

X86_FUNC(__imp__sub_002D4250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4250 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4258 movss [0x005DB7B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB7B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4250, __imp__sub_002D4250)

X86_FUNC(__imp__sub_002D4270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4270 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4278 movss [0x005DB7C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB7C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4280 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4270, __imp__sub_002D4270)

X86_FUNC(__imp__sub_002D4290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4290 movss xmm0, dword ptr [0x005DB7C4]
	{ uint32_t ea = (uint32_t)(0x5DB7C4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4298 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D42A0 movss [0x005DB7D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB7D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D42A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4290, __imp__sub_002D4290)

X86_FUNC(__imp__sub_002D42B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D42B0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D42B8 movss [0x005DB7C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB7C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D42C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D42B0, __imp__sub_002D42B0)

X86_FUNC(__imp__sub_002D42D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D42D0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D42D8 movss [0x005DB7D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB7D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D42E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D42D0, __imp__sub_002D42D0)

X86_FUNC(__imp__sub_002D42F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D42F0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D42F8 movss [0x005DB7E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB7E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4300 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D42F0, __imp__sub_002D42F0)

X86_FUNC(__imp__sub_002D4310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4310 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4318 movss [0x005DB7A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB7A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4320 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4310, __imp__sub_002D4310)

X86_FUNC(__imp__sub_002D4330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4330 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4338 movss [0x005DB79C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB79Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4330, __imp__sub_002D4330)

X86_FUNC(__imp__sub_002D4350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4350 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4358 movss [0x005DB7CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB7CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4350, __imp__sub_002D4350)

X86_FUNC(__imp__sub_002D4370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4370 movss xmm0, dword ptr [0x005DB79C]
	{ uint32_t ea = (uint32_t)(0x5DB79Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4378 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D4380 movss [0x005DB7F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB7F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4388 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4370, __imp__sub_002D4370)

X86_FUNC(__imp__sub_002D4390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4390 movss xmm0, dword ptr [0x005DB7CC]
	{ uint32_t ea = (uint32_t)(0x5DB7CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4398 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D43A0 movss [0x005DB7B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB7B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D43A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4390, __imp__sub_002D4390)

X86_FUNC(__imp__sub_002D43B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D43B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D43B8 movss [0x005DB7DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB7DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D43C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D43B0, __imp__sub_002D43B0)

X86_FUNC(__imp__sub_002D43D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D43D0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D43D8 movss [0x005DB7E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB7E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D43E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D43D0, __imp__sub_002D43D0)

X86_FUNC(__imp__sub_002D43F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D43F0 movss xmm0, dword ptr [0x005DB7E4]
	{ uint32_t ea = (uint32_t)(0x5DB7E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D43F8 movss [0x005DB794], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB794u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4400 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D43F0, __imp__sub_002D43F0)

X86_FUNC(__imp__sub_002D4410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4410 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4418 movss [0x005DB7A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB7A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4410, __imp__sub_002D4410)

X86_FUNC(__imp__sub_002D4430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4430 movss xmm0, dword ptr [0x005DB7CC]
	{ uint32_t ea = (uint32_t)(0x5DB7CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4438 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D4440 movss [0x005DB7B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB7B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4448 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4430, __imp__sub_002D4430)

X86_FUNC(__imp__sub_002D4450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4450 movss xmm0, dword ptr [0x005DB7CC]
	{ uint32_t ea = (uint32_t)(0x5DB7CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4458 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D4460 movss [0x005DB7AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB7ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4468 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4450, __imp__sub_002D4450)

X86_FUNC(__imp__sub_002D4470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4470 movss xmm0, dword ptr [0x005DB7CC]
	{ uint32_t ea = (uint32_t)(0x5DB7CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4478 subss xmm0, [0x005DB7AC]
	{ uint32_t ea = (uint32_t)(0x5DB7ACu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D4480 movss [0x005DB790], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB790u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4488 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4470, __imp__sub_002D4470)

X86_FUNC(__imp__sub_002D4490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4490 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4498 movss [0x005DB820], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB820u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D44A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4490, __imp__sub_002D4490)

X86_FUNC(__imp__sub_002D44B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D44B0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D44B8 movss [0x005DB834], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB834u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D44C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D44B0, __imp__sub_002D44B0)

X86_FUNC(__imp__sub_002D44D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D44D0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D44D8 movss [0x005DB808], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB808u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D44E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D44D0, __imp__sub_002D44D0)

X86_FUNC(__imp__sub_002D44F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D44F0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D44F8 movss [0x005DB7FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB7FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D44F0, __imp__sub_002D44F0)

X86_FUNC(__imp__sub_002D4510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4510 movss xmm0, dword ptr [0x005DB7FC]
	{ uint32_t ea = (uint32_t)(0x5DB7FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4518 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D4520 movss [0x005DB850], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB850u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4528 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4510, __imp__sub_002D4510)

X86_FUNC(__imp__sub_002D4530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4530 movss xmm0, dword ptr [0x005DB7FC]
	{ uint32_t ea = (uint32_t)(0x5DB7FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4538 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D4540 movss [0x005DB844], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB844u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4548 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4530, __imp__sub_002D4530)

X86_FUNC(__imp__sub_002D4550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4550 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4558 movss [0x005DB82C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB82Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4550, __imp__sub_002D4550)

X86_FUNC(__imp__sub_002D4570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4570 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4578 movss [0x005DB818], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB818u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4570, __imp__sub_002D4570)

X86_FUNC(__imp__sub_002D4590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4590 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4598 movss [0x005DB828], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB828u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D45A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4590, __imp__sub_002D4590)

X86_FUNC(__imp__sub_002D45B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D45B0 movss xmm0, dword ptr [0x005DB828]
	{ uint32_t ea = (uint32_t)(0x5DB828u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D45B8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D45C0 movss [0x005DB838], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB838u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D45C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D45B0, __imp__sub_002D45B0)

X86_FUNC(__imp__sub_002D45D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D45D0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D45D8 movss [0x005DB824], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB824u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D45E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D45D0, __imp__sub_002D45D0)

X86_FUNC(__imp__sub_002D45F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D45F0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D45F8 movss [0x005DB83C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB83Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D45F0, __imp__sub_002D45F0)

X86_FUNC(__imp__sub_002D4610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4610 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4618 movss [0x005DB84C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB84Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4610, __imp__sub_002D4610)

X86_FUNC(__imp__sub_002D4630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4630 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4638 movss [0x005DB804], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB804u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4630, __imp__sub_002D4630)

X86_FUNC(__imp__sub_002D4650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4650 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4658 movss [0x005DB800], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB800u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4650, __imp__sub_002D4650)

X86_FUNC(__imp__sub_002D4670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4670 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4678 movss [0x005DB830], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB830u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4670, __imp__sub_002D4670)

X86_FUNC(__imp__sub_002D4690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4690 movss xmm0, dword ptr [0x005DB800]
	{ uint32_t ea = (uint32_t)(0x5DB800u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4698 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D46A0 movss [0x005DB854], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB854u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D46A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4690, __imp__sub_002D4690)

X86_FUNC(__imp__sub_002D46B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D46B0 movss xmm0, dword ptr [0x005DB830]
	{ uint32_t ea = (uint32_t)(0x5DB830u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D46B8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D46C0 movss [0x005DB814], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB814u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D46C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D46B0, __imp__sub_002D46B0)

X86_FUNC(__imp__sub_002D46D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D46D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D46D8 movss [0x005DB840], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB840u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D46E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D46D0, __imp__sub_002D46D0)

X86_FUNC(__imp__sub_002D46F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D46F0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D46F8 movss [0x005DB848], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB848u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D46F0, __imp__sub_002D46F0)

X86_FUNC(__imp__sub_002D4710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4710 movss xmm0, dword ptr [0x005DB848]
	{ uint32_t ea = (uint32_t)(0x5DB848u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4718 movss [0x005DB7F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB7F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4710, __imp__sub_002D4710)

X86_FUNC(__imp__sub_002D4730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4730 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4738 movss [0x005DB80C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB80Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4730, __imp__sub_002D4730)

X86_FUNC(__imp__sub_002D4750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4750 movss xmm0, dword ptr [0x005DB830]
	{ uint32_t ea = (uint32_t)(0x5DB830u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4758 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D4760 movss [0x005DB81C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB81Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4768 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4750, __imp__sub_002D4750)

X86_FUNC(__imp__sub_002D4770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4770 movss xmm0, dword ptr [0x005DB830]
	{ uint32_t ea = (uint32_t)(0x5DB830u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4778 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D4780 movss [0x005DB810], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB810u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4788 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4770, __imp__sub_002D4770)

X86_FUNC(__imp__sub_002D4790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4790 movss xmm0, dword ptr [0x005DB830]
	{ uint32_t ea = (uint32_t)(0x5DB830u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4798 subss xmm0, [0x005DB810]
	{ uint32_t ea = (uint32_t)(0x5DB810u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D47A0 movss [0x005DB7F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB7F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D47A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4790, __imp__sub_002D4790)

X86_FUNC(__imp__sub_002D47B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D47B0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D47B8 movss [0x005DB884], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB884u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D47C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D47B0, __imp__sub_002D47B0)

X86_FUNC(__imp__sub_002D47D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D47D0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D47D8 movss [0x005DB898], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB898u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D47E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D47D0, __imp__sub_002D47D0)

X86_FUNC(__imp__sub_002D47F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D47F0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D47F8 movss [0x005DB86C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB86Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D47F0, __imp__sub_002D47F0)

X86_FUNC(__imp__sub_002D4810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4810 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4818 movss [0x005DB860], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB860u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4810, __imp__sub_002D4810)

X86_FUNC(__imp__sub_002D4830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4830 movss xmm0, dword ptr [0x005DB860]
	{ uint32_t ea = (uint32_t)(0x5DB860u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4838 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D4840 movss [0x005DB8B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB8B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4848 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4830, __imp__sub_002D4830)

X86_FUNC(__imp__sub_002D4850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4850 movss xmm0, dword ptr [0x005DB860]
	{ uint32_t ea = (uint32_t)(0x5DB860u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4858 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D4860 movss [0x005DB8A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB8A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4868 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4850, __imp__sub_002D4850)

X86_FUNC(__imp__sub_002D4870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4870 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4878 movss [0x005DB890], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB890u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4880 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4870, __imp__sub_002D4870)

X86_FUNC(__imp__sub_002D4890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4890 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4898 movss [0x005DB87C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB87Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D48A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4890, __imp__sub_002D4890)

X86_FUNC(__imp__sub_002D48B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D48B0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D48B8 movss [0x005DB88C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB88Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D48C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D48B0, __imp__sub_002D48B0)

X86_FUNC(__imp__sub_002D48D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D48D0 movss xmm0, dword ptr [0x005DB88C]
	{ uint32_t ea = (uint32_t)(0x5DB88Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D48D8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D48E0 movss [0x005DB89C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB89Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D48E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D48D0, __imp__sub_002D48D0)

X86_FUNC(__imp__sub_002D48F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D48F0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D48F8 movss [0x005DB888], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB888u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D48F0, __imp__sub_002D48F0)

X86_FUNC(__imp__sub_002D4910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4910 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4918 movss [0x005DB8A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB8A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4910, __imp__sub_002D4910)

X86_FUNC(__imp__sub_002D4930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4930 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4938 movss [0x005DB8B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB8B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4930, __imp__sub_002D4930)

X86_FUNC(__imp__sub_002D4950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4950 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4958 movss [0x005DB868], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB868u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4950, __imp__sub_002D4950)

X86_FUNC(__imp__sub_002D4970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4970 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4978 movss [0x005DB864], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB864u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4970, __imp__sub_002D4970)

X86_FUNC(__imp__sub_002D4990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4990 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4998 movss [0x005DB894], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB894u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D49A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4990, __imp__sub_002D4990)

X86_FUNC(__imp__sub_002D49B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D49B0 movss xmm0, dword ptr [0x005DB864]
	{ uint32_t ea = (uint32_t)(0x5DB864u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D49B8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D49C0 movss [0x005DB8B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB8B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D49C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D49B0, __imp__sub_002D49B0)

X86_FUNC(__imp__sub_002D49D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D49D0 movss xmm0, dword ptr [0x005DB894]
	{ uint32_t ea = (uint32_t)(0x5DB894u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D49D8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D49E0 movss [0x005DB878], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB878u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D49E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D49D0, __imp__sub_002D49D0)

X86_FUNC(__imp__sub_002D49F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D49F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D49F8 movss [0x005DB8A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB8A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4A00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D49F0, __imp__sub_002D49F0)

X86_FUNC(__imp__sub_002D4A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4A10 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4A18 movss [0x005DB8AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB8ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4A20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4A10, __imp__sub_002D4A10)

X86_FUNC(__imp__sub_002D4A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4A30 movss xmm0, dword ptr [0x005DB8AC]
	{ uint32_t ea = (uint32_t)(0x5DB8ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4A38 movss [0x005DB85C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB85Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4A40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4A30, __imp__sub_002D4A30)

X86_FUNC(__imp__sub_002D4A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4A50 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4A58 movss [0x005DB870], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB870u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4A60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4A50, __imp__sub_002D4A50)

X86_FUNC(__imp__sub_002D4A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4A70 movss xmm0, dword ptr [0x005DB894]
	{ uint32_t ea = (uint32_t)(0x5DB894u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4A78 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D4A80 movss [0x005DB880], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB880u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4A88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4A70, __imp__sub_002D4A70)

X86_FUNC(__imp__sub_002D4A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4A90 movss xmm0, dword ptr [0x005DB894]
	{ uint32_t ea = (uint32_t)(0x5DB894u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4A98 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D4AA0 movss [0x005DB874], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB874u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4AA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4A90, __imp__sub_002D4A90)

X86_FUNC(__imp__sub_002D4AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4AB0 movss xmm0, dword ptr [0x005DB894]
	{ uint32_t ea = (uint32_t)(0x5DB894u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4AB8 subss xmm0, [0x005DB874]
	{ uint32_t ea = (uint32_t)(0x5DB874u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D4AC0 movss [0x005DB858], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB858u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4AC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4AB0, __imp__sub_002D4AB0)

X86_FUNC(__imp__sub_002D4AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4AD0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4AD8 movss [0x005DB8E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB8E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4AE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4AD0, __imp__sub_002D4AD0)

X86_FUNC(__imp__sub_002D4AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4AF0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4AF8 movss [0x005DB8FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB8FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4B00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4AF0, __imp__sub_002D4AF0)

X86_FUNC(__imp__sub_002D4B10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4B10 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4B18 movss [0x005DB8D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB8D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4B20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4B10, __imp__sub_002D4B10)

X86_FUNC(__imp__sub_002D4B30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4B30 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4B38 movss [0x005DB8C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB8C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4B40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4B30, __imp__sub_002D4B30)

X86_FUNC(__imp__sub_002D4B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4B50 movss xmm0, dword ptr [0x005DB8C4]
	{ uint32_t ea = (uint32_t)(0x5DB8C4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4B58 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D4B60 movss [0x005DB918], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB918u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4B68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4B50, __imp__sub_002D4B50)

X86_FUNC(__imp__sub_002D4B70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4B70 movss xmm0, dword ptr [0x005DB8C4]
	{ uint32_t ea = (uint32_t)(0x5DB8C4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4B78 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D4B80 movss [0x005DB90C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB90Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4B88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4B70, __imp__sub_002D4B70)

X86_FUNC(__imp__sub_002D4B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4B90 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4B98 movss [0x005DB8F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB8F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4BA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4B90, __imp__sub_002D4B90)

X86_FUNC(__imp__sub_002D4BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4BB0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4BB8 movss [0x005DB8E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB8E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4BC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4BB0, __imp__sub_002D4BB0)

X86_FUNC(__imp__sub_002D4BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4BD0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4BD8 movss [0x005DB8F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB8F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4BE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4BD0, __imp__sub_002D4BD0)

X86_FUNC(__imp__sub_002D4BF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4BF0 movss xmm0, dword ptr [0x005DB8F0]
	{ uint32_t ea = (uint32_t)(0x5DB8F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4BF8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D4C00 movss [0x005DB900], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB900u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4C08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4BF0, __imp__sub_002D4BF0)

X86_FUNC(__imp__sub_002D4C10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4C10 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4C18 movss [0x005DB8EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB8ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4C20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4C10, __imp__sub_002D4C10)

X86_FUNC(__imp__sub_002D4C30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4C30 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4C38 movss [0x005DB904], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB904u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4C40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4C30, __imp__sub_002D4C30)

X86_FUNC(__imp__sub_002D4C50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4C50 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4C58 movss [0x005DB914], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB914u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4C60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4C50, __imp__sub_002D4C50)

X86_FUNC(__imp__sub_002D4C70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4C70 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4C78 movss [0x005DB8CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB8CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4C80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4C70, __imp__sub_002D4C70)

X86_FUNC(__imp__sub_002D4C90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4C90 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4C98 movss [0x005DB8C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB8C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4CA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4C90, __imp__sub_002D4C90)

X86_FUNC(__imp__sub_002D4CB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4CB0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4CB8 movss [0x005DB8F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB8F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4CC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4CB0, __imp__sub_002D4CB0)

X86_FUNC(__imp__sub_002D4CD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4CD0 movss xmm0, dword ptr [0x005DB8C8]
	{ uint32_t ea = (uint32_t)(0x5DB8C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4CD8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D4CE0 movss [0x005DB91C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB91Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4CE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4CD0, __imp__sub_002D4CD0)

X86_FUNC(__imp__sub_002D4CF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4CF0 movss xmm0, dword ptr [0x005DB8F8]
	{ uint32_t ea = (uint32_t)(0x5DB8F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4CF8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D4D00 movss [0x005DB8DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB8DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4D08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4CF0, __imp__sub_002D4CF0)

X86_FUNC(__imp__sub_002D4D10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4D10 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4D18 movss [0x005DB908], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB908u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4D20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4D10, __imp__sub_002D4D10)

X86_FUNC(__imp__sub_002D4D30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4D30 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4D38 movss [0x005DB910], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB910u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4D40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4D30, __imp__sub_002D4D30)

X86_FUNC(__imp__sub_002D4D50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4D50 movss xmm0, dword ptr [0x005DB910]
	{ uint32_t ea = (uint32_t)(0x5DB910u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4D58 movss [0x005DB8C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB8C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4D60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4D50, __imp__sub_002D4D50)

X86_FUNC(__imp__sub_002D4D70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4D70 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4D78 movss [0x005DB8D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB8D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4D80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4D70, __imp__sub_002D4D70)

X86_FUNC(__imp__sub_002D4D90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4D90 movss xmm0, dword ptr [0x005DB8F8]
	{ uint32_t ea = (uint32_t)(0x5DB8F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4D98 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D4DA0 movss [0x005DB8E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB8E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4DA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4D90, __imp__sub_002D4D90)

X86_FUNC(__imp__sub_002D4DB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4DB0 movss xmm0, dword ptr [0x005DB8F8]
	{ uint32_t ea = (uint32_t)(0x5DB8F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4DB8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D4DC0 movss [0x005DB8D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB8D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4DC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4DB0, __imp__sub_002D4DB0)

X86_FUNC(__imp__sub_002D4DD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4DD0 movss xmm0, dword ptr [0x005DB8F8]
	{ uint32_t ea = (uint32_t)(0x5DB8F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4DD8 subss xmm0, [0x005DB8D8]
	{ uint32_t ea = (uint32_t)(0x5DB8D8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D4DE0 movss [0x005DB8BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB8BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4DE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4DD0, __imp__sub_002D4DD0)

X86_FUNC(__imp__sub_002D4DF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4DF0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4DF8 movss [0x005DB950], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB950u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4E00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4DF0, __imp__sub_002D4DF0)

X86_FUNC(__imp__sub_002D4E10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4E10 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4E18 movss [0x005DB960], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB960u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4E20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4E10, __imp__sub_002D4E10)

X86_FUNC(__imp__sub_002D4E30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4E30 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4E38 movss [0x005DB934], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB934u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4E40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4E30, __imp__sub_002D4E30)

X86_FUNC(__imp__sub_002D4E50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4E50 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4E58 movss [0x005DB924], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB924u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4E60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4E50, __imp__sub_002D4E50)

X86_FUNC(__imp__sub_002D4E70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4E70 movss xmm0, dword ptr [0x005DB924]
	{ uint32_t ea = (uint32_t)(0x5DB924u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4E78 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D4E80 movss [0x005DB97C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB97Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4E88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4E70, __imp__sub_002D4E70)

X86_FUNC(__imp__sub_002D4E90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4E90 movss xmm0, dword ptr [0x005DB924]
	{ uint32_t ea = (uint32_t)(0x5DB924u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4E98 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D4EA0 movss [0x005DB970], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB970u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4EA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4E90, __imp__sub_002D4E90)

X86_FUNC(__imp__sub_002D4EB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4EB0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4EB8 movss [0x005DB95C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB95Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4EC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4EB0, __imp__sub_002D4EB0)

X86_FUNC(__imp__sub_002D4ED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4ED0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4ED8 movss [0x005DB948], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB948u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4EE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4ED0, __imp__sub_002D4ED0)

X86_FUNC(__imp__sub_002D4EF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4EF0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4EF8 movss [0x005DB958], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB958u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4F00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4EF0, __imp__sub_002D4EF0)

X86_FUNC(__imp__sub_002D4F10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4F10 movss xmm0, dword ptr [0x005DB958]
	{ uint32_t ea = (uint32_t)(0x5DB958u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4F18 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D4F20 movss [0x005DB964], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB964u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4F28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4F10, __imp__sub_002D4F10)

X86_FUNC(__imp__sub_002D4F30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4F30 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4F38 movss [0x005DB968], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB968u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4F40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4F30, __imp__sub_002D4F30)

X86_FUNC(__imp__sub_002D4F50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4F50 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4F58 movss [0x005DB920], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB920u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4F60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4F50, __imp__sub_002D4F50)

X86_FUNC(__imp__sub_002D4F70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4F70 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4F78 movss [0x005DB978], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB978u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4F80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4F70, __imp__sub_002D4F70)

X86_FUNC(__imp__sub_002D4F90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4F90 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4F98 movss [0x005DB92C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB92Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4FA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4F90, __imp__sub_002D4F90)

X86_FUNC(__imp__sub_002D4FB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4FB0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4FB8 movss [0x005DB93C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB93Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4FC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4FB0, __imp__sub_002D4FB0)

X86_FUNC(__imp__sub_002D4FD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4FD0 movss xmm0, dword ptr [0x005DB92C]
	{ uint32_t ea = (uint32_t)(0x5DB92Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4FD8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D4FE0 movss [0x005DB980], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB980u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D4FE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4FD0, __imp__sub_002D4FD0)

X86_FUNC(__imp__sub_002D4FF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D4FF0 movss xmm0, dword ptr [0x005DB93C]
	{ uint32_t ea = (uint32_t)(0x5DB93Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D4FF8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D5000 movss [0x005DB944], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB944u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5008 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D4FF0, __imp__sub_002D4FF0)

X86_FUNC(__imp__sub_002D5010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5010 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5018 movss [0x005DB96C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB96Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5010, __imp__sub_002D5010)

X86_FUNC(__imp__sub_002D5030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5030 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5038 movss [0x005DB974], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB974u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5030, __imp__sub_002D5030)

X86_FUNC(__imp__sub_002D5050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5050 movss xmm0, dword ptr [0x005DB974]
	{ uint32_t ea = (uint32_t)(0x5DB974u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5058 movss [0x005DB930], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB930u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5050, __imp__sub_002D5050)

X86_FUNC(__imp__sub_002D5070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5070 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5078 movss [0x005DB938], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB938u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5070, __imp__sub_002D5070)

X86_FUNC(__imp__sub_002D5090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5090 movss xmm0, dword ptr [0x005DB93C]
	{ uint32_t ea = (uint32_t)(0x5DB93Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5098 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D50A0 movss [0x005DB928], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB928u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D50A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5090, __imp__sub_002D5090)

X86_FUNC(__imp__sub_002D50B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D50B0 movss xmm0, dword ptr [0x005DB93C]
	{ uint32_t ea = (uint32_t)(0x5DB93Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D50B8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D50C0 movss [0x005DB94C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB94Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D50C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D50B0, __imp__sub_002D50B0)

X86_FUNC(__imp__sub_002D50D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D50D0 movss xmm0, dword ptr [0x005DB93C]
	{ uint32_t ea = (uint32_t)(0x5DB93Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D50D8 subss xmm0, [0x005DB94C]
	{ uint32_t ea = (uint32_t)(0x5DB94Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D50E0 movss [0x005DB940], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB940u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D50E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D50D0, __imp__sub_002D50D0)

X86_FUNC(__imp__sub_002D50F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D50F0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D50F8 movss [0x005DB954], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB954u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D50F0, __imp__sub_002D50F0)

X86_FUNC(__imp__sub_002D5110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5110 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5118 movss [0x005DB9B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB9B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5110, __imp__sub_002D5110)

X86_FUNC(__imp__sub_002D5130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5130 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5138 movss [0x005DB9C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB9C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5140 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5130, __imp__sub_002D5130)

X86_FUNC(__imp__sub_002D5150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5150 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5158 movss [0x005DB998], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB998u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5150, __imp__sub_002D5150)

X86_FUNC(__imp__sub_002D5170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5170 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5178 movss [0x005DB988], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB988u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5170, __imp__sub_002D5170)

X86_FUNC(__imp__sub_002D5190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5190 movss xmm0, dword ptr [0x005DB988]
	{ uint32_t ea = (uint32_t)(0x5DB988u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5198 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D51A0 movss [0x005DB9E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB9E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D51A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5190, __imp__sub_002D5190)

X86_FUNC(__imp__sub_002D51B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D51B0 movss xmm0, dword ptr [0x005DB988]
	{ uint32_t ea = (uint32_t)(0x5DB988u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D51B8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D51C0 movss [0x005DB9D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB9D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D51C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D51B0, __imp__sub_002D51B0)

X86_FUNC(__imp__sub_002D51D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D51D0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D51D8 movss [0x005DB9C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB9C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D51E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D51D0, __imp__sub_002D51D0)

X86_FUNC(__imp__sub_002D51F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D51F0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D51F8 movss [0x005DB9AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB9ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5200 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D51F0, __imp__sub_002D51F0)

X86_FUNC(__imp__sub_002D5210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5210 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5218 movss [0x005DB9CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB9CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5220 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5210, __imp__sub_002D5210)

X86_FUNC(__imp__sub_002D5230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5230 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5238 movss [0x005DB9C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB9C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5230, __imp__sub_002D5230)

X86_FUNC(__imp__sub_002D5250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5250 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5258 movss [0x005DB9BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB9BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5250, __imp__sub_002D5250)

X86_FUNC(__imp__sub_002D5270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5270 movss xmm0, dword ptr [0x005DB9BC]
	{ uint32_t ea = (uint32_t)(0x5DB9BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5278 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D5280 movss [0x005DB984], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB984u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5288 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5270, __imp__sub_002D5270)

X86_FUNC(__imp__sub_002D5290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5290 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5298 movss [0x005DB9DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB9DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D52A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5290, __imp__sub_002D5290)

X86_FUNC(__imp__sub_002D52B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D52B0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D52B8 movss [0x005DB990], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB990u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D52C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D52B0, __imp__sub_002D52B0)

X86_FUNC(__imp__sub_002D52D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D52D0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D52D8 movss [0x005DB9A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB9A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D52E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D52D0, __imp__sub_002D52D0)

X86_FUNC(__imp__sub_002D52F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D52F0 movss xmm0, dword ptr [0x005DB990]
	{ uint32_t ea = (uint32_t)(0x5DB990u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D52F8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D5300 movss [0x005DB9E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB9E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5308 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D52F0, __imp__sub_002D52F0)

X86_FUNC(__imp__sub_002D5310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5310 movss xmm0, dword ptr [0x005DB9A0]
	{ uint32_t ea = (uint32_t)(0x5DB9A0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5318 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D5320 movss [0x005DB9A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB9A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5328 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5310, __imp__sub_002D5310)

X86_FUNC(__imp__sub_002D5330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5330 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5338 movss [0x005DB9D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB9D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5330, __imp__sub_002D5330)

X86_FUNC(__imp__sub_002D5350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5350 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5358 movss [0x005DB9D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB9D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5350, __imp__sub_002D5350)

X86_FUNC(__imp__sub_002D5370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5370 movss xmm0, dword ptr [0x005DB9D8]
	{ uint32_t ea = (uint32_t)(0x5DB9D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5378 movss [0x005DB994], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB994u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5370, __imp__sub_002D5370)

X86_FUNC(__imp__sub_002D5390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5390 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5398 movss [0x005DB99C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB99Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D53A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5390, __imp__sub_002D5390)

X86_FUNC(__imp__sub_002D53B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D53B0 movss xmm0, dword ptr [0x005DB9A0]
	{ uint32_t ea = (uint32_t)(0x5DB9A0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D53B8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D53C0 movss [0x005DB98C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB98Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D53C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D53B0, __imp__sub_002D53B0)

X86_FUNC(__imp__sub_002D53D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D53D0 movss xmm0, dword ptr [0x005DB9A0]
	{ uint32_t ea = (uint32_t)(0x5DB9A0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D53D8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D53E0 movss [0x005DB9B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB9B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D53E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D53D0, __imp__sub_002D53D0)

X86_FUNC(__imp__sub_002D53F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D53F0 movss xmm0, dword ptr [0x005DB9A0]
	{ uint32_t ea = (uint32_t)(0x5DB9A0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D53F8 subss xmm0, [0x005DB9B0]
	{ uint32_t ea = (uint32_t)(0x5DB9B0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D5400 movss [0x005DB9A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB9A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5408 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D53F0, __imp__sub_002D53F0)

X86_FUNC(__imp__sub_002D5410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5410 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5418 movss [0x005DB9B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB9B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5410, __imp__sub_002D5410)

X86_FUNC(__imp__sub_002D5430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5430 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5438 movss [0x005DBA18], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5430, __imp__sub_002D5430)

X86_FUNC(__imp__sub_002D5450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5450 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5458 movss [0x005DBA28], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5450, __imp__sub_002D5450)

X86_FUNC(__imp__sub_002D5470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5470 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5478 movss [0x005DB9FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB9FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5470, __imp__sub_002D5470)

X86_FUNC(__imp__sub_002D5490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5490 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5498 movss [0x005DB9EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB9ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D54A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5490, __imp__sub_002D5490)

X86_FUNC(__imp__sub_002D54B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D54B0 movss xmm0, dword ptr [0x005DB9EC]
	{ uint32_t ea = (uint32_t)(0x5DB9ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D54B8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D54C0 movss [0x005DBA44], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D54C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D54B0, __imp__sub_002D54B0)

X86_FUNC(__imp__sub_002D54D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D54D0 movss xmm0, dword ptr [0x005DB9EC]
	{ uint32_t ea = (uint32_t)(0x5DB9ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D54D8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D54E0 movss [0x005DBA38], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D54E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D54D0, __imp__sub_002D54D0)

X86_FUNC(__imp__sub_002D54F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D54F0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D54F8 movss [0x005DBA24], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D54F0, __imp__sub_002D54F0)

X86_FUNC(__imp__sub_002D5510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5510 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5518 movss [0x005DBA10], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5510, __imp__sub_002D5510)

X86_FUNC(__imp__sub_002D5530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5530 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5538 movss [0x005DBA30], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5540 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5530, __imp__sub_002D5530)

X86_FUNC(__imp__sub_002D5550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5550 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5558 movss [0x005DBA2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5550, __imp__sub_002D5550)

X86_FUNC(__imp__sub_002D5570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5570 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5578 movss [0x005DBA20], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5570, __imp__sub_002D5570)

X86_FUNC(__imp__sub_002D5590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5590 movss xmm0, dword ptr [0x005DBA20]
	{ uint32_t ea = (uint32_t)(0x5DBA20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5598 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D55A0 movss [0x005DB9E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB9E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D55A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5590, __imp__sub_002D5590)

X86_FUNC(__imp__sub_002D55B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D55B0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D55B8 movss [0x005DBA40], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D55C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D55B0, __imp__sub_002D55B0)

X86_FUNC(__imp__sub_002D55D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D55D0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D55D8 movss [0x005DB9F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB9F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D55E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D55D0, __imp__sub_002D55D0)

X86_FUNC(__imp__sub_002D55F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D55F0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D55F8 movss [0x005DBA04], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D55F0, __imp__sub_002D55F0)

X86_FUNC(__imp__sub_002D5610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5610 movss xmm0, dword ptr [0x005DB9F4]
	{ uint32_t ea = (uint32_t)(0x5DB9F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5618 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D5620 movss [0x005DBA48], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5628 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5610, __imp__sub_002D5610)

X86_FUNC(__imp__sub_002D5630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5630 movss xmm0, dword ptr [0x005DBA04]
	{ uint32_t ea = (uint32_t)(0x5DBA04u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5638 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D5640 movss [0x005DBA0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5648 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5630, __imp__sub_002D5630)

X86_FUNC(__imp__sub_002D5650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5650 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5658 movss [0x005DBA34], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5650, __imp__sub_002D5650)

X86_FUNC(__imp__sub_002D5670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5670 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5678 movss [0x005DBA3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5670, __imp__sub_002D5670)

X86_FUNC(__imp__sub_002D5690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5690 movss xmm0, dword ptr [0x005DBA3C]
	{ uint32_t ea = (uint32_t)(0x5DBA3Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5698 movss [0x005DB9F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB9F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D56A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5690, __imp__sub_002D5690)

X86_FUNC(__imp__sub_002D56B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D56B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D56B8 movss [0x005DBA00], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D56C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D56B0, __imp__sub_002D56B0)

X86_FUNC(__imp__sub_002D56D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D56D0 movss xmm0, dword ptr [0x005DBA04]
	{ uint32_t ea = (uint32_t)(0x5DBA04u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D56D8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D56E0 movss [0x005DB9F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DB9F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D56E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D56D0, __imp__sub_002D56D0)

X86_FUNC(__imp__sub_002D56F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D56F0 movss xmm0, dword ptr [0x005DBA04]
	{ uint32_t ea = (uint32_t)(0x5DBA04u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D56F8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D5700 movss [0x005DBA14], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5708 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D56F0, __imp__sub_002D56F0)

X86_FUNC(__imp__sub_002D5710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5710 movss xmm0, dword ptr [0x005DBA04]
	{ uint32_t ea = (uint32_t)(0x5DBA04u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5718 subss xmm0, [0x005DBA14]
	{ uint32_t ea = (uint32_t)(0x5DBA14u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D5720 movss [0x005DBA08], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5728 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5710, __imp__sub_002D5710)

X86_FUNC(__imp__sub_002D5730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5730 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5738 movss [0x005DBA1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5730, __imp__sub_002D5730)

X86_FUNC(__imp__sub_002D5750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5750 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5758 movss [0x005DBA7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5750, __imp__sub_002D5750)

X86_FUNC(__imp__sub_002D5770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5770 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5778 movss [0x005DBA8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5780 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5770, __imp__sub_002D5770)

X86_FUNC(__imp__sub_002D5790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5790 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5798 movss [0x005DBA60], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D57A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5790, __imp__sub_002D5790)

X86_FUNC(__imp__sub_002D57B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D57B0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D57B8 movss [0x005DBA50], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D57C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D57B0, __imp__sub_002D57B0)

X86_FUNC(__imp__sub_002D57D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D57D0 movss xmm0, dword ptr [0x005DBA50]
	{ uint32_t ea = (uint32_t)(0x5DBA50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D57D8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D57E0 movss [0x005DBAA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBAA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D57E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D57D0, __imp__sub_002D57D0)

X86_FUNC(__imp__sub_002D57F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D57F0 movss xmm0, dword ptr [0x005DBA50]
	{ uint32_t ea = (uint32_t)(0x5DBA50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D57F8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D5800 movss [0x005DBA9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5808 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D57F0, __imp__sub_002D57F0)

X86_FUNC(__imp__sub_002D5810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5810 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5818 movss [0x005DBA88], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5810, __imp__sub_002D5810)

X86_FUNC(__imp__sub_002D5830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5830 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5838 movss [0x005DBA74], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5830, __imp__sub_002D5830)

X86_FUNC(__imp__sub_002D5850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5850 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5858 movss [0x005DBA94], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5850, __imp__sub_002D5850)

X86_FUNC(__imp__sub_002D5870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5870 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5878 movss [0x005DBA90], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5880 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5870, __imp__sub_002D5870)

X86_FUNC(__imp__sub_002D5890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5890 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5898 movss [0x005DBA84], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D58A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5890, __imp__sub_002D5890)

X86_FUNC(__imp__sub_002D58B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D58B0 movss xmm0, dword ptr [0x005DBA84]
	{ uint32_t ea = (uint32_t)(0x5DBA84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D58B8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D58C0 movss [0x005DBA4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D58C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D58B0, __imp__sub_002D58B0)

X86_FUNC(__imp__sub_002D58D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D58D0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D58D8 movss [0x005DBAA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBAA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D58E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D58D0, __imp__sub_002D58D0)

X86_FUNC(__imp__sub_002D58F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D58F0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D58F8 movss [0x005DBA58], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D58F0, __imp__sub_002D58F0)

X86_FUNC(__imp__sub_002D5910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5910 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5918 movss [0x005DBA68], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5910, __imp__sub_002D5910)

X86_FUNC(__imp__sub_002D5930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5930 movss xmm0, dword ptr [0x005DBA58]
	{ uint32_t ea = (uint32_t)(0x5DBA58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5938 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D5940 movss [0x005DBAAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBAACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5948 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5930, __imp__sub_002D5930)

X86_FUNC(__imp__sub_002D5950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5950 movss xmm0, dword ptr [0x005DBA68]
	{ uint32_t ea = (uint32_t)(0x5DBA68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5958 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D5960 movss [0x005DBA70], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5968 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5950, __imp__sub_002D5950)

X86_FUNC(__imp__sub_002D5970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5970 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5978 movss [0x005DBA98], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5970, __imp__sub_002D5970)

X86_FUNC(__imp__sub_002D5990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5990 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5998 movss [0x005DBAA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBAA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D59A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5990, __imp__sub_002D5990)

X86_FUNC(__imp__sub_002D59B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D59B0 movss xmm0, dword ptr [0x005DBAA0]
	{ uint32_t ea = (uint32_t)(0x5DBAA0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D59B8 movss [0x005DBA5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D59C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D59B0, __imp__sub_002D59B0)

X86_FUNC(__imp__sub_002D59D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D59D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D59D8 movss [0x005DBA64], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D59E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D59D0, __imp__sub_002D59D0)

X86_FUNC(__imp__sub_002D59F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D59F0 movss xmm0, dword ptr [0x005DBA68]
	{ uint32_t ea = (uint32_t)(0x5DBA68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D59F8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D5A00 movss [0x005DBA54], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5A08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D59F0, __imp__sub_002D59F0)

X86_FUNC(__imp__sub_002D5A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5A10 movss xmm0, dword ptr [0x005DBA68]
	{ uint32_t ea = (uint32_t)(0x5DBA68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5A18 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D5A20 movss [0x005DBA78], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5A28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5A10, __imp__sub_002D5A10)

X86_FUNC(__imp__sub_002D5A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5A30 movss xmm0, dword ptr [0x005DBA68]
	{ uint32_t ea = (uint32_t)(0x5DBA68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5A38 subss xmm0, [0x005DBA78]
	{ uint32_t ea = (uint32_t)(0x5DBA78u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D5A40 movss [0x005DBA6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5A48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5A30, __imp__sub_002D5A30)

X86_FUNC(__imp__sub_002D5A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5A50 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5A58 movss [0x005DBA80], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBA80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5A60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5A50, __imp__sub_002D5A50)

X86_FUNC(__imp__sub_002D5A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5A70 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5A78 movss [0x005DBADC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBADCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5A80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5A70, __imp__sub_002D5A70)

X86_FUNC(__imp__sub_002D5A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5A90 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5A98 movss [0x005DBAF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBAF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5AA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5A90, __imp__sub_002D5A90)

X86_FUNC(__imp__sub_002D5AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5AB0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5AB8 movss [0x005DBAC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBAC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5AC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5AB0, __imp__sub_002D5AB0)

X86_FUNC(__imp__sub_002D5AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5AD0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5AD8 movss [0x005DBAB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBAB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5AE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5AD0, __imp__sub_002D5AD0)

X86_FUNC(__imp__sub_002D5AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5AF0 movss xmm0, dword ptr [0x005DBAB8]
	{ uint32_t ea = (uint32_t)(0x5DBAB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5AF8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D5B00 movss [0x005DBB0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5B08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5AF0, __imp__sub_002D5AF0)

X86_FUNC(__imp__sub_002D5B10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5B10 movss xmm0, dword ptr [0x005DBAB8]
	{ uint32_t ea = (uint32_t)(0x5DBAB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5B18 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D5B20 movss [0x005DBB00], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5B28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5B10, __imp__sub_002D5B10)

X86_FUNC(__imp__sub_002D5B30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5B30 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5B38 movss [0x005DBAE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBAE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5B40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5B30, __imp__sub_002D5B30)

X86_FUNC(__imp__sub_002D5B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5B50 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5B58 movss [0x005DBAD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBAD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5B60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5B50, __imp__sub_002D5B50)

X86_FUNC(__imp__sub_002D5B70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5B70 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5B78 movss [0x005DBAE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBAE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5B80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5B70, __imp__sub_002D5B70)

X86_FUNC(__imp__sub_002D5B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5B90 movss xmm0, dword ptr [0x005DBAE4]
	{ uint32_t ea = (uint32_t)(0x5DBAE4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5B98 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D5BA0 movss [0x005DBAF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBAF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5BA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5B90, __imp__sub_002D5B90)

X86_FUNC(__imp__sub_002D5BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5BB0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5BB8 movss [0x005DBAE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBAE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5BC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5BB0, __imp__sub_002D5BB0)

X86_FUNC(__imp__sub_002D5BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5BD0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5BD8 movss [0x005DBAF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBAF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5BE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5BD0, __imp__sub_002D5BD0)

X86_FUNC(__imp__sub_002D5BF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5BF0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5BF8 movss [0x005DBB08], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5C00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5BF0, __imp__sub_002D5BF0)

X86_FUNC(__imp__sub_002D5C10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5C10 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5C18 movss [0x005DBAC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBAC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5C20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5C10, __imp__sub_002D5C10)

X86_FUNC(__imp__sub_002D5C30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5C30 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5C38 movss [0x005DBABC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBABCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5C40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5C30, __imp__sub_002D5C30)

X86_FUNC(__imp__sub_002D5C50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5C50 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5C58 movss [0x005DBAEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBAECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5C60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5C50, __imp__sub_002D5C50)

X86_FUNC(__imp__sub_002D5C70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5C70 movss xmm0, dword ptr [0x005DBABC]
	{ uint32_t ea = (uint32_t)(0x5DBABCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5C78 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D5C80 movss [0x005DBB10], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5C88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5C70, __imp__sub_002D5C70)

X86_FUNC(__imp__sub_002D5C90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5C90 movss xmm0, dword ptr [0x005DBAEC]
	{ uint32_t ea = (uint32_t)(0x5DBAECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5C98 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D5CA0 movss [0x005DBAD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBAD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5CA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5C90, __imp__sub_002D5C90)

X86_FUNC(__imp__sub_002D5CB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5CB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5CB8 movss [0x005DBAFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBAFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5CC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5CB0, __imp__sub_002D5CB0)

X86_FUNC(__imp__sub_002D5CD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5CD0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5CD8 movss [0x005DBB04], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5CE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5CD0, __imp__sub_002D5CD0)

X86_FUNC(__imp__sub_002D5CF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5CF0 movss xmm0, dword ptr [0x005DBB04]
	{ uint32_t ea = (uint32_t)(0x5DBB04u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5CF8 movss [0x005DBAB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBAB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5D00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5CF0, __imp__sub_002D5CF0)

X86_FUNC(__imp__sub_002D5D10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5D10 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5D18 movss [0x005DBAC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBAC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5D20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5D10, __imp__sub_002D5D10)

X86_FUNC(__imp__sub_002D5D30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5D30 movss xmm0, dword ptr [0x005DBAEC]
	{ uint32_t ea = (uint32_t)(0x5DBAECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5D38 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D5D40 movss [0x005DBAD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBAD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5D48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5D30, __imp__sub_002D5D30)

X86_FUNC(__imp__sub_002D5D50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5D50 movss xmm0, dword ptr [0x005DBAEC]
	{ uint32_t ea = (uint32_t)(0x5DBAECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5D58 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D5D60 movss [0x005DBACC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBACCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5D68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5D50, __imp__sub_002D5D50)

X86_FUNC(__imp__sub_002D5D70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5D70 movss xmm0, dword ptr [0x005DBAEC]
	{ uint32_t ea = (uint32_t)(0x5DBAECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5D78 subss xmm0, [0x005DBACC]
	{ uint32_t ea = (uint32_t)(0x5DBACCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D5D80 movss [0x005DBAB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBAB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5D88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5D70, __imp__sub_002D5D70)

X86_FUNC(__imp__sub_002D5D90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5D90 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5D98 movss [0x005DBB44], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5DA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5D90, __imp__sub_002D5D90)

X86_FUNC(__imp__sub_002D5DB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5DB0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5DB8 movss [0x005DBB54], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5DC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5DB0, __imp__sub_002D5DB0)

X86_FUNC(__imp__sub_002D5DD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5DD0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5DD8 movss [0x005DBB28], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5DE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5DD0, __imp__sub_002D5DD0)

X86_FUNC(__imp__sub_002D5DF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5DF0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5DF8 movss [0x005DBB18], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5E00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5DF0, __imp__sub_002D5DF0)

X86_FUNC(__imp__sub_002D5E10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5E10 movss xmm0, dword ptr [0x005DBB18]
	{ uint32_t ea = (uint32_t)(0x5DBB18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5E18 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D5E20 movss [0x005DBB70], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5E28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5E10, __imp__sub_002D5E10)

X86_FUNC(__imp__sub_002D5E30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5E30 movss xmm0, dword ptr [0x005DBB18]
	{ uint32_t ea = (uint32_t)(0x5DBB18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5E38 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D5E40 movss [0x005DBB64], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5E48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5E30, __imp__sub_002D5E30)

X86_FUNC(__imp__sub_002D5E50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5E50 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5E58 movss [0x005DBB50], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5E60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5E50, __imp__sub_002D5E50)

X86_FUNC(__imp__sub_002D5E70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5E70 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5E78 movss [0x005DBB3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5E80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5E70, __imp__sub_002D5E70)

X86_FUNC(__imp__sub_002D5E90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5E90 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5E98 movss [0x005DBB5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5EA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5E90, __imp__sub_002D5E90)

X86_FUNC(__imp__sub_002D5EB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5EB0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5EB8 movss [0x005DBB58], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5EC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5EB0, __imp__sub_002D5EB0)

X86_FUNC(__imp__sub_002D5ED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5ED0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5ED8 movss [0x005DBB4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5EE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5ED0, __imp__sub_002D5ED0)

X86_FUNC(__imp__sub_002D5EF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5EF0 movss xmm0, dword ptr [0x005DBB4C]
	{ uint32_t ea = (uint32_t)(0x5DBB4Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5EF8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D5F00 movss [0x005DBB14], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5F08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5EF0, __imp__sub_002D5EF0)

X86_FUNC(__imp__sub_002D5F10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5F10 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5F18 movss [0x005DBB6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5F20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5F10, __imp__sub_002D5F10)

X86_FUNC(__imp__sub_002D5F30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5F30 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5F38 movss [0x005DBB20], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5F40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5F30, __imp__sub_002D5F30)

X86_FUNC(__imp__sub_002D5F50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5F50 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5F58 movss [0x005DBB30], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5F60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5F50, __imp__sub_002D5F50)

X86_FUNC(__imp__sub_002D5F70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5F70 movss xmm0, dword ptr [0x005DBB20]
	{ uint32_t ea = (uint32_t)(0x5DBB20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5F78 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D5F80 movss [0x005DBB74], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5F88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5F70, __imp__sub_002D5F70)

X86_FUNC(__imp__sub_002D5F90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5F90 movss xmm0, dword ptr [0x005DBB30]
	{ uint32_t ea = (uint32_t)(0x5DBB30u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5F98 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D5FA0 movss [0x005DBB38], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5FA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5F90, __imp__sub_002D5F90)

X86_FUNC(__imp__sub_002D5FB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5FB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5FB8 movss [0x005DBB60], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5FC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5FB0, __imp__sub_002D5FB0)

X86_FUNC(__imp__sub_002D5FD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5FD0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5FD8 movss [0x005DBB68], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D5FE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5FD0, __imp__sub_002D5FD0)

X86_FUNC(__imp__sub_002D5FF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D5FF0 movss xmm0, dword ptr [0x005DBB68]
	{ uint32_t ea = (uint32_t)(0x5DBB68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D5FF8 movss [0x005DBB24], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D5FF0, __imp__sub_002D5FF0)

X86_FUNC(__imp__sub_002D6010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6010 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6018 movss [0x005DBB2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6010, __imp__sub_002D6010)

X86_FUNC(__imp__sub_002D6030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6030 movss xmm0, dword ptr [0x005DBB30]
	{ uint32_t ea = (uint32_t)(0x5DBB30u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6038 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D6040 movss [0x005DBB1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6048 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6030, __imp__sub_002D6030)

X86_FUNC(__imp__sub_002D6050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6050 movss xmm0, dword ptr [0x005DBB30]
	{ uint32_t ea = (uint32_t)(0x5DBB30u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6058 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D6060 movss [0x005DBB40], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6068 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6050, __imp__sub_002D6050)

X86_FUNC(__imp__sub_002D6070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6070 movss xmm0, dword ptr [0x005DBB30]
	{ uint32_t ea = (uint32_t)(0x5DBB30u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6078 subss xmm0, [0x005DBB40]
	{ uint32_t ea = (uint32_t)(0x5DBB40u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D6080 movss [0x005DBB34], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6088 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6070, __imp__sub_002D6070)

X86_FUNC(__imp__sub_002D6090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6090 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6098 movss [0x005DBB48], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D60A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6090, __imp__sub_002D6090)

X86_FUNC(__imp__sub_002D60B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D60B0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D60B8 movss [0x005DBBA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBBA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D60C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D60B0, __imp__sub_002D60B0)

X86_FUNC(__imp__sub_002D60D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D60D0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D60D8 movss [0x005DBBB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBBB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D60E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D60D0, __imp__sub_002D60D0)

X86_FUNC(__imp__sub_002D60F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D60F0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D60F8 movss [0x005DBB8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D60F0, __imp__sub_002D60F0)

X86_FUNC(__imp__sub_002D6110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6110 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6118 movss [0x005DBB80], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6110, __imp__sub_002D6110)

X86_FUNC(__imp__sub_002D6130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6130 movss xmm0, dword ptr [0x005DBB80]
	{ uint32_t ea = (uint32_t)(0x5DBB80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6138 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D6140 movss [0x005DBBD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBBD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6148 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6130, __imp__sub_002D6130)

X86_FUNC(__imp__sub_002D6150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6150 movss xmm0, dword ptr [0x005DBB80]
	{ uint32_t ea = (uint32_t)(0x5DBB80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6158 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D6160 movss [0x005DBBC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBBC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6168 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6150, __imp__sub_002D6150)

X86_FUNC(__imp__sub_002D6170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6170 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6178 movss [0x005DBBB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBBB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6170, __imp__sub_002D6170)

X86_FUNC(__imp__sub_002D6190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6190 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6198 movss [0x005DBB9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D61A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6190, __imp__sub_002D6190)

X86_FUNC(__imp__sub_002D61B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D61B0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D61B8 movss [0x005DBBAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBBACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D61C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D61B0, __imp__sub_002D61B0)

X86_FUNC(__imp__sub_002D61D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D61D0 movss xmm0, dword ptr [0x005DBBAC]
	{ uint32_t ea = (uint32_t)(0x5DBBACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D61D8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D61E0 movss [0x005DBBBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBBBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D61E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D61D0, __imp__sub_002D61D0)

X86_FUNC(__imp__sub_002D61F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D61F0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D61F8 movss [0x005DBBA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBBA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6200 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D61F0, __imp__sub_002D61F0)

X86_FUNC(__imp__sub_002D6210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6210 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6218 movss [0x005DBBC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBBC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6220 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6210, __imp__sub_002D6210)

X86_FUNC(__imp__sub_002D6230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6230 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6238 movss [0x005DBBD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBBD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6230, __imp__sub_002D6230)

X86_FUNC(__imp__sub_002D6250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6250 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6258 movss [0x005DBB88], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6250, __imp__sub_002D6250)

X86_FUNC(__imp__sub_002D6270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6270 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6278 movss [0x005DBB84], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6280 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6270, __imp__sub_002D6270)

X86_FUNC(__imp__sub_002D6290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6290 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6298 movss [0x005DBBB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBBB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D62A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6290, __imp__sub_002D6290)

X86_FUNC(__imp__sub_002D62B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D62B0 movss xmm0, dword ptr [0x005DBB84]
	{ uint32_t ea = (uint32_t)(0x5DBB84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D62B8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D62C0 movss [0x005DBBD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBBD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D62C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D62B0, __imp__sub_002D62B0)

X86_FUNC(__imp__sub_002D62D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D62D0 movss xmm0, dword ptr [0x005DBBB4]
	{ uint32_t ea = (uint32_t)(0x5DBBB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D62D8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D62E0 movss [0x005DBB98], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D62E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D62D0, __imp__sub_002D62D0)

X86_FUNC(__imp__sub_002D62F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D62F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D62F8 movss [0x005DBBC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBBC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6300 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D62F0, __imp__sub_002D62F0)

X86_FUNC(__imp__sub_002D6310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6310 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6318 movss [0x005DBBCC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBBCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6320 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6310, __imp__sub_002D6310)

X86_FUNC(__imp__sub_002D6330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6330 movss xmm0, dword ptr [0x005DBBCC]
	{ uint32_t ea = (uint32_t)(0x5DBBCCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6338 movss [0x005DBB7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6330, __imp__sub_002D6330)

X86_FUNC(__imp__sub_002D6350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6350 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6358 movss [0x005DBB90], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6350, __imp__sub_002D6350)

X86_FUNC(__imp__sub_002D6370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6370 movss xmm0, dword ptr [0x005DBBB4]
	{ uint32_t ea = (uint32_t)(0x5DBBB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6378 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D6380 movss [0x005DBBA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBBA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6388 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6370, __imp__sub_002D6370)

X86_FUNC(__imp__sub_002D6390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6390 movss xmm0, dword ptr [0x005DBBB4]
	{ uint32_t ea = (uint32_t)(0x5DBBB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6398 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D63A0 movss [0x005DBB94], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D63A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6390, __imp__sub_002D6390)

X86_FUNC(__imp__sub_002D63B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D63B0 movss xmm0, dword ptr [0x005DBBB4]
	{ uint32_t ea = (uint32_t)(0x5DBBB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D63B8 subss xmm0, [0x005DBB94]
	{ uint32_t ea = (uint32_t)(0x5DBB94u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D63C0 movss [0x005DBB78], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBB78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D63C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D63B0, __imp__sub_002D63B0)

X86_FUNC(__imp__sub_002D63D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D63D0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D63D8 movss [0x005DBC0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D63E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D63D0, __imp__sub_002D63D0)

X86_FUNC(__imp__sub_002D63F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D63F0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D63F8 movss [0x005DBC18], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6400 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D63F0, __imp__sub_002D63F0)

X86_FUNC(__imp__sub_002D6410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6410 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6418 movss [0x005DBBF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBBF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6410, __imp__sub_002D6410)

X86_FUNC(__imp__sub_002D6430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6430 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6438 movss [0x005DBBE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBBE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6430, __imp__sub_002D6430)

X86_FUNC(__imp__sub_002D6450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6450 movss xmm0, dword ptr [0x005DBBE0]
	{ uint32_t ea = (uint32_t)(0x5DBBE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6458 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D6460 movss [0x005DBC34], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6468 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6450, __imp__sub_002D6450)

X86_FUNC(__imp__sub_002D6470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6470 movss xmm0, dword ptr [0x005DBBE0]
	{ uint32_t ea = (uint32_t)(0x5DBBE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6478 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D6480 movss [0x005DBC28], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6488 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6470, __imp__sub_002D6470)

X86_FUNC(__imp__sub_002D6490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6490 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6498 movss [0x005DBC14], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D64A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6490, __imp__sub_002D6490)

X86_FUNC(__imp__sub_002D64B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D64B0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D64B8 movss [0x005DBC04], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D64C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D64B0, __imp__sub_002D64B0)

X86_FUNC(__imp__sub_002D64D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D64D0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D64D8 movss [0x005DBC20], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D64E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D64D0, __imp__sub_002D64D0)

X86_FUNC(__imp__sub_002D64F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D64F0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D64F8 movss [0x005DBC1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D64F0, __imp__sub_002D64F0)

X86_FUNC(__imp__sub_002D6510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6510 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6518 movss [0x005DBC10], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6510, __imp__sub_002D6510)

X86_FUNC(__imp__sub_002D6530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6530 movss xmm0, dword ptr [0x005DBC10]
	{ uint32_t ea = (uint32_t)(0x5DBC10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6538 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D6540 movss [0x005DBBDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBBDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6548 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6530, __imp__sub_002D6530)

X86_FUNC(__imp__sub_002D6550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6550 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6558 movss [0x005DBC30], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6550, __imp__sub_002D6550)

X86_FUNC(__imp__sub_002D6570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6570 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6578 movss [0x005DBBE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBBE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6570, __imp__sub_002D6570)

X86_FUNC(__imp__sub_002D6590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6590 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6598 movss [0x005DBBF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBBF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D65A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6590, __imp__sub_002D6590)

X86_FUNC(__imp__sub_002D65B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D65B0 movss xmm0, dword ptr [0x005DBBE8]
	{ uint32_t ea = (uint32_t)(0x5DBBE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D65B8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D65C0 movss [0x005DBC38], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D65C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D65B0, __imp__sub_002D65B0)

X86_FUNC(__imp__sub_002D65D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D65D0 movss xmm0, dword ptr [0x005DBBF8]
	{ uint32_t ea = (uint32_t)(0x5DBBF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D65D8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D65E0 movss [0x005DBC00], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D65E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D65D0, __imp__sub_002D65D0)

X86_FUNC(__imp__sub_002D65F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D65F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D65F8 movss [0x005DBC24], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D65F0, __imp__sub_002D65F0)

X86_FUNC(__imp__sub_002D6610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6610 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6618 movss [0x005DBC2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6610, __imp__sub_002D6610)

X86_FUNC(__imp__sub_002D6630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6630 movss xmm0, dword ptr [0x005DBC2C]
	{ uint32_t ea = (uint32_t)(0x5DBC2Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6638 movss [0x005DBBEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBBECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6630, __imp__sub_002D6630)

X86_FUNC(__imp__sub_002D6650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6650 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6658 movss [0x005DBBF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBBF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6650, __imp__sub_002D6650)

X86_FUNC(__imp__sub_002D6670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6670 movss xmm0, dword ptr [0x005DBBF8]
	{ uint32_t ea = (uint32_t)(0x5DBBF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6678 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D6680 movss [0x005DBBE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBBE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6688 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6670, __imp__sub_002D6670)

X86_FUNC(__imp__sub_002D6690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6690 movss xmm0, dword ptr [0x005DBBF8]
	{ uint32_t ea = (uint32_t)(0x5DBBF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6698 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D66A0 movss [0x005DBC08], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D66A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6690, __imp__sub_002D6690)

X86_FUNC(__imp__sub_002D66B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D66B0 movss xmm0, dword ptr [0x005DBBF8]
	{ uint32_t ea = (uint32_t)(0x5DBBF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D66B8 subss xmm0, [0x005DBC08]
	{ uint32_t ea = (uint32_t)(0x5DBC08u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D66C0 movss [0x005DBBFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBBFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D66C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D66B0, __imp__sub_002D66B0)

X86_FUNC(__imp__sub_002D66D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D66D0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D66D8 movss [0x005DBC6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D66E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D66D0, __imp__sub_002D66D0)

X86_FUNC(__imp__sub_002D66F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D66F0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D66F8 movss [0x005DBC7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D66F0, __imp__sub_002D66F0)

X86_FUNC(__imp__sub_002D6710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6710 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6718 movss [0x005DBC50], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6710, __imp__sub_002D6710)

X86_FUNC(__imp__sub_002D6730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6730 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6738 movss [0x005DBC40], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6730, __imp__sub_002D6730)

X86_FUNC(__imp__sub_002D6750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6750 movss xmm0, dword ptr [0x005DBC40]
	{ uint32_t ea = (uint32_t)(0x5DBC40u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6758 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D6760 movss [0x005DBC98], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6768 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6750, __imp__sub_002D6750)

X86_FUNC(__imp__sub_002D6770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6770 movss xmm0, dword ptr [0x005DBC40]
	{ uint32_t ea = (uint32_t)(0x5DBC40u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6778 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D6780 movss [0x005DBC8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6788 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6770, __imp__sub_002D6770)

X86_FUNC(__imp__sub_002D6790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6790 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6798 movss [0x005DBC78], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D67A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6790, __imp__sub_002D6790)

X86_FUNC(__imp__sub_002D67B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D67B0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D67B8 movss [0x005DBC64], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D67C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D67B0, __imp__sub_002D67B0)

X86_FUNC(__imp__sub_002D67D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D67D0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D67D8 movss [0x005DBC84], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D67E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D67D0, __imp__sub_002D67D0)

X86_FUNC(__imp__sub_002D67F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D67F0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D67F8 movss [0x005DBC80], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D67F0, __imp__sub_002D67F0)

X86_FUNC(__imp__sub_002D6810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6810 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6818 movss [0x005DBC74], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6810, __imp__sub_002D6810)

X86_FUNC(__imp__sub_002D6830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6830 movss xmm0, dword ptr [0x005DBC74]
	{ uint32_t ea = (uint32_t)(0x5DBC74u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6838 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D6840 movss [0x005DBC3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6848 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6830, __imp__sub_002D6830)

X86_FUNC(__imp__sub_002D6850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6850 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6858 movss [0x005DBC94], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6850, __imp__sub_002D6850)

X86_FUNC(__imp__sub_002D6870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6870 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6878 movss [0x005DBC48], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6880 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6870, __imp__sub_002D6870)

X86_FUNC(__imp__sub_002D6890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6890 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6898 movss [0x005DBC58], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D68A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6890, __imp__sub_002D6890)

X86_FUNC(__imp__sub_002D68B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D68B0 movss xmm0, dword ptr [0x005DBC48]
	{ uint32_t ea = (uint32_t)(0x5DBC48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D68B8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D68C0 movss [0x005DBC9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D68C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D68B0, __imp__sub_002D68B0)

X86_FUNC(__imp__sub_002D68D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D68D0 movss xmm0, dword ptr [0x005DBC58]
	{ uint32_t ea = (uint32_t)(0x5DBC58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D68D8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D68E0 movss [0x005DBC60], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D68E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D68D0, __imp__sub_002D68D0)

X86_FUNC(__imp__sub_002D68F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D68F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D68F8 movss [0x005DBC88], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D68F0, __imp__sub_002D68F0)

X86_FUNC(__imp__sub_002D6910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6910 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6918 movss [0x005DBC90], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6910, __imp__sub_002D6910)

X86_FUNC(__imp__sub_002D6930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6930 movss xmm0, dword ptr [0x005DBC90]
	{ uint32_t ea = (uint32_t)(0x5DBC90u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6938 movss [0x005DBC4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6930, __imp__sub_002D6930)

X86_FUNC(__imp__sub_002D6950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6950 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6958 movss [0x005DBC54], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6950, __imp__sub_002D6950)

X86_FUNC(__imp__sub_002D6970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6970 movss xmm0, dword ptr [0x005DBC58]
	{ uint32_t ea = (uint32_t)(0x5DBC58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6978 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D6980 movss [0x005DBC44], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6988 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6970, __imp__sub_002D6970)

X86_FUNC(__imp__sub_002D6990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6990 movss xmm0, dword ptr [0x005DBC58]
	{ uint32_t ea = (uint32_t)(0x5DBC58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6998 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D69A0 movss [0x005DBC68], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D69A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6990, __imp__sub_002D6990)

X86_FUNC(__imp__sub_002D69B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D69B0 movss xmm0, dword ptr [0x005DBC58]
	{ uint32_t ea = (uint32_t)(0x5DBC58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D69B8 subss xmm0, [0x005DBC68]
	{ uint32_t ea = (uint32_t)(0x5DBC68u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D69C0 movss [0x005DBC5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D69C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D69B0, __imp__sub_002D69B0)

X86_FUNC(__imp__sub_002D69D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D69D0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D69D8 movss [0x005DBC70], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBC70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D69E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D69D0, __imp__sub_002D69D0)

X86_FUNC(__imp__sub_002D69F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D69F0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D69F8 movss [0x005DBCD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBCD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6A00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D69F0, __imp__sub_002D69F0)

X86_FUNC(__imp__sub_002D6A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6A10 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6A18 movss [0x005DBCE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBCE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6A20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6A10, __imp__sub_002D6A10)

X86_FUNC(__imp__sub_002D6A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6A30 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6A38 movss [0x005DBCB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBCB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6A40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6A30, __imp__sub_002D6A30)

X86_FUNC(__imp__sub_002D6A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6A50 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6A58 movss [0x005DBCA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBCA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6A60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6A50, __imp__sub_002D6A50)

X86_FUNC(__imp__sub_002D6A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6A70 movss xmm0, dword ptr [0x005DBCA4]
	{ uint32_t ea = (uint32_t)(0x5DBCA4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6A78 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D6A80 movss [0x005DBCFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBCFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6A88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6A70, __imp__sub_002D6A70)

X86_FUNC(__imp__sub_002D6A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6A90 movss xmm0, dword ptr [0x005DBCA4]
	{ uint32_t ea = (uint32_t)(0x5DBCA4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6A98 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D6AA0 movss [0x005DBCF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBCF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6AA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6A90, __imp__sub_002D6A90)

X86_FUNC(__imp__sub_002D6AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6AB0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6AB8 movss [0x005DBCDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBCDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6AC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6AB0, __imp__sub_002D6AB0)

X86_FUNC(__imp__sub_002D6AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6AD0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6AD8 movss [0x005DBCC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBCC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6AE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6AD0, __imp__sub_002D6AD0)

X86_FUNC(__imp__sub_002D6AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6AF0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6AF8 movss [0x005DBCE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBCE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6B00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6AF0, __imp__sub_002D6AF0)

X86_FUNC(__imp__sub_002D6B10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6B10 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6B18 movss [0x005DBCE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBCE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6B20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6B10, __imp__sub_002D6B10)

X86_FUNC(__imp__sub_002D6B30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6B30 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6B38 movss [0x005DBCD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBCD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6B40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6B30, __imp__sub_002D6B30)

X86_FUNC(__imp__sub_002D6B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6B50 movss xmm0, dword ptr [0x005DBCD8]
	{ uint32_t ea = (uint32_t)(0x5DBCD8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6B58 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D6B60 movss [0x005DBCA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBCA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6B68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6B50, __imp__sub_002D6B50)

X86_FUNC(__imp__sub_002D6B70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6B70 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6B78 movss [0x005DBCF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBCF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6B80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6B70, __imp__sub_002D6B70)

X86_FUNC(__imp__sub_002D6B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6B90 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6B98 movss [0x005DBCAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBCACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6BA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6B90, __imp__sub_002D6B90)

X86_FUNC(__imp__sub_002D6BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6BB0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6BB8 movss [0x005DBCBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBCBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6BC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6BB0, __imp__sub_002D6BB0)

X86_FUNC(__imp__sub_002D6BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6BD0 movss xmm0, dword ptr [0x005DBCAC]
	{ uint32_t ea = (uint32_t)(0x5DBCACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6BD8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D6BE0 movss [0x005DBD00], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6BE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6BD0, __imp__sub_002D6BD0)

X86_FUNC(__imp__sub_002D6BF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6BF0 movss xmm0, dword ptr [0x005DBCBC]
	{ uint32_t ea = (uint32_t)(0x5DBCBCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6BF8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D6C00 movss [0x005DBCC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBCC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6C08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6BF0, __imp__sub_002D6BF0)

X86_FUNC(__imp__sub_002D6C10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6C10 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6C18 movss [0x005DBCEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBCECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6C20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6C10, __imp__sub_002D6C10)

X86_FUNC(__imp__sub_002D6C30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6C30 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6C38 movss [0x005DBCF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBCF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6C40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6C30, __imp__sub_002D6C30)

X86_FUNC(__imp__sub_002D6C50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6C50 movss xmm0, dword ptr [0x005DBCF4]
	{ uint32_t ea = (uint32_t)(0x5DBCF4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6C58 movss [0x005DBCB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBCB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6C60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6C50, __imp__sub_002D6C50)

X86_FUNC(__imp__sub_002D6C70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6C70 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6C78 movss [0x005DBCB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBCB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6C80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6C70, __imp__sub_002D6C70)

X86_FUNC(__imp__sub_002D6C90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6C90 movss xmm0, dword ptr [0x005DBCBC]
	{ uint32_t ea = (uint32_t)(0x5DBCBCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6C98 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D6CA0 movss [0x005DBCA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBCA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6CA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6C90, __imp__sub_002D6C90)

X86_FUNC(__imp__sub_002D6CB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6CB0 movss xmm0, dword ptr [0x005DBCBC]
	{ uint32_t ea = (uint32_t)(0x5DBCBCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6CB8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D6CC0 movss [0x005DBCCC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBCCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6CC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6CB0, __imp__sub_002D6CB0)

X86_FUNC(__imp__sub_002D6CD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6CD0 movss xmm0, dword ptr [0x005DBCBC]
	{ uint32_t ea = (uint32_t)(0x5DBCBCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6CD8 subss xmm0, [0x005DBCCC]
	{ uint32_t ea = (uint32_t)(0x5DBCCCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D6CE0 movss [0x005DBCC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBCC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6CE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6CD0, __imp__sub_002D6CD0)

X86_FUNC(__imp__sub_002D6CF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6CF0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6CF8 movss [0x005DBCD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBCD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6D00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6CF0, __imp__sub_002D6CF0)

X86_FUNC(__imp__sub_002D6D10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6D10 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6D18 movss [0x005DBD34], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6D20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6D10, __imp__sub_002D6D10)

X86_FUNC(__imp__sub_002D6D30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6D30 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6D38 movss [0x005DBD44], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6D40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6D30, __imp__sub_002D6D30)

X86_FUNC(__imp__sub_002D6D50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6D50 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6D58 movss [0x005DBD18], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6D60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6D50, __imp__sub_002D6D50)

X86_FUNC(__imp__sub_002D6D70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6D70 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6D78 movss [0x005DBD08], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6D80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6D70, __imp__sub_002D6D70)

X86_FUNC(__imp__sub_002D6D90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6D90 movss xmm0, dword ptr [0x005DBD08]
	{ uint32_t ea = (uint32_t)(0x5DBD08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6D98 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D6DA0 movss [0x005DBD60], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6DA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6D90, __imp__sub_002D6D90)

X86_FUNC(__imp__sub_002D6DB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6DB0 movss xmm0, dword ptr [0x005DBD08]
	{ uint32_t ea = (uint32_t)(0x5DBD08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6DB8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D6DC0 movss [0x005DBD54], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6DC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6DB0, __imp__sub_002D6DB0)

X86_FUNC(__imp__sub_002D6DD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6DD0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6DD8 movss [0x005DBD40], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6DE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6DD0, __imp__sub_002D6DD0)

X86_FUNC(__imp__sub_002D6DF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6DF0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6DF8 movss [0x005DBD2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6E00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6DF0, __imp__sub_002D6DF0)

X86_FUNC(__imp__sub_002D6E10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6E10 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6E18 movss [0x005DBD4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6E20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6E10, __imp__sub_002D6E10)

X86_FUNC(__imp__sub_002D6E30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6E30 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6E38 movss [0x005DBD48], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6E40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6E30, __imp__sub_002D6E30)

X86_FUNC(__imp__sub_002D6E50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6E50 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6E58 movss [0x005DBD3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6E60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6E50, __imp__sub_002D6E50)

X86_FUNC(__imp__sub_002D6E70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6E70 movss xmm0, dword ptr [0x005DBD3C]
	{ uint32_t ea = (uint32_t)(0x5DBD3Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6E78 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D6E80 movss [0x005DBD04], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6E88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6E70, __imp__sub_002D6E70)

X86_FUNC(__imp__sub_002D6E90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6E90 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6E98 movss [0x005DBD5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6EA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6E90, __imp__sub_002D6E90)

X86_FUNC(__imp__sub_002D6EB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6EB0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6EB8 movss [0x005DBD10], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6EC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6EB0, __imp__sub_002D6EB0)

X86_FUNC(__imp__sub_002D6ED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6ED0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6ED8 movss [0x005DBD20], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6EE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6ED0, __imp__sub_002D6ED0)

X86_FUNC(__imp__sub_002D6EF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6EF0 movss xmm0, dword ptr [0x005DBD10]
	{ uint32_t ea = (uint32_t)(0x5DBD10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6EF8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D6F00 movss [0x005DBD64], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6F08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6EF0, __imp__sub_002D6EF0)

X86_FUNC(__imp__sub_002D6F10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6F10 movss xmm0, dword ptr [0x005DBD20]
	{ uint32_t ea = (uint32_t)(0x5DBD20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6F18 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D6F20 movss [0x005DBD28], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6F28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6F10, __imp__sub_002D6F10)

X86_FUNC(__imp__sub_002D6F30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6F30 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6F38 movss [0x005DBD50], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6F40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6F30, __imp__sub_002D6F30)

X86_FUNC(__imp__sub_002D6F50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6F50 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6F58 movss [0x005DBD58], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6F60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6F50, __imp__sub_002D6F50)

X86_FUNC(__imp__sub_002D6F70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6F70 movss xmm0, dword ptr [0x005DBD58]
	{ uint32_t ea = (uint32_t)(0x5DBD58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6F78 movss [0x005DBD14], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6F80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6F70, __imp__sub_002D6F70)

X86_FUNC(__imp__sub_002D6F90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6F90 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6F98 movss [0x005DBD1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6FA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6F90, __imp__sub_002D6F90)

X86_FUNC(__imp__sub_002D6FB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6FB0 movss xmm0, dword ptr [0x005DBD20]
	{ uint32_t ea = (uint32_t)(0x5DBD20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6FB8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D6FC0 movss [0x005DBD0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6FC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6FB0, __imp__sub_002D6FB0)

X86_FUNC(__imp__sub_002D6FD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6FD0 movss xmm0, dword ptr [0x005DBD20]
	{ uint32_t ea = (uint32_t)(0x5DBD20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6FD8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D6FE0 movss [0x005DBD30], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D6FE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6FD0, __imp__sub_002D6FD0)

X86_FUNC(__imp__sub_002D6FF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D6FF0 movss xmm0, dword ptr [0x005DBD20]
	{ uint32_t ea = (uint32_t)(0x5DBD20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D6FF8 subss xmm0, [0x005DBD30]
	{ uint32_t ea = (uint32_t)(0x5DBD30u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D7000 movss [0x005DBD24], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7008 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D6FF0, __imp__sub_002D6FF0)

X86_FUNC(__imp__sub_002D7010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7010 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7018 movss [0x005DBD38], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7010, __imp__sub_002D7010)

X86_FUNC(__imp__sub_002D7030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7030 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7038 movss [0x005DBD98], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7030, __imp__sub_002D7030)

X86_FUNC(__imp__sub_002D7050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7050 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7058 movss [0x005DBDA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBDA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7050, __imp__sub_002D7050)

X86_FUNC(__imp__sub_002D7070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7070 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7078 movss [0x005DBD7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7070, __imp__sub_002D7070)

X86_FUNC(__imp__sub_002D7090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7090 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7098 movss [0x005DBD6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D70A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7090, __imp__sub_002D7090)

X86_FUNC(__imp__sub_002D70B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D70B0 movss xmm0, dword ptr [0x005DBD6C]
	{ uint32_t ea = (uint32_t)(0x5DBD6Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D70B8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D70C0 movss [0x005DBDC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBDC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D70C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D70B0, __imp__sub_002D70B0)

X86_FUNC(__imp__sub_002D70D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D70D0 movss xmm0, dword ptr [0x005DBD6C]
	{ uint32_t ea = (uint32_t)(0x5DBD6Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D70D8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D70E0 movss [0x005DBDB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBDB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D70E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D70D0, __imp__sub_002D70D0)

X86_FUNC(__imp__sub_002D70F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D70F0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D70F8 movss [0x005DBDA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBDA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D70F0, __imp__sub_002D70F0)

X86_FUNC(__imp__sub_002D7110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7110 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7118 movss [0x005DBD90], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7110, __imp__sub_002D7110)

X86_FUNC(__imp__sub_002D7130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7130 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7138 movss [0x005DBDB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBDB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7140 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7130, __imp__sub_002D7130)

X86_FUNC(__imp__sub_002D7150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7150 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7158 movss [0x005DBDAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBDACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7150, __imp__sub_002D7150)

X86_FUNC(__imp__sub_002D7170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7170 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7178 movss [0x005DBDA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBDA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7170, __imp__sub_002D7170)

X86_FUNC(__imp__sub_002D7190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7190 movss xmm0, dword ptr [0x005DBDA0]
	{ uint32_t ea = (uint32_t)(0x5DBDA0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7198 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D71A0 movss [0x005DBD68], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D71A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7190, __imp__sub_002D7190)

X86_FUNC(__imp__sub_002D71B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D71B0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D71B8 movss [0x005DBDC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBDC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D71C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D71B0, __imp__sub_002D71B0)

X86_FUNC(__imp__sub_002D71D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D71D0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D71D8 movss [0x005DBD74], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D71E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D71D0, __imp__sub_002D71D0)

X86_FUNC(__imp__sub_002D71F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D71F0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D71F8 movss [0x005DBD84], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7200 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D71F0, __imp__sub_002D71F0)

X86_FUNC(__imp__sub_002D7210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7210 movss xmm0, dword ptr [0x005DBD74]
	{ uint32_t ea = (uint32_t)(0x5DBD74u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7218 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D7220 movss [0x005DBDC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBDC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7228 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7210, __imp__sub_002D7210)

X86_FUNC(__imp__sub_002D7230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7230 movss xmm0, dword ptr [0x005DBD84]
	{ uint32_t ea = (uint32_t)(0x5DBD84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7238 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D7240 movss [0x005DBD8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7248 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7230, __imp__sub_002D7230)

X86_FUNC(__imp__sub_002D7250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7250 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7258 movss [0x005DBDB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBDB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7250, __imp__sub_002D7250)

X86_FUNC(__imp__sub_002D7270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7270 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7278 movss [0x005DBDBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBDBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7280 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7270, __imp__sub_002D7270)

X86_FUNC(__imp__sub_002D7290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7290 movss xmm0, dword ptr [0x005DBDBC]
	{ uint32_t ea = (uint32_t)(0x5DBDBCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7298 movss [0x005DBD78], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D72A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7290, __imp__sub_002D7290)

X86_FUNC(__imp__sub_002D72B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D72B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D72B8 movss [0x005DBD80], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D72C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D72B0, __imp__sub_002D72B0)

X86_FUNC(__imp__sub_002D72D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D72D0 movss xmm0, dword ptr [0x005DBD84]
	{ uint32_t ea = (uint32_t)(0x5DBD84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D72D8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D72E0 movss [0x005DBD70], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D72E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D72D0, __imp__sub_002D72D0)

X86_FUNC(__imp__sub_002D72F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D72F0 movss xmm0, dword ptr [0x005DBD84]
	{ uint32_t ea = (uint32_t)(0x5DBD84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D72F8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D7300 movss [0x005DBD94], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7308 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D72F0, __imp__sub_002D72F0)

X86_FUNC(__imp__sub_002D7310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7310 movss xmm0, dword ptr [0x005DBD84]
	{ uint32_t ea = (uint32_t)(0x5DBD84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7318 subss xmm0, [0x005DBD94]
	{ uint32_t ea = (uint32_t)(0x5DBD94u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D7320 movss [0x005DBD88], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7328 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7310, __imp__sub_002D7310)

X86_FUNC(__imp__sub_002D7330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7330 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7338 movss [0x005DBD9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBD9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7330, __imp__sub_002D7330)

X86_FUNC(__imp__sub_002D7350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7350 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7358 movss [0x005DBDFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBDFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7350, __imp__sub_002D7350)

X86_FUNC(__imp__sub_002D7370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7370 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7378 movss [0x005DBE0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7370, __imp__sub_002D7370)

X86_FUNC(__imp__sub_002D7390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7390 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7398 movss [0x005DBDE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBDE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D73A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7390, __imp__sub_002D7390)

X86_FUNC(__imp__sub_002D73B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D73B0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D73B8 movss [0x005DBDD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBDD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D73C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D73B0, __imp__sub_002D73B0)

X86_FUNC(__imp__sub_002D73D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D73D0 movss xmm0, dword ptr [0x005DBDD0]
	{ uint32_t ea = (uint32_t)(0x5DBDD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D73D8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D73E0 movss [0x005DBE28], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D73E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D73D0, __imp__sub_002D73D0)

X86_FUNC(__imp__sub_002D73F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D73F0 movss xmm0, dword ptr [0x005DBDD0]
	{ uint32_t ea = (uint32_t)(0x5DBDD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D73F8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D7400 movss [0x005DBE1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7408 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D73F0, __imp__sub_002D73F0)

X86_FUNC(__imp__sub_002D7410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7410 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7418 movss [0x005DBE08], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7410, __imp__sub_002D7410)

X86_FUNC(__imp__sub_002D7430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7430 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7438 movss [0x005DBDF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBDF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7430, __imp__sub_002D7430)

X86_FUNC(__imp__sub_002D7450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7450 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7458 movss [0x005DBE14], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7450, __imp__sub_002D7450)

X86_FUNC(__imp__sub_002D7470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7470 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7478 movss [0x005DBE10], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7470, __imp__sub_002D7470)

X86_FUNC(__imp__sub_002D7490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7490 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7498 movss [0x005DBE04], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D74A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7490, __imp__sub_002D7490)

X86_FUNC(__imp__sub_002D74B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D74B0 movss xmm0, dword ptr [0x005DBE04]
	{ uint32_t ea = (uint32_t)(0x5DBE04u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D74B8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D74C0 movss [0x005DBDCC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBDCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D74C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D74B0, __imp__sub_002D74B0)

X86_FUNC(__imp__sub_002D74D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D74D0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D74D8 movss [0x005DBE24], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D74E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D74D0, __imp__sub_002D74D0)

X86_FUNC(__imp__sub_002D74F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D74F0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D74F8 movss [0x005DBDD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBDD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D74F0, __imp__sub_002D74F0)

X86_FUNC(__imp__sub_002D7510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7510 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7518 movss [0x005DBDE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBDE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7510, __imp__sub_002D7510)

X86_FUNC(__imp__sub_002D7530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7530 movss xmm0, dword ptr [0x005DBDD8]
	{ uint32_t ea = (uint32_t)(0x5DBDD8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7538 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D7540 movss [0x005DBE2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7548 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7530, __imp__sub_002D7530)

X86_FUNC(__imp__sub_002D7550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7550 movss xmm0, dword ptr [0x005DBDE8]
	{ uint32_t ea = (uint32_t)(0x5DBDE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7558 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D7560 movss [0x005DBDF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBDF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7568 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7550, __imp__sub_002D7550)

X86_FUNC(__imp__sub_002D7570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7570 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7578 movss [0x005DBE18], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7570, __imp__sub_002D7570)

X86_FUNC(__imp__sub_002D7590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7590 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7598 movss [0x005DBE20], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D75A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7590, __imp__sub_002D7590)

X86_FUNC(__imp__sub_002D75B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D75B0 movss xmm0, dword ptr [0x005DBE20]
	{ uint32_t ea = (uint32_t)(0x5DBE20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D75B8 movss [0x005DBDDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBDDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D75C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D75B0, __imp__sub_002D75B0)

X86_FUNC(__imp__sub_002D75D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D75D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D75D8 movss [0x005DBDE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBDE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D75E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D75D0, __imp__sub_002D75D0)

X86_FUNC(__imp__sub_002D75F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D75F0 movss xmm0, dword ptr [0x005DBDE8]
	{ uint32_t ea = (uint32_t)(0x5DBDE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D75F8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D7600 movss [0x005DBDD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBDD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7608 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D75F0, __imp__sub_002D75F0)

X86_FUNC(__imp__sub_002D7610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7610 movss xmm0, dword ptr [0x005DBDE8]
	{ uint32_t ea = (uint32_t)(0x5DBDE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7618 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D7620 movss [0x005DBDF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBDF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7628 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7610, __imp__sub_002D7610)

X86_FUNC(__imp__sub_002D7630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7630 movss xmm0, dword ptr [0x005DBDE8]
	{ uint32_t ea = (uint32_t)(0x5DBDE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7638 subss xmm0, [0x005DBDF8]
	{ uint32_t ea = (uint32_t)(0x5DBDF8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D7640 movss [0x005DBDEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBDECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7648 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7630, __imp__sub_002D7630)

X86_FUNC(__imp__sub_002D7650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7650 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7658 movss [0x005DBE00], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7650, __imp__sub_002D7650)

X86_FUNC(__imp__sub_002D7670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7670 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7678 movss [0x005DBE60], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7670, __imp__sub_002D7670)

X86_FUNC(__imp__sub_002D7690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7690 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7698 movss [0x005DBE6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D76A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7690, __imp__sub_002D7690)

X86_FUNC(__imp__sub_002D76B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D76B0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D76B8 movss [0x005DBE44], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D76C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D76B0, __imp__sub_002D76B0)

X86_FUNC(__imp__sub_002D76D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D76D0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D76D8 movss [0x005DBE34], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D76E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D76D0, __imp__sub_002D76D0)

X86_FUNC(__imp__sub_002D76F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D76F0 movss xmm0, dword ptr [0x005DBE34]
	{ uint32_t ea = (uint32_t)(0x5DBE34u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D76F8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D7700 movss [0x005DBE88], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7708 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D76F0, __imp__sub_002D76F0)

X86_FUNC(__imp__sub_002D7710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7710 movss xmm0, dword ptr [0x005DBE34]
	{ uint32_t ea = (uint32_t)(0x5DBE34u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7718 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D7720 movss [0x005DBE7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7728 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7710, __imp__sub_002D7710)

X86_FUNC(__imp__sub_002D7730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7730 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7738 movss [0x005DBE68], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7730, __imp__sub_002D7730)

X86_FUNC(__imp__sub_002D7750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7750 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7758 movss [0x005DBE58], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7750, __imp__sub_002D7750)

X86_FUNC(__imp__sub_002D7770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7770 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7778 movss [0x005DBE74], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7780 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7770, __imp__sub_002D7770)

X86_FUNC(__imp__sub_002D7790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7790 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7798 movss [0x005DBE70], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D77A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7790, __imp__sub_002D7790)

X86_FUNC(__imp__sub_002D77B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D77B0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D77B8 movss [0x005DBE64], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D77C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D77B0, __imp__sub_002D77B0)

X86_FUNC(__imp__sub_002D77D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D77D0 movss xmm0, dword ptr [0x005DBE64]
	{ uint32_t ea = (uint32_t)(0x5DBE64u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D77D8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D77E0 movss [0x005DBE30], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D77E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D77D0, __imp__sub_002D77D0)

X86_FUNC(__imp__sub_002D77F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D77F0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D77F8 movss [0x005DBE84], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D77F0, __imp__sub_002D77F0)

X86_FUNC(__imp__sub_002D7810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7810 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7818 movss [0x005DBE3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7810, __imp__sub_002D7810)

X86_FUNC(__imp__sub_002D7830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7830 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7838 movss [0x005DBE4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7830, __imp__sub_002D7830)

X86_FUNC(__imp__sub_002D7850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7850 movss xmm0, dword ptr [0x005DBE3C]
	{ uint32_t ea = (uint32_t)(0x5DBE3Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7858 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D7860 movss [0x005DBE8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7868 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7850, __imp__sub_002D7850)

X86_FUNC(__imp__sub_002D7870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7870 movss xmm0, dword ptr [0x005DBE4C]
	{ uint32_t ea = (uint32_t)(0x5DBE4Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7878 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D7880 movss [0x005DBE54], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7888 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7870, __imp__sub_002D7870)

X86_FUNC(__imp__sub_002D7890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7890 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7898 movss [0x005DBE78], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D78A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7890, __imp__sub_002D7890)

X86_FUNC(__imp__sub_002D78B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D78B0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D78B8 movss [0x005DBE80], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D78C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D78B0, __imp__sub_002D78B0)

X86_FUNC(__imp__sub_002D78D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D78D0 movss xmm0, dword ptr [0x005DBE80]
	{ uint32_t ea = (uint32_t)(0x5DBE80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D78D8 movss [0x005DBE40], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D78E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D78D0, __imp__sub_002D78D0)

X86_FUNC(__imp__sub_002D78F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D78F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D78F8 movss [0x005DBE48], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D78F0, __imp__sub_002D78F0)

X86_FUNC(__imp__sub_002D7910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7910 movss xmm0, dword ptr [0x005DBE4C]
	{ uint32_t ea = (uint32_t)(0x5DBE4Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7918 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D7920 movss [0x005DBE38], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7928 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7910, __imp__sub_002D7910)

X86_FUNC(__imp__sub_002D7930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7930 movss xmm0, dword ptr [0x005DBE4C]
	{ uint32_t ea = (uint32_t)(0x5DBE4Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7938 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D7940 movss [0x005DBE5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7948 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7930, __imp__sub_002D7930)

X86_FUNC(__imp__sub_002D7950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7950 movss xmm0, dword ptr [0x005DBE4C]
	{ uint32_t ea = (uint32_t)(0x5DBE4Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7958 subss xmm0, [0x005DBE5C]
	{ uint32_t ea = (uint32_t)(0x5DBE5Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D7960 movss [0x005DBE50], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7968 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7950, __imp__sub_002D7950)

X86_FUNC(__imp__sub_002D7970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7970 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7978 movss [0x005DBEC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBEC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7970, __imp__sub_002D7970)

X86_FUNC(__imp__sub_002D7990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7990 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7998 movss [0x005DBECC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBECCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D79A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7990, __imp__sub_002D7990)

X86_FUNC(__imp__sub_002D79B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D79B0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D79B8 movss [0x005DBEA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBEA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D79C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D79B0, __imp__sub_002D79B0)

X86_FUNC(__imp__sub_002D79D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D79D0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D79D8 movss [0x005DBE94], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D79E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D79D0, __imp__sub_002D79D0)

X86_FUNC(__imp__sub_002D79F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D79F0 movss xmm0, dword ptr [0x005DBE94]
	{ uint32_t ea = (uint32_t)(0x5DBE94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D79F8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D7A00 movss [0x005DBEE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBEE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7A08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D79F0, __imp__sub_002D79F0)

X86_FUNC(__imp__sub_002D7A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7A10 movss xmm0, dword ptr [0x005DBE94]
	{ uint32_t ea = (uint32_t)(0x5DBE94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7A18 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D7A20 movss [0x005DBEDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBEDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7A28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7A10, __imp__sub_002D7A10)

X86_FUNC(__imp__sub_002D7A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7A30 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7A38 movss [0x005DBEC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBEC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7A40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7A30, __imp__sub_002D7A30)

X86_FUNC(__imp__sub_002D7A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7A50 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7A58 movss [0x005DBEB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBEB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7A60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7A50, __imp__sub_002D7A50)

X86_FUNC(__imp__sub_002D7A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7A70 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7A78 movss [0x005DBED4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBED4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7A80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7A70, __imp__sub_002D7A70)

X86_FUNC(__imp__sub_002D7A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7A90 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7A98 movss [0x005DBED0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBED0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7AA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7A90, __imp__sub_002D7A90)

X86_FUNC(__imp__sub_002D7AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7AB0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7AB8 movss [0x005DBEC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBEC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7AC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7AB0, __imp__sub_002D7AB0)

X86_FUNC(__imp__sub_002D7AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7AD0 movss xmm0, dword ptr [0x005DBEC4]
	{ uint32_t ea = (uint32_t)(0x5DBEC4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7AD8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D7AE0 movss [0x005DBE90], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7AE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7AD0, __imp__sub_002D7AD0)

X86_FUNC(__imp__sub_002D7AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7AF0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7AF8 movss [0x005DBEE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBEE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7B00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7AF0, __imp__sub_002D7AF0)

X86_FUNC(__imp__sub_002D7B10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7B10 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7B18 movss [0x005DBE9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7B20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7B10, __imp__sub_002D7B10)

X86_FUNC(__imp__sub_002D7B30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7B30 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7B38 movss [0x005DBEAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBEACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7B40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7B30, __imp__sub_002D7B30)

X86_FUNC(__imp__sub_002D7B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7B50 movss xmm0, dword ptr [0x005DBE9C]
	{ uint32_t ea = (uint32_t)(0x5DBE9Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7B58 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D7B60 movss [0x005DBEEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBEECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7B68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7B50, __imp__sub_002D7B50)

X86_FUNC(__imp__sub_002D7B70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7B70 movss xmm0, dword ptr [0x005DBEAC]
	{ uint32_t ea = (uint32_t)(0x5DBEACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7B78 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D7B80 movss [0x005DBEB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBEB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7B88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7B70, __imp__sub_002D7B70)

X86_FUNC(__imp__sub_002D7B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7B90 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7B98 movss [0x005DBED8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBED8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7BA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7B90, __imp__sub_002D7B90)

X86_FUNC(__imp__sub_002D7BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7BB0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7BB8 movss [0x005DBEE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBEE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7BC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7BB0, __imp__sub_002D7BB0)

X86_FUNC(__imp__sub_002D7BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7BD0 movss xmm0, dword ptr [0x005DBEE0]
	{ uint32_t ea = (uint32_t)(0x5DBEE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7BD8 movss [0x005DBEA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBEA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7BE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7BD0, __imp__sub_002D7BD0)

X86_FUNC(__imp__sub_002D7BF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7BF0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7BF8 movss [0x005DBEA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBEA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7C00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7BF0, __imp__sub_002D7BF0)

X86_FUNC(__imp__sub_002D7C10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7C10 movss xmm0, dword ptr [0x005DBEAC]
	{ uint32_t ea = (uint32_t)(0x5DBEACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7C18 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D7C20 movss [0x005DBE98], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBE98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7C28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7C10, __imp__sub_002D7C10)

X86_FUNC(__imp__sub_002D7C30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7C30 movss xmm0, dword ptr [0x005DBEAC]
	{ uint32_t ea = (uint32_t)(0x5DBEACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7C38 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D7C40 movss [0x005DBEBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBEBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7C48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7C30, __imp__sub_002D7C30)

X86_FUNC(__imp__sub_002D7C50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7C50 movss xmm0, dword ptr [0x005DBEAC]
	{ uint32_t ea = (uint32_t)(0x5DBEACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7C58 subss xmm0, [0x005DBEBC]
	{ uint32_t ea = (uint32_t)(0x5DBEBCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D7C60 movss [0x005DBEB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBEB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7C68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7C50, __imp__sub_002D7C50)

X86_FUNC(__imp__sub_002D7C70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7C70 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7C78 movss [0x005DBF24], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7C80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7C70, __imp__sub_002D7C70)

X86_FUNC(__imp__sub_002D7C90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7C90 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7C98 movss [0x005DBF3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7CA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7C90, __imp__sub_002D7C90)

X86_FUNC(__imp__sub_002D7CB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7CB0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7CB8 movss [0x005DBF08], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7CC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7CB0, __imp__sub_002D7CB0)

X86_FUNC(__imp__sub_002D7CD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7CD0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7CD8 movss [0x005DBEF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBEF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7CE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7CD0, __imp__sub_002D7CD0)

X86_FUNC(__imp__sub_002D7CF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7CF0 movss xmm0, dword ptr [0x005DBEF8]
	{ uint32_t ea = (uint32_t)(0x5DBEF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7CF8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D7D00 movss [0x005DBF58], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7D08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7CF0, __imp__sub_002D7CF0)

X86_FUNC(__imp__sub_002D7D10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7D10 movss xmm0, dword ptr [0x005DBEF8]
	{ uint32_t ea = (uint32_t)(0x5DBEF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7D18 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D7D20 movss [0x005DBF4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7D28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7D10, __imp__sub_002D7D10)

X86_FUNC(__imp__sub_002D7D30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7D30 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7D38 movss [0x005DBF30], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7D40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7D30, __imp__sub_002D7D30)

X86_FUNC(__imp__sub_002D7D50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7D50 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7D58 movss [0x005DBF1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7D60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7D50, __imp__sub_002D7D50)

X86_FUNC(__imp__sub_002D7D70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7D70 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7D78 movss [0x005DBF2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7D80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7D70, __imp__sub_002D7D70)

X86_FUNC(__imp__sub_002D7D90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7D90 movss xmm0, dword ptr [0x005DBF2C]
	{ uint32_t ea = (uint32_t)(0x5DBF2Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7D98 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D7DA0 movss [0x005DBF40], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7DA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7D90, __imp__sub_002D7D90)

X86_FUNC(__imp__sub_002D7DB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7DB0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7DB8 movss [0x005DBF28], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7DC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7DB0, __imp__sub_002D7DB0)

X86_FUNC(__imp__sub_002D7DD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7DD0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7DD8 movss [0x005DBF44], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7DE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7DD0, __imp__sub_002D7DD0)

X86_FUNC(__imp__sub_002D7DF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7DF0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7DF8 movss [0x005DBF54], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7E00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7DF0, __imp__sub_002D7DF0)

X86_FUNC(__imp__sub_002D7E10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7E10 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7E18 movss [0x005DBF04], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7E20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7E10, __imp__sub_002D7E10)

X86_FUNC(__imp__sub_002D7E30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7E30 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7E38 movss [0x005DBEFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBEFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7E40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7E30, __imp__sub_002D7E30)

X86_FUNC(__imp__sub_002D7E50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7E50 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7E58 movss [0x005DBF38], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7E60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7E50, __imp__sub_002D7E50)

X86_FUNC(__imp__sub_002D7E70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7E70 movss xmm0, dword ptr [0x005DBEFC]
	{ uint32_t ea = (uint32_t)(0x5DBEFCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7E78 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D7E80 movss [0x005DBF5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7E88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7E70, __imp__sub_002D7E70)

X86_FUNC(__imp__sub_002D7E90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7E90 movss xmm0, dword ptr [0x005DBF38]
	{ uint32_t ea = (uint32_t)(0x5DBF38u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7E98 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D7EA0 movss [0x005DBF18], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7EA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7E90, __imp__sub_002D7E90)

X86_FUNC(__imp__sub_002D7EB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7EB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7EB8 movss [0x005DBF48], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7EC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7EB0, __imp__sub_002D7EB0)

X86_FUNC(__imp__sub_002D7ED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7ED0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7ED8 movss [0x005DBF50], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7EE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7ED0, __imp__sub_002D7ED0)

X86_FUNC(__imp__sub_002D7EF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7EF0 movss xmm0, dword ptr [0x005DBF50]
	{ uint32_t ea = (uint32_t)(0x5DBF50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7EF8 movss [0x005DBEF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBEF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7F00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7EF0, __imp__sub_002D7EF0)

X86_FUNC(__imp__sub_002D7F10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7F10 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7F18 movss [0x005DBF0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7F20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7F10, __imp__sub_002D7F10)

X86_FUNC(__imp__sub_002D7F30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7F30 movss xmm0, dword ptr [0x005DBF38]
	{ uint32_t ea = (uint32_t)(0x5DBF38u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7F38 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D7F40 movss [0x005DBF20], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7F48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7F30, __imp__sub_002D7F30)

X86_FUNC(__imp__sub_002D7F50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7F50 movss xmm0, dword ptr [0x005DBF38]
	{ uint32_t ea = (uint32_t)(0x5DBF38u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7F58 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D7F60 movss [0x005DBF14], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7F68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7F50, __imp__sub_002D7F50)

X86_FUNC(__imp__sub_002D7F70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7F70 movss xmm0, dword ptr [0x005DBF38]
	{ uint32_t ea = (uint32_t)(0x5DBF38u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7F78 subss xmm0, [0x005DBF14]
	{ uint32_t ea = (uint32_t)(0x5DBF14u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D7F80 movss [0x005DBEF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBEF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7F88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7F70, __imp__sub_002D7F70)

X86_FUNC(__imp__sub_002D7F90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7F90 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7F98 movss [0x005DBF00], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7FA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7F90, __imp__sub_002D7F90)

X86_FUNC(__imp__sub_002D7FB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7FB0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7FB8 divss xmm0, [0x005DBF00]
	{ uint32_t ea = (uint32_t)(0x5DBF00u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002D7FC0 movss [0x005DBF10], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7FC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7FB0, __imp__sub_002D7FB0)

X86_FUNC(__imp__sub_002D7FD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7FD0 mov dword ptr [0x005DBF34], 0x135
	{ uint32_t ea = (uint32_t)(0x5DBF34u); X86_MEM32(ea) = (uint32_t)(0x135u); }
	// 002D7FDA ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7FD0, __imp__sub_002D7FD0)

X86_FUNC(__imp__sub_002D7FE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D7FE0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D7FE8 movss [0x005DBF90], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D7FF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D7FE0, __imp__sub_002D7FE0)

X86_FUNC(__imp__sub_002D8000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8000 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8008 movss [0x005DBF9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8010 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8000, __imp__sub_002D8000)

X86_FUNC(__imp__sub_002D8020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8020 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8028 movss [0x005DBF74], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8030 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8020, __imp__sub_002D8020)

X86_FUNC(__imp__sub_002D8040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8040 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8048 movss [0x005DBF64], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8050 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8040, __imp__sub_002D8040)

X86_FUNC(__imp__sub_002D8060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8060 movss xmm0, dword ptr [0x005DBF64]
	{ uint32_t ea = (uint32_t)(0x5DBF64u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8068 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D8070 movss [0x005DBFB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBFB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8078 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8060, __imp__sub_002D8060)

X86_FUNC(__imp__sub_002D8080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8080 movss xmm0, dword ptr [0x005DBF64]
	{ uint32_t ea = (uint32_t)(0x5DBF64u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8088 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D8090 movss [0x005DBFAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBFACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8098 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8080, __imp__sub_002D8080)

X86_FUNC(__imp__sub_002D80A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D80A0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D80A8 movss [0x005DBF98], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D80B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D80A0, __imp__sub_002D80A0)

X86_FUNC(__imp__sub_002D80C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D80C0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D80C8 movss [0x005DBF88], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D80D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D80C0, __imp__sub_002D80C0)

X86_FUNC(__imp__sub_002D80E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D80E0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D80E8 movss [0x005DBFA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBFA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D80F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D80E0, __imp__sub_002D80E0)

X86_FUNC(__imp__sub_002D8100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8100 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8108 movss [0x005DBFA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBFA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8110 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8100, __imp__sub_002D8100)

X86_FUNC(__imp__sub_002D8120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8120 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8128 movss [0x005DBF94], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8130 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8120, __imp__sub_002D8120)

X86_FUNC(__imp__sub_002D8140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8140 movss xmm0, dword ptr [0x005DBF94]
	{ uint32_t ea = (uint32_t)(0x5DBF94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8148 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D8150 movss [0x005DBF60], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8158 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8140, __imp__sub_002D8140)

X86_FUNC(__imp__sub_002D8160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8160 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8168 movss [0x005DBFB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBFB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8170 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8160, __imp__sub_002D8160)

X86_FUNC(__imp__sub_002D8180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8180 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8188 movss [0x005DBF6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8190 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8180, __imp__sub_002D8180)

X86_FUNC(__imp__sub_002D81A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D81A0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D81A8 movss [0x005DBF7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D81B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D81A0, __imp__sub_002D81A0)

X86_FUNC(__imp__sub_002D81C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D81C0 movss xmm0, dword ptr [0x005DBF6C]
	{ uint32_t ea = (uint32_t)(0x5DBF6Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D81C8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D81D0 movss [0x005DBFBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBFBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D81D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D81C0, __imp__sub_002D81C0)

X86_FUNC(__imp__sub_002D81E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D81E0 movss xmm0, dword ptr [0x005DBF7C]
	{ uint32_t ea = (uint32_t)(0x5DBF7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D81E8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D81F0 movss [0x005DBF84], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D81F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D81E0, __imp__sub_002D81E0)

X86_FUNC(__imp__sub_002D8200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8200 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8208 movss [0x005DBFA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBFA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8210 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8200, __imp__sub_002D8200)

X86_FUNC(__imp__sub_002D8220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8220 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8228 movss [0x005DBFB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBFB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8230 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8220, __imp__sub_002D8220)

X86_FUNC(__imp__sub_002D8240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8240 movss xmm0, dword ptr [0x005DBFB0]
	{ uint32_t ea = (uint32_t)(0x5DBFB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8248 movss [0x005DBF70], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8250 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8240, __imp__sub_002D8240)

X86_FUNC(__imp__sub_002D8260) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8260 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8268 movss [0x005DBF78], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8270 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8260, __imp__sub_002D8260)

X86_FUNC(__imp__sub_002D8280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8280 movss xmm0, dword ptr [0x005DBF7C]
	{ uint32_t ea = (uint32_t)(0x5DBF7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8288 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D8290 movss [0x005DBF68], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8298 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8280, __imp__sub_002D8280)

X86_FUNC(__imp__sub_002D82A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D82A0 movss xmm0, dword ptr [0x005DBF7C]
	{ uint32_t ea = (uint32_t)(0x5DBF7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D82A8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D82B0 movss [0x005DBF8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D82B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D82A0, __imp__sub_002D82A0)

X86_FUNC(__imp__sub_002D82C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D82C0 movss xmm0, dword ptr [0x005DBF7C]
	{ uint32_t ea = (uint32_t)(0x5DBF7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D82C8 subss xmm0, [0x005DBF8C]
	{ uint32_t ea = (uint32_t)(0x5DBF8Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D82D0 movss [0x005DBF80], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBF80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D82D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D82C0, __imp__sub_002D82C0)

X86_FUNC(__imp__sub_002D82E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D82E0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D82E8 movss [0x005DBFF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBFF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D82F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D82E0, __imp__sub_002D82E0)

X86_FUNC(__imp__sub_002D8300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8300 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8308 movss [0x005DC004], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC004u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8310 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8300, __imp__sub_002D8300)

X86_FUNC(__imp__sub_002D8320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8320 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8328 movss [0x005DBFDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBFDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8330 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8320, __imp__sub_002D8320)

X86_FUNC(__imp__sub_002D8340) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8340 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8348 movss [0x005DBFC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBFC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8350 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8340, __imp__sub_002D8340)

X86_FUNC(__imp__sub_002D8360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8360 movss xmm0, dword ptr [0x005DBFC8]
	{ uint32_t ea = (uint32_t)(0x5DBFC8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8368 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D8370 movss [0x005DC024], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC024u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8378 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8360, __imp__sub_002D8360)

X86_FUNC(__imp__sub_002D8380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8380 movss xmm0, dword ptr [0x005DBFC8]
	{ uint32_t ea = (uint32_t)(0x5DBFC8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8388 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D8390 movss [0x005DC018], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC018u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8398 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8380, __imp__sub_002D8380)

X86_FUNC(__imp__sub_002D83A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D83A0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D83A8 movss [0x005DBFFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBFFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D83B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D83A0, __imp__sub_002D83A0)

X86_FUNC(__imp__sub_002D83C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D83C0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D83C8 movss [0x005DBFF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBFF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D83D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D83C0, __imp__sub_002D83C0)

X86_FUNC(__imp__sub_002D83E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D83E0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D83E8 divss xmm0, [0x005DBFF4]
	{ uint32_t ea = (uint32_t)(0x5DBFF4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002D83F0 movss [0x005DBFE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBFE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D83F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D83E0, __imp__sub_002D83E0)

X86_FUNC(__imp__sub_002D8400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8400 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8408 movss [0x005DC014], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC014u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8410 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8400, __imp__sub_002D8400)

X86_FUNC(__imp__sub_002D8420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8420 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8428 movss [0x005DC008], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC008u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8430 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8420, __imp__sub_002D8420)

X86_FUNC(__imp__sub_002D8440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8440 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8448 movss [0x005DBFC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBFC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8450 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8440, __imp__sub_002D8440)

X86_FUNC(__imp__sub_002D8460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8460 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8468 movss [0x005DC020], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC020u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8470 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8460, __imp__sub_002D8460)

X86_FUNC(__imp__sub_002D8480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8480 movss xmm0, dword ptr [0x005DC020]
	{ uint32_t ea = (uint32_t)(0x5DC020u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8488 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D8490 movss [0x005DBFD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBFD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8498 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8480, __imp__sub_002D8480)

X86_FUNC(__imp__sub_002D84A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D84A0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D84A8 movss [0x005DBFCC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBFCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D84B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D84A0, __imp__sub_002D84A0)

X86_FUNC(__imp__sub_002D84C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D84C0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D84C8 movss [0x005DC000], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC000u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D84D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D84C0, __imp__sub_002D84C0)

X86_FUNC(__imp__sub_002D84E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D84E0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D84E8 movss [0x005DBFE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBFE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D84F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D84E0, __imp__sub_002D84E0)

X86_FUNC(__imp__sub_002D8500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8500 movss xmm0, dword ptr [0x005DC000]
	{ uint32_t ea = (uint32_t)(0x5DC000u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8508 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D8510 movss [0x005DC028], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC028u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8518 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8500, __imp__sub_002D8500)

X86_FUNC(__imp__sub_002D8520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8520 movss xmm0, dword ptr [0x005DBFE0]
	{ uint32_t ea = (uint32_t)(0x5DBFE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8528 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D8530 movss [0x005DC010], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC010u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8538 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8520, __imp__sub_002D8520)

X86_FUNC(__imp__sub_002D8540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8540 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8548 movss [0x005DC00C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC00Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8550 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8540, __imp__sub_002D8540)

X86_FUNC(__imp__sub_002D8560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8560 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8568 movss [0x005DC01C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC01Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8570 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8560, __imp__sub_002D8560)

X86_FUNC(__imp__sub_002D8580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8580 movss xmm0, dword ptr [0x005DC01C]
	{ uint32_t ea = (uint32_t)(0x5DC01Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8588 movss [0x005DBFC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBFC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8590 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8580, __imp__sub_002D8580)

X86_FUNC(__imp__sub_002D85A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D85A0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D85A8 movss [0x005DBFEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBFECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D85B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D85A0, __imp__sub_002D85A0)

X86_FUNC(__imp__sub_002D85C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D85C0 movss xmm0, dword ptr [0x005DBFE0]
	{ uint32_t ea = (uint32_t)(0x5DBFE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D85C8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D85D0 movss [0x005DBFE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBFE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D85D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D85C0, __imp__sub_002D85C0)

X86_FUNC(__imp__sub_002D85E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D85E0 movss xmm0, dword ptr [0x005DBFE0]
	{ uint32_t ea = (uint32_t)(0x5DBFE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D85E8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D85F0 movss [0x005DBFD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBFD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D85F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D85E0, __imp__sub_002D85E0)

X86_FUNC(__imp__sub_002D8600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8600 movss xmm0, dword ptr [0x005DBFE0]
	{ uint32_t ea = (uint32_t)(0x5DBFE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8608 subss xmm0, [0x005DBFD0]
	{ uint32_t ea = (uint32_t)(0x5DBFD0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D8610 movss [0x005DBFD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBFD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8618 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8600, __imp__sub_002D8600)

X86_FUNC(__imp__sub_002D8620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8620 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8628 movss [0x005DBFF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DBFF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8630 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8620, __imp__sub_002D8620)

X86_FUNC(__imp__sub_002D8640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8640 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8648 movss [0x005DC060], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC060u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8650 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8640, __imp__sub_002D8640)

X86_FUNC(__imp__sub_002D8660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8660 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8668 movss [0x005DC074], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC074u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8670 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8660, __imp__sub_002D8660)

X86_FUNC(__imp__sub_002D8680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8680 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8688 movss [0x005DC044], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC044u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8690 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8680, __imp__sub_002D8680)

X86_FUNC(__imp__sub_002D86A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D86A0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D86A8 movss [0x005DC034], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC034u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D86B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D86A0, __imp__sub_002D86A0)

X86_FUNC(__imp__sub_002D86C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D86C0 movss xmm0, dword ptr [0x005DC034]
	{ uint32_t ea = (uint32_t)(0x5DC034u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D86C8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D86D0 movss [0x005DC090], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC090u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D86D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D86C0, __imp__sub_002D86C0)

X86_FUNC(__imp__sub_002D86E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D86E0 movss xmm0, dword ptr [0x005DC034]
	{ uint32_t ea = (uint32_t)(0x5DC034u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D86E8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D86F0 movss [0x005DC084], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC084u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D86F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D86E0, __imp__sub_002D86E0)

X86_FUNC(__imp__sub_002D8700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8700 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8708 movss [0x005DC06C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC06Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8710 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8700, __imp__sub_002D8700)

X86_FUNC(__imp__sub_002D8720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8720 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8728 movss [0x005DC058], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC058u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8730 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8720, __imp__sub_002D8720)

X86_FUNC(__imp__sub_002D8740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8740 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8748 movss [0x005DC068], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC068u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8750 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8740, __imp__sub_002D8740)

X86_FUNC(__imp__sub_002D8760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8760 movss xmm0, dword ptr [0x005DC068]
	{ uint32_t ea = (uint32_t)(0x5DC068u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8768 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D8770 movss [0x005DC078], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC078u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8778 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8760, __imp__sub_002D8760)

X86_FUNC(__imp__sub_002D8780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8780 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8788 movss [0x005DC064], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC064u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8790 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8780, __imp__sub_002D8780)

X86_FUNC(__imp__sub_002D87A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D87A0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D87A8 movss [0x005DC07C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC07Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D87B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D87A0, __imp__sub_002D87A0)

X86_FUNC(__imp__sub_002D87C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D87C0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D87C8 movss [0x005DC08C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC08Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D87D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D87C0, __imp__sub_002D87C0)

X86_FUNC(__imp__sub_002D87E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D87E0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D87E8 movss [0x005DC040], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC040u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D87F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D87E0, __imp__sub_002D87E0)

X86_FUNC(__imp__sub_002D8800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8800 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8808 movss [0x005DC038], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC038u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8810 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8800, __imp__sub_002D8800)

X86_FUNC(__imp__sub_002D8820) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8820 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8828 movss [0x005DC070], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC070u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8830 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8820, __imp__sub_002D8820)

X86_FUNC(__imp__sub_002D8840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8840 movss xmm0, dword ptr [0x005DC038]
	{ uint32_t ea = (uint32_t)(0x5DC038u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8848 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D8850 movss [0x005DC094], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC094u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8858 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8840, __imp__sub_002D8840)

X86_FUNC(__imp__sub_002D8860) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8860 movss xmm0, dword ptr [0x005DC070]
	{ uint32_t ea = (uint32_t)(0x5DC070u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8868 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D8870 movss [0x005DC054], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC054u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8878 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8860, __imp__sub_002D8860)

X86_FUNC(__imp__sub_002D8880) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8880 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8888 movss [0x005DC080], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC080u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8890 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8880, __imp__sub_002D8880)

X86_FUNC(__imp__sub_002D88A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D88A0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D88A8 movss [0x005DC088], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC088u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D88B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D88A0, __imp__sub_002D88A0)

X86_FUNC(__imp__sub_002D88C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D88C0 movss xmm0, dword ptr [0x005DC088]
	{ uint32_t ea = (uint32_t)(0x5DC088u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D88C8 movss [0x005DC030], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC030u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D88D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D88C0, __imp__sub_002D88C0)

X86_FUNC(__imp__sub_002D88E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D88E0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D88E8 movss [0x005DC048], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC048u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D88F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D88E0, __imp__sub_002D88E0)

X86_FUNC(__imp__sub_002D8900) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8900 movss xmm0, dword ptr [0x005DC070]
	{ uint32_t ea = (uint32_t)(0x5DC070u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8908 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D8910 movss [0x005DC05C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC05Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8918 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8900, __imp__sub_002D8900)

X86_FUNC(__imp__sub_002D8920) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8920 movss xmm0, dword ptr [0x005DC070]
	{ uint32_t ea = (uint32_t)(0x5DC070u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8928 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D8930 movss [0x005DC050], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC050u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8938 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8920, __imp__sub_002D8920)

X86_FUNC(__imp__sub_002D8940) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8940 movss xmm0, dword ptr [0x005DC070]
	{ uint32_t ea = (uint32_t)(0x5DC070u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8948 subss xmm0, [0x005DC050]
	{ uint32_t ea = (uint32_t)(0x5DC050u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D8950 movss [0x005DC02C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC02Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8958 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8940, __imp__sub_002D8940)

X86_FUNC(__imp__sub_002D8960) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8960 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8968 movss [0x005DC03C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC03Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8970 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8960, __imp__sub_002D8960)

X86_FUNC(__imp__sub_002D8980) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8980 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8988 divss xmm0, [0x005DC03C]
	{ uint32_t ea = (uint32_t)(0x5DC03Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002D8990 movss [0x005DC04C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC04Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8998 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8980, __imp__sub_002D8980)

X86_FUNC(__imp__sub_002D89A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D89A0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D89A8 movss [0x005DC0CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC0CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D89B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D89A0, __imp__sub_002D89A0)

X86_FUNC(__imp__sub_002D89C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D89C0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D89C8 movss [0x005DC0E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC0E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D89D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D89C0, __imp__sub_002D89C0)

X86_FUNC(__imp__sub_002D89E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D89E0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D89E8 movss [0x005DC0B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC0B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D89F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D89E0, __imp__sub_002D89E0)

X86_FUNC(__imp__sub_002D8A00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8A00 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8A08 movss [0x005DC0A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC0A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8A10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8A00, __imp__sub_002D8A00)

X86_FUNC(__imp__sub_002D8A20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8A20 movss xmm0, dword ptr [0x005DC0A0]
	{ uint32_t ea = (uint32_t)(0x5DC0A0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8A28 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D8A30 movss [0x005DC0FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC0FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8A38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8A20, __imp__sub_002D8A20)

X86_FUNC(__imp__sub_002D8A40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8A40 movss xmm0, dword ptr [0x005DC0A0]
	{ uint32_t ea = (uint32_t)(0x5DC0A0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8A48 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D8A50 movss [0x005DC0F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC0F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8A58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8A40, __imp__sub_002D8A40)

X86_FUNC(__imp__sub_002D8A60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8A60 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8A68 movss [0x005DC0D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC0D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8A70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8A60, __imp__sub_002D8A60)

X86_FUNC(__imp__sub_002D8A80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8A80 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8A88 movss [0x005DC0D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC0D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8A90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8A80, __imp__sub_002D8A80)

X86_FUNC(__imp__sub_002D8AA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8AA0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8AA8 divss xmm0, [0x005DC0D0]
	{ uint32_t ea = (uint32_t)(0x5DC0D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002D8AB0 movss [0x005DC0BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC0BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8AB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8AA0, __imp__sub_002D8AA0)

X86_FUNC(__imp__sub_002D8AC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8AC0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8AC8 movss [0x005DC0EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC0ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8AD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8AC0, __imp__sub_002D8AC0)

X86_FUNC(__imp__sub_002D8AE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8AE0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8AE8 movss [0x005DC0E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC0E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8AF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8AE0, __imp__sub_002D8AE0)

X86_FUNC(__imp__sub_002D8B00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8B00 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8B08 movss [0x005DC09C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC09Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8B10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8B00, __imp__sub_002D8B00)

X86_FUNC(__imp__sub_002D8B20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8B20 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8B28 movss [0x005DC0F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC0F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8B30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8B20, __imp__sub_002D8B20)

X86_FUNC(__imp__sub_002D8B40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8B40 movss xmm0, dword ptr [0x005DC0F8]
	{ uint32_t ea = (uint32_t)(0x5DC0F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8B48 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D8B50 movss [0x005DC0B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC0B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8B58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8B40, __imp__sub_002D8B40)

X86_FUNC(__imp__sub_002D8B60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8B60 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8B68 movss [0x005DC0D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC0D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8B70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8B60, __imp__sub_002D8B60)

X86_FUNC(__imp__sub_002D8B80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8B80 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8B88 movss [0x005DC0DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC0DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8B90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8B80, __imp__sub_002D8B80)

X86_FUNC(__imp__sub_002D8BA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8BA0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8BA8 movss [0x005DC098], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC098u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8BB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8BA0, __imp__sub_002D8BA0)

X86_FUNC(__imp__sub_002D8BC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8BC0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8BC8 movss [0x005DC0B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC0B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8BD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8BC0, __imp__sub_002D8BC0)

X86_FUNC(__imp__sub_002D8BE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8BE0 movss xmm0, dword ptr [0x005DC098]
	{ uint32_t ea = (uint32_t)(0x5DC098u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8BE8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D8BF0 movss [0x005DC100], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC100u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8BF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8BE0, __imp__sub_002D8BE0)

X86_FUNC(__imp__sub_002D8C00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8C00 movss xmm0, dword ptr [0x005DC0B8]
	{ uint32_t ea = (uint32_t)(0x5DC0B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8C08 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D8C10 movss [0x005DC0C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC0C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8C18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8C00, __imp__sub_002D8C00)

X86_FUNC(__imp__sub_002D8C20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8C20 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8C28 movss [0x005DC0E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC0E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8C30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8C20, __imp__sub_002D8C20)

X86_FUNC(__imp__sub_002D8C40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8C40 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8C48 movss [0x005DC0F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC0F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8C50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8C40, __imp__sub_002D8C40)

X86_FUNC(__imp__sub_002D8C60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8C60 movss xmm0, dword ptr [0x005DC0F4]
	{ uint32_t ea = (uint32_t)(0x5DC0F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8C68 movss [0x005DC0C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC0C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8C70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8C60, __imp__sub_002D8C60)

X86_FUNC(__imp__sub_002D8C80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8C80 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8C88 movss [0x005DC0C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC0C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8C90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8C80, __imp__sub_002D8C80)

X86_FUNC(__imp__sub_002D8CA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8CA0 movss xmm0, dword ptr [0x005DC0B8]
	{ uint32_t ea = (uint32_t)(0x5DC0B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8CA8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D8CB0 movss [0x005DC0A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC0A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8CB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8CA0, __imp__sub_002D8CA0)

X86_FUNC(__imp__sub_002D8CC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8CC0 movss xmm0, dword ptr [0x005DC0B8]
	{ uint32_t ea = (uint32_t)(0x5DC0B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8CC8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D8CD0 movss [0x005DC0AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC0ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8CD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8CC0, __imp__sub_002D8CC0)

X86_FUNC(__imp__sub_002D8CE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8CE0 movss xmm0, dword ptr [0x005DC0B8]
	{ uint32_t ea = (uint32_t)(0x5DC0B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8CE8 subss xmm0, [0x005DC0AC]
	{ uint32_t ea = (uint32_t)(0x5DC0ACu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D8CF0 movss [0x005DC0A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC0A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8CF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8CE0, __imp__sub_002D8CE0)

X86_FUNC(__imp__sub_002D8D00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8D00 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8D08 movss [0x005DC10C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC10Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8D10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8D00, __imp__sub_002D8D00)

X86_FUNC(__imp__sub_002D8D20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8D20 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8D28 movss [0x005DC114], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC114u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8D30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8D20, __imp__sub_002D8D20)

X86_FUNC(__imp__sub_002D8D40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8D40 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8D48 movss [0x005DC108], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC108u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8D50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8D40, __imp__sub_002D8D40)

X86_FUNC(__imp__sub_002D8D60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8D60 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8D68 movss [0x005DC104], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC104u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8D70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8D60, __imp__sub_002D8D60)

X86_FUNC(__imp__sub_002D8D80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8D80 movss xmm0, dword ptr [0x005DC104]
	{ uint32_t ea = (uint32_t)(0x5DC104u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8D88 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D8D90 movss [0x005DC11C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC11Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8D98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8D80, __imp__sub_002D8D80)

X86_FUNC(__imp__sub_002D8DA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8DA0 movss xmm0, dword ptr [0x005DC104]
	{ uint32_t ea = (uint32_t)(0x5DC104u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8DA8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D8DB0 movss [0x005DC118], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC118u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8DB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8DA0, __imp__sub_002D8DA0)

X86_FUNC(__imp__sub_002D8DC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8DC0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8DC8 movss [0x005DC110], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC110u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8DD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8DC0, __imp__sub_002D8DC0)

X86_FUNC(__imp__sub_002D8DE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8DE0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8DE8 movss [0x005DC150], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC150u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8DF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8DE0, __imp__sub_002D8DE0)

X86_FUNC(__imp__sub_002D8E00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8E00 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8E08 movss [0x005DC164], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC164u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8E10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8E00, __imp__sub_002D8E00)

X86_FUNC(__imp__sub_002D8E20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8E20 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8E28 movss [0x005DC13C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC13Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8E30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8E20, __imp__sub_002D8E20)

X86_FUNC(__imp__sub_002D8E40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8E40 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8E48 movss [0x005DC128], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC128u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8E50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8E40, __imp__sub_002D8E40)

X86_FUNC(__imp__sub_002D8E60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8E60 movss xmm0, dword ptr [0x005DC128]
	{ uint32_t ea = (uint32_t)(0x5DC128u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8E68 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D8E70 movss [0x005DC184], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC184u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8E78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8E60, __imp__sub_002D8E60)

X86_FUNC(__imp__sub_002D8E80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8E80 movss xmm0, dword ptr [0x005DC128]
	{ uint32_t ea = (uint32_t)(0x5DC128u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8E88 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D8E90 movss [0x005DC178], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC178u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8E98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8E80, __imp__sub_002D8E80)

X86_FUNC(__imp__sub_002D8EA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8EA0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8EA8 movss [0x005DC15C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC15Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8EB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8EA0, __imp__sub_002D8EA0)

X86_FUNC(__imp__sub_002D8EC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8EC0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8EC8 movss [0x005DC154], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC154u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8ED0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8EC0, __imp__sub_002D8EC0)

X86_FUNC(__imp__sub_002D8EE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8EE0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8EE8 divss xmm0, [0x005DC154]
	{ uint32_t ea = (uint32_t)(0x5DC154u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002D8EF0 movss [0x005DC144], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC144u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8EF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8EE0, __imp__sub_002D8EE0)

X86_FUNC(__imp__sub_002D8F00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8F00 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8F08 movss [0x005DC174], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC174u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8F10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8F00, __imp__sub_002D8F00)

X86_FUNC(__imp__sub_002D8F20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8F20 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8F28 movss [0x005DC168], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC168u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8F30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8F20, __imp__sub_002D8F20)

X86_FUNC(__imp__sub_002D8F40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8F40 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8F48 movss [0x005DC124], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC124u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8F50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8F40, __imp__sub_002D8F40)

X86_FUNC(__imp__sub_002D8F60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8F60 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8F68 movss [0x005DC180], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC180u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8F70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8F60, __imp__sub_002D8F60)

X86_FUNC(__imp__sub_002D8F80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8F80 movss xmm0, dword ptr [0x005DC180]
	{ uint32_t ea = (uint32_t)(0x5DC180u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8F88 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D8F90 movss [0x005DC138], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC138u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8F98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8F80, __imp__sub_002D8F80)

X86_FUNC(__imp__sub_002D8FA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8FA0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8FA8 movss [0x005DC12C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC12Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8FB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8FA0, __imp__sub_002D8FA0)

X86_FUNC(__imp__sub_002D8FC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8FC0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8FC8 movss [0x005DC160], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC160u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8FD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8FC0, __imp__sub_002D8FC0)

X86_FUNC(__imp__sub_002D8FE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D8FE0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D8FE8 movss [0x005DC140], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC140u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D8FF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D8FE0, __imp__sub_002D8FE0)

X86_FUNC(__imp__sub_002D9000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9000 movss xmm0, dword ptr [0x005DC160]
	{ uint32_t ea = (uint32_t)(0x5DC160u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9008 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D9010 movss [0x005DC188], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC188u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9018 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9000, __imp__sub_002D9000)

X86_FUNC(__imp__sub_002D9020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9020 movss xmm0, dword ptr [0x005DC140]
	{ uint32_t ea = (uint32_t)(0x5DC140u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9028 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D9030 movss [0x005DC170], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC170u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9038 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9020, __imp__sub_002D9020)

X86_FUNC(__imp__sub_002D9040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9040 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9048 movss [0x005DC16C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC16Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9050 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9040, __imp__sub_002D9040)

X86_FUNC(__imp__sub_002D9060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9060 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9068 movss [0x005DC17C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC17Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9070 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9060, __imp__sub_002D9060)

X86_FUNC(__imp__sub_002D9080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9080 movss xmm0, dword ptr [0x005DC17C]
	{ uint32_t ea = (uint32_t)(0x5DC17Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9088 movss [0x005DC120], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC120u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9090 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9080, __imp__sub_002D9080)

X86_FUNC(__imp__sub_002D90A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D90A0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D90A8 movss [0x005DC14C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC14Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D90B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D90A0, __imp__sub_002D90A0)

X86_FUNC(__imp__sub_002D90C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D90C0 movss xmm0, dword ptr [0x005DC140]
	{ uint32_t ea = (uint32_t)(0x5DC140u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D90C8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D90D0 movss [0x005DC148], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC148u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D90D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D90C0, __imp__sub_002D90C0)

X86_FUNC(__imp__sub_002D90E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D90E0 movss xmm0, dword ptr [0x005DC140]
	{ uint32_t ea = (uint32_t)(0x5DC140u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D90E8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D90F0 movss [0x005DC130], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC130u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D90F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D90E0, __imp__sub_002D90E0)

X86_FUNC(__imp__sub_002D9100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9100 movss xmm0, dword ptr [0x005DC140]
	{ uint32_t ea = (uint32_t)(0x5DC140u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9108 subss xmm0, [0x005DC130]
	{ uint32_t ea = (uint32_t)(0x5DC130u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D9110 movss [0x005DC134], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC134u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9118 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9100, __imp__sub_002D9100)

X86_FUNC(__imp__sub_002D9120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9120 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9128 movss [0x005DC158], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC158u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9130 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9120, __imp__sub_002D9120)

X86_FUNC(__imp__sub_002D9140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9140 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9148 movss [0x005DC1BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC1BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9150 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9140, __imp__sub_002D9140)

X86_FUNC(__imp__sub_002D9160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9160 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9168 movss [0x005DC1D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC1D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9170 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9160, __imp__sub_002D9160)

X86_FUNC(__imp__sub_002D9180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9180 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9188 movss [0x005DC1A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC1A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9190 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9180, __imp__sub_002D9180)

X86_FUNC(__imp__sub_002D91A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D91A0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D91A8 movss [0x005DC194], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC194u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D91B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D91A0, __imp__sub_002D91A0)

X86_FUNC(__imp__sub_002D91C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D91C0 movss xmm0, dword ptr [0x005DC194]
	{ uint32_t ea = (uint32_t)(0x5DC194u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D91C8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D91D0 movss [0x005DC1F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC1F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D91D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D91C0, __imp__sub_002D91C0)

X86_FUNC(__imp__sub_002D91E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D91E0 movss xmm0, dword ptr [0x005DC194]
	{ uint32_t ea = (uint32_t)(0x5DC194u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D91E8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D91F0 movss [0x005DC1E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC1E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D91F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D91E0, __imp__sub_002D91E0)

X86_FUNC(__imp__sub_002D9200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9200 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9208 movss [0x005DC1C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC1C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9210 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9200, __imp__sub_002D9200)

X86_FUNC(__imp__sub_002D9220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9220 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9228 movss [0x005DC1C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC1C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9230 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9220, __imp__sub_002D9220)

X86_FUNC(__imp__sub_002D9240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9240 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9248 divss xmm0, [0x005DC1C0]
	{ uint32_t ea = (uint32_t)(0x5DC1C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002D9250 movss [0x005DC1B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC1B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9258 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9240, __imp__sub_002D9240)

X86_FUNC(__imp__sub_002D9260) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9260 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9268 movss [0x005DC1E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC1E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9270 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9260, __imp__sub_002D9260)

X86_FUNC(__imp__sub_002D9280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9280 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9288 movss [0x005DC1D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC1D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9290 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9280, __imp__sub_002D9280)

X86_FUNC(__imp__sub_002D92A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D92A0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D92A8 movss [0x005DC190], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC190u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D92B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D92A0, __imp__sub_002D92A0)

X86_FUNC(__imp__sub_002D92C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D92C0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D92C8 movss [0x005DC1EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC1ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D92D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D92C0, __imp__sub_002D92C0)

X86_FUNC(__imp__sub_002D92E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D92E0 movss xmm0, dword ptr [0x005DC1EC]
	{ uint32_t ea = (uint32_t)(0x5DC1ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D92E8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D92F0 movss [0x005DC1A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC1A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D92F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D92E0, __imp__sub_002D92E0)

X86_FUNC(__imp__sub_002D9300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9300 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9308 movss [0x005DC198], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC198u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9310 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9300, __imp__sub_002D9300)

X86_FUNC(__imp__sub_002D9320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9320 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9328 movss [0x005DC1CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC1CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9330 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9320, __imp__sub_002D9320)

X86_FUNC(__imp__sub_002D9340) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9340 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9348 movss [0x005DC1AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC1ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9350 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9340, __imp__sub_002D9340)

X86_FUNC(__imp__sub_002D9360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9360 movss xmm0, dword ptr [0x005DC1CC]
	{ uint32_t ea = (uint32_t)(0x5DC1CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9368 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D9370 movss [0x005DC1F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC1F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9378 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9360, __imp__sub_002D9360)

X86_FUNC(__imp__sub_002D9380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9380 movss xmm0, dword ptr [0x005DC1AC]
	{ uint32_t ea = (uint32_t)(0x5DC1ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9388 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D9390 movss [0x005DC1DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC1DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9398 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9380, __imp__sub_002D9380)

X86_FUNC(__imp__sub_002D93A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D93A0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D93A8 movss [0x005DC1D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC1D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D93B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D93A0, __imp__sub_002D93A0)

X86_FUNC(__imp__sub_002D93C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D93C0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D93C8 movss [0x005DC1E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC1E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D93D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D93C0, __imp__sub_002D93C0)

X86_FUNC(__imp__sub_002D93E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D93E0 movss xmm0, dword ptr [0x005DC1E8]
	{ uint32_t ea = (uint32_t)(0x5DC1E8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D93E8 movss [0x005DC18C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC18Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D93F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D93E0, __imp__sub_002D93E0)

X86_FUNC(__imp__sub_002D9400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9400 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9408 movss [0x005DC1B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC1B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9410 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9400, __imp__sub_002D9400)

X86_FUNC(__imp__sub_002D9420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9420 movss xmm0, dword ptr [0x005DC1AC]
	{ uint32_t ea = (uint32_t)(0x5DC1ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9428 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D9430 movss [0x005DC1B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC1B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9438 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9420, __imp__sub_002D9420)

X86_FUNC(__imp__sub_002D9440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9440 movss xmm0, dword ptr [0x005DC1AC]
	{ uint32_t ea = (uint32_t)(0x5DC1ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9448 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D9450 movss [0x005DC19C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC19Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9458 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9440, __imp__sub_002D9440)

X86_FUNC(__imp__sub_002D9460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9460 movss xmm0, dword ptr [0x005DC1AC]
	{ uint32_t ea = (uint32_t)(0x5DC1ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9468 subss xmm0, [0x005DC19C]
	{ uint32_t ea = (uint32_t)(0x5DC19Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D9470 movss [0x005DC1A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC1A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9478 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9460, __imp__sub_002D9460)

X86_FUNC(__imp__sub_002D9480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9480 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9488 movss [0x005DC1C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC1C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9490 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9480, __imp__sub_002D9480)

X86_FUNC(__imp__sub_002D94A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D94A0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D94A8 movss [0x005DC22C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC22Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D94B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D94A0, __imp__sub_002D94A0)

X86_FUNC(__imp__sub_002D94C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D94C0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D94C8 movss [0x005DC240], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC240u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D94D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D94C0, __imp__sub_002D94C0)

X86_FUNC(__imp__sub_002D94E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D94E0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D94E8 movss [0x005DC210], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC210u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D94F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D94E0, __imp__sub_002D94E0)

X86_FUNC(__imp__sub_002D9500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9500 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9508 movss [0x005DC200], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC200u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9510 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9500, __imp__sub_002D9500)

X86_FUNC(__imp__sub_002D9520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9520 movss xmm0, dword ptr [0x005DC200]
	{ uint32_t ea = (uint32_t)(0x5DC200u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9528 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D9530 movss [0x005DC25C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC25Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9538 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9520, __imp__sub_002D9520)

X86_FUNC(__imp__sub_002D9540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9540 movss xmm0, dword ptr [0x005DC200]
	{ uint32_t ea = (uint32_t)(0x5DC200u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9548 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D9550 movss [0x005DC250], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC250u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9558 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9540, __imp__sub_002D9540)

X86_FUNC(__imp__sub_002D9560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9560 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9568 movss [0x005DC238], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC238u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9570 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9560, __imp__sub_002D9560)

X86_FUNC(__imp__sub_002D9580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9580 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9588 movss [0x005DC224], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC224u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9590 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9580, __imp__sub_002D9580)

X86_FUNC(__imp__sub_002D95A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D95A0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D95A8 movss [0x005DC234], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC234u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D95B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D95A0, __imp__sub_002D95A0)

X86_FUNC(__imp__sub_002D95C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D95C0 movss xmm0, dword ptr [0x005DC234]
	{ uint32_t ea = (uint32_t)(0x5DC234u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D95C8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D95D0 movss [0x005DC244], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC244u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D95D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D95C0, __imp__sub_002D95C0)

X86_FUNC(__imp__sub_002D95E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D95E0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D95E8 movss [0x005DC230], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC230u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D95F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D95E0, __imp__sub_002D95E0)

X86_FUNC(__imp__sub_002D9600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9600 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9608 movss [0x005DC248], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC248u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9610 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9600, __imp__sub_002D9600)

X86_FUNC(__imp__sub_002D9620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9620 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9628 movss [0x005DC258], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC258u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9630 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9620, __imp__sub_002D9620)

X86_FUNC(__imp__sub_002D9640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9640 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9648 movss [0x005DC20C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC20Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9650 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9640, __imp__sub_002D9640)

X86_FUNC(__imp__sub_002D9660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9660 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9668 movss [0x005DC204], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC204u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9670 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9660, __imp__sub_002D9660)

X86_FUNC(__imp__sub_002D9680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9680 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9688 movss [0x005DC23C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC23Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9690 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9680, __imp__sub_002D9680)

X86_FUNC(__imp__sub_002D96A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D96A0 movss xmm0, dword ptr [0x005DC204]
	{ uint32_t ea = (uint32_t)(0x5DC204u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D96A8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D96B0 movss [0x005DC260], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC260u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D96B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D96A0, __imp__sub_002D96A0)

X86_FUNC(__imp__sub_002D96C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D96C0 movss xmm0, dword ptr [0x005DC23C]
	{ uint32_t ea = (uint32_t)(0x5DC23Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D96C8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D96D0 movss [0x005DC220], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC220u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D96D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D96C0, __imp__sub_002D96C0)

X86_FUNC(__imp__sub_002D96E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D96E0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D96E8 movss [0x005DC24C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC24Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D96F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D96E0, __imp__sub_002D96E0)

X86_FUNC(__imp__sub_002D9700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9700 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9708 movss [0x005DC254], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC254u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9710 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9700, __imp__sub_002D9700)

X86_FUNC(__imp__sub_002D9720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9720 movss xmm0, dword ptr [0x005DC254]
	{ uint32_t ea = (uint32_t)(0x5DC254u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9728 movss [0x005DC1FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC1FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9730 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9720, __imp__sub_002D9720)

X86_FUNC(__imp__sub_002D9740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9740 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9748 movss [0x005DC214], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC214u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9750 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9740, __imp__sub_002D9740)

X86_FUNC(__imp__sub_002D9760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9760 movss xmm0, dword ptr [0x005DC23C]
	{ uint32_t ea = (uint32_t)(0x5DC23Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9768 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D9770 movss [0x005DC228], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC228u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9778 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9760, __imp__sub_002D9760)

X86_FUNC(__imp__sub_002D9780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9780 movss xmm0, dword ptr [0x005DC23C]
	{ uint32_t ea = (uint32_t)(0x5DC23Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9788 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D9790 movss [0x005DC21C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC21Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9798 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9780, __imp__sub_002D9780)

X86_FUNC(__imp__sub_002D97A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D97A0 movss xmm0, dword ptr [0x005DC23C]
	{ uint32_t ea = (uint32_t)(0x5DC23Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D97A8 subss xmm0, [0x005DC21C]
	{ uint32_t ea = (uint32_t)(0x5DC21Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D97B0 movss [0x005DC1F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC1F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D97B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D97A0, __imp__sub_002D97A0)

X86_FUNC(__imp__sub_002D97C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D97C0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D97C8 movss [0x005DC208], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC208u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D97D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D97C0, __imp__sub_002D97C0)

X86_FUNC(__imp__sub_002D97E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D97E0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D97E8 divss xmm0, [0x005DC208]
	{ uint32_t ea = (uint32_t)(0x5DC208u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002D97F0 movss [0x005DC218], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC218u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D97F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D97E0, __imp__sub_002D97E0)

X86_FUNC(__imp__sub_002D9800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9800 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9808 movss [0x005DC294], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC294u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9810 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9800, __imp__sub_002D9800)

X86_FUNC(__imp__sub_002D9820) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9820 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9828 movss [0x005DC2A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC2A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9830 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9820, __imp__sub_002D9820)

X86_FUNC(__imp__sub_002D9840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9840 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9848 movss [0x005DC280], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC280u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9850 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9840, __imp__sub_002D9840)

X86_FUNC(__imp__sub_002D9860) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9860 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9868 movss [0x005DC26C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC26Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9870 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9860, __imp__sub_002D9860)

X86_FUNC(__imp__sub_002D9880) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9880 movss xmm0, dword ptr [0x005DC26C]
	{ uint32_t ea = (uint32_t)(0x5DC26Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9888 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D9890 movss [0x005DC2C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC2C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9898 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9880, __imp__sub_002D9880)

X86_FUNC(__imp__sub_002D98A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D98A0 movss xmm0, dword ptr [0x005DC26C]
	{ uint32_t ea = (uint32_t)(0x5DC26Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D98A8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D98B0 movss [0x005DC2B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC2B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D98B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D98A0, __imp__sub_002D98A0)

X86_FUNC(__imp__sub_002D98C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D98C0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D98C8 movss [0x005DC29C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC29Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D98D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D98C0, __imp__sub_002D98C0)

X86_FUNC(__imp__sub_002D98E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D98E0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D98E8 movss [0x005DC298], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC298u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D98F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D98E0, __imp__sub_002D98E0)

X86_FUNC(__imp__sub_002D9900) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9900 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9908 divss xmm0, [0x005DC298]
	{ uint32_t ea = (uint32_t)(0x5DC298u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002D9910 movss [0x005DC288], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC288u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9918 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9900, __imp__sub_002D9900)

X86_FUNC(__imp__sub_002D9920) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9920 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9928 movss [0x005DC2B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC2B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9930 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9920, __imp__sub_002D9920)

X86_FUNC(__imp__sub_002D9940) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9940 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9948 movss [0x005DC2A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC2A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9950 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9940, __imp__sub_002D9940)

X86_FUNC(__imp__sub_002D9960) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9960 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9968 movss [0x005DC268], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC268u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9970 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9960, __imp__sub_002D9960)

X86_FUNC(__imp__sub_002D9980) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9980 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9988 movss [0x005DC2C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC2C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9990 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9980, __imp__sub_002D9980)

X86_FUNC(__imp__sub_002D99A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D99A0 movss xmm0, dword ptr [0x005DC2C0]
	{ uint32_t ea = (uint32_t)(0x5DC2C0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D99A8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D99B0 movss [0x005DC27C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC27Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D99B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D99A0, __imp__sub_002D99A0)

X86_FUNC(__imp__sub_002D99C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D99C0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D99C8 movss [0x005DC270], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC270u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D99D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D99C0, __imp__sub_002D99C0)

X86_FUNC(__imp__sub_002D99E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D99E0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D99E8 movss [0x005DC2A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC2A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D99F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D99E0, __imp__sub_002D99E0)

X86_FUNC(__imp__sub_002D9A00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9A00 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9A08 movss [0x005DC284], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC284u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9A10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9A00, __imp__sub_002D9A00)

X86_FUNC(__imp__sub_002D9A20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9A20 movss xmm0, dword ptr [0x005DC2A0]
	{ uint32_t ea = (uint32_t)(0x5DC2A0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9A28 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D9A30 movss [0x005DC2C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC2C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9A38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9A20, __imp__sub_002D9A20)

X86_FUNC(__imp__sub_002D9A40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9A40 movss xmm0, dword ptr [0x005DC284]
	{ uint32_t ea = (uint32_t)(0x5DC284u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9A48 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D9A50 movss [0x005DC2B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC2B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9A58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9A40, __imp__sub_002D9A40)

X86_FUNC(__imp__sub_002D9A60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9A60 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9A68 movss [0x005DC2AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC2ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9A70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9A60, __imp__sub_002D9A60)

X86_FUNC(__imp__sub_002D9A80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9A80 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9A88 movss [0x005DC2BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC2BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9A90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9A80, __imp__sub_002D9A80)

X86_FUNC(__imp__sub_002D9AA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9AA0 movss xmm0, dword ptr [0x005DC2BC]
	{ uint32_t ea = (uint32_t)(0x5DC2BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9AA8 movss [0x005DC264], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC264u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9AB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9AA0, __imp__sub_002D9AA0)

X86_FUNC(__imp__sub_002D9AC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9AC0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9AC8 movss [0x005DC290], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC290u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9AD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9AC0, __imp__sub_002D9AC0)

X86_FUNC(__imp__sub_002D9AE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9AE0 movss xmm0, dword ptr [0x005DC284]
	{ uint32_t ea = (uint32_t)(0x5DC284u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9AE8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D9AF0 movss [0x005DC28C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC28Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9AF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9AE0, __imp__sub_002D9AE0)

X86_FUNC(__imp__sub_002D9B00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9B00 movss xmm0, dword ptr [0x005DC284]
	{ uint32_t ea = (uint32_t)(0x5DC284u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9B08 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D9B10 movss [0x005DC274], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC274u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9B18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9B00, __imp__sub_002D9B00)

X86_FUNC(__imp__sub_002D9B20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9B20 movss xmm0, dword ptr [0x005DC284]
	{ uint32_t ea = (uint32_t)(0x5DC284u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9B28 subss xmm0, [0x005DC274]
	{ uint32_t ea = (uint32_t)(0x5DC274u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D9B30 movss [0x005DC278], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC278u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9B38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9B20, __imp__sub_002D9B20)

X86_FUNC(__imp__sub_002D9B40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9B40 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9B48 movss [0x005DC2FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC2FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9B50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9B40, __imp__sub_002D9B40)

X86_FUNC(__imp__sub_002D9B60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9B60 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9B68 movss [0x005DC30C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC30Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9B70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9B60, __imp__sub_002D9B60)

X86_FUNC(__imp__sub_002D9B80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9B80 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9B88 movss [0x005DC2E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC2E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9B90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9B80, __imp__sub_002D9B80)

X86_FUNC(__imp__sub_002D9BA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9BA0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9BA8 movss [0x005DC2D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC2D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9BB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9BA0, __imp__sub_002D9BA0)

X86_FUNC(__imp__sub_002D9BC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9BC0 movss xmm0, dword ptr [0x005DC2D4]
	{ uint32_t ea = (uint32_t)(0x5DC2D4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9BC8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D9BD0 movss [0x005DC32C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC32Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9BD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9BC0, __imp__sub_002D9BC0)

X86_FUNC(__imp__sub_002D9BE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9BE0 movss xmm0, dword ptr [0x005DC2D4]
	{ uint32_t ea = (uint32_t)(0x5DC2D4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9BE8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D9BF0 movss [0x005DC320], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC320u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9BF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9BE0, __imp__sub_002D9BE0)

X86_FUNC(__imp__sub_002D9C00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9C00 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9C08 movss [0x005DC304], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC304u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9C10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9C00, __imp__sub_002D9C00)

X86_FUNC(__imp__sub_002D9C20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9C20 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9C28 movss [0x005DC300], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC300u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9C30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9C20, __imp__sub_002D9C20)

X86_FUNC(__imp__sub_002D9C40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9C40 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9C48 divss xmm0, [0x005DC300]
	{ uint32_t ea = (uint32_t)(0x5DC300u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002D9C50 movss [0x005DC2F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC2F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9C58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9C40, __imp__sub_002D9C40)

X86_FUNC(__imp__sub_002D9C60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9C60 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9C68 movss [0x005DC31C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC31Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9C70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9C60, __imp__sub_002D9C60)

X86_FUNC(__imp__sub_002D9C80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9C80 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9C88 movss [0x005DC310], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC310u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9C90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9C80, __imp__sub_002D9C80)

X86_FUNC(__imp__sub_002D9CA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9CA0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9CA8 movss [0x005DC2D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC2D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9CB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9CA0, __imp__sub_002D9CA0)

X86_FUNC(__imp__sub_002D9CC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9CC0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9CC8 movss [0x005DC328], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC328u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9CD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9CC0, __imp__sub_002D9CC0)

X86_FUNC(__imp__sub_002D9CE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9CE0 movss xmm0, dword ptr [0x005DC328]
	{ uint32_t ea = (uint32_t)(0x5DC328u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9CE8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D9CF0 movss [0x005DC2E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC2E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9CF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9CE0, __imp__sub_002D9CE0)

X86_FUNC(__imp__sub_002D9D00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9D00 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9D08 movss [0x005DC2D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC2D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9D10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9D00, __imp__sub_002D9D00)

X86_FUNC(__imp__sub_002D9D20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9D20 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9D28 movss [0x005DC308], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC308u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9D30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9D20, __imp__sub_002D9D20)

X86_FUNC(__imp__sub_002D9D40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9D40 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9D48 movss [0x005DC2EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC2ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9D50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9D40, __imp__sub_002D9D40)

X86_FUNC(__imp__sub_002D9D60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9D60 movss xmm0, dword ptr [0x005DC308]
	{ uint32_t ea = (uint32_t)(0x5DC308u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9D68 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D9D70 movss [0x005DC330], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC330u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9D78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9D60, __imp__sub_002D9D60)

X86_FUNC(__imp__sub_002D9D80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9D80 movss xmm0, dword ptr [0x005DC2EC]
	{ uint32_t ea = (uint32_t)(0x5DC2ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9D88 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D9D90 movss [0x005DC318], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC318u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9D98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9D80, __imp__sub_002D9D80)

X86_FUNC(__imp__sub_002D9DA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9DA0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9DA8 movss [0x005DC314], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC314u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9DB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9DA0, __imp__sub_002D9DA0)

X86_FUNC(__imp__sub_002D9DC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9DC0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9DC8 movss [0x005DC324], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC324u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9DD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9DC0, __imp__sub_002D9DC0)

X86_FUNC(__imp__sub_002D9DE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9DE0 movss xmm0, dword ptr [0x005DC324]
	{ uint32_t ea = (uint32_t)(0x5DC324u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9DE8 movss [0x005DC2CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC2CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9DF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9DE0, __imp__sub_002D9DE0)

X86_FUNC(__imp__sub_002D9E00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9E00 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9E08 movss [0x005DC2F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC2F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9E10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9E00, __imp__sub_002D9E00)

X86_FUNC(__imp__sub_002D9E20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9E20 movss xmm0, dword ptr [0x005DC2EC]
	{ uint32_t ea = (uint32_t)(0x5DC2ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9E28 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D9E30 movss [0x005DC2F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC2F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9E38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9E20, __imp__sub_002D9E20)

X86_FUNC(__imp__sub_002D9E40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9E40 movss xmm0, dword ptr [0x005DC2EC]
	{ uint32_t ea = (uint32_t)(0x5DC2ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9E48 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D9E50 movss [0x005DC2DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC2DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9E58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9E40, __imp__sub_002D9E40)

X86_FUNC(__imp__sub_002D9E60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9E60 movss xmm0, dword ptr [0x005DC2EC]
	{ uint32_t ea = (uint32_t)(0x5DC2ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9E68 subss xmm0, [0x005DC2DC]
	{ uint32_t ea = (uint32_t)(0x5DC2DCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002D9E70 movss [0x005DC2E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC2E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9E78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9E60, __imp__sub_002D9E60)

X86_FUNC(__imp__sub_002D9E80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9E80 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9E88 movss [0x005DC368], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC368u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9E90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9E80, __imp__sub_002D9E80)

X86_FUNC(__imp__sub_002D9EA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9EA0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9EA8 movss [0x005DC37C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC37Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9EB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9EA0, __imp__sub_002D9EA0)

X86_FUNC(__imp__sub_002D9EC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9EC0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9EC8 movss [0x005DC34C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC34Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9ED0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9EC0, __imp__sub_002D9EC0)

X86_FUNC(__imp__sub_002D9EE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9EE0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9EE8 movss [0x005DC33C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC33Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9EF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9EE0, __imp__sub_002D9EE0)

X86_FUNC(__imp__sub_002D9F00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9F00 movss xmm0, dword ptr [0x005DC33C]
	{ uint32_t ea = (uint32_t)(0x5DC33Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9F08 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D9F10 movss [0x005DC398], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC398u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9F18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9F00, __imp__sub_002D9F00)

X86_FUNC(__imp__sub_002D9F20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9F20 movss xmm0, dword ptr [0x005DC33C]
	{ uint32_t ea = (uint32_t)(0x5DC33Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9F28 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002D9F30 movss [0x005DC38C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC38Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9F38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9F20, __imp__sub_002D9F20)

X86_FUNC(__imp__sub_002D9F40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9F40 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9F48 movss [0x005DC374], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC374u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9F50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9F40, __imp__sub_002D9F40)

X86_FUNC(__imp__sub_002D9F60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9F60 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9F68 movss [0x005DC360], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC360u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9F70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9F60, __imp__sub_002D9F60)

X86_FUNC(__imp__sub_002D9F80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9F80 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9F88 movss [0x005DC370], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC370u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9F90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9F80, __imp__sub_002D9F80)

X86_FUNC(__imp__sub_002D9FA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9FA0 movss xmm0, dword ptr [0x005DC370]
	{ uint32_t ea = (uint32_t)(0x5DC370u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9FA8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002D9FB0 movss [0x005DC380], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC380u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9FB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9FA0, __imp__sub_002D9FA0)

X86_FUNC(__imp__sub_002D9FC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9FC0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9FC8 movss [0x005DC36C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC36Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9FD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9FC0, __imp__sub_002D9FC0)

X86_FUNC(__imp__sub_002D9FE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002D9FE0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002D9FE8 movss [0x005DC384], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC384u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002D9FF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002D9FE0, __imp__sub_002D9FE0)

X86_FUNC(__imp__sub_002DA000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA000 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA008 movss [0x005DC394], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC394u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA010 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA000, __imp__sub_002DA000)

X86_FUNC(__imp__sub_002DA020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA020 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA028 movss [0x005DC348], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC348u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA030 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA020, __imp__sub_002DA020)

X86_FUNC(__imp__sub_002DA040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA040 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA048 movss [0x005DC340], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC340u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA050 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA040, __imp__sub_002DA040)

X86_FUNC(__imp__sub_002DA060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA060 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA068 movss [0x005DC378], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC378u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA070 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA060, __imp__sub_002DA060)

X86_FUNC(__imp__sub_002DA080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA080 movss xmm0, dword ptr [0x005DC340]
	{ uint32_t ea = (uint32_t)(0x5DC340u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA088 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DA090 movss [0x005DC39C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC39Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA098 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA080, __imp__sub_002DA080)

X86_FUNC(__imp__sub_002DA0A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA0A0 movss xmm0, dword ptr [0x005DC378]
	{ uint32_t ea = (uint32_t)(0x5DC378u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA0A8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DA0B0 movss [0x005DC35C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC35Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA0B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA0A0, __imp__sub_002DA0A0)

X86_FUNC(__imp__sub_002DA0C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA0C0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA0C8 movss [0x005DC388], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC388u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA0D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA0C0, __imp__sub_002DA0C0)

X86_FUNC(__imp__sub_002DA0E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA0E0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA0E8 movss [0x005DC390], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC390u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA0F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA0E0, __imp__sub_002DA0E0)

X86_FUNC(__imp__sub_002DA100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA100 movss xmm0, dword ptr [0x005DC390]
	{ uint32_t ea = (uint32_t)(0x5DC390u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA108 movss [0x005DC338], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC338u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA110 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA100, __imp__sub_002DA100)

X86_FUNC(__imp__sub_002DA120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA120 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA128 movss [0x005DC350], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC350u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA130 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA120, __imp__sub_002DA120)

X86_FUNC(__imp__sub_002DA140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA140 movss xmm0, dword ptr [0x005DC378]
	{ uint32_t ea = (uint32_t)(0x5DC378u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA148 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DA150 movss [0x005DC364], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC364u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA158 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA140, __imp__sub_002DA140)

X86_FUNC(__imp__sub_002DA160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA160 movss xmm0, dword ptr [0x005DC378]
	{ uint32_t ea = (uint32_t)(0x5DC378u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA168 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DA170 movss [0x005DC358], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC358u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA178 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA160, __imp__sub_002DA160)

X86_FUNC(__imp__sub_002DA180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA180 movss xmm0, dword ptr [0x005DC378]
	{ uint32_t ea = (uint32_t)(0x5DC378u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA188 subss xmm0, [0x005DC358]
	{ uint32_t ea = (uint32_t)(0x5DC358u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DA190 movss [0x005DC334], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC334u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA198 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA180, __imp__sub_002DA180)

X86_FUNC(__imp__sub_002DA1A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA1A0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA1A8 movss [0x005DC344], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC344u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA1B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA1A0, __imp__sub_002DA1A0)

X86_FUNC(__imp__sub_002DA1C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA1C0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA1C8 divss xmm0, [0x005DC344]
	{ uint32_t ea = (uint32_t)(0x5DC344u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002DA1D0 movss [0x005DC354], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC354u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA1D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA1C0, __imp__sub_002DA1C0)

X86_FUNC(__imp__sub_002DA1E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA1E0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA1E8 movss [0x005DC3D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC3D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA1F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA1E0, __imp__sub_002DA1E0)

X86_FUNC(__imp__sub_002DA200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA200 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA208 movss [0x005DC3E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC3E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA210 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA200, __imp__sub_002DA200)

X86_FUNC(__imp__sub_002DA220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA220 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA228 movss [0x005DC3B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC3B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA230 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA220, __imp__sub_002DA220)

X86_FUNC(__imp__sub_002DA240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA240 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA248 movss [0x005DC3A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC3A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA250 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA240, __imp__sub_002DA240)

X86_FUNC(__imp__sub_002DA260) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA260 movss xmm0, dword ptr [0x005DC3A4]
	{ uint32_t ea = (uint32_t)(0x5DC3A4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA268 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DA270 movss [0x005DC3FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC3FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA278 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA260, __imp__sub_002DA260)

X86_FUNC(__imp__sub_002DA280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA280 movss xmm0, dword ptr [0x005DC3A4]
	{ uint32_t ea = (uint32_t)(0x5DC3A4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA288 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DA290 movss [0x005DC3F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC3F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA298 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA280, __imp__sub_002DA280)

X86_FUNC(__imp__sub_002DA2A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA2A0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA2A8 movss [0x005DC3DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC3DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA2B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA2A0, __imp__sub_002DA2A0)

X86_FUNC(__imp__sub_002DA2C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA2C0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA2C8 movss [0x005DC3C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC3C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA2D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA2C0, __imp__sub_002DA2C0)

X86_FUNC(__imp__sub_002DA2E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA2E0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA2E8 movss [0x005DC3E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC3E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA2F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA2E0, __imp__sub_002DA2E0)

X86_FUNC(__imp__sub_002DA300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA300 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA308 movss [0x005DC3E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC3E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA310 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA300, __imp__sub_002DA300)

X86_FUNC(__imp__sub_002DA320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA320 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA328 movss [0x005DC3D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC3D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA330 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA320, __imp__sub_002DA320)

X86_FUNC(__imp__sub_002DA340) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA340 movss xmm0, dword ptr [0x005DC3D8]
	{ uint32_t ea = (uint32_t)(0x5DC3D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA348 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002DA350 movss [0x005DC3A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC3A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA358 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA340, __imp__sub_002DA340)

X86_FUNC(__imp__sub_002DA360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA360 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA368 movss [0x005DC3F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC3F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA370 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA360, __imp__sub_002DA360)

X86_FUNC(__imp__sub_002DA380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA380 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA388 movss [0x005DC3AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC3ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA390 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA380, __imp__sub_002DA380)

X86_FUNC(__imp__sub_002DA3A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA3A0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA3A8 movss [0x005DC3BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC3BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA3B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA3A0, __imp__sub_002DA3A0)

X86_FUNC(__imp__sub_002DA3C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA3C0 movss xmm0, dword ptr [0x005DC3AC]
	{ uint32_t ea = (uint32_t)(0x5DC3ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA3C8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DA3D0 movss [0x005DC400], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC400u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA3D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA3C0, __imp__sub_002DA3C0)

X86_FUNC(__imp__sub_002DA3E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA3E0 movss xmm0, dword ptr [0x005DC3BC]
	{ uint32_t ea = (uint32_t)(0x5DC3BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA3E8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DA3F0 movss [0x005DC3C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC3C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA3F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA3E0, __imp__sub_002DA3E0)

X86_FUNC(__imp__sub_002DA400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA400 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA408 movss [0x005DC3EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC3ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA410 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA400, __imp__sub_002DA400)

X86_FUNC(__imp__sub_002DA420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA420 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA428 movss [0x005DC3F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC3F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA430 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA420, __imp__sub_002DA420)

X86_FUNC(__imp__sub_002DA440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA440 movss xmm0, dword ptr [0x005DC3F4]
	{ uint32_t ea = (uint32_t)(0x5DC3F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA448 movss [0x005DC3B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC3B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA450 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA440, __imp__sub_002DA440)

X86_FUNC(__imp__sub_002DA460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA460 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA468 movss [0x005DC3B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC3B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA470 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA460, __imp__sub_002DA460)

X86_FUNC(__imp__sub_002DA480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA480 movss xmm0, dword ptr [0x005DC3BC]
	{ uint32_t ea = (uint32_t)(0x5DC3BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA488 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DA490 movss [0x005DC3A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC3A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA498 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA480, __imp__sub_002DA480)

X86_FUNC(__imp__sub_002DA4A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA4A0 movss xmm0, dword ptr [0x005DC3BC]
	{ uint32_t ea = (uint32_t)(0x5DC3BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA4A8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DA4B0 movss [0x005DC3CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC3CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA4B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA4A0, __imp__sub_002DA4A0)

X86_FUNC(__imp__sub_002DA4C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA4C0 movss xmm0, dword ptr [0x005DC3BC]
	{ uint32_t ea = (uint32_t)(0x5DC3BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA4C8 subss xmm0, [0x005DC3CC]
	{ uint32_t ea = (uint32_t)(0x5DC3CCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DA4D0 movss [0x005DC3C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC3C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA4D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA4C0, __imp__sub_002DA4C0)

X86_FUNC(__imp__sub_002DA4E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA4E0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA4E8 movss [0x005DC3D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC3D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA4F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA4E0, __imp__sub_002DA4E0)

X86_FUNC(__imp__sub_002DA500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA500 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA508 movss [0x005DC43C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC43Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA510 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA500, __imp__sub_002DA500)

X86_FUNC(__imp__sub_002DA520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA520 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA528 movss [0x005DC44C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC44Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA530 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA520, __imp__sub_002DA520)

X86_FUNC(__imp__sub_002DA540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA540 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA548 movss [0x005DC424], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC424u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA550 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA540, __imp__sub_002DA540)

X86_FUNC(__imp__sub_002DA560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA560 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA568 movss [0x005DC410], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC410u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA570 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA560, __imp__sub_002DA560)

X86_FUNC(__imp__sub_002DA580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA580 movss xmm0, dword ptr [0x005DC410]
	{ uint32_t ea = (uint32_t)(0x5DC410u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA588 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DA590 movss [0x005DC468], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC468u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA598 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA580, __imp__sub_002DA580)

X86_FUNC(__imp__sub_002DA5A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA5A0 movss xmm0, dword ptr [0x005DC410]
	{ uint32_t ea = (uint32_t)(0x5DC410u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA5A8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DA5B0 movss [0x005DC45C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC45Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA5B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA5A0, __imp__sub_002DA5A0)

X86_FUNC(__imp__sub_002DA5C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA5C0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA5C8 movss [0x005DC444], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC444u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA5D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA5C0, __imp__sub_002DA5C0)

X86_FUNC(__imp__sub_002DA5E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA5E0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA5E8 movss [0x005DC454], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC454u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA5F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA5E0, __imp__sub_002DA5E0)

X86_FUNC(__imp__sub_002DA600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA600 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA608 movss [0x005DC418], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC418u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA610 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA600, __imp__sub_002DA600)

X86_FUNC(__imp__sub_002DA620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA620 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA628 movss [0x005DC450], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC450u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA630 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA620, __imp__sub_002DA620)

X86_FUNC(__imp__sub_002DA640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA640 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA648 movss [0x005DC440], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC440u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA650 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA640, __imp__sub_002DA640)

X86_FUNC(__imp__sub_002DA660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA660 movss xmm0, dword ptr [0x005DC440]
	{ uint32_t ea = (uint32_t)(0x5DC440u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA668 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002DA670 movss [0x005DC404], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC404u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA678 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA660, __imp__sub_002DA660)

X86_FUNC(__imp__sub_002DA680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA680 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA688 movss [0x005DC464], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC464u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA690 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA680, __imp__sub_002DA680)

X86_FUNC(__imp__sub_002DA6A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA6A0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA6A8 movss [0x005DC420], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC420u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA6B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA6A0, __imp__sub_002DA6A0)

X86_FUNC(__imp__sub_002DA6C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA6C0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA6C8 movss [0x005DC414], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC414u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA6D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA6C0, __imp__sub_002DA6C0)

X86_FUNC(__imp__sub_002DA6E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA6E0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA6E8 movss [0x005DC448], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC448u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA6F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA6E0, __imp__sub_002DA6E0)

X86_FUNC(__imp__sub_002DA700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA700 movss xmm0, dword ptr [0x005DC414]
	{ uint32_t ea = (uint32_t)(0x5DC414u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA708 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DA710 movss [0x005DC46C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC46Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA718 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA700, __imp__sub_002DA700)

X86_FUNC(__imp__sub_002DA720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA720 movss xmm0, dword ptr [0x005DC448]
	{ uint32_t ea = (uint32_t)(0x5DC448u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA728 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DA730 movss [0x005DC434], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC434u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA738 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA720, __imp__sub_002DA720)

X86_FUNC(__imp__sub_002DA740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA740 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA748 movss [0x005DC458], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC458u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA750 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA740, __imp__sub_002DA740)

X86_FUNC(__imp__sub_002DA760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA760 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA768 movss [0x005DC460], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC460u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA770 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA760, __imp__sub_002DA760)

X86_FUNC(__imp__sub_002DA780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA780 movss xmm0, dword ptr [0x005DC460]
	{ uint32_t ea = (uint32_t)(0x5DC460u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA788 movss [0x005DC40C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC40Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA790 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA780, __imp__sub_002DA780)

X86_FUNC(__imp__sub_002DA7A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA7A0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA7A8 movss [0x005DC428], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC428u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA7B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA7A0, __imp__sub_002DA7A0)

X86_FUNC(__imp__sub_002DA7C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA7C0 movss xmm0, dword ptr [0x005DC448]
	{ uint32_t ea = (uint32_t)(0x5DC448u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA7C8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DA7D0 movss [0x005DC438], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC438u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA7D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA7C0, __imp__sub_002DA7C0)

X86_FUNC(__imp__sub_002DA7E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA7E0 movss xmm0, dword ptr [0x005DC448]
	{ uint32_t ea = (uint32_t)(0x5DC448u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA7E8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DA7F0 movss [0x005DC430], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC430u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA7F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA7E0, __imp__sub_002DA7E0)

X86_FUNC(__imp__sub_002DA800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA800 movss xmm0, dword ptr [0x005DC448]
	{ uint32_t ea = (uint32_t)(0x5DC448u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA808 subss xmm0, [0x005DC430]
	{ uint32_t ea = (uint32_t)(0x5DC430u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DA810 movss [0x005DC408], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC408u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA818 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA800, __imp__sub_002DA800)

X86_FUNC(__imp__sub_002DA820) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA820 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA828 movss [0x005DC41C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC41Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA830 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA820, __imp__sub_002DA820)

X86_FUNC(__imp__sub_002DA840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA840 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA848 divss xmm0, [0x005DC41C]
	{ uint32_t ea = (uint32_t)(0x5DC41Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002DA850 movss [0x005DC42C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC42Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA858 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA840, __imp__sub_002DA840)

X86_FUNC(__imp__sub_002DA860) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA860 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA868 movss [0x005DC478], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC478u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA870 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA860, __imp__sub_002DA860)

X86_FUNC(__imp__sub_002DA880) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA880 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA888 movss [0x005DC480], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC480u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA890 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA880, __imp__sub_002DA880)

X86_FUNC(__imp__sub_002DA8A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA8A0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA8A8 movss [0x005DC474], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC474u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA8B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA8A0, __imp__sub_002DA8A0)

X86_FUNC(__imp__sub_002DA8C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA8C0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA8C8 movss [0x005DC470], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC470u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA8D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA8C0, __imp__sub_002DA8C0)

X86_FUNC(__imp__sub_002DA8E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA8E0 movss xmm0, dword ptr [0x005DC470]
	{ uint32_t ea = (uint32_t)(0x5DC470u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA8E8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DA8F0 movss [0x005DC488], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC488u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA8F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA8E0, __imp__sub_002DA8E0)

X86_FUNC(__imp__sub_002DA900) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA900 movss xmm0, dword ptr [0x005DC470]
	{ uint32_t ea = (uint32_t)(0x5DC470u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA908 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DA910 movss [0x005DC484], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC484u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA918 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA900, __imp__sub_002DA900)

X86_FUNC(__imp__sub_002DA920) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA920 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA928 movss [0x005DC47C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC47Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA930 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA920, __imp__sub_002DA920)

X86_FUNC(__imp__sub_002DA940) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA940 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA948 movss [0x005DC4BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC4BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA950 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA940, __imp__sub_002DA940)

X86_FUNC(__imp__sub_002DA960) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA960 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA968 movss [0x005DC4CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC4CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA970 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA960, __imp__sub_002DA960)

X86_FUNC(__imp__sub_002DA980) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA980 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA988 movss [0x005DC4A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC4A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA990 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA980, __imp__sub_002DA980)

X86_FUNC(__imp__sub_002DA9A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA9A0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA9A8 movss [0x005DC490], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC490u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA9B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA9A0, __imp__sub_002DA9A0)

X86_FUNC(__imp__sub_002DA9C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA9C0 movss xmm0, dword ptr [0x005DC490]
	{ uint32_t ea = (uint32_t)(0x5DC490u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA9C8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DA9D0 movss [0x005DC4E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC4E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA9D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA9C0, __imp__sub_002DA9C0)

X86_FUNC(__imp__sub_002DA9E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DA9E0 movss xmm0, dword ptr [0x005DC490]
	{ uint32_t ea = (uint32_t)(0x5DC490u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DA9E8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DA9F0 movss [0x005DC4DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC4DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DA9F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DA9E0, __imp__sub_002DA9E0)

X86_FUNC(__imp__sub_002DAA00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAA00 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAA08 movss [0x005DC4C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC4C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAA10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAA00, __imp__sub_002DAA00)

X86_FUNC(__imp__sub_002DAA20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAA20 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAA28 movss [0x005DC4B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC4B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAA30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAA20, __imp__sub_002DAA20)

X86_FUNC(__imp__sub_002DAA40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAA40 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAA48 movss [0x005DC4D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC4D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAA50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAA40, __imp__sub_002DAA40)

X86_FUNC(__imp__sub_002DAA60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAA60 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAA68 movss [0x005DC4D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC4D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAA70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAA60, __imp__sub_002DAA60)

X86_FUNC(__imp__sub_002DAA80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAA80 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAA88 movss [0x005DC4C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC4C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAA90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAA80, __imp__sub_002DAA80)

X86_FUNC(__imp__sub_002DAAA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAAA0 movss xmm0, dword ptr [0x005DC4C4]
	{ uint32_t ea = (uint32_t)(0x5DC4C4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAAA8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002DAAB0 movss [0x005DC48C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC48Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAAB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAAA0, __imp__sub_002DAAA0)

X86_FUNC(__imp__sub_002DAAC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAAC0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAAC8 movss [0x005DC4E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC4E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAAD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAAC0, __imp__sub_002DAAC0)

X86_FUNC(__imp__sub_002DAAE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAAE0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAAE8 movss [0x005DC498], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC498u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAAF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAAE0, __imp__sub_002DAAE0)

X86_FUNC(__imp__sub_002DAB00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAB00 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAB08 movss [0x005DC4A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC4A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAB10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAB00, __imp__sub_002DAB00)

X86_FUNC(__imp__sub_002DAB20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAB20 movss xmm0, dword ptr [0x005DC498]
	{ uint32_t ea = (uint32_t)(0x5DC498u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAB28 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DAB30 movss [0x005DC4EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC4ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAB38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAB20, __imp__sub_002DAB20)

X86_FUNC(__imp__sub_002DAB40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAB40 movss xmm0, dword ptr [0x005DC4A8]
	{ uint32_t ea = (uint32_t)(0x5DC4A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAB48 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DAB50 movss [0x005DC4B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC4B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAB58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAB40, __imp__sub_002DAB40)

X86_FUNC(__imp__sub_002DAB60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAB60 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAB68 movss [0x005DC4D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC4D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAB70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAB60, __imp__sub_002DAB60)

X86_FUNC(__imp__sub_002DAB80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAB80 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAB88 movss [0x005DC4E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC4E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAB90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAB80, __imp__sub_002DAB80)

X86_FUNC(__imp__sub_002DABA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DABA0 movss xmm0, dword ptr [0x005DC4E0]
	{ uint32_t ea = (uint32_t)(0x5DC4E0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DABA8 movss [0x005DC49C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC49Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DABB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DABA0, __imp__sub_002DABA0)

X86_FUNC(__imp__sub_002DABC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DABC0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DABC8 movss [0x005DC4A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC4A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DABD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DABC0, __imp__sub_002DABC0)

X86_FUNC(__imp__sub_002DABE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DABE0 movss xmm0, dword ptr [0x005DC4A8]
	{ uint32_t ea = (uint32_t)(0x5DC4A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DABE8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DABF0 movss [0x005DC494], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC494u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DABF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DABE0, __imp__sub_002DABE0)

X86_FUNC(__imp__sub_002DAC00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAC00 movss xmm0, dword ptr [0x005DC4A8]
	{ uint32_t ea = (uint32_t)(0x5DC4A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAC08 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DAC10 movss [0x005DC4B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC4B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAC18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAC00, __imp__sub_002DAC00)

X86_FUNC(__imp__sub_002DAC20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAC20 movss xmm0, dword ptr [0x005DC4A8]
	{ uint32_t ea = (uint32_t)(0x5DC4A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAC28 subss xmm0, [0x005DC4B8]
	{ uint32_t ea = (uint32_t)(0x5DC4B8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DAC30 movss [0x005DC4AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC4ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAC38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAC20, __imp__sub_002DAC20)

X86_FUNC(__imp__sub_002DAC40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAC40 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAC48 movss [0x005DC4C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC4C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAC50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAC40, __imp__sub_002DAC40)

X86_FUNC(__imp__sub_002DAC60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAC60 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAC68 movss [0x005DC520], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC520u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAC70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAC60, __imp__sub_002DAC60)

X86_FUNC(__imp__sub_002DAC80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAC80 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAC88 movss [0x005DC530], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC530u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAC90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAC80, __imp__sub_002DAC80)

X86_FUNC(__imp__sub_002DACA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DACA0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DACA8 movss [0x005DC504], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC504u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DACB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DACA0, __imp__sub_002DACA0)

X86_FUNC(__imp__sub_002DACC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DACC0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DACC8 movss [0x005DC4F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC4F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DACD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DACC0, __imp__sub_002DACC0)

X86_FUNC(__imp__sub_002DACE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DACE0 movss xmm0, dword ptr [0x005DC4F4]
	{ uint32_t ea = (uint32_t)(0x5DC4F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DACE8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DACF0 movss [0x005DC54C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC54Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DACF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DACE0, __imp__sub_002DACE0)

X86_FUNC(__imp__sub_002DAD00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAD00 movss xmm0, dword ptr [0x005DC4F4]
	{ uint32_t ea = (uint32_t)(0x5DC4F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAD08 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DAD10 movss [0x005DC540], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC540u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAD18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAD00, __imp__sub_002DAD00)

X86_FUNC(__imp__sub_002DAD20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAD20 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAD28 movss [0x005DC52C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC52Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAD30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAD20, __imp__sub_002DAD20)

X86_FUNC(__imp__sub_002DAD40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAD40 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAD48 movss [0x005DC518], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC518u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAD50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAD40, __imp__sub_002DAD40)

X86_FUNC(__imp__sub_002DAD60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAD60 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAD68 movss [0x005DC538], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC538u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAD70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAD60, __imp__sub_002DAD60)

X86_FUNC(__imp__sub_002DAD80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAD80 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAD88 movss [0x005DC534], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC534u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAD90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAD80, __imp__sub_002DAD80)

X86_FUNC(__imp__sub_002DADA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DADA0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DADA8 movss [0x005DC528], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC528u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DADB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DADA0, __imp__sub_002DADA0)

X86_FUNC(__imp__sub_002DADC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DADC0 movss xmm0, dword ptr [0x005DC528]
	{ uint32_t ea = (uint32_t)(0x5DC528u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DADC8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002DADD0 movss [0x005DC4F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC4F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DADD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DADC0, __imp__sub_002DADC0)

X86_FUNC(__imp__sub_002DADE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DADE0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DADE8 movss [0x005DC548], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC548u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DADF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DADE0, __imp__sub_002DADE0)

X86_FUNC(__imp__sub_002DAE00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAE00 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAE08 movss [0x005DC4FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC4FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAE10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAE00, __imp__sub_002DAE00)

X86_FUNC(__imp__sub_002DAE20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAE20 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAE28 movss [0x005DC50C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC50Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAE30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAE20, __imp__sub_002DAE20)

X86_FUNC(__imp__sub_002DAE40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAE40 movss xmm0, dword ptr [0x005DC4FC]
	{ uint32_t ea = (uint32_t)(0x5DC4FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAE48 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DAE50 movss [0x005DC550], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC550u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAE58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAE40, __imp__sub_002DAE40)

X86_FUNC(__imp__sub_002DAE60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAE60 movss xmm0, dword ptr [0x005DC50C]
	{ uint32_t ea = (uint32_t)(0x5DC50Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAE68 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DAE70 movss [0x005DC514], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC514u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAE78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAE60, __imp__sub_002DAE60)

X86_FUNC(__imp__sub_002DAE80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAE80 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAE88 movss [0x005DC53C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC53Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAE90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAE80, __imp__sub_002DAE80)

X86_FUNC(__imp__sub_002DAEA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAEA0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAEA8 movss [0x005DC544], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC544u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAEB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAEA0, __imp__sub_002DAEA0)

X86_FUNC(__imp__sub_002DAEC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAEC0 movss xmm0, dword ptr [0x005DC544]
	{ uint32_t ea = (uint32_t)(0x5DC544u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAEC8 movss [0x005DC500], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC500u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAED0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAEC0, __imp__sub_002DAEC0)

X86_FUNC(__imp__sub_002DAEE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAEE0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAEE8 movss [0x005DC508], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC508u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAEF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAEE0, __imp__sub_002DAEE0)

X86_FUNC(__imp__sub_002DAF00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAF00 movss xmm0, dword ptr [0x005DC50C]
	{ uint32_t ea = (uint32_t)(0x5DC50Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAF08 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DAF10 movss [0x005DC4F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC4F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAF18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAF00, __imp__sub_002DAF00)

X86_FUNC(__imp__sub_002DAF20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAF20 movss xmm0, dword ptr [0x005DC50C]
	{ uint32_t ea = (uint32_t)(0x5DC50Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAF28 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DAF30 movss [0x005DC51C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC51Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAF38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAF20, __imp__sub_002DAF20)

