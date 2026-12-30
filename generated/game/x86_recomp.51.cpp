#include "x86_recomp_shared.h"

X86_FUNC(__imp__sub_002DAF40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAF40 movss xmm0, dword ptr [0x005DC50C]
	{ uint32_t ea = (uint32_t)(0x5DC50Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAF48 subss xmm0, [0x005DC51C]
	{ uint32_t ea = (uint32_t)(0x5DC51Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DAF50 movss [0x005DC510], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC510u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAF58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAF40, __imp__sub_002DAF40)

X86_FUNC(__imp__sub_002DAF60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAF60 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAF68 movss [0x005DC524], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC524u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAF70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAF60, __imp__sub_002DAF60)

X86_FUNC(__imp__sub_002DAF80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAF80 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAF88 movss [0x005DC584], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC584u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAF90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAF80, __imp__sub_002DAF80)

X86_FUNC(__imp__sub_002DAFA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAFA0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAFA8 movss [0x005DC594], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC594u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAFB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAFA0, __imp__sub_002DAFA0)

X86_FUNC(__imp__sub_002DAFC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAFC0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAFC8 movss [0x005DC568], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC568u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAFD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAFC0, __imp__sub_002DAFC0)

X86_FUNC(__imp__sub_002DAFE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DAFE0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DAFE8 movss [0x005DC558], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC558u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DAFF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DAFE0, __imp__sub_002DAFE0)

X86_FUNC(__imp__sub_002DB000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB000 movss xmm0, dword ptr [0x005DC558]
	{ uint32_t ea = (uint32_t)(0x5DC558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB008 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DB010 movss [0x005DC5B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC5B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB018 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB000, __imp__sub_002DB000)

X86_FUNC(__imp__sub_002DB020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB020 movss xmm0, dword ptr [0x005DC558]
	{ uint32_t ea = (uint32_t)(0x5DC558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB028 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DB030 movss [0x005DC5A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC5A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB038 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB020, __imp__sub_002DB020)

X86_FUNC(__imp__sub_002DB040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB040 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB048 movss [0x005DC590], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC590u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB050 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB040, __imp__sub_002DB040)

X86_FUNC(__imp__sub_002DB060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB060 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB068 movss [0x005DC57C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC57Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB070 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB060, __imp__sub_002DB060)

X86_FUNC(__imp__sub_002DB080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB080 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB088 movss [0x005DC59C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC59Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB090 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB080, __imp__sub_002DB080)

X86_FUNC(__imp__sub_002DB0A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB0A0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB0A8 movss [0x005DC598], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC598u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB0B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB0A0, __imp__sub_002DB0A0)

X86_FUNC(__imp__sub_002DB0C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB0C0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB0C8 movss [0x005DC58C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC58Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB0D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB0C0, __imp__sub_002DB0C0)

X86_FUNC(__imp__sub_002DB0E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB0E0 movss xmm0, dword ptr [0x005DC58C]
	{ uint32_t ea = (uint32_t)(0x5DC58Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB0E8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002DB0F0 movss [0x005DC554], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC554u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB0F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB0E0, __imp__sub_002DB0E0)

X86_FUNC(__imp__sub_002DB100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB100 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB108 movss [0x005DC5AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC5ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB110 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB100, __imp__sub_002DB100)

X86_FUNC(__imp__sub_002DB120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB120 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB128 movss [0x005DC560], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC560u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB130 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB120, __imp__sub_002DB120)

X86_FUNC(__imp__sub_002DB140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB140 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB148 movss [0x005DC570], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC570u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB150 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB140, __imp__sub_002DB140)

X86_FUNC(__imp__sub_002DB160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB160 movss xmm0, dword ptr [0x005DC560]
	{ uint32_t ea = (uint32_t)(0x5DC560u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB168 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DB170 movss [0x005DC5B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC5B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB178 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB160, __imp__sub_002DB160)

X86_FUNC(__imp__sub_002DB180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB180 movss xmm0, dword ptr [0x005DC570]
	{ uint32_t ea = (uint32_t)(0x5DC570u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB188 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DB190 movss [0x005DC578], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC578u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB198 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB180, __imp__sub_002DB180)

X86_FUNC(__imp__sub_002DB1A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB1A0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB1A8 movss [0x005DC5A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC5A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB1B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB1A0, __imp__sub_002DB1A0)

X86_FUNC(__imp__sub_002DB1C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB1C0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB1C8 movss [0x005DC5A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC5A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB1D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB1C0, __imp__sub_002DB1C0)

X86_FUNC(__imp__sub_002DB1E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB1E0 movss xmm0, dword ptr [0x005DC5A8]
	{ uint32_t ea = (uint32_t)(0x5DC5A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB1E8 movss [0x005DC564], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC564u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB1F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB1E0, __imp__sub_002DB1E0)

X86_FUNC(__imp__sub_002DB200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB200 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB208 movss [0x005DC56C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC56Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB210 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB200, __imp__sub_002DB200)

X86_FUNC(__imp__sub_002DB220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB220 movss xmm0, dword ptr [0x005DC570]
	{ uint32_t ea = (uint32_t)(0x5DC570u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB228 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DB230 movss [0x005DC55C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC55Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB238 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB220, __imp__sub_002DB220)

X86_FUNC(__imp__sub_002DB240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB240 movss xmm0, dword ptr [0x005DC570]
	{ uint32_t ea = (uint32_t)(0x5DC570u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB248 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DB250 movss [0x005DC580], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC580u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB258 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB240, __imp__sub_002DB240)

X86_FUNC(__imp__sub_002DB260) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB260 movss xmm0, dword ptr [0x005DC570]
	{ uint32_t ea = (uint32_t)(0x5DC570u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB268 subss xmm0, [0x005DC580]
	{ uint32_t ea = (uint32_t)(0x5DC580u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DB270 movss [0x005DC574], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC574u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB278 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB260, __imp__sub_002DB260)

X86_FUNC(__imp__sub_002DB280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB280 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB288 movss [0x005DC588], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC588u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB290 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB280, __imp__sub_002DB280)

X86_FUNC(__imp__sub_002DB2A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB2A0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB2A8 movss [0x005DC5E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC5E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB2B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB2A0, __imp__sub_002DB2A0)

X86_FUNC(__imp__sub_002DB2C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB2C0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB2C8 movss [0x005DC5F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC5F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB2D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB2C0, __imp__sub_002DB2C0)

X86_FUNC(__imp__sub_002DB2E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB2E0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB2E8 movss [0x005DC5CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC5CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB2F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB2E0, __imp__sub_002DB2E0)

X86_FUNC(__imp__sub_002DB300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB300 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB308 movss [0x005DC5BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC5BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB310 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB300, __imp__sub_002DB300)

X86_FUNC(__imp__sub_002DB320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB320 movss xmm0, dword ptr [0x005DC5BC]
	{ uint32_t ea = (uint32_t)(0x5DC5BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB328 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DB330 movss [0x005DC614], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC614u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB338 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB320, __imp__sub_002DB320)

X86_FUNC(__imp__sub_002DB340) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB340 movss xmm0, dword ptr [0x005DC5BC]
	{ uint32_t ea = (uint32_t)(0x5DC5BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB348 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DB350 movss [0x005DC608], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC608u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB358 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB340, __imp__sub_002DB340)

X86_FUNC(__imp__sub_002DB360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB360 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB368 movss [0x005DC5F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC5F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB370 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB360, __imp__sub_002DB360)

X86_FUNC(__imp__sub_002DB380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB380 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB388 movss [0x005DC5E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC5E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB390 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB380, __imp__sub_002DB380)

X86_FUNC(__imp__sub_002DB3A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB3A0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB3A8 movss [0x005DC600], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC600u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB3B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB3A0, __imp__sub_002DB3A0)

X86_FUNC(__imp__sub_002DB3C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB3C0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB3C8 movss [0x005DC5FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC5FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB3D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB3C0, __imp__sub_002DB3C0)

X86_FUNC(__imp__sub_002DB3E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB3E0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB3E8 movss [0x005DC5F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC5F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB3F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB3E0, __imp__sub_002DB3E0)

X86_FUNC(__imp__sub_002DB400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB400 movss xmm0, dword ptr [0x005DC5F0]
	{ uint32_t ea = (uint32_t)(0x5DC5F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB408 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002DB410 movss [0x005DC5B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC5B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB418 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB400, __imp__sub_002DB400)

X86_FUNC(__imp__sub_002DB420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB420 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB428 movss [0x005DC610], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC610u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB430 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB420, __imp__sub_002DB420)

X86_FUNC(__imp__sub_002DB440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB440 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB448 movss [0x005DC5C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC5C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB450 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB440, __imp__sub_002DB440)

X86_FUNC(__imp__sub_002DB460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB460 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB468 movss [0x005DC5D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC5D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB470 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB460, __imp__sub_002DB460)

X86_FUNC(__imp__sub_002DB480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB480 movss xmm0, dword ptr [0x005DC5C4]
	{ uint32_t ea = (uint32_t)(0x5DC5C4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB488 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DB490 movss [0x005DC618], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC618u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB498 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB480, __imp__sub_002DB480)

X86_FUNC(__imp__sub_002DB4A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB4A0 movss xmm0, dword ptr [0x005DC5D4]
	{ uint32_t ea = (uint32_t)(0x5DC5D4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB4A8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DB4B0 movss [0x005DC5DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC5DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB4B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB4A0, __imp__sub_002DB4A0)

X86_FUNC(__imp__sub_002DB4C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB4C0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB4C8 movss [0x005DC604], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC604u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB4D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB4C0, __imp__sub_002DB4C0)

X86_FUNC(__imp__sub_002DB4E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB4E0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB4E8 movss [0x005DC60C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC60Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB4F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB4E0, __imp__sub_002DB4E0)

X86_FUNC(__imp__sub_002DB500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB500 movss xmm0, dword ptr [0x005DC60C]
	{ uint32_t ea = (uint32_t)(0x5DC60Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB508 movss [0x005DC5C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC5C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB510 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB500, __imp__sub_002DB500)

X86_FUNC(__imp__sub_002DB520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB520 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB528 movss [0x005DC5D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC5D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB530 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB520, __imp__sub_002DB520)

X86_FUNC(__imp__sub_002DB540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB540 movss xmm0, dword ptr [0x005DC5D4]
	{ uint32_t ea = (uint32_t)(0x5DC5D4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB548 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DB550 movss [0x005DC5C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC5C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB558 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB540, __imp__sub_002DB540)

X86_FUNC(__imp__sub_002DB560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB560 movss xmm0, dword ptr [0x005DC5D4]
	{ uint32_t ea = (uint32_t)(0x5DC5D4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB568 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DB570 movss [0x005DC5E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC5E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB578 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB560, __imp__sub_002DB560)

X86_FUNC(__imp__sub_002DB580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB580 movss xmm0, dword ptr [0x005DC5D4]
	{ uint32_t ea = (uint32_t)(0x5DC5D4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB588 subss xmm0, [0x005DC5E4]
	{ uint32_t ea = (uint32_t)(0x5DC5E4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DB590 movss [0x005DC5D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC5D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB598 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB580, __imp__sub_002DB580)

X86_FUNC(__imp__sub_002DB5A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB5A0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB5A8 movss [0x005DC5EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC5ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB5B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB5A0, __imp__sub_002DB5A0)

X86_FUNC(__imp__sub_002DB5C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB5C0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB5C8 movss [0x005DC648], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC648u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB5D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB5C0, __imp__sub_002DB5C0)

X86_FUNC(__imp__sub_002DB5E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB5E0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB5E8 movss [0x005DC65C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC65Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB5F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB5E0, __imp__sub_002DB5E0)

X86_FUNC(__imp__sub_002DB600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB600 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB608 movss [0x005DC630], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC630u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB610 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB600, __imp__sub_002DB600)

X86_FUNC(__imp__sub_002DB620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB620 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB628 movss [0x005DC624], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC624u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB630 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB620, __imp__sub_002DB620)

X86_FUNC(__imp__sub_002DB640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB640 movss xmm0, dword ptr [0x005DC624]
	{ uint32_t ea = (uint32_t)(0x5DC624u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB648 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DB650 movss [0x005DC678], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC678u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB658 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB640, __imp__sub_002DB640)

X86_FUNC(__imp__sub_002DB660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB660 movss xmm0, dword ptr [0x005DC624]
	{ uint32_t ea = (uint32_t)(0x5DC624u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB668 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DB670 movss [0x005DC66C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC66Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB678 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB660, __imp__sub_002DB660)

X86_FUNC(__imp__sub_002DB680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB680 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB688 movss [0x005DC654], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC654u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB690 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB680, __imp__sub_002DB680)

X86_FUNC(__imp__sub_002DB6A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB6A0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB6A8 movss [0x005DC640], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC640u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB6B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB6A0, __imp__sub_002DB6A0)

X86_FUNC(__imp__sub_002DB6C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB6C0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB6C8 movss [0x005DC650], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC650u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB6D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB6C0, __imp__sub_002DB6C0)

X86_FUNC(__imp__sub_002DB6E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB6E0 movss xmm0, dword ptr [0x005DC650]
	{ uint32_t ea = (uint32_t)(0x5DC650u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB6E8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002DB6F0 movss [0x005DC660], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC660u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB6F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB6E0, __imp__sub_002DB6E0)

X86_FUNC(__imp__sub_002DB700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB700 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB708 movss [0x005DC64C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC64Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB710 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB700, __imp__sub_002DB700)

X86_FUNC(__imp__sub_002DB720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB720 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB728 movss [0x005DC664], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC664u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB730 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB720, __imp__sub_002DB720)

X86_FUNC(__imp__sub_002DB740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB740 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB748 movss [0x005DC674], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC674u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB750 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB740, __imp__sub_002DB740)

X86_FUNC(__imp__sub_002DB760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB760 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB768 movss [0x005DC62C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC62Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB770 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB760, __imp__sub_002DB760)

X86_FUNC(__imp__sub_002DB780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB780 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB788 movss [0x005DC628], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC628u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB790 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB780, __imp__sub_002DB780)

X86_FUNC(__imp__sub_002DB7A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB7A0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB7A8 movss [0x005DC658], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC658u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB7B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB7A0, __imp__sub_002DB7A0)

X86_FUNC(__imp__sub_002DB7C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB7C0 movss xmm0, dword ptr [0x005DC628]
	{ uint32_t ea = (uint32_t)(0x5DC628u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB7C8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DB7D0 movss [0x005DC67C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC67Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB7D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB7C0, __imp__sub_002DB7C0)

X86_FUNC(__imp__sub_002DB7E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB7E0 movss xmm0, dword ptr [0x005DC658]
	{ uint32_t ea = (uint32_t)(0x5DC658u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB7E8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DB7F0 movss [0x005DC63C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC63Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB7F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB7E0, __imp__sub_002DB7E0)

X86_FUNC(__imp__sub_002DB800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB800 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB808 movss [0x005DC668], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC668u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB810 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB800, __imp__sub_002DB800)

X86_FUNC(__imp__sub_002DB820) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB820 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB828 movss [0x005DC670], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC670u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB830 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB820, __imp__sub_002DB820)

X86_FUNC(__imp__sub_002DB840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB840 movss xmm0, dword ptr [0x005DC670]
	{ uint32_t ea = (uint32_t)(0x5DC670u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB848 movss [0x005DC620], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC620u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB850 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB840, __imp__sub_002DB840)

X86_FUNC(__imp__sub_002DB860) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB860 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB868 movss [0x005DC634], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC634u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB870 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB860, __imp__sub_002DB860)

X86_FUNC(__imp__sub_002DB880) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB880 movss xmm0, dword ptr [0x005DC658]
	{ uint32_t ea = (uint32_t)(0x5DC658u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB888 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DB890 movss [0x005DC644], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC644u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB898 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB880, __imp__sub_002DB880)

X86_FUNC(__imp__sub_002DB8A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB8A0 movss xmm0, dword ptr [0x005DC658]
	{ uint32_t ea = (uint32_t)(0x5DC658u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB8A8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DB8B0 movss [0x005DC638], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC638u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB8B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB8A0, __imp__sub_002DB8A0)

X86_FUNC(__imp__sub_002DB8C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB8C0 movss xmm0, dword ptr [0x005DC658]
	{ uint32_t ea = (uint32_t)(0x5DC658u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB8C8 subss xmm0, [0x005DC638]
	{ uint32_t ea = (uint32_t)(0x5DC638u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DB8D0 movss [0x005DC61C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC61Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB8D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB8C0, __imp__sub_002DB8C0)

X86_FUNC(__imp__sub_002DB8E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB8E0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB8E8 movss [0x005DC6AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC6ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB8F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB8E0, __imp__sub_002DB8E0)

X86_FUNC(__imp__sub_002DB900) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB900 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB908 movss [0x005DC6C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC6C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB910 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB900, __imp__sub_002DB900)

X86_FUNC(__imp__sub_002DB920) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB920 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB928 movss [0x005DC694], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC694u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB930 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB920, __imp__sub_002DB920)

X86_FUNC(__imp__sub_002DB940) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB940 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB948 movss [0x005DC688], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC688u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB950 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB940, __imp__sub_002DB940)

X86_FUNC(__imp__sub_002DB960) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB960 movss xmm0, dword ptr [0x005DC688]
	{ uint32_t ea = (uint32_t)(0x5DC688u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB968 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DB970 movss [0x005DC6DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC6DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB978 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB960, __imp__sub_002DB960)

X86_FUNC(__imp__sub_002DB980) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB980 movss xmm0, dword ptr [0x005DC688]
	{ uint32_t ea = (uint32_t)(0x5DC688u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB988 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DB990 movss [0x005DC6D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC6D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB998 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB980, __imp__sub_002DB980)

X86_FUNC(__imp__sub_002DB9A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB9A0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB9A8 movss [0x005DC6B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC6B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB9B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB9A0, __imp__sub_002DB9A0)

X86_FUNC(__imp__sub_002DB9C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB9C0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB9C8 movss [0x005DC6A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC6A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB9D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB9C0, __imp__sub_002DB9C0)

X86_FUNC(__imp__sub_002DB9E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DB9E0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DB9E8 movss [0x005DC6B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC6B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DB9F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DB9E0, __imp__sub_002DB9E0)

X86_FUNC(__imp__sub_002DBA00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBA00 movss xmm0, dword ptr [0x005DC6B4]
	{ uint32_t ea = (uint32_t)(0x5DC6B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBA08 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002DBA10 movss [0x005DC6C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC6C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBA18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBA00, __imp__sub_002DBA00)

X86_FUNC(__imp__sub_002DBA20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBA20 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBA28 movss [0x005DC6B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC6B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBA30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBA20, __imp__sub_002DBA20)

X86_FUNC(__imp__sub_002DBA40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBA40 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBA48 movss [0x005DC6C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC6C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBA50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBA40, __imp__sub_002DBA40)

X86_FUNC(__imp__sub_002DBA60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBA60 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBA68 movss [0x005DC6D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC6D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBA70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBA60, __imp__sub_002DBA60)

X86_FUNC(__imp__sub_002DBA80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBA80 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBA88 movss [0x005DC690], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC690u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBA90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBA80, __imp__sub_002DBA80)

X86_FUNC(__imp__sub_002DBAA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBAA0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBAA8 movss [0x005DC68C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC68Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBAB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBAA0, __imp__sub_002DBAA0)

X86_FUNC(__imp__sub_002DBAC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBAC0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBAC8 movss [0x005DC6BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC6BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBAD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBAC0, __imp__sub_002DBAC0)

X86_FUNC(__imp__sub_002DBAE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBAE0 movss xmm0, dword ptr [0x005DC68C]
	{ uint32_t ea = (uint32_t)(0x5DC68Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBAE8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DBAF0 movss [0x005DC6E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC6E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBAF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBAE0, __imp__sub_002DBAE0)

X86_FUNC(__imp__sub_002DBB00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBB00 movss xmm0, dword ptr [0x005DC6BC]
	{ uint32_t ea = (uint32_t)(0x5DC6BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBB08 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DBB10 movss [0x005DC6A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC6A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBB18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBB00, __imp__sub_002DBB00)

X86_FUNC(__imp__sub_002DBB20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBB20 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBB28 movss [0x005DC6CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC6CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBB30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBB20, __imp__sub_002DBB20)

X86_FUNC(__imp__sub_002DBB40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBB40 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBB48 movss [0x005DC6D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC6D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBB50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBB40, __imp__sub_002DBB40)

X86_FUNC(__imp__sub_002DBB60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBB60 movss xmm0, dword ptr [0x005DC6D4]
	{ uint32_t ea = (uint32_t)(0x5DC6D4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBB68 movss [0x005DC684], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC684u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBB70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBB60, __imp__sub_002DBB60)

X86_FUNC(__imp__sub_002DBB80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBB80 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBB88 movss [0x005DC698], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC698u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBB90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBB80, __imp__sub_002DBB80)

X86_FUNC(__imp__sub_002DBBA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBBA0 movss xmm0, dword ptr [0x005DC6BC]
	{ uint32_t ea = (uint32_t)(0x5DC6BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBBA8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DBBB0 movss [0x005DC6A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC6A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBBB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBBA0, __imp__sub_002DBBA0)

X86_FUNC(__imp__sub_002DBBC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBBC0 movss xmm0, dword ptr [0x005DC6BC]
	{ uint32_t ea = (uint32_t)(0x5DC6BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBBC8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DBBD0 movss [0x005DC69C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC69Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBBD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBBC0, __imp__sub_002DBBC0)

X86_FUNC(__imp__sub_002DBBE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBBE0 movss xmm0, dword ptr [0x005DC6BC]
	{ uint32_t ea = (uint32_t)(0x5DC6BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBBE8 subss xmm0, [0x005DC69C]
	{ uint32_t ea = (uint32_t)(0x5DC69Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DBBF0 movss [0x005DC680], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC680u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBBF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBBE0, __imp__sub_002DBBE0)

X86_FUNC(__imp__sub_002DBC00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBC00 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBC08 movss [0x005DC710], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC710u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBC10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBC00, __imp__sub_002DBC00)

X86_FUNC(__imp__sub_002DBC20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBC20 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBC28 movss [0x005DC714], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC714u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBC30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBC20, __imp__sub_002DBC20)

X86_FUNC(__imp__sub_002DBC40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBC40 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBC48 movss [0x005DC6F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC6F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBC50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBC40, __imp__sub_002DBC40)

X86_FUNC(__imp__sub_002DBC60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBC60 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBC68 movss [0x005DC6EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC6ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBC70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBC60, __imp__sub_002DBC60)

X86_FUNC(__imp__sub_002DBC80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBC80 movss xmm0, dword ptr [0x005DC6EC]
	{ uint32_t ea = (uint32_t)(0x5DC6ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBC88 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DBC90 movss [0x005DC73C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC73Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBC98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBC80, __imp__sub_002DBC80)

X86_FUNC(__imp__sub_002DBCA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBCA0 movss xmm0, dword ptr [0x005DC6EC]
	{ uint32_t ea = (uint32_t)(0x5DC6ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBCA8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DBCB0 movss [0x005DC730], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC730u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBCB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBCA0, __imp__sub_002DBCA0)

X86_FUNC(__imp__sub_002DBCC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBCC0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBCC8 movss [0x005DC740], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC740u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBCD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBCC0, __imp__sub_002DBCC0)

X86_FUNC(__imp__sub_002DBCE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBCE0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBCE8 movss [0x005DC708], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC708u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBCF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBCE0, __imp__sub_002DBCE0)

X86_FUNC(__imp__sub_002DBD00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBD00 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBD08 movss [0x005DC71C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC71Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBD10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBD00, __imp__sub_002DBD00)

X86_FUNC(__imp__sub_002DBD20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBD20 movss xmm0, dword ptr [0x005DC71C]
	{ uint32_t ea = (uint32_t)(0x5DC71Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBD28 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002DBD30 movss [0x005DC724], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC724u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBD38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBD20, __imp__sub_002DBD20)

X86_FUNC(__imp__sub_002DBD40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBD40 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBD48 movss [0x005DC718], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC718u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBD50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBD40, __imp__sub_002DBD40)

X86_FUNC(__imp__sub_002DBD60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBD60 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBD68 movss [0x005DC728], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC728u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBD70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBD60, __imp__sub_002DBD60)

X86_FUNC(__imp__sub_002DBD80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBD80 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBD88 movss [0x005DC738], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC738u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBD90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBD80, __imp__sub_002DBD80)

X86_FUNC(__imp__sub_002DBDA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBDA0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBDA8 movss [0x005DC6F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC6F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBDB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBDA0, __imp__sub_002DBDA0)

X86_FUNC(__imp__sub_002DBDC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBDC0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBDC8 movss [0x005DC6F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC6F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBDD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBDC0, __imp__sub_002DBDC0)

X86_FUNC(__imp__sub_002DBDE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBDE0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBDE8 movss [0x005DC720], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC720u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBDF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBDE0, __imp__sub_002DBDE0)

X86_FUNC(__imp__sub_002DBE00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBE00 movss xmm0, dword ptr [0x005DC6F0]
	{ uint32_t ea = (uint32_t)(0x5DC6F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBE08 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DBE10 movss [0x005DC744], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC744u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBE18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBE00, __imp__sub_002DBE00)

X86_FUNC(__imp__sub_002DBE20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBE20 movss xmm0, dword ptr [0x005DC720]
	{ uint32_t ea = (uint32_t)(0x5DC720u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBE28 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DBE30 movss [0x005DC704], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC704u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBE38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBE20, __imp__sub_002DBE20)

X86_FUNC(__imp__sub_002DBE40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBE40 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBE48 movss [0x005DC72C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC72Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBE50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBE40, __imp__sub_002DBE40)

X86_FUNC(__imp__sub_002DBE60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBE60 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBE68 movss [0x005DC734], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC734u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBE70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBE60, __imp__sub_002DBE60)

X86_FUNC(__imp__sub_002DBE80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBE80 movss xmm0, dword ptr [0x005DC734]
	{ uint32_t ea = (uint32_t)(0x5DC734u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBE88 movss [0x005DC6E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC6E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBE90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBE80, __imp__sub_002DBE80)

X86_FUNC(__imp__sub_002DBEA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBEA0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBEA8 movss [0x005DC6FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC6FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBEB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBEA0, __imp__sub_002DBEA0)

X86_FUNC(__imp__sub_002DBEC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBEC0 movss xmm0, dword ptr [0x005DC720]
	{ uint32_t ea = (uint32_t)(0x5DC720u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBEC8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DBED0 movss [0x005DC70C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC70Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBED8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBEC0, __imp__sub_002DBEC0)

X86_FUNC(__imp__sub_002DBEE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBEE0 movss xmm0, dword ptr [0x005DC720]
	{ uint32_t ea = (uint32_t)(0x5DC720u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBEE8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DBEF0 movss [0x005DC700], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC700u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBEF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBEE0, __imp__sub_002DBEE0)

X86_FUNC(__imp__sub_002DBF00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBF00 movss xmm0, dword ptr [0x005DC720]
	{ uint32_t ea = (uint32_t)(0x5DC720u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBF08 subss xmm0, [0x005DC700]
	{ uint32_t ea = (uint32_t)(0x5DC700u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DBF10 movss [0x005DC6E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC6E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBF18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBF00, __imp__sub_002DBF00)

X86_FUNC(__imp__sub_002DBF20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBF20 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBF28 movss [0x005DC780], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC780u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBF30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBF20, __imp__sub_002DBF20)

X86_FUNC(__imp__sub_002DBF40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBF40 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBF48 movss [0x005DC790], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC790u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBF50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBF40, __imp__sub_002DBF40)

X86_FUNC(__imp__sub_002DBF60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBF60 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBF68 movss [0x005DC768], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC768u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBF70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBF60, __imp__sub_002DBF60)

X86_FUNC(__imp__sub_002DBF80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBF80 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBF88 movss [0x005DC754], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC754u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBF90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBF80, __imp__sub_002DBF80)

X86_FUNC(__imp__sub_002DBFA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBFA0 movss xmm0, dword ptr [0x005DC754]
	{ uint32_t ea = (uint32_t)(0x5DC754u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBFA8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DBFB0 movss [0x005DC7AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC7ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBFB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBFA0, __imp__sub_002DBFA0)

X86_FUNC(__imp__sub_002DBFC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBFC0 movss xmm0, dword ptr [0x005DC754]
	{ uint32_t ea = (uint32_t)(0x5DC754u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBFC8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DBFD0 movss [0x005DC7A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC7A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBFD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBFC0, __imp__sub_002DBFC0)

X86_FUNC(__imp__sub_002DBFE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DBFE0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DBFE8 movss [0x005DC788], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC788u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DBFF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DBFE0, __imp__sub_002DBFE0)

X86_FUNC(__imp__sub_002DC000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC000 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC008 movss [0x005DC798], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC798u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC010 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC000, __imp__sub_002DC000)

X86_FUNC(__imp__sub_002DC020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC020 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC028 movss [0x005DC75C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC75Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC030 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC020, __imp__sub_002DC020)

X86_FUNC(__imp__sub_002DC040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC040 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC048 movss [0x005DC794], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC794u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC050 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC040, __imp__sub_002DC040)

X86_FUNC(__imp__sub_002DC060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC060 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC068 movss [0x005DC784], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC784u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC070 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC060, __imp__sub_002DC060)

X86_FUNC(__imp__sub_002DC080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC080 movss xmm0, dword ptr [0x005DC784]
	{ uint32_t ea = (uint32_t)(0x5DC784u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC088 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002DC090 movss [0x005DC748], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC748u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC098 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC080, __imp__sub_002DC080)

X86_FUNC(__imp__sub_002DC0A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC0A0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC0A8 movss [0x005DC7A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC7A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC0B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC0A0, __imp__sub_002DC0A0)

X86_FUNC(__imp__sub_002DC0C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC0C0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC0C8 movss [0x005DC764], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC764u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC0D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC0C0, __imp__sub_002DC0C0)

X86_FUNC(__imp__sub_002DC0E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC0E0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC0E8 movss [0x005DC758], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC758u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC0F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC0E0, __imp__sub_002DC0E0)

X86_FUNC(__imp__sub_002DC100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC100 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC108 movss [0x005DC78C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC78Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC110 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC100, __imp__sub_002DC100)

X86_FUNC(__imp__sub_002DC120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC120 movss xmm0, dword ptr [0x005DC758]
	{ uint32_t ea = (uint32_t)(0x5DC758u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC128 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DC130 movss [0x005DC7B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC7B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC138 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC120, __imp__sub_002DC120)

X86_FUNC(__imp__sub_002DC140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC140 movss xmm0, dword ptr [0x005DC78C]
	{ uint32_t ea = (uint32_t)(0x5DC78Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC148 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DC150 movss [0x005DC778], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC778u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC158 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC140, __imp__sub_002DC140)

X86_FUNC(__imp__sub_002DC160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC160 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC168 movss [0x005DC79C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC79Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC170 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC160, __imp__sub_002DC160)

X86_FUNC(__imp__sub_002DC180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC180 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC188 movss [0x005DC7A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC7A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC190 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC180, __imp__sub_002DC180)

X86_FUNC(__imp__sub_002DC1A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC1A0 movss xmm0, dword ptr [0x005DC7A4]
	{ uint32_t ea = (uint32_t)(0x5DC7A4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC1A8 movss [0x005DC750], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC750u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC1B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC1A0, __imp__sub_002DC1A0)

X86_FUNC(__imp__sub_002DC1C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC1C0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC1C8 movss [0x005DC76C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC76Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC1D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC1C0, __imp__sub_002DC1C0)

X86_FUNC(__imp__sub_002DC1E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC1E0 movss xmm0, dword ptr [0x005DC78C]
	{ uint32_t ea = (uint32_t)(0x5DC78Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC1E8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DC1F0 movss [0x005DC77C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC77Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC1F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC1E0, __imp__sub_002DC1E0)

X86_FUNC(__imp__sub_002DC200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC200 movss xmm0, dword ptr [0x005DC78C]
	{ uint32_t ea = (uint32_t)(0x5DC78Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC208 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DC210 movss [0x005DC774], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC774u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC218 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC200, __imp__sub_002DC200)

X86_FUNC(__imp__sub_002DC220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC220 movss xmm0, dword ptr [0x005DC78C]
	{ uint32_t ea = (uint32_t)(0x5DC78Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC228 subss xmm0, [0x005DC774]
	{ uint32_t ea = (uint32_t)(0x5DC774u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DC230 movss [0x005DC74C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC74Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC238 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC220, __imp__sub_002DC220)

X86_FUNC(__imp__sub_002DC240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC240 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC248 movss [0x005DC760], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC760u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC250 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC240, __imp__sub_002DC240)

X86_FUNC(__imp__sub_002DC260) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC260 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC268 divss xmm0, [0x005DC760]
	{ uint32_t ea = (uint32_t)(0x5DC760u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002DC270 movss [0x005DC770], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC770u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC278 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC260, __imp__sub_002DC260)

X86_FUNC(__imp__sub_002DC280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC280 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC288 movss [0x005DC7E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC7E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC290 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC280, __imp__sub_002DC280)

X86_FUNC(__imp__sub_002DC2A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC2A0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC2A8 movss [0x005DC7F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC7F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC2B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC2A0, __imp__sub_002DC2A0)

X86_FUNC(__imp__sub_002DC2C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC2C0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC2C8 movss [0x005DC7C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC7C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC2D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC2C0, __imp__sub_002DC2C0)

X86_FUNC(__imp__sub_002DC2E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC2E0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC2E8 movss [0x005DC7B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC7B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC2F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC2E0, __imp__sub_002DC2E0)

X86_FUNC(__imp__sub_002DC300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC300 movss xmm0, dword ptr [0x005DC7B8]
	{ uint32_t ea = (uint32_t)(0x5DC7B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC308 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DC310 movss [0x005DC810], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC810u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC318 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC300, __imp__sub_002DC300)

X86_FUNC(__imp__sub_002DC320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC320 movss xmm0, dword ptr [0x005DC7B8]
	{ uint32_t ea = (uint32_t)(0x5DC7B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC328 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DC330 movss [0x005DC804], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC804u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC338 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC320, __imp__sub_002DC320)

X86_FUNC(__imp__sub_002DC340) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC340 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC348 movss [0x005DC7F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC7F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC350 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC340, __imp__sub_002DC340)

X86_FUNC(__imp__sub_002DC360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC360 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC368 movss [0x005DC7DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC7DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC370 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC360, __imp__sub_002DC360)

X86_FUNC(__imp__sub_002DC380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC380 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC388 movss [0x005DC7FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC7FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC390 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC380, __imp__sub_002DC380)

X86_FUNC(__imp__sub_002DC3A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC3A0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC3A8 movss [0x005DC7F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC7F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC3B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC3A0, __imp__sub_002DC3A0)

X86_FUNC(__imp__sub_002DC3C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC3C0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC3C8 movss [0x005DC7EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC7ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC3D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC3C0, __imp__sub_002DC3C0)

X86_FUNC(__imp__sub_002DC3E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC3E0 movss xmm0, dword ptr [0x005DC7EC]
	{ uint32_t ea = (uint32_t)(0x5DC7ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC3E8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002DC3F0 movss [0x005DC7B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC7B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC3F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC3E0, __imp__sub_002DC3E0)

X86_FUNC(__imp__sub_002DC400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC400 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC408 movss [0x005DC80C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC80Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC410 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC400, __imp__sub_002DC400)

X86_FUNC(__imp__sub_002DC420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC420 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC428 movss [0x005DC7C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC7C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC430 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC420, __imp__sub_002DC420)

X86_FUNC(__imp__sub_002DC440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC440 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC448 movss [0x005DC7D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC7D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC450 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC440, __imp__sub_002DC440)

X86_FUNC(__imp__sub_002DC460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC460 movss xmm0, dword ptr [0x005DC7C0]
	{ uint32_t ea = (uint32_t)(0x5DC7C0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC468 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DC470 movss [0x005DC814], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC814u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC478 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC460, __imp__sub_002DC460)

X86_FUNC(__imp__sub_002DC480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC480 movss xmm0, dword ptr [0x005DC7D0]
	{ uint32_t ea = (uint32_t)(0x5DC7D0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC488 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DC490 movss [0x005DC7D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC7D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC498 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC480, __imp__sub_002DC480)

X86_FUNC(__imp__sub_002DC4A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC4A0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC4A8 movss [0x005DC800], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC800u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC4B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC4A0, __imp__sub_002DC4A0)

X86_FUNC(__imp__sub_002DC4C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC4C0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC4C8 movss [0x005DC808], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC808u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC4D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC4C0, __imp__sub_002DC4C0)

X86_FUNC(__imp__sub_002DC4E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC4E0 movss xmm0, dword ptr [0x005DC808]
	{ uint32_t ea = (uint32_t)(0x5DC808u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC4E8 movss [0x005DC7C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC7C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC4F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC4E0, __imp__sub_002DC4E0)

X86_FUNC(__imp__sub_002DC500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC500 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC508 movss [0x005DC7CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC7CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC510 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC500, __imp__sub_002DC500)

X86_FUNC(__imp__sub_002DC520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC520 movss xmm0, dword ptr [0x005DC7D0]
	{ uint32_t ea = (uint32_t)(0x5DC7D0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC528 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DC530 movss [0x005DC7BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC7BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC538 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC520, __imp__sub_002DC520)

X86_FUNC(__imp__sub_002DC540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC540 movss xmm0, dword ptr [0x005DC7D0]
	{ uint32_t ea = (uint32_t)(0x5DC7D0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC548 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DC550 movss [0x005DC7E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC7E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC558 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC540, __imp__sub_002DC540)

X86_FUNC(__imp__sub_002DC560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC560 movss xmm0, dword ptr [0x005DC7D0]
	{ uint32_t ea = (uint32_t)(0x5DC7D0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC568 subss xmm0, [0x005DC7E0]
	{ uint32_t ea = (uint32_t)(0x5DC7E0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DC570 movss [0x005DC7D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC7D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC578 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC560, __imp__sub_002DC560)

X86_FUNC(__imp__sub_002DC580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC580 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC588 movss [0x005DC7E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC7E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC590 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC580, __imp__sub_002DC580)

X86_FUNC(__imp__sub_002DC5A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC5A0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC5A8 movss [0x005DC844], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC844u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC5B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC5A0, __imp__sub_002DC5A0)

X86_FUNC(__imp__sub_002DC5C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC5C0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC5C8 movss [0x005DC848], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC848u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC5D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC5C0, __imp__sub_002DC5C0)

X86_FUNC(__imp__sub_002DC5E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC5E0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC5E8 movss [0x005DC82C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC82Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC5F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC5E0, __imp__sub_002DC5E0)

X86_FUNC(__imp__sub_002DC600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC600 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC608 movss [0x005DC820], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC820u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC610 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC600, __imp__sub_002DC600)

X86_FUNC(__imp__sub_002DC620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC620 movss xmm0, dword ptr [0x005DC820]
	{ uint32_t ea = (uint32_t)(0x5DC820u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC628 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DC630 movss [0x005DC870], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC870u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC638 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC620, __imp__sub_002DC620)

X86_FUNC(__imp__sub_002DC640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC640 movss xmm0, dword ptr [0x005DC820]
	{ uint32_t ea = (uint32_t)(0x5DC820u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC648 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DC650 movss [0x005DC864], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC864u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC658 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC640, __imp__sub_002DC640)

X86_FUNC(__imp__sub_002DC660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC660 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC668 movss [0x005DC874], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC874u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC670 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC660, __imp__sub_002DC660)

X86_FUNC(__imp__sub_002DC680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC680 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC688 movss [0x005DC83C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC83Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC690 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC680, __imp__sub_002DC680)

X86_FUNC(__imp__sub_002DC6A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC6A0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC6A8 movss [0x005DC850], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC850u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC6B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC6A0, __imp__sub_002DC6A0)

X86_FUNC(__imp__sub_002DC6C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC6C0 movss xmm0, dword ptr [0x005DC850]
	{ uint32_t ea = (uint32_t)(0x5DC850u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC6C8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002DC6D0 movss [0x005DC858], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC858u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC6D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC6C0, __imp__sub_002DC6C0)

X86_FUNC(__imp__sub_002DC6E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC6E0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC6E8 movss [0x005DC84C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC84Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC6F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC6E0, __imp__sub_002DC6E0)

X86_FUNC(__imp__sub_002DC700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC700 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC708 movss [0x005DC85C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC85Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC710 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC700, __imp__sub_002DC700)

X86_FUNC(__imp__sub_002DC720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC720 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC728 movss [0x005DC86C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC86Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC730 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC720, __imp__sub_002DC720)

X86_FUNC(__imp__sub_002DC740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC740 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC748 movss [0x005DC828], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC828u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC750 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC740, __imp__sub_002DC740)

X86_FUNC(__imp__sub_002DC760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC760 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC768 movss [0x005DC824], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC824u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC770 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC760, __imp__sub_002DC760)

X86_FUNC(__imp__sub_002DC780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC780 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC788 movss [0x005DC854], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC854u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC790 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC780, __imp__sub_002DC780)

X86_FUNC(__imp__sub_002DC7A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC7A0 movss xmm0, dword ptr [0x005DC824]
	{ uint32_t ea = (uint32_t)(0x5DC824u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC7A8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DC7B0 movss [0x005DC878], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC878u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC7B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC7A0, __imp__sub_002DC7A0)

X86_FUNC(__imp__sub_002DC7C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC7C0 movss xmm0, dword ptr [0x005DC854]
	{ uint32_t ea = (uint32_t)(0x5DC854u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC7C8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DC7D0 movss [0x005DC838], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC838u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC7D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC7C0, __imp__sub_002DC7C0)

X86_FUNC(__imp__sub_002DC7E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC7E0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC7E8 movss [0x005DC860], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC860u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC7F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC7E0, __imp__sub_002DC7E0)

X86_FUNC(__imp__sub_002DC800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC800 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC808 movss [0x005DC868], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC868u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC810 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC800, __imp__sub_002DC800)

X86_FUNC(__imp__sub_002DC820) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC820 movss xmm0, dword ptr [0x005DC868]
	{ uint32_t ea = (uint32_t)(0x5DC868u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC828 movss [0x005DC81C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC81Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC830 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC820, __imp__sub_002DC820)

X86_FUNC(__imp__sub_002DC840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC840 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC848 movss [0x005DC830], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC830u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC850 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC840, __imp__sub_002DC840)

X86_FUNC(__imp__sub_002DC860) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC860 movss xmm0, dword ptr [0x005DC854]
	{ uint32_t ea = (uint32_t)(0x5DC854u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC868 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DC870 movss [0x005DC840], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC840u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC878 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC860, __imp__sub_002DC860)

X86_FUNC(__imp__sub_002DC880) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC880 movss xmm0, dword ptr [0x005DC854]
	{ uint32_t ea = (uint32_t)(0x5DC854u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC888 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DC890 movss [0x005DC834], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC834u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC898 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC880, __imp__sub_002DC880)

X86_FUNC(__imp__sub_002DC8A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC8A0 movss xmm0, dword ptr [0x005DC854]
	{ uint32_t ea = (uint32_t)(0x5DC854u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC8A8 subss xmm0, [0x005DC834]
	{ uint32_t ea = (uint32_t)(0x5DC834u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DC8B0 movss [0x005DC818], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC818u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC8B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC8A0, __imp__sub_002DC8A0)

X86_FUNC(__imp__sub_002DC8C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC8C0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC8C8 movss [0x005DC8A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC8A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC8D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC8C0, __imp__sub_002DC8C0)

X86_FUNC(__imp__sub_002DC8E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC8E0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC8E8 movss [0x005DC890], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC890u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC8F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC8E0, __imp__sub_002DC8E0)

X86_FUNC(__imp__sub_002DC900) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC900 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC908 movss [0x005DC884], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC884u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC910 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC900, __imp__sub_002DC900)

X86_FUNC(__imp__sub_002DC920) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC920 movss xmm0, dword ptr [0x005DC884]
	{ uint32_t ea = (uint32_t)(0x5DC884u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC928 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DC930 movss [0x005DC8D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC8D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC938 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC920, __imp__sub_002DC920)

X86_FUNC(__imp__sub_002DC940) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC940 movss xmm0, dword ptr [0x005DC884]
	{ uint32_t ea = (uint32_t)(0x5DC884u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC948 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DC950 movss [0x005DC8C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC8C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC958 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC940, __imp__sub_002DC940)

X86_FUNC(__imp__sub_002DC960) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC960 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC968 movss [0x005DC8B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC8B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC970 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC960, __imp__sub_002DC960)

X86_FUNC(__imp__sub_002DC980) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC980 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC988 movss [0x005DC8D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC8D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC990 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC980, __imp__sub_002DC980)

X86_FUNC(__imp__sub_002DC9A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC9A0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC9A8 movss [0x005DC8A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC8A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC9B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC9A0, __imp__sub_002DC9A0)

X86_FUNC(__imp__sub_002DC9C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC9C0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC9C8 movss [0x005DC8B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC8B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC9D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC9C0, __imp__sub_002DC9C0)

X86_FUNC(__imp__sub_002DC9E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DC9E0 movss xmm0, dword ptr [0x005DC8B0]
	{ uint32_t ea = (uint32_t)(0x5DC8B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DC9E8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002DC9F0 movss [0x005DC8BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC8BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DC9F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DC9E0, __imp__sub_002DC9E0)

X86_FUNC(__imp__sub_002DCA00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCA00 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCA08 movss [0x005DC8AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC8ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCA10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCA00, __imp__sub_002DCA00)

X86_FUNC(__imp__sub_002DCA20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCA20 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCA28 movss [0x005DC8C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC8C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCA30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCA20, __imp__sub_002DCA20)

X86_FUNC(__imp__sub_002DCA40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCA40 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCA48 movss [0x005DC8D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC8D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCA50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCA40, __imp__sub_002DCA40)

X86_FUNC(__imp__sub_002DCA60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCA60 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCA68 movss [0x005DC88C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC88Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCA70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCA60, __imp__sub_002DCA60)

X86_FUNC(__imp__sub_002DCA80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCA80 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCA88 movss [0x005DC888], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC888u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCA90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCA80, __imp__sub_002DCA80)

X86_FUNC(__imp__sub_002DCAA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCAA0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCAA8 movss [0x005DC8B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC8B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCAB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCAA0, __imp__sub_002DCAA0)

X86_FUNC(__imp__sub_002DCAC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCAC0 movss xmm0, dword ptr [0x005DC888]
	{ uint32_t ea = (uint32_t)(0x5DC888u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCAC8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DCAD0 movss [0x005DC8DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC8DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCAD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCAC0, __imp__sub_002DCAC0)

X86_FUNC(__imp__sub_002DCAE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCAE0 movss xmm0, dword ptr [0x005DC8B8]
	{ uint32_t ea = (uint32_t)(0x5DC8B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCAE8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DCAF0 movss [0x005DC89C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC89Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCAF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCAE0, __imp__sub_002DCAE0)

X86_FUNC(__imp__sub_002DCB00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCB00 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCB08 movss [0x005DC8C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC8C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCB10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCB00, __imp__sub_002DCB00)

X86_FUNC(__imp__sub_002DCB20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCB20 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCB28 movss [0x005DC8CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC8CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCB30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCB20, __imp__sub_002DCB20)

X86_FUNC(__imp__sub_002DCB40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCB40 movss xmm0, dword ptr [0x005DC8CC]
	{ uint32_t ea = (uint32_t)(0x5DC8CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCB48 movss [0x005DC880], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC880u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCB50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCB40, __imp__sub_002DCB40)

X86_FUNC(__imp__sub_002DCB60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCB60 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCB68 movss [0x005DC894], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC894u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCB70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCB60, __imp__sub_002DCB60)

X86_FUNC(__imp__sub_002DCB80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCB80 movss xmm0, dword ptr [0x005DC8B8]
	{ uint32_t ea = (uint32_t)(0x5DC8B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCB88 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DCB90 movss [0x005DC8A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC8A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCB98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCB80, __imp__sub_002DCB80)

X86_FUNC(__imp__sub_002DCBA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCBA0 movss xmm0, dword ptr [0x005DC8B8]
	{ uint32_t ea = (uint32_t)(0x5DC8B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCBA8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DCBB0 movss [0x005DC898], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC898u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCBB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCBA0, __imp__sub_002DCBA0)

X86_FUNC(__imp__sub_002DCBC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCBC0 movss xmm0, dword ptr [0x005DC8B8]
	{ uint32_t ea = (uint32_t)(0x5DC8B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCBC8 subss xmm0, [0x005DC898]
	{ uint32_t ea = (uint32_t)(0x5DC898u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DCBD0 movss [0x005DC87C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC87Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCBD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCBC0, __imp__sub_002DCBC0)

X86_FUNC(__imp__sub_002DCBE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCBE0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCBE8 movss [0x005DC90C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC90Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCBF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCBE0, __imp__sub_002DCBE0)

X86_FUNC(__imp__sub_002DCC00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCC00 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCC08 movss [0x005DC920], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC920u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCC10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCC00, __imp__sub_002DCC00)

X86_FUNC(__imp__sub_002DCC20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCC20 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCC28 movss [0x005DC8F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC8F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCC30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCC20, __imp__sub_002DCC20)

X86_FUNC(__imp__sub_002DCC40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCC40 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCC48 movss [0x005DC8EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC8ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCC50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCC40, __imp__sub_002DCC40)

X86_FUNC(__imp__sub_002DCC60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCC60 movss xmm0, dword ptr [0x005DC8EC]
	{ uint32_t ea = (uint32_t)(0x5DC8ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCC68 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DCC70 movss [0x005DC93C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC93Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCC78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCC60, __imp__sub_002DCC60)

X86_FUNC(__imp__sub_002DCC80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCC80 movss xmm0, dword ptr [0x005DC8EC]
	{ uint32_t ea = (uint32_t)(0x5DC8ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCC88 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DCC90 movss [0x005DC930], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC930u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCC98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCC80, __imp__sub_002DCC80)

X86_FUNC(__imp__sub_002DCCA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCCA0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCCA8 movss [0x005DC918], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC918u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCCB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCCA0, __imp__sub_002DCCA0)

X86_FUNC(__imp__sub_002DCCC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCCC0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCCC8 movss [0x005DC928], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC928u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCCD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCCC0, __imp__sub_002DCCC0)

X86_FUNC(__imp__sub_002DCCE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCCE0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCCE8 movss [0x005DC8F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC8F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCCF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCCE0, __imp__sub_002DCCE0)

X86_FUNC(__imp__sub_002DCD00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCD00 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCD08 movss [0x005DC924], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC924u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCD10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCD00, __imp__sub_002DCD00)

X86_FUNC(__imp__sub_002DCD20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCD20 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCD28 movss [0x005DC914], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC914u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCD30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCD20, __imp__sub_002DCD20)

X86_FUNC(__imp__sub_002DCD40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCD40 movss xmm0, dword ptr [0x005DC914]
	{ uint32_t ea = (uint32_t)(0x5DC914u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCD48 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002DCD50 movss [0x005DC8E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC8E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCD58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCD40, __imp__sub_002DCD40)

X86_FUNC(__imp__sub_002DCD60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCD60 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCD68 movss [0x005DC938], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC938u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCD70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCD60, __imp__sub_002DCD60)

X86_FUNC(__imp__sub_002DCD80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCD80 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCD88 movss [0x005DC910], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC910u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCD90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCD80, __imp__sub_002DCD80)

X86_FUNC(__imp__sub_002DCDA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCDA0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCDA8 movss [0x005DC8F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC8F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCDB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCDA0, __imp__sub_002DCDA0)

X86_FUNC(__imp__sub_002DCDC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCDC0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCDC8 movss [0x005DC91C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC91Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCDD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCDC0, __imp__sub_002DCDC0)

X86_FUNC(__imp__sub_002DCDE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCDE0 movss xmm0, dword ptr [0x005DC8F0]
	{ uint32_t ea = (uint32_t)(0x5DC8F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCDE8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DCDF0 movss [0x005DC940], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC940u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCDF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCDE0, __imp__sub_002DCDE0)

X86_FUNC(__imp__sub_002DCE00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCE00 movss xmm0, dword ptr [0x005DC91C]
	{ uint32_t ea = (uint32_t)(0x5DC91Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCE08 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DCE10 movss [0x005DC904], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC904u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCE18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCE00, __imp__sub_002DCE00)

X86_FUNC(__imp__sub_002DCE20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCE20 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCE28 movss [0x005DC92C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC92Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCE30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCE20, __imp__sub_002DCE20)

X86_FUNC(__imp__sub_002DCE40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCE40 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCE48 movss [0x005DC934], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC934u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCE50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCE40, __imp__sub_002DCE40)

X86_FUNC(__imp__sub_002DCE60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCE60 movss xmm0, dword ptr [0x005DC934]
	{ uint32_t ea = (uint32_t)(0x5DC934u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCE68 movss [0x005DC8E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC8E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCE70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCE60, __imp__sub_002DCE60)

X86_FUNC(__imp__sub_002DCE80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCE80 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCE88 movss [0x005DC8FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC8FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCE90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCE80, __imp__sub_002DCE80)

X86_FUNC(__imp__sub_002DCEA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCEA0 movss xmm0, dword ptr [0x005DC91C]
	{ uint32_t ea = (uint32_t)(0x5DC91Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCEA8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DCEB0 movss [0x005DC908], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC908u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCEB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCEA0, __imp__sub_002DCEA0)

X86_FUNC(__imp__sub_002DCEC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCEC0 movss xmm0, dword ptr [0x005DC91C]
	{ uint32_t ea = (uint32_t)(0x5DC91Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCEC8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DCED0 movss [0x005DC900], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC900u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCED8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCEC0, __imp__sub_002DCEC0)

X86_FUNC(__imp__sub_002DCEE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCEE0 movss xmm0, dword ptr [0x005DC91C]
	{ uint32_t ea = (uint32_t)(0x5DC91Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCEE8 subss xmm0, [0x005DC900]
	{ uint32_t ea = (uint32_t)(0x5DC900u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DCEF0 movss [0x005DC8E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC8E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCEF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCEE0, __imp__sub_002DCEE0)

X86_FUNC(__imp__sub_002DCF00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCF00 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCF08 movss [0x005DC974], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC974u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCF10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCF00, __imp__sub_002DCF00)

X86_FUNC(__imp__sub_002DCF20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCF20 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCF28 movss [0x005DC958], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC958u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCF30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCF20, __imp__sub_002DCF20)

X86_FUNC(__imp__sub_002DCF40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCF40 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCF48 movss [0x005DC94C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC94Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCF50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCF40, __imp__sub_002DCF40)

X86_FUNC(__imp__sub_002DCF60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCF60 movss xmm0, dword ptr [0x005DC94C]
	{ uint32_t ea = (uint32_t)(0x5DC94Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCF68 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DCF70 movss [0x005DC9A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC9A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCF78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCF60, __imp__sub_002DCF60)

X86_FUNC(__imp__sub_002DCF80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCF80 movss xmm0, dword ptr [0x005DC94C]
	{ uint32_t ea = (uint32_t)(0x5DC94Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCF88 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DCF90 movss [0x005DC994], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC994u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCF98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCF80, __imp__sub_002DCF80)

X86_FUNC(__imp__sub_002DCFA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCFA0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCFA8 movss [0x005DC980], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC980u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCFB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCFA0, __imp__sub_002DCFA0)

X86_FUNC(__imp__sub_002DCFC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCFC0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCFC8 movss [0x005DC96C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC96Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCFD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCFC0, __imp__sub_002DCFC0)

X86_FUNC(__imp__sub_002DCFE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DCFE0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DCFE8 movss [0x005DC970], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC970u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DCFF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DCFE0, __imp__sub_002DCFE0)

X86_FUNC(__imp__sub_002DD000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD000 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD008 movss [0x005DC97C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC97Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD010 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD000, __imp__sub_002DD000)

X86_FUNC(__imp__sub_002DD020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD020 movss xmm0, dword ptr [0x005DC97C]
	{ uint32_t ea = (uint32_t)(0x5DC97Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD028 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002DD030 movss [0x005DC988], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC988u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD038 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD020, __imp__sub_002DD020)

X86_FUNC(__imp__sub_002DD040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD040 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD048 movss [0x005DC978], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC978u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD050 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD040, __imp__sub_002DD040)

X86_FUNC(__imp__sub_002DD060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD060 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD068 movss [0x005DC98C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC98Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD070 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD060, __imp__sub_002DD060)

X86_FUNC(__imp__sub_002DD080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD080 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD088 movss [0x005DC99C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC99Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD090 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD080, __imp__sub_002DD080)

X86_FUNC(__imp__sub_002DD0A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD0A0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD0A8 movss [0x005DC954], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC954u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD0B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD0A0, __imp__sub_002DD0A0)

X86_FUNC(__imp__sub_002DD0C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD0C0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD0C8 movss [0x005DC950], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC950u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD0D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD0C0, __imp__sub_002DD0C0)

X86_FUNC(__imp__sub_002DD0E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD0E0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD0E8 movss [0x005DC984], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC984u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD0F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD0E0, __imp__sub_002DD0E0)

X86_FUNC(__imp__sub_002DD100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD100 movss xmm0, dword ptr [0x005DC950]
	{ uint32_t ea = (uint32_t)(0x5DC950u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD108 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DD110 movss [0x005DC9A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC9A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD118 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD100, __imp__sub_002DD100)

X86_FUNC(__imp__sub_002DD120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD120 movss xmm0, dword ptr [0x005DC984]
	{ uint32_t ea = (uint32_t)(0x5DC984u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD128 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DD130 movss [0x005DC964], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC964u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD138 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD120, __imp__sub_002DD120)

X86_FUNC(__imp__sub_002DD140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD140 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD148 movss [0x005DC990], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC990u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD150 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD140, __imp__sub_002DD140)

X86_FUNC(__imp__sub_002DD160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD160 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD168 movss [0x005DC998], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC998u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD170 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD160, __imp__sub_002DD160)

X86_FUNC(__imp__sub_002DD180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD180 movss xmm0, dword ptr [0x005DC998]
	{ uint32_t ea = (uint32_t)(0x5DC998u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD188 movss [0x005DC948], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC948u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD190 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD180, __imp__sub_002DD180)

X86_FUNC(__imp__sub_002DD1A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD1A0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD1A8 movss [0x005DC95C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC95Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD1B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD1A0, __imp__sub_002DD1A0)

X86_FUNC(__imp__sub_002DD1C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD1C0 movss xmm0, dword ptr [0x005DC984]
	{ uint32_t ea = (uint32_t)(0x5DC984u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD1C8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DD1D0 movss [0x005DC968], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC968u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD1D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD1C0, __imp__sub_002DD1C0)

X86_FUNC(__imp__sub_002DD1E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD1E0 movss xmm0, dword ptr [0x005DC984]
	{ uint32_t ea = (uint32_t)(0x5DC984u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD1E8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DD1F0 movss [0x005DC960], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC960u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD1F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD1E0, __imp__sub_002DD1E0)

X86_FUNC(__imp__sub_002DD200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD200 movss xmm0, dword ptr [0x005DC984]
	{ uint32_t ea = (uint32_t)(0x5DC984u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD208 subss xmm0, [0x005DC960]
	{ uint32_t ea = (uint32_t)(0x5DC960u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DD210 movss [0x005DC944], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC944u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD218 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD200, __imp__sub_002DD200)

X86_FUNC(__imp__sub_002DD220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD220 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD228 movss [0x005DC9B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC9B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD230 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD220, __imp__sub_002DD220)

X86_FUNC(__imp__sub_002DD240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD240 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD248 movss [0x005DC9B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC9B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD250 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD240, __imp__sub_002DD240)

X86_FUNC(__imp__sub_002DD260) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD260 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD268 movss [0x005DC9AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC9ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD270 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD260, __imp__sub_002DD260)

X86_FUNC(__imp__sub_002DD280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD280 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD288 movss [0x005DC9A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC9A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD290 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD280, __imp__sub_002DD280)

X86_FUNC(__imp__sub_002DD2A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD2A0 movss xmm0, dword ptr [0x005DC9A8]
	{ uint32_t ea = (uint32_t)(0x5DC9A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD2A8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DD2B0 movss [0x005DC9C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC9C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD2B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD2A0, __imp__sub_002DD2A0)

X86_FUNC(__imp__sub_002DD2C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD2C0 movss xmm0, dword ptr [0x005DC9A8]
	{ uint32_t ea = (uint32_t)(0x5DC9A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD2C8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DD2D0 movss [0x005DC9BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC9BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD2D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD2C0, __imp__sub_002DD2C0)

X86_FUNC(__imp__sub_002DD2E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD2E0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD2E8 movss [0x005DC9B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC9B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD2F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD2E0, __imp__sub_002DD2E0)

X86_FUNC(__imp__sub_002DD300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD300 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD308 movss [0x005DC9CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC9CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD310 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD300, __imp__sub_002DD300)

X86_FUNC(__imp__sub_002DD320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD320 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD328 movss [0x005DC9D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC9D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD330 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD320, __imp__sub_002DD320)

X86_FUNC(__imp__sub_002DD340) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD340 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD348 movss [0x005DC9C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC9C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD350 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD340, __imp__sub_002DD340)

X86_FUNC(__imp__sub_002DD360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD360 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD368 movss [0x005DC9C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC9C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD370 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD360, __imp__sub_002DD360)

X86_FUNC(__imp__sub_002DD380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD380 movss xmm0, dword ptr [0x005DC9C4]
	{ uint32_t ea = (uint32_t)(0x5DC9C4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD388 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DD390 movss [0x005DC9DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC9DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD398 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD380, __imp__sub_002DD380)

X86_FUNC(__imp__sub_002DD3A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD3A0 movss xmm0, dword ptr [0x005DC9C4]
	{ uint32_t ea = (uint32_t)(0x5DC9C4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD3A8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DD3B0 movss [0x005DC9D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC9D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD3B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD3A0, __imp__sub_002DD3A0)

X86_FUNC(__imp__sub_002DD3C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD3C0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD3C8 movss [0x005DC9D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC9D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD3D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD3C0, __imp__sub_002DD3C0)

X86_FUNC(__imp__sub_002DD3E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD3E0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD3E8 movss [0x005DC9E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC9E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD3F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD3E0, __imp__sub_002DD3E0)

X86_FUNC(__imp__sub_002DD400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD400 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD408 movss [0x005DC9F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC9F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD410 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD400, __imp__sub_002DD400)

X86_FUNC(__imp__sub_002DD420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD420 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD428 movss [0x005DC9E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC9E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD430 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD420, __imp__sub_002DD420)

X86_FUNC(__imp__sub_002DD440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD440 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD448 movss [0x005DC9E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC9E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD450 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD440, __imp__sub_002DD440)

X86_FUNC(__imp__sub_002DD460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD460 movss xmm0, dword ptr [0x005DC9E0]
	{ uint32_t ea = (uint32_t)(0x5DC9E0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD468 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DD470 movss [0x005DC9F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC9F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD478 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD460, __imp__sub_002DD460)

X86_FUNC(__imp__sub_002DD480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD480 movss xmm0, dword ptr [0x005DC9E0]
	{ uint32_t ea = (uint32_t)(0x5DC9E0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD488 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DD490 movss [0x005DC9F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC9F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD498 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD480, __imp__sub_002DD480)

X86_FUNC(__imp__sub_002DD4A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD4A0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD4A8 movss [0x005DC9EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC9ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD4B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD4A0, __imp__sub_002DD4A0)

X86_FUNC(__imp__sub_002DD4C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD4C0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD4C8 movss [0x005DCA04], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD4D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD4C0, __imp__sub_002DD4C0)

X86_FUNC(__imp__sub_002DD4E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD4E0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD4E8 movss [0x005DCA0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD4F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD4E0, __imp__sub_002DD4E0)

X86_FUNC(__imp__sub_002DD500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD500 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD508 movss [0x005DCA00], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD510 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD500, __imp__sub_002DD500)

X86_FUNC(__imp__sub_002DD520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD520 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD528 movss [0x005DC9FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DC9FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD530 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD520, __imp__sub_002DD520)

X86_FUNC(__imp__sub_002DD540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD540 movss xmm0, dword ptr [0x005DC9FC]
	{ uint32_t ea = (uint32_t)(0x5DC9FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD548 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DD550 movss [0x005DCA14], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD558 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD540, __imp__sub_002DD540)

X86_FUNC(__imp__sub_002DD560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD560 movss xmm0, dword ptr [0x005DC9FC]
	{ uint32_t ea = (uint32_t)(0x5DC9FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD568 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DD570 movss [0x005DCA10], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD578 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD560, __imp__sub_002DD560)

X86_FUNC(__imp__sub_002DD580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD580 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD588 movss [0x005DCA08], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD590 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD580, __imp__sub_002DD580)

X86_FUNC(__imp__sub_002DD5A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD5A0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD5A8 movss [0x005DCA28], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD5B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD5A0, __imp__sub_002DD5A0)

X86_FUNC(__imp__sub_002DD5C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD5C0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD5C8 movss [0x005DCA34], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD5D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD5C0, __imp__sub_002DD5C0)

X86_FUNC(__imp__sub_002DD5E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD5E0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD5E8 movss [0x005DCA20], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD5F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD5E0, __imp__sub_002DD5E0)

X86_FUNC(__imp__sub_002DD600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD600 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD608 movss [0x005DCA1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD610 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD600, __imp__sub_002DD600)

X86_FUNC(__imp__sub_002DD620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD620 movss xmm0, dword ptr [0x005DCA1C]
	{ uint32_t ea = (uint32_t)(0x5DCA1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD628 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DD630 movss [0x005DCA44], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD638 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD620, __imp__sub_002DD620)

X86_FUNC(__imp__sub_002DD640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD640 movss xmm0, dword ptr [0x005DCA1C]
	{ uint32_t ea = (uint32_t)(0x5DCA1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD648 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DD650 movss [0x005DCA40], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD658 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD640, __imp__sub_002DD640)

X86_FUNC(__imp__sub_002DD660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD660 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD668 movss [0x005DCA30], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD670 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD660, __imp__sub_002DD660)

X86_FUNC(__imp__sub_002DD680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD680 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD688 movss [0x005DCA2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD690 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD680, __imp__sub_002DD680)

X86_FUNC(__imp__sub_002DD6A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD6A0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD6A8 divss xmm0, [0x005DCA2C]
	{ uint32_t ea = (uint32_t)(0x5DCA2Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002DD6B0 movss [0x005DCA24], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD6B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD6A0, __imp__sub_002DD6A0)

X86_FUNC(__imp__sub_002DD6C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD6C0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD6C8 movss [0x005DCA3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD6D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD6C0, __imp__sub_002DD6C0)

X86_FUNC(__imp__sub_002DD6E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD6E0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD6E8 movss [0x005DCA38], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD6F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD6E0, __imp__sub_002DD6E0)

X86_FUNC(__imp__sub_002DD700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD700 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD708 movss [0x005DCA18], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD710 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD700, __imp__sub_002DD700)

X86_FUNC(__imp__sub_002DD720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD720 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD728 movss [0x005DCA7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD730 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD720, __imp__sub_002DD720)

X86_FUNC(__imp__sub_002DD740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD740 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD748 movss [0x005DCA90], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD750 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD740, __imp__sub_002DD740)

X86_FUNC(__imp__sub_002DD760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD760 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD768 movss [0x005DCA64], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD770 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD760, __imp__sub_002DD760)

X86_FUNC(__imp__sub_002DD780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD780 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD788 movss [0x005DCA50], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD790 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD780, __imp__sub_002DD780)

X86_FUNC(__imp__sub_002DD7A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD7A0 movss xmm0, dword ptr [0x005DCA50]
	{ uint32_t ea = (uint32_t)(0x5DCA50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD7A8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DD7B0 movss [0x005DCAAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCAACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD7B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD7A0, __imp__sub_002DD7A0)

X86_FUNC(__imp__sub_002DD7C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD7C0 movss xmm0, dword ptr [0x005DCA50]
	{ uint32_t ea = (uint32_t)(0x5DCA50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD7C8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DD7D0 movss [0x005DCAA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCAA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD7D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD7C0, __imp__sub_002DD7C0)

X86_FUNC(__imp__sub_002DD7E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD7E0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD7E8 movss [0x005DCA88], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD7F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD7E0, __imp__sub_002DD7E0)

X86_FUNC(__imp__sub_002DD800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD800 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD808 movss [0x005DCA80], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD810 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD800, __imp__sub_002DD800)

X86_FUNC(__imp__sub_002DD820) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD820 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD828 divss xmm0, [0x005DCA80]
	{ uint32_t ea = (uint32_t)(0x5DCA80u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002DD830 movss [0x005DCA6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD838 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD820, __imp__sub_002DD820)

X86_FUNC(__imp__sub_002DD840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD840 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD848 movss [0x005DCA9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD850 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD840, __imp__sub_002DD840)

X86_FUNC(__imp__sub_002DD860) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD860 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD868 movss [0x005DCA94], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD870 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD860, __imp__sub_002DD860)

X86_FUNC(__imp__sub_002DD880) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD880 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD888 movss [0x005DCA4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD890 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD880, __imp__sub_002DD880)

X86_FUNC(__imp__sub_002DD8A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD8A0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD8A8 movss [0x005DCAA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCAA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD8B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD8A0, __imp__sub_002DD8A0)

X86_FUNC(__imp__sub_002DD8C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD8C0 movss xmm0, dword ptr [0x005DCAA8]
	{ uint32_t ea = (uint32_t)(0x5DCAA8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD8C8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002DD8D0 movss [0x005DCA60], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD8D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD8C0, __imp__sub_002DD8C0)

X86_FUNC(__imp__sub_002DD8E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD8E0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD8E8 movss [0x005DCA84], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD8F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD8E0, __imp__sub_002DD8E0)

X86_FUNC(__imp__sub_002DD900) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD900 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD908 movss [0x005DCA8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD910 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD900, __imp__sub_002DD900)

X86_FUNC(__imp__sub_002DD920) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD920 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD928 movss [0x005DCA48], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD930 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD920, __imp__sub_002DD920)

X86_FUNC(__imp__sub_002DD940) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD940 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD948 movss [0x005DCA68], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD950 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD940, __imp__sub_002DD940)

X86_FUNC(__imp__sub_002DD960) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD960 movss xmm0, dword ptr [0x005DCA48]
	{ uint32_t ea = (uint32_t)(0x5DCA48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD968 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DD970 movss [0x005DCAB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCAB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD978 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD960, __imp__sub_002DD960)

X86_FUNC(__imp__sub_002DD980) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD980 movss xmm0, dword ptr [0x005DCA68]
	{ uint32_t ea = (uint32_t)(0x5DCA68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD988 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DD990 movss [0x005DCA74], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD998 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD980, __imp__sub_002DD980)

X86_FUNC(__imp__sub_002DD9A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD9A0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD9A8 movss [0x005DCA98], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD9B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD9A0, __imp__sub_002DD9A0)

X86_FUNC(__imp__sub_002DD9C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD9C0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD9C8 movss [0x005DCAA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCAA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD9D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD9C0, __imp__sub_002DD9C0)

X86_FUNC(__imp__sub_002DD9E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DD9E0 movss xmm0, dword ptr [0x005DCAA4]
	{ uint32_t ea = (uint32_t)(0x5DCAA4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DD9E8 movss [0x005DCA78], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DD9F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DD9E0, __imp__sub_002DD9E0)

X86_FUNC(__imp__sub_002DDA00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDA00 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDA08 movss [0x005DCA70], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDA10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDA00, __imp__sub_002DDA00)

X86_FUNC(__imp__sub_002DDA20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDA20 movss xmm0, dword ptr [0x005DCA68]
	{ uint32_t ea = (uint32_t)(0x5DCA68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDA28 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DDA30 movss [0x005DCA54], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDA38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDA20, __imp__sub_002DDA20)

X86_FUNC(__imp__sub_002DDA40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDA40 movss xmm0, dword ptr [0x005DCA68]
	{ uint32_t ea = (uint32_t)(0x5DCA68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDA48 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DDA50 movss [0x005DCA5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDA58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDA40, __imp__sub_002DDA40)

X86_FUNC(__imp__sub_002DDA60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDA60 movss xmm0, dword ptr [0x005DCA68]
	{ uint32_t ea = (uint32_t)(0x5DCA68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDA68 subss xmm0, [0x005DCA5C]
	{ uint32_t ea = (uint32_t)(0x5DCA5Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DDA70 movss [0x005DCA58], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCA58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDA78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDA60, __imp__sub_002DDA60)

X86_FUNC(__imp__sub_002DDA80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDA80 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDA88 movss [0x005DCAE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCAE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDA90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDA80, __imp__sub_002DDA80)

X86_FUNC(__imp__sub_002DDAA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDAA0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDAA8 movss [0x005DCAFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCAFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDAB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDAA0, __imp__sub_002DDAA0)

X86_FUNC(__imp__sub_002DDAC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDAC0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDAC8 movss [0x005DCAD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCAD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDAD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDAC0, __imp__sub_002DDAC0)

X86_FUNC(__imp__sub_002DDAE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDAE0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDAE8 movss [0x005DCABC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCABCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDAF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDAE0, __imp__sub_002DDAE0)

X86_FUNC(__imp__sub_002DDB00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDB00 movss xmm0, dword ptr [0x005DCABC]
	{ uint32_t ea = (uint32_t)(0x5DCABCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDB08 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DDB10 movss [0x005DCB18], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDB18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDB00, __imp__sub_002DDB00)

X86_FUNC(__imp__sub_002DDB20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDB20 movss xmm0, dword ptr [0x005DCABC]
	{ uint32_t ea = (uint32_t)(0x5DCABCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDB28 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DDB30 movss [0x005DCB0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDB38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDB20, __imp__sub_002DDB20)

X86_FUNC(__imp__sub_002DDB40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDB40 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDB48 movss [0x005DCAF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCAF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDB50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDB40, __imp__sub_002DDB40)

X86_FUNC(__imp__sub_002DDB60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDB60 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDB68 movss [0x005DCAEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCAECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDB70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDB60, __imp__sub_002DDB60)

X86_FUNC(__imp__sub_002DDB80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDB80 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDB88 divss xmm0, [0x005DCAEC]
	{ uint32_t ea = (uint32_t)(0x5DCAECu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002DDB90 movss [0x005DCAD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCAD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDB98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDB80, __imp__sub_002DDB80)

X86_FUNC(__imp__sub_002DDBA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDBA0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDBA8 movss [0x005DCB08], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDBB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDBA0, __imp__sub_002DDBA0)

X86_FUNC(__imp__sub_002DDBC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDBC0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDBC8 movss [0x005DCB00], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDBD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDBC0, __imp__sub_002DDBC0)

X86_FUNC(__imp__sub_002DDBE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDBE0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDBE8 movss [0x005DCAB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCAB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDBF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDBE0, __imp__sub_002DDBE0)

X86_FUNC(__imp__sub_002DDC00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDC00 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDC08 movss [0x005DCB14], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDC10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDC00, __imp__sub_002DDC00)

X86_FUNC(__imp__sub_002DDC20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDC20 movss xmm0, dword ptr [0x005DCB14]
	{ uint32_t ea = (uint32_t)(0x5DCB14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDC28 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002DDC30 movss [0x005DCACC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCACCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDC38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDC20, __imp__sub_002DDC20)

X86_FUNC(__imp__sub_002DDC40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDC40 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDC48 movss [0x005DCAF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCAF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDC50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDC40, __imp__sub_002DDC40)

X86_FUNC(__imp__sub_002DDC60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDC60 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDC68 movss [0x005DCAF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCAF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDC70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDC60, __imp__sub_002DDC60)

X86_FUNC(__imp__sub_002DDC80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDC80 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDC88 movss [0x005DCAB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCAB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDC90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDC80, __imp__sub_002DDC80)

X86_FUNC(__imp__sub_002DDCA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDCA0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDCA8 movss [0x005DCAD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCAD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDCB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDCA0, __imp__sub_002DDCA0)

X86_FUNC(__imp__sub_002DDCC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDCC0 movss xmm0, dword ptr [0x005DCAB4]
	{ uint32_t ea = (uint32_t)(0x5DCAB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDCC8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DDCD0 movss [0x005DCB1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDCD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDCC0, __imp__sub_002DDCC0)

X86_FUNC(__imp__sub_002DDCE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDCE0 movss xmm0, dword ptr [0x005DCAD4]
	{ uint32_t ea = (uint32_t)(0x5DCAD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDCE8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DDCF0 movss [0x005DCAE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCAE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDCF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDCE0, __imp__sub_002DDCE0)

X86_FUNC(__imp__sub_002DDD00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDD00 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDD08 movss [0x005DCB04], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDD10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDD00, __imp__sub_002DDD00)

X86_FUNC(__imp__sub_002DDD20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDD20 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDD28 movss [0x005DCB10], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDD30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDD20, __imp__sub_002DDD20)

X86_FUNC(__imp__sub_002DDD40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDD40 movss xmm0, dword ptr [0x005DCB10]
	{ uint32_t ea = (uint32_t)(0x5DCB10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDD48 movss [0x005DCAE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCAE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDD50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDD40, __imp__sub_002DDD40)

X86_FUNC(__imp__sub_002DDD60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDD60 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDD68 movss [0x005DCADC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCADCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDD70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDD60, __imp__sub_002DDD60)

X86_FUNC(__imp__sub_002DDD80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDD80 movss xmm0, dword ptr [0x005DCAD4]
	{ uint32_t ea = (uint32_t)(0x5DCAD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDD88 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DDD90 movss [0x005DCAC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCAC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDD98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDD80, __imp__sub_002DDD80)

X86_FUNC(__imp__sub_002DDDA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDDA0 movss xmm0, dword ptr [0x005DCAD4]
	{ uint32_t ea = (uint32_t)(0x5DCAD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDDA8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DDDB0 movss [0x005DCAC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCAC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDDB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDDA0, __imp__sub_002DDDA0)

X86_FUNC(__imp__sub_002DDDC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDDC0 movss xmm0, dword ptr [0x005DCAD4]
	{ uint32_t ea = (uint32_t)(0x5DCAD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDDC8 subss xmm0, [0x005DCAC8]
	{ uint32_t ea = (uint32_t)(0x5DCAC8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DDDD0 movss [0x005DCAC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCAC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDDD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDDC0, __imp__sub_002DDDC0)

X86_FUNC(__imp__sub_002DDDE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDDE0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDDE8 movss [0x005DCB28], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDDF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDDE0, __imp__sub_002DDDE0)

X86_FUNC(__imp__sub_002DDE00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDE00 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDE08 movss [0x005DCB30], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDE10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDE00, __imp__sub_002DDE00)

X86_FUNC(__imp__sub_002DDE20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDE20 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDE28 movss [0x005DCB24], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDE30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDE20, __imp__sub_002DDE20)

X86_FUNC(__imp__sub_002DDE40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDE40 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDE48 movss [0x005DCB20], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDE50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDE40, __imp__sub_002DDE40)

X86_FUNC(__imp__sub_002DDE60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDE60 movss xmm0, dword ptr [0x005DCB20]
	{ uint32_t ea = (uint32_t)(0x5DCB20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDE68 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DDE70 movss [0x005DCB38], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDE78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDE60, __imp__sub_002DDE60)

X86_FUNC(__imp__sub_002DDE80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDE80 movss xmm0, dword ptr [0x005DCB20]
	{ uint32_t ea = (uint32_t)(0x5DCB20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDE88 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DDE90 movss [0x005DCB34], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDE98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDE80, __imp__sub_002DDE80)

X86_FUNC(__imp__sub_002DDEA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDEA0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDEA8 movss [0x005DCB2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDEB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDEA0, __imp__sub_002DDEA0)

X86_FUNC(__imp__sub_002DDEC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDEC0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDEC8 movss [0x005DCB4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDED0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDEC0, __imp__sub_002DDEC0)

X86_FUNC(__imp__sub_002DDEE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDEE0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDEE8 movss [0x005DCB58], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDEF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDEE0, __imp__sub_002DDEE0)

X86_FUNC(__imp__sub_002DDF00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDF00 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDF08 movss [0x005DCB44], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDF10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDF00, __imp__sub_002DDF00)

X86_FUNC(__imp__sub_002DDF20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDF20 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDF28 movss [0x005DCB40], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDF30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDF20, __imp__sub_002DDF20)

X86_FUNC(__imp__sub_002DDF40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDF40 movss xmm0, dword ptr [0x005DCB40]
	{ uint32_t ea = (uint32_t)(0x5DCB40u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDF48 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DDF50 movss [0x005DCB68], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDF58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDF40, __imp__sub_002DDF40)

X86_FUNC(__imp__sub_002DDF60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDF60 movss xmm0, dword ptr [0x005DCB40]
	{ uint32_t ea = (uint32_t)(0x5DCB40u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDF68 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DDF70 movss [0x005DCB64], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDF78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDF60, __imp__sub_002DDF60)

X86_FUNC(__imp__sub_002DDF80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDF80 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDF88 movss [0x005DCB54], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDF90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDF80, __imp__sub_002DDF80)

X86_FUNC(__imp__sub_002DDFA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDFA0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDFA8 movss [0x005DCB50], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDFB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDFA0, __imp__sub_002DDFA0)

X86_FUNC(__imp__sub_002DDFC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDFC0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDFC8 divss xmm0, [0x005DCB50]
	{ uint32_t ea = (uint32_t)(0x5DCB50u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002DDFD0 movss [0x005DCB48], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDFD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDFC0, __imp__sub_002DDFC0)

X86_FUNC(__imp__sub_002DDFE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DDFE0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DDFE8 movss [0x005DCB60], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DDFF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DDFE0, __imp__sub_002DDFE0)

X86_FUNC(__imp__sub_002DE000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE000 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE008 movss [0x005DCB5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE010 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE000, __imp__sub_002DE000)

X86_FUNC(__imp__sub_002DE020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE020 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE028 movss [0x005DCB3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE030 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE020, __imp__sub_002DE020)

X86_FUNC(__imp__sub_002DE040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE040 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE048 movss [0x005DCBA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCBA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE050 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE040, __imp__sub_002DE040)

X86_FUNC(__imp__sub_002DE060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE060 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE068 movss [0x005DCBB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCBB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE070 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE060, __imp__sub_002DE060)

X86_FUNC(__imp__sub_002DE080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE080 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE088 movss [0x005DCB88], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE090 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE080, __imp__sub_002DE080)

X86_FUNC(__imp__sub_002DE0A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE0A0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE0A8 movss [0x005DCB74], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE0B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE0A0, __imp__sub_002DE0A0)

X86_FUNC(__imp__sub_002DE0C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE0C0 movss xmm0, dword ptr [0x005DCB74]
	{ uint32_t ea = (uint32_t)(0x5DCB74u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE0C8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DE0D0 movss [0x005DCBD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCBD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE0D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE0C0, __imp__sub_002DE0C0)

X86_FUNC(__imp__sub_002DE0E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE0E0 movss xmm0, dword ptr [0x005DCB74]
	{ uint32_t ea = (uint32_t)(0x5DCB74u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE0E8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DE0F0 movss [0x005DCBC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCBC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE0F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE0E0, __imp__sub_002DE0E0)

X86_FUNC(__imp__sub_002DE100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE100 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE108 movss [0x005DCBAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCBACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE110 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE100, __imp__sub_002DE100)

X86_FUNC(__imp__sub_002DE120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE120 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE128 movss [0x005DCBA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCBA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE130 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE120, __imp__sub_002DE120)

X86_FUNC(__imp__sub_002DE140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE140 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE148 divss xmm0, [0x005DCBA4]
	{ uint32_t ea = (uint32_t)(0x5DCBA4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002DE150 movss [0x005DCB90], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE158 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE140, __imp__sub_002DE140)

X86_FUNC(__imp__sub_002DE160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE160 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE168 movss [0x005DCBC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCBC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE170 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE160, __imp__sub_002DE160)

X86_FUNC(__imp__sub_002DE180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE180 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE188 movss [0x005DCBB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCBB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE190 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE180, __imp__sub_002DE180)

X86_FUNC(__imp__sub_002DE1A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE1A0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE1A8 movss [0x005DCB70], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE1B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE1A0, __imp__sub_002DE1A0)

X86_FUNC(__imp__sub_002DE1C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE1C0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE1C8 movss [0x005DCBCC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCBCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE1D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE1C0, __imp__sub_002DE1C0)

X86_FUNC(__imp__sub_002DE1E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE1E0 movss xmm0, dword ptr [0x005DCBCC]
	{ uint32_t ea = (uint32_t)(0x5DCBCCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE1E8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002DE1F0 movss [0x005DCB84], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE1F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE1E0, __imp__sub_002DE1E0)

X86_FUNC(__imp__sub_002DE200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE200 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE208 movss [0x005DCBA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCBA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE210 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE200, __imp__sub_002DE200)

X86_FUNC(__imp__sub_002DE220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE220 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE228 movss [0x005DCBB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCBB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE230 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE220, __imp__sub_002DE220)

X86_FUNC(__imp__sub_002DE240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE240 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE248 movss [0x005DCB6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE250 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE240, __imp__sub_002DE240)

X86_FUNC(__imp__sub_002DE260) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE260 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE268 movss [0x005DCB8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE270 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE260, __imp__sub_002DE260)

X86_FUNC(__imp__sub_002DE280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE280 movss xmm0, dword ptr [0x005DCB6C]
	{ uint32_t ea = (uint32_t)(0x5DCB6Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE288 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DE290 movss [0x005DCBD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCBD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE298 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE280, __imp__sub_002DE280)

X86_FUNC(__imp__sub_002DE2A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE2A0 movss xmm0, dword ptr [0x005DCB8C]
	{ uint32_t ea = (uint32_t)(0x5DCB8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE2A8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DE2B0 movss [0x005DCB98], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE2B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE2A0, __imp__sub_002DE2A0)

X86_FUNC(__imp__sub_002DE2C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE2C0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE2C8 movss [0x005DCBBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCBBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE2D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE2C0, __imp__sub_002DE2C0)

X86_FUNC(__imp__sub_002DE2E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE2E0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE2E8 movss [0x005DCBC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCBC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE2F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE2E0, __imp__sub_002DE2E0)

X86_FUNC(__imp__sub_002DE300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE300 movss xmm0, dword ptr [0x005DCBC8]
	{ uint32_t ea = (uint32_t)(0x5DCBC8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE308 movss [0x005DCB9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE310 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE300, __imp__sub_002DE300)

X86_FUNC(__imp__sub_002DE320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE320 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE328 movss [0x005DCB94], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE330 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE320, __imp__sub_002DE320)

X86_FUNC(__imp__sub_002DE340) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE340 movss xmm0, dword ptr [0x005DCB8C]
	{ uint32_t ea = (uint32_t)(0x5DCB8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE348 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DE350 movss [0x005DCB78], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE358 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE340, __imp__sub_002DE340)

X86_FUNC(__imp__sub_002DE360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE360 movss xmm0, dword ptr [0x005DCB8C]
	{ uint32_t ea = (uint32_t)(0x5DCB8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE368 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DE370 movss [0x005DCB80], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE378 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE360, __imp__sub_002DE360)

X86_FUNC(__imp__sub_002DE380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE380 movss xmm0, dword ptr [0x005DCB8C]
	{ uint32_t ea = (uint32_t)(0x5DCB8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE388 subss xmm0, [0x005DCB80]
	{ uint32_t ea = (uint32_t)(0x5DCB80u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DE390 movss [0x005DCB7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCB7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE398 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE380, __imp__sub_002DE380)

X86_FUNC(__imp__sub_002DE3A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE3A0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE3A8 movss [0x005DCBE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCBE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE3B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE3A0, __imp__sub_002DE3A0)

X86_FUNC(__imp__sub_002DE3C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE3C0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE3C8 movss [0x005DCBF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCBF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE3D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE3C0, __imp__sub_002DE3C0)

X86_FUNC(__imp__sub_002DE3E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE3E0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE3E8 movss [0x005DCBE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCBE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE3F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE3E0, __imp__sub_002DE3E0)

X86_FUNC(__imp__sub_002DE400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE400 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE408 movss [0x005DCBDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCBDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE410 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE400, __imp__sub_002DE400)

X86_FUNC(__imp__sub_002DE420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE420 movss xmm0, dword ptr [0x005DCBDC]
	{ uint32_t ea = (uint32_t)(0x5DCBDCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE428 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DE430 movss [0x005DCC04], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE438 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE420, __imp__sub_002DE420)

X86_FUNC(__imp__sub_002DE440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE440 movss xmm0, dword ptr [0x005DCBDC]
	{ uint32_t ea = (uint32_t)(0x5DCBDCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE448 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DE450 movss [0x005DCC00], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE458 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE440, __imp__sub_002DE440)

X86_FUNC(__imp__sub_002DE460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE460 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE468 movss [0x005DCBF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCBF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE470 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE460, __imp__sub_002DE460)

X86_FUNC(__imp__sub_002DE480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE480 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE488 movss [0x005DCBEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCBECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE490 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE480, __imp__sub_002DE480)

X86_FUNC(__imp__sub_002DE4A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE4A0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE4A8 divss xmm0, [0x005DCBEC]
	{ uint32_t ea = (uint32_t)(0x5DCBECu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002DE4B0 movss [0x005DCBE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCBE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE4B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE4A0, __imp__sub_002DE4A0)

X86_FUNC(__imp__sub_002DE4C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE4C0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE4C8 movss [0x005DCBFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCBFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE4D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE4C0, __imp__sub_002DE4C0)

X86_FUNC(__imp__sub_002DE4E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE4E0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE4E8 movss [0x005DCBF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCBF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE4F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE4E0, __imp__sub_002DE4E0)

X86_FUNC(__imp__sub_002DE500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE500 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE508 movss [0x005DCBD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCBD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE510 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE500, __imp__sub_002DE500)

X86_FUNC(__imp__sub_002DE520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE520 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE528 movss [0x005DCC18], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE530 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE520, __imp__sub_002DE520)

X86_FUNC(__imp__sub_002DE540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE540 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE548 movss [0x005DCC24], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE550 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE540, __imp__sub_002DE540)

X86_FUNC(__imp__sub_002DE560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE560 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE568 movss [0x005DCC10], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE570 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE560, __imp__sub_002DE560)

X86_FUNC(__imp__sub_002DE580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE580 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE588 movss [0x005DCC0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE590 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE580, __imp__sub_002DE580)

X86_FUNC(__imp__sub_002DE5A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE5A0 movss xmm0, dword ptr [0x005DCC0C]
	{ uint32_t ea = (uint32_t)(0x5DCC0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE5A8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DE5B0 movss [0x005DCC34], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE5B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE5A0, __imp__sub_002DE5A0)

X86_FUNC(__imp__sub_002DE5C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE5C0 movss xmm0, dword ptr [0x005DCC0C]
	{ uint32_t ea = (uint32_t)(0x5DCC0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE5C8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DE5D0 movss [0x005DCC30], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE5D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE5C0, __imp__sub_002DE5C0)

X86_FUNC(__imp__sub_002DE5E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE5E0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE5E8 movss [0x005DCC20], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE5F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE5E0, __imp__sub_002DE5E0)

X86_FUNC(__imp__sub_002DE600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE600 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE608 movss [0x005DCC1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE610 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE600, __imp__sub_002DE600)

X86_FUNC(__imp__sub_002DE620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE620 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE628 divss xmm0, [0x005DCC1C]
	{ uint32_t ea = (uint32_t)(0x5DCC1Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002DE630 movss [0x005DCC14], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE638 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE620, __imp__sub_002DE620)

X86_FUNC(__imp__sub_002DE640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE640 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE648 movss [0x005DCC2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE650 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE640, __imp__sub_002DE640)

X86_FUNC(__imp__sub_002DE660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE660 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE668 movss [0x005DCC28], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE670 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE660, __imp__sub_002DE660)

X86_FUNC(__imp__sub_002DE680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE680 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE688 movss [0x005DCC08], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE690 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE680, __imp__sub_002DE680)

X86_FUNC(__imp__sub_002DE6A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE6A0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE6A8 movss [0x005DCC48], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE6B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE6A0, __imp__sub_002DE6A0)

X86_FUNC(__imp__sub_002DE6C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE6C0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE6C8 movss [0x005DCC54], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE6D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE6C0, __imp__sub_002DE6C0)

X86_FUNC(__imp__sub_002DE6E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE6E0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE6E8 movss [0x005DCC40], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE6F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE6E0, __imp__sub_002DE6E0)

X86_FUNC(__imp__sub_002DE700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE700 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE708 movss [0x005DCC3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE710 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE700, __imp__sub_002DE700)

X86_FUNC(__imp__sub_002DE720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE720 movss xmm0, dword ptr [0x005DCC3C]
	{ uint32_t ea = (uint32_t)(0x5DCC3Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE728 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DE730 movss [0x005DCC64], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE738 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE720, __imp__sub_002DE720)

X86_FUNC(__imp__sub_002DE740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE740 movss xmm0, dword ptr [0x005DCC3C]
	{ uint32_t ea = (uint32_t)(0x5DCC3Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE748 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DE750 movss [0x005DCC60], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE758 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE740, __imp__sub_002DE740)

X86_FUNC(__imp__sub_002DE760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE760 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE768 movss [0x005DCC50], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE770 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE760, __imp__sub_002DE760)

X86_FUNC(__imp__sub_002DE780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE780 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE788 movss [0x005DCC4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE790 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE780, __imp__sub_002DE780)

X86_FUNC(__imp__sub_002DE7A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE7A0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE7A8 divss xmm0, [0x005DCC4C]
	{ uint32_t ea = (uint32_t)(0x5DCC4Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002DE7B0 movss [0x005DCC44], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE7B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE7A0, __imp__sub_002DE7A0)

X86_FUNC(__imp__sub_002DE7C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE7C0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE7C8 movss [0x005DCC5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE7D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE7C0, __imp__sub_002DE7C0)

X86_FUNC(__imp__sub_002DE7E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE7E0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE7E8 movss [0x005DCC58], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE7F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE7E0, __imp__sub_002DE7E0)

X86_FUNC(__imp__sub_002DE800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE800 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE808 movss [0x005DCC38], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE810 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE800, __imp__sub_002DE800)

X86_FUNC(__imp__sub_002DE820) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE820 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE828 movss [0x005DCC70], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE830 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE820, __imp__sub_002DE820)

X86_FUNC(__imp__sub_002DE840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE840 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE848 movss [0x005DCC78], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE850 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE840, __imp__sub_002DE840)

X86_FUNC(__imp__sub_002DE860) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE860 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE868 movss [0x005DCC6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE870 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE860, __imp__sub_002DE860)

X86_FUNC(__imp__sub_002DE880) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE880 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE888 movss [0x005DCC68], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE890 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE880, __imp__sub_002DE880)

X86_FUNC(__imp__sub_002DE8A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE8A0 movss xmm0, dword ptr [0x005DCC68]
	{ uint32_t ea = (uint32_t)(0x5DCC68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE8A8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DE8B0 movss [0x005DCC80], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE8B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE8A0, __imp__sub_002DE8A0)

X86_FUNC(__imp__sub_002DE8C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE8C0 movss xmm0, dword ptr [0x005DCC68]
	{ uint32_t ea = (uint32_t)(0x5DCC68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE8C8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DE8D0 movss [0x005DCC7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE8D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE8C0, __imp__sub_002DE8C0)

X86_FUNC(__imp__sub_002DE8E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE8E0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE8E8 movss [0x005DCC74], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE8F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE8E0, __imp__sub_002DE8E0)

X86_FUNC(__imp__sub_002DE900) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE900 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE908 movss [0x005DCC94], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE910 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE900, __imp__sub_002DE900)

X86_FUNC(__imp__sub_002DE920) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE920 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE928 movss [0x005DCCA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCCA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE930 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE920, __imp__sub_002DE920)

X86_FUNC(__imp__sub_002DE940) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE940 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE948 movss [0x005DCC8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE950 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE940, __imp__sub_002DE940)

X86_FUNC(__imp__sub_002DE960) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE960 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE968 movss [0x005DCC88], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE970 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE960, __imp__sub_002DE960)

X86_FUNC(__imp__sub_002DE980) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE980 movss xmm0, dword ptr [0x005DCC88]
	{ uint32_t ea = (uint32_t)(0x5DCC88u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE988 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DE990 movss [0x005DCCB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCCB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE998 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE980, __imp__sub_002DE980)

X86_FUNC(__imp__sub_002DE9A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE9A0 movss xmm0, dword ptr [0x005DCC88]
	{ uint32_t ea = (uint32_t)(0x5DCC88u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE9A8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DE9B0 movss [0x005DCCAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCCACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE9B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE9A0, __imp__sub_002DE9A0)

X86_FUNC(__imp__sub_002DE9C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE9C0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE9C8 movss [0x005DCC9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE9D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE9C0, __imp__sub_002DE9C0)

X86_FUNC(__imp__sub_002DE9E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DE9E0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DE9E8 movss [0x005DCC98], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DE9F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DE9E0, __imp__sub_002DE9E0)

X86_FUNC(__imp__sub_002DEA00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEA00 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEA08 divss xmm0, [0x005DCC98]
	{ uint32_t ea = (uint32_t)(0x5DCC98u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002DEA10 movss [0x005DCC90], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEA18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEA00, __imp__sub_002DEA00)

X86_FUNC(__imp__sub_002DEA20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEA20 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEA28 movss [0x005DCCA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCCA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEA30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEA20, __imp__sub_002DEA20)

X86_FUNC(__imp__sub_002DEA40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEA40 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEA48 movss [0x005DCCA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCCA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEA50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEA40, __imp__sub_002DEA40)

X86_FUNC(__imp__sub_002DEA60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEA60 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEA68 movss [0x005DCC84], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCC84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEA70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEA60, __imp__sub_002DEA60)

X86_FUNC(__imp__sub_002DEA80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEA80 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEA88 movss [0x005DCCBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCCBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEA90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEA80, __imp__sub_002DEA80)

X86_FUNC(__imp__sub_002DEAA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEAA0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEAA8 movss [0x005DCCC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCCC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEAB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEAA0, __imp__sub_002DEAA0)

X86_FUNC(__imp__sub_002DEAC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEAC0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEAC8 movss [0x005DCCB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCCB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEAD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEAC0, __imp__sub_002DEAC0)

X86_FUNC(__imp__sub_002DEAE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEAE0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEAE8 movss [0x005DCCB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCCB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEAF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEAE0, __imp__sub_002DEAE0)

X86_FUNC(__imp__sub_002DEB00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEB00 movss xmm0, dword ptr [0x005DCCB4]
	{ uint32_t ea = (uint32_t)(0x5DCCB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEB08 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DEB10 movss [0x005DCCCC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCCCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEB18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEB00, __imp__sub_002DEB00)

X86_FUNC(__imp__sub_002DEB20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEB20 movss xmm0, dword ptr [0x005DCCB4]
	{ uint32_t ea = (uint32_t)(0x5DCCB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEB28 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DEB30 movss [0x005DCCC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCCC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEB38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEB20, __imp__sub_002DEB20)

X86_FUNC(__imp__sub_002DEB40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEB40 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEB48 movss [0x005DCCC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCCC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEB50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEB40, __imp__sub_002DEB40)

X86_FUNC(__imp__sub_002DEB60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEB60 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEB68 movss [0x005DCCD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCCD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEB70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEB60, __imp__sub_002DEB60)

X86_FUNC(__imp__sub_002DEB80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEB80 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEB88 movss [0x005DCCE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCCE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEB90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEB80, __imp__sub_002DEB80)

X86_FUNC(__imp__sub_002DEBA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEBA0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEBA8 movss [0x005DCCD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCCD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEBB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEBA0, __imp__sub_002DEBA0)

X86_FUNC(__imp__sub_002DEBC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEBC0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEBC8 movss [0x005DCCD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCCD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEBD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEBC0, __imp__sub_002DEBC0)

X86_FUNC(__imp__sub_002DEBE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEBE0 movss xmm0, dword ptr [0x005DCCD0]
	{ uint32_t ea = (uint32_t)(0x5DCCD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEBE8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DEBF0 movss [0x005DCCE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCCE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEBF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEBE0, __imp__sub_002DEBE0)

X86_FUNC(__imp__sub_002DEC00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEC00 movss xmm0, dword ptr [0x005DCCD0]
	{ uint32_t ea = (uint32_t)(0x5DCCD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEC08 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DEC10 movss [0x005DCCE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCCE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEC18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEC00, __imp__sub_002DEC00)

X86_FUNC(__imp__sub_002DEC20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEC20 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEC28 movss [0x005DCCDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCCDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEC30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEC20, __imp__sub_002DEC20)

X86_FUNC(__imp__sub_002DEC40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEC40 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEC48 movss [0x005DCCF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCCF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEC50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEC40, __imp__sub_002DEC40)

X86_FUNC(__imp__sub_002DEC60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEC60 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEC68 movss [0x005DCCFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCCFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEC70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEC60, __imp__sub_002DEC60)

X86_FUNC(__imp__sub_002DEC80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEC80 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEC88 movss [0x005DCCF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCCF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEC90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEC80, __imp__sub_002DEC80)

X86_FUNC(__imp__sub_002DECA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DECA0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DECA8 movss [0x005DCCEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCCECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DECB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DECA0, __imp__sub_002DECA0)

X86_FUNC(__imp__sub_002DECC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DECC0 movss xmm0, dword ptr [0x005DCCEC]
	{ uint32_t ea = (uint32_t)(0x5DCCECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DECC8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DECD0 movss [0x005DCD04], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DECD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DECC0, __imp__sub_002DECC0)

X86_FUNC(__imp__sub_002DECE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DECE0 movss xmm0, dword ptr [0x005DCCEC]
	{ uint32_t ea = (uint32_t)(0x5DCCECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DECE8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DECF0 movss [0x005DCD00], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DECF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DECE0, __imp__sub_002DECE0)

X86_FUNC(__imp__sub_002DED00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DED00 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DED08 movss [0x005DCCF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCCF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DED10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DED00, __imp__sub_002DED00)

X86_FUNC(__imp__sub_002DED20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DED20 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DED28 movss [0x005DCD10], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DED30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DED20, __imp__sub_002DED20)

X86_FUNC(__imp__sub_002DED40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DED40 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DED48 movss [0x005DCD18], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DED50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DED40, __imp__sub_002DED40)

X86_FUNC(__imp__sub_002DED60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DED60 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DED68 movss [0x005DCD0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DED70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DED60, __imp__sub_002DED60)

X86_FUNC(__imp__sub_002DED80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DED80 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DED88 movss [0x005DCD08], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DED90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DED80, __imp__sub_002DED80)

X86_FUNC(__imp__sub_002DEDA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEDA0 movss xmm0, dword ptr [0x005DCD08]
	{ uint32_t ea = (uint32_t)(0x5DCD08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEDA8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DEDB0 movss [0x005DCD20], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEDB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEDA0, __imp__sub_002DEDA0)

X86_FUNC(__imp__sub_002DEDC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEDC0 movss xmm0, dword ptr [0x005DCD08]
	{ uint32_t ea = (uint32_t)(0x5DCD08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEDC8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DEDD0 movss [0x005DCD1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEDD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEDC0, __imp__sub_002DEDC0)

X86_FUNC(__imp__sub_002DEDE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEDE0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEDE8 movss [0x005DCD14], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEDF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEDE0, __imp__sub_002DEDE0)

X86_FUNC(__imp__sub_002DEE00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEE00 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEE08 movss [0x005DCD2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEE10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEE00, __imp__sub_002DEE00)

X86_FUNC(__imp__sub_002DEE20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEE20 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEE28 movss [0x005DCD34], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEE30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEE20, __imp__sub_002DEE20)

X86_FUNC(__imp__sub_002DEE40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEE40 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEE48 movss [0x005DCD28], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEE50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEE40, __imp__sub_002DEE40)

X86_FUNC(__imp__sub_002DEE60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEE60 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEE68 movss [0x005DCD24], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEE70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEE60, __imp__sub_002DEE60)

X86_FUNC(__imp__sub_002DEE80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEE80 movss xmm0, dword ptr [0x005DCD24]
	{ uint32_t ea = (uint32_t)(0x5DCD24u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEE88 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DEE90 movss [0x005DCD3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEE98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEE80, __imp__sub_002DEE80)

X86_FUNC(__imp__sub_002DEEA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEEA0 movss xmm0, dword ptr [0x005DCD24]
	{ uint32_t ea = (uint32_t)(0x5DCD24u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEEA8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DEEB0 movss [0x005DCD38], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEEB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEEA0, __imp__sub_002DEEA0)

X86_FUNC(__imp__sub_002DEEC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEEC0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEEC8 movss [0x005DCD30], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEED0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEEC0, __imp__sub_002DEEC0)

X86_FUNC(__imp__sub_002DEEE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEEE0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEEE8 movss [0x005DCD48], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEEF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEEE0, __imp__sub_002DEEE0)

X86_FUNC(__imp__sub_002DEF00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEF00 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEF08 movss [0x005DCD50], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEF10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEF00, __imp__sub_002DEF00)

X86_FUNC(__imp__sub_002DEF20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEF20 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEF28 movss [0x005DCD44], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEF30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEF20, __imp__sub_002DEF20)

X86_FUNC(__imp__sub_002DEF40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEF40 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEF48 movss [0x005DCD40], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEF50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEF40, __imp__sub_002DEF40)

X86_FUNC(__imp__sub_002DEF60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEF60 movss xmm0, dword ptr [0x005DCD40]
	{ uint32_t ea = (uint32_t)(0x5DCD40u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEF68 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DEF70 movss [0x005DCD58], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEF78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEF60, __imp__sub_002DEF60)

X86_FUNC(__imp__sub_002DEF80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEF80 movss xmm0, dword ptr [0x005DCD40]
	{ uint32_t ea = (uint32_t)(0x5DCD40u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEF88 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DEF90 movss [0x005DCD54], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEF98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEF80, __imp__sub_002DEF80)

X86_FUNC(__imp__sub_002DEFA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEFA0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEFA8 movss [0x005DCD4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEFB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEFA0, __imp__sub_002DEFA0)

X86_FUNC(__imp__sub_002DEFC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEFC0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEFC8 movss [0x005DCD88], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEFD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEFC0, __imp__sub_002DEFC0)

X86_FUNC(__imp__sub_002DEFE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DEFE0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DEFE8 movss [0x005DCD9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DEFF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DEFE0, __imp__sub_002DEFE0)

X86_FUNC(__imp__sub_002DF000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF000 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF008 movss [0x005DCD70], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF010 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF000, __imp__sub_002DF000)

X86_FUNC(__imp__sub_002DF020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF020 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF028 movss [0x005DCD64], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF030 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF020, __imp__sub_002DF020)

X86_FUNC(__imp__sub_002DF040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF040 movss xmm0, dword ptr [0x005DCD64]
	{ uint32_t ea = (uint32_t)(0x5DCD64u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF048 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DF050 movss [0x005DCDB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCDB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF058 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF040, __imp__sub_002DF040)

X86_FUNC(__imp__sub_002DF060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF060 movss xmm0, dword ptr [0x005DCD64]
	{ uint32_t ea = (uint32_t)(0x5DCD64u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF068 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DF070 movss [0x005DCDAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCDACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF078 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF060, __imp__sub_002DF060)

X86_FUNC(__imp__sub_002DF080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF080 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF088 movss [0x005DCD94], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF090 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF080, __imp__sub_002DF080)

X86_FUNC(__imp__sub_002DF0A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF0A0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF0A8 movss [0x005DCD80], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF0B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF0A0, __imp__sub_002DF0A0)

X86_FUNC(__imp__sub_002DF0C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF0C0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF0C8 movss [0x005DCD90], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF0D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF0C0, __imp__sub_002DF0C0)

X86_FUNC(__imp__sub_002DF0E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF0E0 movss xmm0, dword ptr [0x005DCD90]
	{ uint32_t ea = (uint32_t)(0x5DCD90u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF0E8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002DF0F0 movss [0x005DCDA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCDA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF0F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF0E0, __imp__sub_002DF0E0)

X86_FUNC(__imp__sub_002DF100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF100 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF108 movss [0x005DCD8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF110 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF100, __imp__sub_002DF100)

X86_FUNC(__imp__sub_002DF120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF120 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF128 movss [0x005DCDA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCDA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF130 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF120, __imp__sub_002DF120)

X86_FUNC(__imp__sub_002DF140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF140 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF148 movss [0x005DCDB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCDB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF150 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF140, __imp__sub_002DF140)

X86_FUNC(__imp__sub_002DF160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF160 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF168 movss [0x005DCD6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF170 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF160, __imp__sub_002DF160)

X86_FUNC(__imp__sub_002DF180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF180 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF188 movss [0x005DCD68], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF190 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF180, __imp__sub_002DF180)

X86_FUNC(__imp__sub_002DF1A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF1A0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF1A8 movss [0x005DCD98], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF1B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF1A0, __imp__sub_002DF1A0)

X86_FUNC(__imp__sub_002DF1C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF1C0 movss xmm0, dword ptr [0x005DCD68]
	{ uint32_t ea = (uint32_t)(0x5DCD68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF1C8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DF1D0 movss [0x005DCDBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCDBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF1D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF1C0, __imp__sub_002DF1C0)

X86_FUNC(__imp__sub_002DF1E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF1E0 movss xmm0, dword ptr [0x005DCD98]
	{ uint32_t ea = (uint32_t)(0x5DCD98u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF1E8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DF1F0 movss [0x005DCD7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF1F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF1E0, __imp__sub_002DF1E0)

X86_FUNC(__imp__sub_002DF200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF200 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF208 movss [0x005DCDA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCDA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF210 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF200, __imp__sub_002DF200)

X86_FUNC(__imp__sub_002DF220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF220 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF228 movss [0x005DCDB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCDB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF230 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF220, __imp__sub_002DF220)

X86_FUNC(__imp__sub_002DF240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF240 movss xmm0, dword ptr [0x005DCDB0]
	{ uint32_t ea = (uint32_t)(0x5DCDB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF248 movss [0x005DCD60], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF250 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF240, __imp__sub_002DF240)

X86_FUNC(__imp__sub_002DF260) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF260 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF268 movss [0x005DCD74], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF270 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF260, __imp__sub_002DF260)

X86_FUNC(__imp__sub_002DF280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF280 movss xmm0, dword ptr [0x005DCD98]
	{ uint32_t ea = (uint32_t)(0x5DCD98u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF288 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DF290 movss [0x005DCD84], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF298 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF280, __imp__sub_002DF280)

X86_FUNC(__imp__sub_002DF2A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF2A0 movss xmm0, dword ptr [0x005DCD98]
	{ uint32_t ea = (uint32_t)(0x5DCD98u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF2A8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DF2B0 movss [0x005DCD78], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF2B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF2A0, __imp__sub_002DF2A0)

X86_FUNC(__imp__sub_002DF2C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF2C0 movss xmm0, dword ptr [0x005DCD98]
	{ uint32_t ea = (uint32_t)(0x5DCD98u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF2C8 subss xmm0, [0x005DCD78]
	{ uint32_t ea = (uint32_t)(0x5DCD78u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DF2D0 movss [0x005DCD5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCD5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF2D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF2C0, __imp__sub_002DF2C0)

X86_FUNC(__imp__sub_002DF2E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF2E0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF2E8 movss [0x005DCDD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCDD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF2F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF2E0, __imp__sub_002DF2E0)

X86_FUNC(__imp__sub_002DF300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF300 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF308 movss [0x005DCDDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCDDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF310 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF300, __imp__sub_002DF300)

X86_FUNC(__imp__sub_002DF320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF320 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF328 movss [0x005DCDC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCDC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF330 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF320, __imp__sub_002DF320)

X86_FUNC(__imp__sub_002DF340) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF340 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF348 movss [0x005DCDC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCDC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF350 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF340, __imp__sub_002DF340)

X86_FUNC(__imp__sub_002DF360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF360 movss xmm0, dword ptr [0x005DCDC4]
	{ uint32_t ea = (uint32_t)(0x5DCDC4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF368 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DF370 movss [0x005DCDEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCDECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF378 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF360, __imp__sub_002DF360)

X86_FUNC(__imp__sub_002DF380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF380 movss xmm0, dword ptr [0x005DCDC4]
	{ uint32_t ea = (uint32_t)(0x5DCDC4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF388 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DF390 movss [0x005DCDE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCDE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF398 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF380, __imp__sub_002DF380)

X86_FUNC(__imp__sub_002DF3A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF3A0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF3A8 movss [0x005DCDD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCDD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF3B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF3A0, __imp__sub_002DF3A0)

X86_FUNC(__imp__sub_002DF3C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF3C0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF3C8 movss [0x005DCDD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCDD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF3D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF3C0, __imp__sub_002DF3C0)

X86_FUNC(__imp__sub_002DF3E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF3E0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF3E8 divss xmm0, [0x005DCDD4]
	{ uint32_t ea = (uint32_t)(0x5DCDD4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002DF3F0 movss [0x005DCDCC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCDCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF3F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF3E0, __imp__sub_002DF3E0)

X86_FUNC(__imp__sub_002DF400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF400 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF408 movss [0x005DCDE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCDE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF410 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF400, __imp__sub_002DF400)

X86_FUNC(__imp__sub_002DF420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF420 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF428 movss [0x005DCDE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCDE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF430 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF420, __imp__sub_002DF420)

X86_FUNC(__imp__sub_002DF440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF440 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF448 movss [0x005DCDC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCDC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF450 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF440, __imp__sub_002DF440)

X86_FUNC(__imp__sub_002DF460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF460 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF468 movss [0x005DCDF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCDF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF470 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF460, __imp__sub_002DF460)

X86_FUNC(__imp__sub_002DF480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF480 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF488 movss [0x005DCE00], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF490 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF480, __imp__sub_002DF480)

X86_FUNC(__imp__sub_002DF4A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF4A0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF4A8 movss [0x005DCDF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCDF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF4B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF4A0, __imp__sub_002DF4A0)

X86_FUNC(__imp__sub_002DF4C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF4C0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF4C8 movss [0x005DCDF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCDF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF4D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF4C0, __imp__sub_002DF4C0)

X86_FUNC(__imp__sub_002DF4E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF4E0 movss xmm0, dword ptr [0x005DCDF0]
	{ uint32_t ea = (uint32_t)(0x5DCDF0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF4E8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DF4F0 movss [0x005DCE08], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF4F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF4E0, __imp__sub_002DF4E0)

X86_FUNC(__imp__sub_002DF500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF500 movss xmm0, dword ptr [0x005DCDF0]
	{ uint32_t ea = (uint32_t)(0x5DCDF0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF508 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DF510 movss [0x005DCE04], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF518 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF500, __imp__sub_002DF500)

X86_FUNC(__imp__sub_002DF520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF520 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF528 movss [0x005DCDFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCDFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF530 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF520, __imp__sub_002DF520)

X86_FUNC(__imp__sub_002DF540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF540 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF548 movss [0x005DCE38], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF550 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF540, __imp__sub_002DF540)

X86_FUNC(__imp__sub_002DF560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF560 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF568 movss [0x005DCE4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF570 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF560, __imp__sub_002DF560)

X86_FUNC(__imp__sub_002DF580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF580 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF588 movss [0x005DCE20], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF590 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF580, __imp__sub_002DF580)

X86_FUNC(__imp__sub_002DF5A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF5A0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF5A8 movss [0x005DCE14], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF5B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF5A0, __imp__sub_002DF5A0)

X86_FUNC(__imp__sub_002DF5C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF5C0 movss xmm0, dword ptr [0x005DCE14]
	{ uint32_t ea = (uint32_t)(0x5DCE14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF5C8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DF5D0 movss [0x005DCE68], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF5D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF5C0, __imp__sub_002DF5C0)

X86_FUNC(__imp__sub_002DF5E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF5E0 movss xmm0, dword ptr [0x005DCE14]
	{ uint32_t ea = (uint32_t)(0x5DCE14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF5E8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DF5F0 movss [0x005DCE5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF5F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF5E0, __imp__sub_002DF5E0)

X86_FUNC(__imp__sub_002DF600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF600 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF608 movss [0x005DCE44], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF610 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF600, __imp__sub_002DF600)

X86_FUNC(__imp__sub_002DF620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF620 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF628 movss [0x005DCE30], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF630 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF620, __imp__sub_002DF620)

X86_FUNC(__imp__sub_002DF640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF640 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF648 movss [0x005DCE40], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF650 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF640, __imp__sub_002DF640)

X86_FUNC(__imp__sub_002DF660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF660 movss xmm0, dword ptr [0x005DCE40]
	{ uint32_t ea = (uint32_t)(0x5DCE40u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF668 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002DF670 movss [0x005DCE50], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF678 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF660, __imp__sub_002DF660)

X86_FUNC(__imp__sub_002DF680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF680 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF688 movss [0x005DCE3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF690 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF680, __imp__sub_002DF680)

X86_FUNC(__imp__sub_002DF6A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF6A0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF6A8 movss [0x005DCE54], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF6B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF6A0, __imp__sub_002DF6A0)

X86_FUNC(__imp__sub_002DF6C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF6C0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF6C8 movss [0x005DCE64], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF6D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF6C0, __imp__sub_002DF6C0)

X86_FUNC(__imp__sub_002DF6E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF6E0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF6E8 movss [0x005DCE1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF6F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF6E0, __imp__sub_002DF6E0)

X86_FUNC(__imp__sub_002DF700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF700 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF708 movss [0x005DCE18], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF710 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF700, __imp__sub_002DF700)

X86_FUNC(__imp__sub_002DF720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF720 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF728 movss [0x005DCE48], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF730 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF720, __imp__sub_002DF720)

X86_FUNC(__imp__sub_002DF740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF740 movss xmm0, dword ptr [0x005DCE18]
	{ uint32_t ea = (uint32_t)(0x5DCE18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF748 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DF750 movss [0x005DCE6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF758 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF740, __imp__sub_002DF740)

X86_FUNC(__imp__sub_002DF760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF760 movss xmm0, dword ptr [0x005DCE48]
	{ uint32_t ea = (uint32_t)(0x5DCE48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF768 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DF770 movss [0x005DCE2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF778 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF760, __imp__sub_002DF760)

X86_FUNC(__imp__sub_002DF780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF780 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF788 movss [0x005DCE58], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF790 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF780, __imp__sub_002DF780)

X86_FUNC(__imp__sub_002DF7A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF7A0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF7A8 movss [0x005DCE60], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF7B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF7A0, __imp__sub_002DF7A0)

X86_FUNC(__imp__sub_002DF7C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF7C0 movss xmm0, dword ptr [0x005DCE60]
	{ uint32_t ea = (uint32_t)(0x5DCE60u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF7C8 movss [0x005DCE10], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF7D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF7C0, __imp__sub_002DF7C0)

X86_FUNC(__imp__sub_002DF7E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF7E0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF7E8 movss [0x005DCE24], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF7F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF7E0, __imp__sub_002DF7E0)

X86_FUNC(__imp__sub_002DF800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF800 movss xmm0, dword ptr [0x005DCE48]
	{ uint32_t ea = (uint32_t)(0x5DCE48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF808 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DF810 movss [0x005DCE34], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF818 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF800, __imp__sub_002DF800)

X86_FUNC(__imp__sub_002DF820) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF820 movss xmm0, dword ptr [0x005DCE48]
	{ uint32_t ea = (uint32_t)(0x5DCE48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF828 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DF830 movss [0x005DCE28], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF838 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF820, __imp__sub_002DF820)

X86_FUNC(__imp__sub_002DF840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF840 movss xmm0, dword ptr [0x005DCE48]
	{ uint32_t ea = (uint32_t)(0x5DCE48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF848 subss xmm0, [0x005DCE28]
	{ uint32_t ea = (uint32_t)(0x5DCE28u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DF850 movss [0x005DCE0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF858 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF840, __imp__sub_002DF840)

X86_FUNC(__imp__sub_002DF860) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF860 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF868 movss [0x005DCE78], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF870 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF860, __imp__sub_002DF860)

X86_FUNC(__imp__sub_002DF880) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF880 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF888 movss [0x005DCE80], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF890 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF880, __imp__sub_002DF880)

X86_FUNC(__imp__sub_002DF8A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF8A0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF8A8 movss [0x005DCE74], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF8B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF8A0, __imp__sub_002DF8A0)

X86_FUNC(__imp__sub_002DF8C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF8C0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF8C8 movss [0x005DCE70], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF8D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF8C0, __imp__sub_002DF8C0)

X86_FUNC(__imp__sub_002DF8E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF8E0 movss xmm0, dword ptr [0x005DCE70]
	{ uint32_t ea = (uint32_t)(0x5DCE70u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF8E8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DF8F0 movss [0x005DCE88], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF8F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF8E0, __imp__sub_002DF8E0)

X86_FUNC(__imp__sub_002DF900) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF900 movss xmm0, dword ptr [0x005DCE70]
	{ uint32_t ea = (uint32_t)(0x5DCE70u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF908 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DF910 movss [0x005DCE84], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF918 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF900, __imp__sub_002DF900)

X86_FUNC(__imp__sub_002DF920) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF920 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF928 movss [0x005DCE7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF930 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF920, __imp__sub_002DF920)

X86_FUNC(__imp__sub_002DF940) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF940 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF948 movss [0x005DCE94], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF950 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF940, __imp__sub_002DF940)

X86_FUNC(__imp__sub_002DF960) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF960 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF968 movss [0x005DCE9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF970 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF960, __imp__sub_002DF960)

X86_FUNC(__imp__sub_002DF980) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF980 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF988 movss [0x005DCE90], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF990 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF980, __imp__sub_002DF980)

X86_FUNC(__imp__sub_002DF9A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF9A0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF9A8 movss [0x005DCE8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF9B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF9A0, __imp__sub_002DF9A0)

X86_FUNC(__imp__sub_002DF9C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF9C0 movss xmm0, dword ptr [0x005DCE8C]
	{ uint32_t ea = (uint32_t)(0x5DCE8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF9C8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DF9D0 movss [0x005DCEA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCEA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF9D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF9C0, __imp__sub_002DF9C0)

X86_FUNC(__imp__sub_002DF9E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DF9E0 movss xmm0, dword ptr [0x005DCE8C]
	{ uint32_t ea = (uint32_t)(0x5DCE8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DF9E8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DF9F0 movss [0x005DCEA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCEA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DF9F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DF9E0, __imp__sub_002DF9E0)

X86_FUNC(__imp__sub_002DFA00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFA00 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFA08 movss [0x005DCE98], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCE98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFA10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFA00, __imp__sub_002DFA00)

X86_FUNC(__imp__sub_002DFA20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFA20 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFA28 movss [0x005DCED4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCED4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFA30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFA20, __imp__sub_002DFA20)

X86_FUNC(__imp__sub_002DFA40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFA40 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFA48 movss [0x005DCEE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCEE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFA50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFA40, __imp__sub_002DFA40)

X86_FUNC(__imp__sub_002DFA60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFA60 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFA68 movss [0x005DCEBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCEBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFA70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFA60, __imp__sub_002DFA60)

X86_FUNC(__imp__sub_002DFA80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFA80 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFA88 movss [0x005DCEB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCEB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFA90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFA80, __imp__sub_002DFA80)

X86_FUNC(__imp__sub_002DFAA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFAA0 movss xmm0, dword ptr [0x005DCEB0]
	{ uint32_t ea = (uint32_t)(0x5DCEB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFAA8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DFAB0 movss [0x005DCF04], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFAB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFAA0, __imp__sub_002DFAA0)

X86_FUNC(__imp__sub_002DFAC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFAC0 movss xmm0, dword ptr [0x005DCEB0]
	{ uint32_t ea = (uint32_t)(0x5DCEB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFAC8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DFAD0 movss [0x005DCEF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCEF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFAD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFAC0, __imp__sub_002DFAC0)

X86_FUNC(__imp__sub_002DFAE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFAE0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFAE8 movss [0x005DCEE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCEE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFAF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFAE0, __imp__sub_002DFAE0)

X86_FUNC(__imp__sub_002DFB00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFB00 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFB08 movss [0x005DCECC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCECCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFB10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFB00, __imp__sub_002DFB00)

X86_FUNC(__imp__sub_002DFB20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFB20 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFB28 movss [0x005DCEDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCEDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFB30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFB20, __imp__sub_002DFB20)

X86_FUNC(__imp__sub_002DFB40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFB40 movss xmm0, dword ptr [0x005DCEDC]
	{ uint32_t ea = (uint32_t)(0x5DCEDCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFB48 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002DFB50 movss [0x005DCEEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCEECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFB58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFB40, __imp__sub_002DFB40)

X86_FUNC(__imp__sub_002DFB60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFB60 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFB68 movss [0x005DCED8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCED8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFB70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFB60, __imp__sub_002DFB60)

X86_FUNC(__imp__sub_002DFB80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFB80 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFB88 movss [0x005DCEF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCEF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFB90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFB80, __imp__sub_002DFB80)

X86_FUNC(__imp__sub_002DFBA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFBA0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFBA8 movss [0x005DCF00], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFBB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFBA0, __imp__sub_002DFBA0)

X86_FUNC(__imp__sub_002DFBC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFBC0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFBC8 movss [0x005DCEB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCEB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFBD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFBC0, __imp__sub_002DFBC0)

X86_FUNC(__imp__sub_002DFBE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFBE0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFBE8 movss [0x005DCEB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCEB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFBF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFBE0, __imp__sub_002DFBE0)

X86_FUNC(__imp__sub_002DFC00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFC00 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFC08 movss [0x005DCEE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCEE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFC10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFC00, __imp__sub_002DFC00)

X86_FUNC(__imp__sub_002DFC20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFC20 movss xmm0, dword ptr [0x005DCEB4]
	{ uint32_t ea = (uint32_t)(0x5DCEB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFC28 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DFC30 movss [0x005DCF08], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFC38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFC20, __imp__sub_002DFC20)

X86_FUNC(__imp__sub_002DFC40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFC40 movss xmm0, dword ptr [0x005DCEE4]
	{ uint32_t ea = (uint32_t)(0x5DCEE4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFC48 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DFC50 movss [0x005DCEC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCEC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFC58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFC40, __imp__sub_002DFC40)

X86_FUNC(__imp__sub_002DFC60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFC60 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFC68 movss [0x005DCEF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCEF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFC70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFC60, __imp__sub_002DFC60)

X86_FUNC(__imp__sub_002DFC80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFC80 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFC88 movss [0x005DCEFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCEFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFC90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFC80, __imp__sub_002DFC80)

X86_FUNC(__imp__sub_002DFCA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFCA0 movss xmm0, dword ptr [0x005DCEFC]
	{ uint32_t ea = (uint32_t)(0x5DCEFCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFCA8 movss [0x005DCEAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCEACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFCB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFCA0, __imp__sub_002DFCA0)

X86_FUNC(__imp__sub_002DFCC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFCC0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFCC8 movss [0x005DCEC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCEC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFCD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFCC0, __imp__sub_002DFCC0)

X86_FUNC(__imp__sub_002DFCE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFCE0 movss xmm0, dword ptr [0x005DCEE4]
	{ uint32_t ea = (uint32_t)(0x5DCEE4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFCE8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DFCF0 movss [0x005DCED0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCED0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFCF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFCE0, __imp__sub_002DFCE0)

X86_FUNC(__imp__sub_002DFD00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFD00 movss xmm0, dword ptr [0x005DCEE4]
	{ uint32_t ea = (uint32_t)(0x5DCEE4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFD08 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DFD10 movss [0x005DCEC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCEC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFD18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFD00, __imp__sub_002DFD00)

X86_FUNC(__imp__sub_002DFD20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFD20 movss xmm0, dword ptr [0x005DCEE4]
	{ uint32_t ea = (uint32_t)(0x5DCEE4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFD28 subss xmm0, [0x005DCEC4]
	{ uint32_t ea = (uint32_t)(0x5DCEC4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DFD30 movss [0x005DCEA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCEA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFD38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFD20, __imp__sub_002DFD20)

X86_FUNC(__imp__sub_002DFD40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFD40 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFD48 movss [0x005DCF60], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFD50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFD40, __imp__sub_002DFD40)

X86_FUNC(__imp__sub_002DFD60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFD60 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFD68 movss [0x005DCF84], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFD70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFD60, __imp__sub_002DFD60)

X86_FUNC(__imp__sub_002DFD80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFD80 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFD88 movss [0x005DCF40], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFD90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFD80, __imp__sub_002DFD80)

X86_FUNC(__imp__sub_002DFDA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFDA0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFDA8 movss [0x005DCF28], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFDB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFDA0, __imp__sub_002DFDA0)

X86_FUNC(__imp__sub_002DFDC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFDC0 movss xmm0, dword ptr [0x005DCF28]
	{ uint32_t ea = (uint32_t)(0x5DCF28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFDC8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DFDD0 movss [0x005DCFA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCFA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFDD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFDC0, __imp__sub_002DFDC0)

X86_FUNC(__imp__sub_002DFDE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFDE0 movss xmm0, dword ptr [0x005DCF28]
	{ uint32_t ea = (uint32_t)(0x5DCF28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFDE8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002DFDF0 movss [0x005DCF9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFDF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFDE0, __imp__sub_002DFDE0)

X86_FUNC(__imp__sub_002DFE00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFE00 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFE08 movss [0x005DCF78], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFE10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFE00, __imp__sub_002DFE00)

X86_FUNC(__imp__sub_002DFE20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFE20 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFE28 movss [0x005DCF58], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFE30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFE20, __imp__sub_002DFE20)

X86_FUNC(__imp__sub_002DFE40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFE40 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFE48 movss [0x005DCF74], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFE50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFE40, __imp__sub_002DFE40)

X86_FUNC(__imp__sub_002DFE60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFE60 movss xmm0, dword ptr [0x005DCF74]
	{ uint32_t ea = (uint32_t)(0x5DCF74u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFE68 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002DFE70 movss [0x005DCF8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFE78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFE60, __imp__sub_002DFE60)

X86_FUNC(__imp__sub_002DFE80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFE80 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFE88 movss [0x005DCF70], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFE90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFE80, __imp__sub_002DFE80)

X86_FUNC(__imp__sub_002DFEA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFEA0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFEA8 movss [0x005DCF90], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFEB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFEA0, __imp__sub_002DFEA0)

X86_FUNC(__imp__sub_002DFEC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFEC0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFEC8 movss [0x005DCFA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCFA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFED0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFEC0, __imp__sub_002DFEC0)

X86_FUNC(__imp__sub_002DFEE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFEE0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFEE8 movss [0x005DCF3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFEF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFEE0, __imp__sub_002DFEE0)

X86_FUNC(__imp__sub_002DFF00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFF00 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFF08 movss [0x005DCF2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFF10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFF00, __imp__sub_002DFF00)

X86_FUNC(__imp__sub_002DFF20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFF20 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFF28 movss [0x005DCF80], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFF30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFF20, __imp__sub_002DFF20)

X86_FUNC(__imp__sub_002DFF40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFF40 movss xmm0, dword ptr [0x005DCF2C]
	{ uint32_t ea = (uint32_t)(0x5DCF2Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFF48 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DFF50 movss [0x005DCFAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCFACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFF58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFF40, __imp__sub_002DFF40)

X86_FUNC(__imp__sub_002DFF60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFF60 movss xmm0, dword ptr [0x005DCF80]
	{ uint32_t ea = (uint32_t)(0x5DCF80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFF68 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002DFF70 movss [0x005DCF4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFF78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFF60, __imp__sub_002DFF60)

X86_FUNC(__imp__sub_002DFF80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFF80 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFF88 movss [0x005DCF94], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFF90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFF80, __imp__sub_002DFF80)

X86_FUNC(__imp__sub_002DFFA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFFA0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFFA8 movss [0x005DCFA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCFA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFFB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFFA0, __imp__sub_002DFFA0)

X86_FUNC(__imp__sub_002DFFC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFFC0 movss xmm0, dword ptr [0x005DCFA0]
	{ uint32_t ea = (uint32_t)(0x5DCFA0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFFC8 movss [0x005DCF1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFFD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFFC0, __imp__sub_002DFFC0)

X86_FUNC(__imp__sub_002DFFE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002DFFE0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002DFFE8 movss [0x005DCF44], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002DFFF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002DFFE0, __imp__sub_002DFFE0)

X86_FUNC(__imp__sub_002E0000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0000 movss xmm0, dword ptr [0x005DCF80]
	{ uint32_t ea = (uint32_t)(0x5DCF80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0008 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E0010 movss [0x005DCF5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0018 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0000, __imp__sub_002E0000)

X86_FUNC(__imp__sub_002E0020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0020 movss xmm0, dword ptr [0x005DCF80]
	{ uint32_t ea = (uint32_t)(0x5DCF80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0028 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E0030 movss [0x005DCF48], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0038 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0020, __imp__sub_002E0020)

X86_FUNC(__imp__sub_002E0040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0040 movss xmm0, dword ptr [0x005DCF80]
	{ uint32_t ea = (uint32_t)(0x5DCF80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0048 subss xmm0, [0x005DCF48]
	{ uint32_t ea = (uint32_t)(0x5DCF48u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E0050 movss [0x005DCF18], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0058 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0040, __imp__sub_002E0040)

X86_FUNC(__imp__sub_002E005F) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E005F int3
	x86_trap(ctx, 0x2E005F, "int3");
}
X86_WEAK_FUNC(sub_002E005F, __imp__sub_002E005F)

X86_FUNC(__imp__sub_002E0060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0060 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0068 movss [0x005DCF7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0070 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0060, __imp__sub_002E0060)

X86_FUNC(__imp__sub_002E0080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0080 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0088 movss [0x005DCF88], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0090 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0080, __imp__sub_002E0080)

X86_FUNC(__imp__sub_002E00A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E00A0 movss xmm0, dword ptr [0x00408054]
	{ uint32_t ea = (uint32_t)(0x408054u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E00A8 movss [0x005DCF34], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E00B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E00A0, __imp__sub_002E00A0)

X86_FUNC(__imp__sub_002E00C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E00C0 movss xmm0, dword ptr [0x005DCF7C]
	{ uint32_t ea = (uint32_t)(0x5DCF7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E00C8 movss [0x0044E110], xmm0
	{ uint32_t ea = (uint32_t)(0x44E110u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E00D0 movss xmm0, dword ptr [0x005DCF88]
	{ uint32_t ea = (uint32_t)(0x5DCF88u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E00D8 movss [0x0044E114], xmm0
	{ uint32_t ea = (uint32_t)(0x44E114u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E00E0 movss xmm0, dword ptr [0x005DCF34]
	{ uint32_t ea = (uint32_t)(0x5DCF34u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E00E8 movss [0x0044E118], xmm0
	{ uint32_t ea = (uint32_t)(0x44E118u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E00F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E00C0, __imp__sub_002E00C0)

X86_FUNC(__imp__sub_002E0100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0100 movss xmm0, dword ptr [0x005DCF7C]
	{ uint32_t ea = (uint32_t)(0x5DCF7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0108 movss [0x004EC3E0], xmm0
	{ uint32_t ea = (uint32_t)(0x4EC3E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0110 movss xmm0, dword ptr [0x005DCF88]
	{ uint32_t ea = (uint32_t)(0x5DCF88u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0118 movss [0x004EC3E4], xmm0
	{ uint32_t ea = (uint32_t)(0x4EC3E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0120 movss xmm0, dword ptr [0x005DCF34]
	{ uint32_t ea = (uint32_t)(0x5DCF34u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0128 movss [0x004EC3E8], xmm0
	{ uint32_t ea = (uint32_t)(0x4EC3E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0130 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0100, __imp__sub_002E0100)

X86_FUNC(__imp__sub_002E0140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0140 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0148 movss [0x005DCF50], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0150 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0140, __imp__sub_002E0140)

X86_FUNC(__imp__sub_002E0160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0160 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0168 movss [0x005DCF0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0170 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0160, __imp__sub_002E0160)

X86_FUNC(__imp__sub_002E0180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0180 movss xmm0, dword ptr [0x00408054]
	{ uint32_t ea = (uint32_t)(0x408054u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0188 movss [0x005DCF98], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0190 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0180, __imp__sub_002E0180)

X86_FUNC(__imp__sub_002E01A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E01A0 movss xmm0, dword ptr [0x005DCF50]
	{ uint32_t ea = (uint32_t)(0x5DCF50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E01A8 movss [0x0044E120], xmm0
	{ uint32_t ea = (uint32_t)(0x44E120u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E01B0 movss xmm0, dword ptr [0x005DCF0C]
	{ uint32_t ea = (uint32_t)(0x5DCF0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E01B8 movss [0x0044E124], xmm0
	{ uint32_t ea = (uint32_t)(0x44E124u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E01C0 movss xmm0, dword ptr [0x005DCF98]
	{ uint32_t ea = (uint32_t)(0x5DCF98u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E01C8 movss [0x0044E128], xmm0
	{ uint32_t ea = (uint32_t)(0x44E128u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E01D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E01A0, __imp__sub_002E01A0)

X86_FUNC(__imp__sub_002E01E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E01E0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E01E8 movss [0x005DCF14], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E01F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E01E0, __imp__sub_002E01E0)

X86_FUNC(__imp__sub_002E0200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0200 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0208 movss [0x005DCF68], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0210 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0200, __imp__sub_002E0200)

X86_FUNC(__imp__sub_002E0220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0220 movss xmm0, dword ptr [0x00408054]
	{ uint32_t ea = (uint32_t)(0x408054u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0228 movss [0x005DCF64], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0230 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0220, __imp__sub_002E0220)

X86_FUNC(__imp__sub_002E0240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0240 movss xmm0, dword ptr [0x005DCF14]
	{ uint32_t ea = (uint32_t)(0x5DCF14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0248 movss [0x0044E130], xmm0
	{ uint32_t ea = (uint32_t)(0x44E130u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0250 movss xmm0, dword ptr [0x005DCF68]
	{ uint32_t ea = (uint32_t)(0x5DCF68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0258 movss [0x0044E134], xmm0
	{ uint32_t ea = (uint32_t)(0x44E134u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0260 movss xmm0, dword ptr [0x005DCF64]
	{ uint32_t ea = (uint32_t)(0x5DCF64u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0268 movss [0x0044E138], xmm0
	{ uint32_t ea = (uint32_t)(0x44E138u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0270 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0240, __imp__sub_002E0240)

X86_FUNC(__imp__sub_002E0280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0280 movss xmm0, dword ptr [0x005DCF14]
	{ uint32_t ea = (uint32_t)(0x5DCF14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0288 movss [0x004EC3F0], xmm0
	{ uint32_t ea = (uint32_t)(0x4EC3F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0290 movss xmm0, dword ptr [0x005DCF68]
	{ uint32_t ea = (uint32_t)(0x5DCF68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0298 movss [0x004EC3F4], xmm0
	{ uint32_t ea = (uint32_t)(0x4EC3F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E02A0 movss xmm0, dword ptr [0x005DCF64]
	{ uint32_t ea = (uint32_t)(0x5DCF64u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E02A8 movss [0x004EC3F8], xmm0
	{ uint32_t ea = (uint32_t)(0x4EC3F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E02B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0280, __imp__sub_002E0280)

X86_FUNC(__imp__sub_002E02C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E02C0 movss xmm0, dword ptr [0x005DCF14]
	{ uint32_t ea = (uint32_t)(0x5DCF14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E02C8 movss [0x0044E140], xmm0
	{ uint32_t ea = (uint32_t)(0x44E140u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E02D0 movss xmm0, dword ptr [0x005DCF68]
	{ uint32_t ea = (uint32_t)(0x5DCF68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E02D8 movss [0x0044E144], xmm0
	{ uint32_t ea = (uint32_t)(0x44E144u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E02E0 movss xmm0, dword ptr [0x005DCF64]
	{ uint32_t ea = (uint32_t)(0x5DCF64u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E02E8 movss [0x0044E148], xmm0
	{ uint32_t ea = (uint32_t)(0x44E148u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E02F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E02C0, __imp__sub_002E02C0)

X86_FUNC(__imp__sub_002E0300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0300 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0308 movss [0x005DCF10], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0310 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0300, __imp__sub_002E0300)

X86_FUNC(__imp__sub_002E0320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0320 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0328 movss [0x005DCF54], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0330 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0320, __imp__sub_002E0320)

X86_FUNC(__imp__sub_002E0340) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0340 movss xmm0, dword ptr [0x00408054]
	{ uint32_t ea = (uint32_t)(0x408054u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0348 movss [0x005DCF6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0350 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0340, __imp__sub_002E0340)

X86_FUNC(__imp__sub_002E0360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0360 movss xmm0, dword ptr [0x005DCF10]
	{ uint32_t ea = (uint32_t)(0x5DCF10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0368 movss [0x0044E150], xmm0
	{ uint32_t ea = (uint32_t)(0x44E150u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0370 movss xmm0, dword ptr [0x005DCF54]
	{ uint32_t ea = (uint32_t)(0x5DCF54u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0378 movss [0x0044E154], xmm0
	{ uint32_t ea = (uint32_t)(0x44E154u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0380 movss xmm0, dword ptr [0x005DCF6C]
	{ uint32_t ea = (uint32_t)(0x5DCF6Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0388 movss [0x0044E158], xmm0
	{ uint32_t ea = (uint32_t)(0x44E158u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0390 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0360, __imp__sub_002E0360)

X86_FUNC(__imp__sub_002E03A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E03A0 movss xmm0, dword ptr [0x005DCF10]
	{ uint32_t ea = (uint32_t)(0x5DCF10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E03A8 movss [0x004EC400], xmm0
	{ uint32_t ea = (uint32_t)(0x4EC400u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E03B0 movss xmm0, dword ptr [0x005DCF54]
	{ uint32_t ea = (uint32_t)(0x5DCF54u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E03B8 movss [0x004EC404], xmm0
	{ uint32_t ea = (uint32_t)(0x4EC404u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E03C0 movss xmm0, dword ptr [0x005DCF6C]
	{ uint32_t ea = (uint32_t)(0x5DCF6Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E03C8 movss [0x004EC408], xmm0
	{ uint32_t ea = (uint32_t)(0x4EC408u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E03D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E03A0, __imp__sub_002E03A0)

X86_FUNC(__imp__sub_002E03E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E03E0 movss xmm0, dword ptr [0x004075B8]
	{ uint32_t ea = (uint32_t)(0x4075B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E03E8 movss [0x005DCF20], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E03F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E03E0, __imp__sub_002E03E0)

X86_FUNC(__imp__sub_002E0400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0400 movss xmm0, dword ptr [0x003ECA28]
	{ uint32_t ea = (uint32_t)(0x3ECA28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0408 movss [0x005DCF38], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0410 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0400, __imp__sub_002E0400)

X86_FUNC(__imp__sub_002E0420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0420 movss xmm0, dword ptr [0x005DCF38]
	{ uint32_t ea = (uint32_t)(0x5DCF38u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0428 subss xmm0, [0x005DCF20]
	{ uint32_t ea = (uint32_t)(0x5DCF20u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E0430 movss [0x005DCF24], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0438 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0420, __imp__sub_002E0420)

X86_FUNC(__imp__sub_002E0440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0440 movss xmm0, dword ptr [0x004075B8]
	{ uint32_t ea = (uint32_t)(0x4075B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0448 movss [0x005DCF30], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCF30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0450 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0440, __imp__sub_002E0440)

X86_FUNC(__imp__sub_002E0460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0460 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0468 movss [0x005DCFDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCFDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0470 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0460, __imp__sub_002E0460)

X86_FUNC(__imp__sub_002E0480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0480 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0488 movss [0x005DCFF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCFF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0490 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0480, __imp__sub_002E0480)

X86_FUNC(__imp__sub_002E04A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E04A0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E04A8 movss [0x005DCFC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCFC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E04B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E04A0, __imp__sub_002E04A0)

X86_FUNC(__imp__sub_002E04C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E04C0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E04C8 movss [0x005DCFB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCFB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E04D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E04C0, __imp__sub_002E04C0)

X86_FUNC(__imp__sub_002E04E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E04E0 movss xmm0, dword ptr [0x005DCFB8]
	{ uint32_t ea = (uint32_t)(0x5DCFB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E04E8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E04F0 movss [0x005DD00C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD00Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E04F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E04E0, __imp__sub_002E04E0)

X86_FUNC(__imp__sub_002E0500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0500 movss xmm0, dword ptr [0x005DCFB8]
	{ uint32_t ea = (uint32_t)(0x5DCFB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0508 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E0510 movss [0x005DD000], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD000u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0518 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0500, __imp__sub_002E0500)

X86_FUNC(__imp__sub_002E0520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0520 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0528 movss [0x005DCFE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCFE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0530 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0520, __imp__sub_002E0520)

X86_FUNC(__imp__sub_002E0540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0540 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0548 movss [0x005DCFD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCFD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0550 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0540, __imp__sub_002E0540)

X86_FUNC(__imp__sub_002E0560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0560 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0568 movss [0x005DCFE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCFE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0570 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0560, __imp__sub_002E0560)

X86_FUNC(__imp__sub_002E0580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0580 movss xmm0, dword ptr [0x005DCFE4]
	{ uint32_t ea = (uint32_t)(0x5DCFE4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0588 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E0590 movss [0x005DCFF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCFF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0598 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0580, __imp__sub_002E0580)

X86_FUNC(__imp__sub_002E05A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E05A0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E05A8 movss [0x005DCFE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCFE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E05B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E05A0, __imp__sub_002E05A0)

X86_FUNC(__imp__sub_002E05C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E05C0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E05C8 movss [0x005DCFF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCFF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E05D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E05C0, __imp__sub_002E05C0)

X86_FUNC(__imp__sub_002E05E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E05E0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E05E8 movss [0x005DD008], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD008u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E05F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E05E0, __imp__sub_002E05E0)

X86_FUNC(__imp__sub_002E0600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0600 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0608 movss [0x005DCFC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCFC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0610 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0600, __imp__sub_002E0600)

X86_FUNC(__imp__sub_002E0620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0620 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0628 movss [0x005DCFBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCFBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0630 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0620, __imp__sub_002E0620)

X86_FUNC(__imp__sub_002E0640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0640 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0648 movss [0x005DCFEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCFECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0650 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0640, __imp__sub_002E0640)

X86_FUNC(__imp__sub_002E0660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0660 movss xmm0, dword ptr [0x005DCFBC]
	{ uint32_t ea = (uint32_t)(0x5DCFBCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0668 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E0670 movss [0x005DD010], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD010u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0678 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0660, __imp__sub_002E0660)

X86_FUNC(__imp__sub_002E0680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0680 movss xmm0, dword ptr [0x005DCFEC]
	{ uint32_t ea = (uint32_t)(0x5DCFECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0688 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E0690 movss [0x005DCFD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCFD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0698 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0680, __imp__sub_002E0680)

X86_FUNC(__imp__sub_002E06A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E06A0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E06A8 movss [0x005DCFFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCFFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E06B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E06A0, __imp__sub_002E06A0)

X86_FUNC(__imp__sub_002E06C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E06C0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E06C8 movss [0x005DD004], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD004u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E06D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E06C0, __imp__sub_002E06C0)

X86_FUNC(__imp__sub_002E06E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E06E0 movss xmm0, dword ptr [0x005DD004]
	{ uint32_t ea = (uint32_t)(0x5DD004u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E06E8 movss [0x005DCFB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCFB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E06F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E06E0, __imp__sub_002E06E0)

X86_FUNC(__imp__sub_002E0700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0700 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0708 movss [0x005DCFC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCFC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0710 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0700, __imp__sub_002E0700)

X86_FUNC(__imp__sub_002E0720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0720 movss xmm0, dword ptr [0x005DCFEC]
	{ uint32_t ea = (uint32_t)(0x5DCFECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0728 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E0730 movss [0x005DCFD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCFD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0738 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0720, __imp__sub_002E0720)

X86_FUNC(__imp__sub_002E0740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0740 movss xmm0, dword ptr [0x005DCFEC]
	{ uint32_t ea = (uint32_t)(0x5DCFECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0748 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E0750 movss [0x005DCFCC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCFCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0758 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0740, __imp__sub_002E0740)

X86_FUNC(__imp__sub_002E0760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0760 movss xmm0, dword ptr [0x005DCFEC]
	{ uint32_t ea = (uint32_t)(0x5DCFECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0768 subss xmm0, [0x005DCFCC]
	{ uint32_t ea = (uint32_t)(0x5DCFCCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E0770 movss [0x005DCFB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DCFB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0778 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0760, __imp__sub_002E0760)

X86_FUNC(__imp__sub_002E0780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0780 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0788 movss [0x005DD040], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD040u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0790 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0780, __imp__sub_002E0780)

X86_FUNC(__imp__sub_002E07A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E07A0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E07A8 movss [0x005DD054], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD054u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E07B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E07A0, __imp__sub_002E07A0)

X86_FUNC(__imp__sub_002E07C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E07C0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E07C8 movss [0x005DD028], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD028u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E07D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E07C0, __imp__sub_002E07C0)

X86_FUNC(__imp__sub_002E07E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E07E0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E07E8 movss [0x005DD01C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD01Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E07F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E07E0, __imp__sub_002E07E0)

X86_FUNC(__imp__sub_002E0800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0800 movss xmm0, dword ptr [0x005DD01C]
	{ uint32_t ea = (uint32_t)(0x5DD01Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0808 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E0810 movss [0x005DD070], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD070u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0818 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0800, __imp__sub_002E0800)

X86_FUNC(__imp__sub_002E0820) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0820 movss xmm0, dword ptr [0x005DD01C]
	{ uint32_t ea = (uint32_t)(0x5DD01Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0828 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E0830 movss [0x005DD064], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD064u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0838 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0820, __imp__sub_002E0820)

X86_FUNC(__imp__sub_002E0840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0840 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0848 movss [0x005DD04C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD04Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0850 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0840, __imp__sub_002E0840)

X86_FUNC(__imp__sub_002E0860) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0860 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0868 movss [0x005DD038], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD038u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0870 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0860, __imp__sub_002E0860)

X86_FUNC(__imp__sub_002E0880) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0880 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0888 movss [0x005DD048], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD048u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0890 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0880, __imp__sub_002E0880)

X86_FUNC(__imp__sub_002E08A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E08A0 movss xmm0, dword ptr [0x005DD048]
	{ uint32_t ea = (uint32_t)(0x5DD048u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E08A8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E08B0 movss [0x005DD058], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD058u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E08B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E08A0, __imp__sub_002E08A0)

X86_FUNC(__imp__sub_002E08C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E08C0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E08C8 movss [0x005DD044], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD044u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E08D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E08C0, __imp__sub_002E08C0)

X86_FUNC(__imp__sub_002E08E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E08E0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E08E8 movss [0x005DD05C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD05Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E08F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E08E0, __imp__sub_002E08E0)

X86_FUNC(__imp__sub_002E0900) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0900 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0908 movss [0x005DD06C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD06Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0910 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0900, __imp__sub_002E0900)

X86_FUNC(__imp__sub_002E0920) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0920 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0928 movss [0x005DD024], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD024u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0930 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0920, __imp__sub_002E0920)

X86_FUNC(__imp__sub_002E0940) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0940 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0948 movss [0x005DD020], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD020u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0950 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0940, __imp__sub_002E0940)

X86_FUNC(__imp__sub_002E0960) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0960 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0968 movss [0x005DD050], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD050u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0970 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0960, __imp__sub_002E0960)

X86_FUNC(__imp__sub_002E0980) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0980 movss xmm0, dword ptr [0x005DD020]
	{ uint32_t ea = (uint32_t)(0x5DD020u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0988 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E0990 movss [0x005DD074], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD074u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0998 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0980, __imp__sub_002E0980)

X86_FUNC(__imp__sub_002E09A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E09A0 movss xmm0, dword ptr [0x005DD050]
	{ uint32_t ea = (uint32_t)(0x5DD050u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E09A8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E09B0 movss [0x005DD034], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD034u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E09B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E09A0, __imp__sub_002E09A0)

X86_FUNC(__imp__sub_002E09C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E09C0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E09C8 movss [0x005DD060], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD060u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E09D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E09C0, __imp__sub_002E09C0)

X86_FUNC(__imp__sub_002E09E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E09E0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E09E8 movss [0x005DD068], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD068u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E09F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E09E0, __imp__sub_002E09E0)

X86_FUNC(__imp__sub_002E0A00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0A00 movss xmm0, dword ptr [0x005DD068]
	{ uint32_t ea = (uint32_t)(0x5DD068u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0A08 movss [0x005DD018], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD018u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0A10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0A00, __imp__sub_002E0A00)

X86_FUNC(__imp__sub_002E0A20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0A20 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0A28 movss [0x005DD02C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD02Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0A30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0A20, __imp__sub_002E0A20)

X86_FUNC(__imp__sub_002E0A40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0A40 movss xmm0, dword ptr [0x005DD050]
	{ uint32_t ea = (uint32_t)(0x5DD050u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0A48 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E0A50 movss [0x005DD03C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD03Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0A58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0A40, __imp__sub_002E0A40)

X86_FUNC(__imp__sub_002E0A60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0A60 movss xmm0, dword ptr [0x005DD050]
	{ uint32_t ea = (uint32_t)(0x5DD050u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0A68 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E0A70 movss [0x005DD030], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD030u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0A78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0A60, __imp__sub_002E0A60)

X86_FUNC(__imp__sub_002E0A80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0A80 movss xmm0, dword ptr [0x005DD050]
	{ uint32_t ea = (uint32_t)(0x5DD050u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0A88 subss xmm0, [0x005DD030]
	{ uint32_t ea = (uint32_t)(0x5DD030u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E0A90 movss [0x005DD014], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD014u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0A98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0A80, __imp__sub_002E0A80)

X86_FUNC(__imp__sub_002E0AA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0AA0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0AA8 movss [0x005DD0AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD0ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0AB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0AA0, __imp__sub_002E0AA0)

X86_FUNC(__imp__sub_002E0AC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0AC0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0AC8 movss [0x005DD0B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD0B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0AD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0AC0, __imp__sub_002E0AC0)

X86_FUNC(__imp__sub_002E0AE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0AE0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0AE8 movss [0x005DD090], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD090u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0AF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0AE0, __imp__sub_002E0AE0)

X86_FUNC(__imp__sub_002E0B00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0B00 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0B08 movss [0x005DD080], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD080u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0B10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0B00, __imp__sub_002E0B00)

X86_FUNC(__imp__sub_002E0B20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0B20 movss xmm0, dword ptr [0x005DD080]
	{ uint32_t ea = (uint32_t)(0x5DD080u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0B28 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E0B30 movss [0x005DD0D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD0D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0B38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0B20, __imp__sub_002E0B20)

X86_FUNC(__imp__sub_002E0B40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0B40 movss xmm0, dword ptr [0x005DD080]
	{ uint32_t ea = (uint32_t)(0x5DD080u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0B48 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E0B50 movss [0x005DD0CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD0CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0B58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0B40, __imp__sub_002E0B40)

X86_FUNC(__imp__sub_002E0B60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0B60 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0B68 movss [0x005DD0DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD0DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0B70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0B60, __imp__sub_002E0B60)

X86_FUNC(__imp__sub_002E0B80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0B80 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0B88 movss [0x005DD0A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD0A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0B90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0B80, __imp__sub_002E0B80)

X86_FUNC(__imp__sub_002E0BA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0BA0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0BA8 movss [0x005DD0B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD0B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0BB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0BA0, __imp__sub_002E0BA0)

X86_FUNC(__imp__sub_002E0BC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0BC0 movss xmm0, dword ptr [0x005DD0B8]
	{ uint32_t ea = (uint32_t)(0x5DD0B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0BC8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E0BD0 movss [0x005DD0C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD0C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0BD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0BC0, __imp__sub_002E0BC0)

X86_FUNC(__imp__sub_002E0BE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0BE0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0BE8 movss [0x005DD0B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD0B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0BF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0BE0, __imp__sub_002E0BE0)

X86_FUNC(__imp__sub_002E0C00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0C00 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0C08 movss [0x005DD0C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD0C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0C10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0C00, __imp__sub_002E0C00)

X86_FUNC(__imp__sub_002E0C20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0C20 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0C28 movss [0x005DD0D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD0D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0C30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0C20, __imp__sub_002E0C20)

X86_FUNC(__imp__sub_002E0C40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0C40 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0C48 movss [0x005DD08C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD08Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0C50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0C40, __imp__sub_002E0C40)

X86_FUNC(__imp__sub_002E0C60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0C60 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0C68 movss [0x005DD084], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD084u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0C70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0C60, __imp__sub_002E0C60)

X86_FUNC(__imp__sub_002E0C80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0C80 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0C88 movss [0x005DD0BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD0BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0C90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0C80, __imp__sub_002E0C80)

X86_FUNC(__imp__sub_002E0CA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0CA0 movss xmm0, dword ptr [0x005DD084]
	{ uint32_t ea = (uint32_t)(0x5DD084u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0CA8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E0CB0 movss [0x005DD0E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD0E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0CB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0CA0, __imp__sub_002E0CA0)

X86_FUNC(__imp__sub_002E0CC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0CC0 movss xmm0, dword ptr [0x005DD0BC]
	{ uint32_t ea = (uint32_t)(0x5DD0BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0CC8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E0CD0 movss [0x005DD0A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD0A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0CD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0CC0, __imp__sub_002E0CC0)

X86_FUNC(__imp__sub_002E0CE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0CE0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0CE8 movss [0x005DD0C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD0C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0CF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0CE0, __imp__sub_002E0CE0)

X86_FUNC(__imp__sub_002E0D00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0D00 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0D08 movss [0x005DD0D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD0D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0D10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0D00, __imp__sub_002E0D00)

X86_FUNC(__imp__sub_002E0D20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0D20 movss xmm0, dword ptr [0x005DD0D0]
	{ uint32_t ea = (uint32_t)(0x5DD0D0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0D28 movss [0x005DD07C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD07Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0D30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0D20, __imp__sub_002E0D20)

X86_FUNC(__imp__sub_002E0D40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0D40 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0D48 movss [0x005DD094], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD094u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0D50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0D40, __imp__sub_002E0D40)

X86_FUNC(__imp__sub_002E0D60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0D60 movss xmm0, dword ptr [0x005DD0BC]
	{ uint32_t ea = (uint32_t)(0x5DD0BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0D68 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E0D70 movss [0x005DD0A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD0A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0D78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0D60, __imp__sub_002E0D60)

X86_FUNC(__imp__sub_002E0D80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0D80 movss xmm0, dword ptr [0x005DD0BC]
	{ uint32_t ea = (uint32_t)(0x5DD0BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0D88 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E0D90 movss [0x005DD09C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD09Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0D98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0D80, __imp__sub_002E0D80)

X86_FUNC(__imp__sub_002E0DA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0DA0 movss xmm0, dword ptr [0x005DD0BC]
	{ uint32_t ea = (uint32_t)(0x5DD0BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0DA8 subss xmm0, [0x005DD09C]
	{ uint32_t ea = (uint32_t)(0x5DD09Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E0DB0 movss [0x005DD078], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD078u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0DB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0DA0, __imp__sub_002E0DA0)

X86_FUNC(__imp__sub_002E0DC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0DC0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0DC8 movss [0x005DD088], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD088u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0DD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0DC0, __imp__sub_002E0DC0)

X86_FUNC(__imp__sub_002E0DE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0DE0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0DE8 divss xmm0, [0x005DD088]
	{ uint32_t ea = (uint32_t)(0x5DD088u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E0DF0 movss [0x005DD098], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD098u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0DF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0DE0, __imp__sub_002E0DE0)

X86_FUNC(__imp__sub_002E0E00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0E00 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0E08 movss [0x005DD118], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD118u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0E10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0E00, __imp__sub_002E0E00)

X86_FUNC(__imp__sub_002E0E20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0E20 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0E28 movss [0x005DD12C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD12Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0E30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0E20, __imp__sub_002E0E20)

X86_FUNC(__imp__sub_002E0E40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0E40 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0E48 movss [0x005DD0FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD0FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0E50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0E40, __imp__sub_002E0E40)

X86_FUNC(__imp__sub_002E0E60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0E60 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0E68 movss [0x005DD0EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD0ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0E70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0E60, __imp__sub_002E0E60)

X86_FUNC(__imp__sub_002E0E80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0E80 movss xmm0, dword ptr [0x005DD0EC]
	{ uint32_t ea = (uint32_t)(0x5DD0ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0E88 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E0E90 movss [0x005DD148], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD148u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0E98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0E80, __imp__sub_002E0E80)

X86_FUNC(__imp__sub_002E0EA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0EA0 movss xmm0, dword ptr [0x005DD0EC]
	{ uint32_t ea = (uint32_t)(0x5DD0ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0EA8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E0EB0 movss [0x005DD13C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD13Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0EB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0EA0, __imp__sub_002E0EA0)

X86_FUNC(__imp__sub_002E0EC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0EC0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0EC8 movss [0x005DD124], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD124u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0ED0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0EC0, __imp__sub_002E0EC0)

X86_FUNC(__imp__sub_002E0EE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0EE0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0EE8 movss [0x005DD110], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD110u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0EF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0EE0, __imp__sub_002E0EE0)

X86_FUNC(__imp__sub_002E0F00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0F00 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0F08 movss [0x005DD120], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD120u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0F10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0F00, __imp__sub_002E0F00)

X86_FUNC(__imp__sub_002E0F20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0F20 movss xmm0, dword ptr [0x005DD120]
	{ uint32_t ea = (uint32_t)(0x5DD120u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0F28 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E0F30 movss [0x005DD130], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD130u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0F38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0F20, __imp__sub_002E0F20)

X86_FUNC(__imp__sub_002E0F40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0F40 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0F48 movss [0x005DD11C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD11Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0F50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0F40, __imp__sub_002E0F40)

X86_FUNC(__imp__sub_002E0F60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0F60 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0F68 movss [0x005DD134], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD134u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0F70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0F60, __imp__sub_002E0F60)

X86_FUNC(__imp__sub_002E0F80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0F80 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0F88 movss [0x005DD144], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD144u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0F90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0F80, __imp__sub_002E0F80)

X86_FUNC(__imp__sub_002E0FA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0FA0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0FA8 movss [0x005DD0F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD0F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0FB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0FA0, __imp__sub_002E0FA0)

X86_FUNC(__imp__sub_002E0FC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0FC0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0FC8 movss [0x005DD0F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD0F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0FD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0FC0, __imp__sub_002E0FC0)

X86_FUNC(__imp__sub_002E0FE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E0FE0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E0FE8 movss [0x005DD128], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD128u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E0FF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E0FE0, __imp__sub_002E0FE0)

X86_FUNC(__imp__sub_002E1000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1000 movss xmm0, dword ptr [0x005DD0F0]
	{ uint32_t ea = (uint32_t)(0x5DD0F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1008 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E1010 movss [0x005DD14C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD14Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1018 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1000, __imp__sub_002E1000)

X86_FUNC(__imp__sub_002E1020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1020 movss xmm0, dword ptr [0x005DD128]
	{ uint32_t ea = (uint32_t)(0x5DD128u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1028 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E1030 movss [0x005DD10C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD10Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1038 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1020, __imp__sub_002E1020)

X86_FUNC(__imp__sub_002E1040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1040 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1048 movss [0x005DD138], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD138u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1050 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1040, __imp__sub_002E1040)

X86_FUNC(__imp__sub_002E1060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1060 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1068 movss [0x005DD140], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD140u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1070 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1060, __imp__sub_002E1060)

X86_FUNC(__imp__sub_002E1080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1080 movss xmm0, dword ptr [0x005DD140]
	{ uint32_t ea = (uint32_t)(0x5DD140u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1088 movss [0x005DD0E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD0E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1090 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1080, __imp__sub_002E1080)

X86_FUNC(__imp__sub_002E10A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E10A0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E10A8 movss [0x005DD100], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD100u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E10B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E10A0, __imp__sub_002E10A0)

X86_FUNC(__imp__sub_002E10C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E10C0 movss xmm0, dword ptr [0x005DD128]
	{ uint32_t ea = (uint32_t)(0x5DD128u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E10C8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E10D0 movss [0x005DD114], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD114u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E10D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E10C0, __imp__sub_002E10C0)

X86_FUNC(__imp__sub_002E10E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E10E0 movss xmm0, dword ptr [0x005DD128]
	{ uint32_t ea = (uint32_t)(0x5DD128u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E10E8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E10F0 movss [0x005DD108], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD108u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E10F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E10E0, __imp__sub_002E10E0)

X86_FUNC(__imp__sub_002E1100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1100 movss xmm0, dword ptr [0x005DD128]
	{ uint32_t ea = (uint32_t)(0x5DD128u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1108 subss xmm0, [0x005DD108]
	{ uint32_t ea = (uint32_t)(0x5DD108u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E1110 movss [0x005DD0E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD0E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1118 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1100, __imp__sub_002E1100)

X86_FUNC(__imp__sub_002E1120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1120 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1128 movss [0x005DD0F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD0F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1130 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1120, __imp__sub_002E1120)

X86_FUNC(__imp__sub_002E1140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1140 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1148 divss xmm0, [0x005DD0F4]
	{ uint32_t ea = (uint32_t)(0x5DD0F4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E1150 movss [0x005DD104], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD104u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1158 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1140, __imp__sub_002E1140)

X86_FUNC(__imp__sub_002E1160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1160 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1168 movss [0x005DD184], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD184u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1170 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1160, __imp__sub_002E1160)

X86_FUNC(__imp__sub_002E1180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1180 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1188 movss [0x005DD198], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD198u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1190 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1180, __imp__sub_002E1180)

X86_FUNC(__imp__sub_002E11A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E11A0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E11A8 movss [0x005DD168], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD168u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E11B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E11A0, __imp__sub_002E11A0)

X86_FUNC(__imp__sub_002E11C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E11C0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E11C8 movss [0x005DD158], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD158u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E11D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E11C0, __imp__sub_002E11C0)

X86_FUNC(__imp__sub_002E11E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E11E0 movss xmm0, dword ptr [0x005DD158]
	{ uint32_t ea = (uint32_t)(0x5DD158u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E11E8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E11F0 movss [0x005DD1B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD1B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E11F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E11E0, __imp__sub_002E11E0)

X86_FUNC(__imp__sub_002E1200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1200 movss xmm0, dword ptr [0x005DD158]
	{ uint32_t ea = (uint32_t)(0x5DD158u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1208 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E1210 movss [0x005DD1A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD1A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1218 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1200, __imp__sub_002E1200)

X86_FUNC(__imp__sub_002E1220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1220 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1228 movss [0x005DD190], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD190u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1230 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1220, __imp__sub_002E1220)

X86_FUNC(__imp__sub_002E1240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1240 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1248 movss [0x005DD17C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD17Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1250 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1240, __imp__sub_002E1240)

X86_FUNC(__imp__sub_002E1260) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1260 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1268 movss [0x005DD18C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD18Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1270 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1260, __imp__sub_002E1260)

X86_FUNC(__imp__sub_002E1280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1280 movss xmm0, dword ptr [0x005DD18C]
	{ uint32_t ea = (uint32_t)(0x5DD18Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1288 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E1290 movss [0x005DD19C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD19Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1298 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1280, __imp__sub_002E1280)

X86_FUNC(__imp__sub_002E12A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E12A0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E12A8 movss [0x005DD188], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD188u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E12B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E12A0, __imp__sub_002E12A0)

X86_FUNC(__imp__sub_002E12C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E12C0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E12C8 movss [0x005DD1A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD1A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E12D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E12C0, __imp__sub_002E12C0)

X86_FUNC(__imp__sub_002E12E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E12E0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E12E8 movss [0x005DD1B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD1B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E12F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E12E0, __imp__sub_002E12E0)

X86_FUNC(__imp__sub_002E1300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1300 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1308 movss [0x005DD164], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD164u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1310 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1300, __imp__sub_002E1300)

X86_FUNC(__imp__sub_002E1320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1320 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1328 movss [0x005DD15C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD15Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1330 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1320, __imp__sub_002E1320)

X86_FUNC(__imp__sub_002E1340) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1340 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1348 movss [0x005DD194], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD194u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1350 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1340, __imp__sub_002E1340)

X86_FUNC(__imp__sub_002E1360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1360 movss xmm0, dword ptr [0x005DD15C]
	{ uint32_t ea = (uint32_t)(0x5DD15Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1368 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E1370 movss [0x005DD1B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD1B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1378 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1360, __imp__sub_002E1360)

X86_FUNC(__imp__sub_002E1380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1380 movss xmm0, dword ptr [0x005DD194]
	{ uint32_t ea = (uint32_t)(0x5DD194u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1388 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E1390 movss [0x005DD178], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD178u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1398 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1380, __imp__sub_002E1380)

X86_FUNC(__imp__sub_002E13A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E13A0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E13A8 movss [0x005DD1A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD1A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E13B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E13A0, __imp__sub_002E13A0)

X86_FUNC(__imp__sub_002E13C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E13C0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E13C8 movss [0x005DD1AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD1ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E13D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E13C0, __imp__sub_002E13C0)

X86_FUNC(__imp__sub_002E13E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E13E0 movss xmm0, dword ptr [0x005DD1AC]
	{ uint32_t ea = (uint32_t)(0x5DD1ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E13E8 movss [0x005DD154], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD154u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E13F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E13E0, __imp__sub_002E13E0)

X86_FUNC(__imp__sub_002E1400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1400 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1408 movss [0x005DD16C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD16Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1410 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1400, __imp__sub_002E1400)

X86_FUNC(__imp__sub_002E1420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1420 movss xmm0, dword ptr [0x005DD194]
	{ uint32_t ea = (uint32_t)(0x5DD194u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1428 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E1430 movss [0x005DD180], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD180u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1438 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1420, __imp__sub_002E1420)

X86_FUNC(__imp__sub_002E1440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1440 movss xmm0, dword ptr [0x005DD194]
	{ uint32_t ea = (uint32_t)(0x5DD194u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1448 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E1450 movss [0x005DD174], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD174u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1458 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1440, __imp__sub_002E1440)

X86_FUNC(__imp__sub_002E1460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1460 movss xmm0, dword ptr [0x005DD194]
	{ uint32_t ea = (uint32_t)(0x5DD194u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1468 subss xmm0, [0x005DD174]
	{ uint32_t ea = (uint32_t)(0x5DD174u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E1470 movss [0x005DD150], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD150u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1478 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1460, __imp__sub_002E1460)

X86_FUNC(__imp__sub_002E1480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1480 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1488 movss [0x005DD160], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD160u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1490 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1480, __imp__sub_002E1480)

X86_FUNC(__imp__sub_002E14A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E14A0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E14A8 divss xmm0, [0x005DD160]
	{ uint32_t ea = (uint32_t)(0x5DD160u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E14B0 movss [0x005DD170], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD170u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E14B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E14A0, __imp__sub_002E14A0)

X86_FUNC(__imp__sub_002E14C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E14C0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E14C8 movss [0x005DD1C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD1C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E14D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E14C0, __imp__sub_002E14C0)

X86_FUNC(__imp__sub_002E14E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E14E0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E14E8 movss [0x005DD1C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD1C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E14F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E14E0, __imp__sub_002E14E0)

X86_FUNC(__imp__sub_002E1500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1500 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1508 movss [0x005DD1BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD1BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1510 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1500, __imp__sub_002E1500)

X86_FUNC(__imp__sub_002E1520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1520 movss xmm0, dword ptr [0x005DD1BC]
	{ uint32_t ea = (uint32_t)(0x5DD1BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1528 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E1530 movss [0x005DD1D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD1D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1538 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1520, __imp__sub_002E1520)

X86_FUNC(__imp__sub_002E1540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1540 movss xmm0, dword ptr [0x005DD1BC]
	{ uint32_t ea = (uint32_t)(0x5DD1BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1548 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E1550 movss [0x005DD1CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD1CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1558 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1540, __imp__sub_002E1540)

X86_FUNC(__imp__sub_002E1560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1560 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1568 movss [0x005DD1C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD1C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1570 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1560, __imp__sub_002E1560)

X86_FUNC(__imp__sub_002E1580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1580 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1588 movss [0x005DD208], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD208u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1590 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1580, __imp__sub_002E1580)

X86_FUNC(__imp__sub_002E15A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E15A0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E15A8 movss [0x005DD21C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD21Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E15B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E15A0, __imp__sub_002E15A0)

X86_FUNC(__imp__sub_002E15C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E15C0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E15C8 movss [0x005DD1F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD1F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E15D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E15C0, __imp__sub_002E15C0)

X86_FUNC(__imp__sub_002E15E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E15E0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E15E8 movss [0x005DD1DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD1DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E15F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E15E0, __imp__sub_002E15E0)

X86_FUNC(__imp__sub_002E1600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1600 movss xmm0, dword ptr [0x005DD1DC]
	{ uint32_t ea = (uint32_t)(0x5DD1DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1608 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E1610 movss [0x005FD8F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD8F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1618 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1600, __imp__sub_002E1600)

X86_FUNC(__imp__sub_002E1620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1620 movss xmm0, dword ptr [0x005DD1DC]
	{ uint32_t ea = (uint32_t)(0x5DD1DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1628 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E1630 movss [0x005DD22C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD22Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1638 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1620, __imp__sub_002E1620)

X86_FUNC(__imp__sub_002E1640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1640 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1648 movss [0x005DD214], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD214u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1650 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1640, __imp__sub_002E1640)

X86_FUNC(__imp__sub_002E1660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1660 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1668 movss [0x005DD20C], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD20Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1670 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1660, __imp__sub_002E1660)

X86_FUNC(__imp__sub_002E1680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1680 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1688 divss xmm0, [0x005DD20C]
	{ uint32_t ea = (uint32_t)(0x5DD20Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E1690 movss [0x005DD1F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD1F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1698 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1680, __imp__sub_002E1680)

X86_FUNC(__imp__sub_002E16A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E16A0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E16A8 movss [0x005DD228], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD228u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E16B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E16A0, __imp__sub_002E16A0)

X86_FUNC(__imp__sub_002E16C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E16C0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E16C8 movss [0x005DD220], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD220u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E16D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E16C0, __imp__sub_002E16C0)

X86_FUNC(__imp__sub_002E16E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E16E0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E16E8 movss [0x005DD1D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD1D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E16F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E16E0, __imp__sub_002E16E0)

X86_FUNC(__imp__sub_002E1700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1700 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1708 movss [0x005FD8F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD8F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1710 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1700, __imp__sub_002E1700)

X86_FUNC(__imp__sub_002E1720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1720 movss xmm0, dword ptr [0x005FD8F4]
	{ uint32_t ea = (uint32_t)(0x5FD8F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1728 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E1730 movss [0x005DD1EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD1ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1738 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1720, __imp__sub_002E1720)

X86_FUNC(__imp__sub_002E1740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1740 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1748 movss [0x005DD210], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD210u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1750 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1740, __imp__sub_002E1740)

X86_FUNC(__imp__sub_002E1760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1760 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1768 movss [0x005DD218], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD218u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1770 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1760, __imp__sub_002E1760)

X86_FUNC(__imp__sub_002E1780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1780 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1788 movss [0x005DD1D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD1D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1790 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1780, __imp__sub_002E1780)

X86_FUNC(__imp__sub_002E17A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E17A0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E17A8 movss [0x005DD1F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD1F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E17B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E17A0, __imp__sub_002E17A0)

X86_FUNC(__imp__sub_002E17C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E17C0 movss xmm0, dword ptr [0x005DD1D4]
	{ uint32_t ea = (uint32_t)(0x5DD1D4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E17C8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E17D0 movss [0x005FD8FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD8FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E17D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E17C0, __imp__sub_002E17C0)

X86_FUNC(__imp__sub_002E17E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E17E0 movss xmm0, dword ptr [0x005DD1F4]
	{ uint32_t ea = (uint32_t)(0x5DD1F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E17E8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E17F0 movss [0x005DD200], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD200u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E17F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E17E0, __imp__sub_002E17E0)

X86_FUNC(__imp__sub_002E1800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1800 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1808 movss [0x005DD224], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD224u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1810 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1800, __imp__sub_002E1800)

X86_FUNC(__imp__sub_002E1820) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1820 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1828 movss [0x005FD8F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD8F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1830 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1820, __imp__sub_002E1820)

X86_FUNC(__imp__sub_002E1840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1840 movss xmm0, dword ptr [0x005FD8F0]
	{ uint32_t ea = (uint32_t)(0x5FD8F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1848 movss [0x005DD204], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD204u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1850 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1840, __imp__sub_002E1840)

X86_FUNC(__imp__sub_002E1860) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1860 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1868 movss [0x005DD1FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD1FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1870 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1860, __imp__sub_002E1860)

X86_FUNC(__imp__sub_002E1880) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1880 movss xmm0, dword ptr [0x005DD1F4]
	{ uint32_t ea = (uint32_t)(0x5DD1F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1888 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E1890 movss [0x005DD1E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD1E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1898 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1880, __imp__sub_002E1880)

X86_FUNC(__imp__sub_002E18A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E18A0 movss xmm0, dword ptr [0x005DD1F4]
	{ uint32_t ea = (uint32_t)(0x5DD1F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E18A8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E18B0 movss [0x005DD1E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD1E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E18B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E18A0, __imp__sub_002E18A0)

X86_FUNC(__imp__sub_002E18C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E18C0 movss xmm0, dword ptr [0x005DD1F4]
	{ uint32_t ea = (uint32_t)(0x5DD1F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E18C8 subss xmm0, [0x005DD1E8]
	{ uint32_t ea = (uint32_t)(0x5DD1E8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E18D0 movss [0x005DD1E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5DD1E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E18D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E18C0, __imp__sub_002E18C0)

X86_FUNC(__imp__sub_002E18E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E18E0 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 002E18E1 mov ebx, 0x5DD230
	{ ctx.ebx = (uint32_t)(0x5DD230u); }
	// 002E18E6 call 0x000C8BE0
	X86_PUSH32(0x2E18EBu); sub_000C8BE0(ctx, base);
	// 002E18EB pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 002E18EC ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E18E0, __imp__sub_002E18E0)

X86_FUNC(__imp__sub_002E18F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E18F0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E18F8 movss [0x005FD934], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD934u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E18F0, __imp__sub_002E18F0)

X86_FUNC(__imp__sub_002E1910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1910 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1918 movss [0x005FD948], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD948u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1910, __imp__sub_002E1910)

X86_FUNC(__imp__sub_002E1930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1930 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1938 movss [0x005FD918], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD918u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1930, __imp__sub_002E1930)

X86_FUNC(__imp__sub_002E1950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1950 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1958 movss [0x005FD908], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD908u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1950, __imp__sub_002E1950)

X86_FUNC(__imp__sub_002E1970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1970 movss xmm0, dword ptr [0x005FD908]
	{ uint32_t ea = (uint32_t)(0x5FD908u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1978 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E1980 movss [0x005FD964], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD964u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1988 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1970, __imp__sub_002E1970)

X86_FUNC(__imp__sub_002E1990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1990 movss xmm0, dword ptr [0x005FD908]
	{ uint32_t ea = (uint32_t)(0x5FD908u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1998 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E19A0 movss [0x005FD958], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD958u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E19A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1990, __imp__sub_002E1990)

X86_FUNC(__imp__sub_002E19B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E19B0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E19B8 movss [0x005FD940], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD940u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E19C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E19B0, __imp__sub_002E19B0)

X86_FUNC(__imp__sub_002E19D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E19D0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E19D8 movss [0x005FD92C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD92Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E19E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E19D0, __imp__sub_002E19D0)

X86_FUNC(__imp__sub_002E19F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E19F0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E19F8 movss [0x005FD93C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD93Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1A00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E19F0, __imp__sub_002E19F0)

X86_FUNC(__imp__sub_002E1A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1A10 movss xmm0, dword ptr [0x005FD93C]
	{ uint32_t ea = (uint32_t)(0x5FD93Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1A18 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E1A20 movss [0x005FD94C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD94Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1A28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1A10, __imp__sub_002E1A10)

X86_FUNC(__imp__sub_002E1A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1A30 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1A38 movss [0x005FD938], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD938u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1A40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1A30, __imp__sub_002E1A30)

X86_FUNC(__imp__sub_002E1A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1A50 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1A58 movss [0x005FD950], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD950u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1A60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1A50, __imp__sub_002E1A50)

X86_FUNC(__imp__sub_002E1A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1A70 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1A78 movss [0x005FD960], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD960u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1A80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1A70, __imp__sub_002E1A70)

X86_FUNC(__imp__sub_002E1A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1A90 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1A98 movss [0x005FD914], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD914u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1AA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1A90, __imp__sub_002E1A90)

X86_FUNC(__imp__sub_002E1AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1AB0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1AB8 movss [0x005FD90C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD90Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1AC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1AB0, __imp__sub_002E1AB0)

X86_FUNC(__imp__sub_002E1AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1AD0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1AD8 movss [0x005FD944], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD944u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1AE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1AD0, __imp__sub_002E1AD0)

X86_FUNC(__imp__sub_002E1AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1AF0 movss xmm0, dword ptr [0x005FD90C]
	{ uint32_t ea = (uint32_t)(0x5FD90Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1AF8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E1B00 movss [0x005FD968], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD968u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1B08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1AF0, __imp__sub_002E1AF0)

X86_FUNC(__imp__sub_002E1B10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1B10 movss xmm0, dword ptr [0x005FD944]
	{ uint32_t ea = (uint32_t)(0x5FD944u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1B18 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E1B20 movss [0x005FD928], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD928u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1B28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1B10, __imp__sub_002E1B10)

X86_FUNC(__imp__sub_002E1B30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1B30 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1B38 movss [0x005FD954], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD954u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1B40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1B30, __imp__sub_002E1B30)

X86_FUNC(__imp__sub_002E1B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1B50 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1B58 movss [0x005FD95C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD95Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1B60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1B50, __imp__sub_002E1B50)

X86_FUNC(__imp__sub_002E1B70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1B70 movss xmm0, dword ptr [0x005FD95C]
	{ uint32_t ea = (uint32_t)(0x5FD95Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1B78 movss [0x005FD904], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD904u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1B80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1B70, __imp__sub_002E1B70)

X86_FUNC(__imp__sub_002E1B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1B90 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1B98 movss [0x005FD91C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD91Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1BA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1B90, __imp__sub_002E1B90)

X86_FUNC(__imp__sub_002E1BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1BB0 movss xmm0, dword ptr [0x005FD944]
	{ uint32_t ea = (uint32_t)(0x5FD944u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1BB8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E1BC0 movss [0x005FD930], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD930u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1BC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1BB0, __imp__sub_002E1BB0)

X86_FUNC(__imp__sub_002E1BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1BD0 movss xmm0, dword ptr [0x005FD944]
	{ uint32_t ea = (uint32_t)(0x5FD944u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1BD8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E1BE0 movss [0x005FD924], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD924u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1BE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1BD0, __imp__sub_002E1BD0)

X86_FUNC(__imp__sub_002E1BF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1BF0 movss xmm0, dword ptr [0x005FD944]
	{ uint32_t ea = (uint32_t)(0x5FD944u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1BF8 subss xmm0, [0x005FD924]
	{ uint32_t ea = (uint32_t)(0x5FD924u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E1C00 movss [0x005FD900], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD900u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1C08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1BF0, __imp__sub_002E1BF0)

X86_FUNC(__imp__sub_002E1C10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1C10 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1C18 movss [0x005FD910], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD910u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1C20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1C10, __imp__sub_002E1C10)

X86_FUNC(__imp__sub_002E1C30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1C30 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1C38 divss xmm0, [0x005FD910]
	{ uint32_t ea = (uint32_t)(0x5FD910u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E1C40 movss [0x005FD920], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD920u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1C48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1C30, __imp__sub_002E1C30)

X86_FUNC(__imp__sub_002E1C50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1C50 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1C58 movss [0x005FD980], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD980u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1C60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1C50, __imp__sub_002E1C50)

X86_FUNC(__imp__sub_002E1C70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1C70 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1C78 movss [0x005FD978], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD978u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1C80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1C70, __imp__sub_002E1C70)

X86_FUNC(__imp__sub_002E1C90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1C90 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1C98 movss [0x005FD970], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD970u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1CA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1C90, __imp__sub_002E1C90)

X86_FUNC(__imp__sub_002E1CB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1CB0 movss xmm0, dword ptr [0x005FD970]
	{ uint32_t ea = (uint32_t)(0x5FD970u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1CB8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E1CC0 movss [0x005FD994], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD994u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1CC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1CB0, __imp__sub_002E1CB0)

X86_FUNC(__imp__sub_002E1CD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1CD0 movss xmm0, dword ptr [0x005FD970]
	{ uint32_t ea = (uint32_t)(0x5FD970u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1CD8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E1CE0 movss [0x005FD990], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD990u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1CE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1CD0, __imp__sub_002E1CD0)

X86_FUNC(__imp__sub_002E1CF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1CF0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1CF8 movss [0x005FD984], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD984u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1D00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1CF0, __imp__sub_002E1CF0)

X86_FUNC(__imp__sub_002E1D10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1D10 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1D18 movss [0x005FD998], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD998u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1D20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1D10, __imp__sub_002E1D10)

X86_FUNC(__imp__sub_002E1D30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1D30 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1D38 movss [0x005FD974], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD974u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1D40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1D30, __imp__sub_002E1D30)

X86_FUNC(__imp__sub_002E1D50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1D50 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1D58 divss xmm0, [0x005FD974]
	{ uint32_t ea = (uint32_t)(0x5FD974u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E1D60 movss [0x005FD97C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD97Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1D68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1D50, __imp__sub_002E1D50)

X86_FUNC(__imp__sub_002E1D70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1D70 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1D78 movss [0x005FD98C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD98Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1D80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1D70, __imp__sub_002E1D70)

X86_FUNC(__imp__sub_002E1D90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1D90 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1D98 movss [0x005FD988], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD988u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1DA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1D90, __imp__sub_002E1D90)

X86_FUNC(__imp__sub_002E1DB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1DB0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1DB8 movss [0x005FD96C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD96Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1DC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1DB0, __imp__sub_002E1DB0)

X86_FUNC(__imp__sub_002E1DD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1DD0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1DD8 movss [0x005FD9AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD9ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1DE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1DD0, __imp__sub_002E1DD0)

X86_FUNC(__imp__sub_002E1DF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1DF0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1DF8 movss [0x005FD9B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD9B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1E00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1DF0, __imp__sub_002E1DF0)

X86_FUNC(__imp__sub_002E1E10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1E10 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1E18 movss [0x005FD9A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD9A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1E20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1E10, __imp__sub_002E1E10)

X86_FUNC(__imp__sub_002E1E30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1E30 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1E38 movss [0x005FD9A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD9A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1E40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1E30, __imp__sub_002E1E30)

X86_FUNC(__imp__sub_002E1E50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1E50 movss xmm0, dword ptr [0x005FD9A0]
	{ uint32_t ea = (uint32_t)(0x5FD9A0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1E58 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E1E60 movss [0x005FD9C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD9C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1E68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1E50, __imp__sub_002E1E50)

X86_FUNC(__imp__sub_002E1E70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1E70 movss xmm0, dword ptr [0x005FD9A0]
	{ uint32_t ea = (uint32_t)(0x5FD9A0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1E78 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E1E80 movss [0x005FD9C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD9C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1E88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1E70, __imp__sub_002E1E70)

X86_FUNC(__imp__sub_002E1E90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1E90 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1E98 movss [0x005FD9B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD9B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1EA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1E90, __imp__sub_002E1E90)

X86_FUNC(__imp__sub_002E1EB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1EB0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1EB8 movss [0x005FD9B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD9B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1EC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1EB0, __imp__sub_002E1EB0)

X86_FUNC(__imp__sub_002E1ED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1ED0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1ED8 divss xmm0, [0x005FD9B0]
	{ uint32_t ea = (uint32_t)(0x5FD9B0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E1EE0 movss [0x005FD9A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD9A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1EE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1ED0, __imp__sub_002E1ED0)

X86_FUNC(__imp__sub_002E1EF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1EF0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1EF8 movss [0x005FD9C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD9C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1F00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1EF0, __imp__sub_002E1EF0)

X86_FUNC(__imp__sub_002E1F10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1F10 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1F18 movss [0x005FD9BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD9BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1F20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1F10, __imp__sub_002E1F10)

X86_FUNC(__imp__sub_002E1F30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1F30 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1F38 movss [0x005FD99C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD99Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1F40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1F30, __imp__sub_002E1F30)

X86_FUNC(__imp__sub_002E1F50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1F50 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1F58 movss [0x005FD9D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD9D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1F60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1F50, __imp__sub_002E1F50)

X86_FUNC(__imp__sub_002E1F70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1F70 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1F78 movss [0x005FD9E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD9E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1F80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1F70, __imp__sub_002E1F70)

X86_FUNC(__imp__sub_002E1F90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1F90 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1F98 movss [0x005FD9D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD9D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1FA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1F90, __imp__sub_002E1F90)

X86_FUNC(__imp__sub_002E1FB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1FB0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1FB8 movss [0x005FD9CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD9CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1FC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1FB0, __imp__sub_002E1FB0)

X86_FUNC(__imp__sub_002E1FD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1FD0 movss xmm0, dword ptr [0x005FD9CC]
	{ uint32_t ea = (uint32_t)(0x5FD9CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1FD8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E1FE0 movss [0x005FD9E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD9E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E1FE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1FD0, __imp__sub_002E1FD0)

X86_FUNC(__imp__sub_002E1FF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E1FF0 movss xmm0, dword ptr [0x005FD9CC]
	{ uint32_t ea = (uint32_t)(0x5FD9CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E1FF8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E2000 movss [0x005FD9E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD9E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2008 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E1FF0, __imp__sub_002E1FF0)

X86_FUNC(__imp__sub_002E2010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2010 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2018 movss [0x005FD9DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD9DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2010, __imp__sub_002E2010)

X86_FUNC(__imp__sub_002E2030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2030 mov eax, [0x00429D5C]
	{ uint32_t ea = (uint32_t)(0x429D5Cu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 002E2035 mov [0x005FD9D8], eax
	{ uint32_t ea = (uint32_t)(0x5FD9D8u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 002E203A ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2030, __imp__sub_002E2030)

X86_FUNC(__imp__sub_002E2040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2040 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2048 movss [0x005FD9F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD9F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2050 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2040, __imp__sub_002E2040)

X86_FUNC(__imp__sub_002E2060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2060 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2068 movss [0x005FD9FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD9FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2070 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2060, __imp__sub_002E2060)

X86_FUNC(__imp__sub_002E2080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2080 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2088 movss [0x005FD9F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD9F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2090 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2080, __imp__sub_002E2080)

X86_FUNC(__imp__sub_002E20A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E20A0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E20A8 movss [0x005FD9EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD9ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E20B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E20A0, __imp__sub_002E20A0)

X86_FUNC(__imp__sub_002E20C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E20C0 movss xmm0, dword ptr [0x005FD9EC]
	{ uint32_t ea = (uint32_t)(0x5FD9ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E20C8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E20D0 movss [0x005FDA04], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDA04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E20D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E20C0, __imp__sub_002E20C0)

X86_FUNC(__imp__sub_002E20E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E20E0 movss xmm0, dword ptr [0x005FD9EC]
	{ uint32_t ea = (uint32_t)(0x5FD9ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E20E8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E20F0 movss [0x005FDA00], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDA00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E20F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E20E0, __imp__sub_002E20E0)

X86_FUNC(__imp__sub_002E2100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2100 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2108 movss [0x005FD9F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FD9F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2110 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2100, __imp__sub_002E2100)

X86_FUNC(__imp__sub_002E2120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2120 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2128 movss [0x005FDA60], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDA60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2130 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2120, __imp__sub_002E2120)

X86_FUNC(__imp__sub_002E2140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2140 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2148 movss [0x005FDA74], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDA74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2150 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2140, __imp__sub_002E2140)

X86_FUNC(__imp__sub_002E2160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2160 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2168 movss [0x005FDA40], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDA40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2170 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2160, __imp__sub_002E2160)

X86_FUNC(__imp__sub_002E2180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2180 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2188 movss [0x005FDA20], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDA20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2190 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2180, __imp__sub_002E2180)

X86_FUNC(__imp__sub_002E21A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E21A0 movss xmm0, dword ptr [0x005FDA20]
	{ uint32_t ea = (uint32_t)(0x5FDA20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E21A8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E21B0 movss [0x005FDA98], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDA98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E21B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E21A0, __imp__sub_002E21A0)

X86_FUNC(__imp__sub_002E21C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E21C0 movss xmm0, dword ptr [0x005FDA20]
	{ uint32_t ea = (uint32_t)(0x5FDA20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E21C8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E21D0 movss [0x005FDA90], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDA90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E21D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E21C0, __imp__sub_002E21C0)

X86_FUNC(__imp__sub_002E21E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E21E0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E21E8 movss [0x005FDA6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDA6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E21F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E21E0, __imp__sub_002E21E0)

X86_FUNC(__imp__sub_002E2200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2200 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2208 movss [0x005FDA64], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDA64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2210 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2200, __imp__sub_002E2200)

X86_FUNC(__imp__sub_002E2220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2220 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2228 divss xmm0, [0x005FDA64]
	{ uint32_t ea = (uint32_t)(0x5FDA64u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E2230 movss [0x005FDA44], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDA44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2238 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2220, __imp__sub_002E2220)

X86_FUNC(__imp__sub_002E2240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2240 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2248 movss [0x005FDA78], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDA78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2250 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2240, __imp__sub_002E2240)

X86_FUNC(__imp__sub_002E2260) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2260 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2268 movss [0x005FDA68], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDA68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2270 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2260, __imp__sub_002E2260)

X86_FUNC(__imp__sub_002E2280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2280 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2288 movss [0x005FDA08], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDA08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2290 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2280, __imp__sub_002E2280)

X86_FUNC(__imp__sub_002E22A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E22A0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E22A8 movss [0x005FDA94], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDA94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E22B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E22A0, __imp__sub_002E22A0)

X86_FUNC(__imp__sub_002E22C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E22C0 movss xmm0, dword ptr [0x005FDA94]
	{ uint32_t ea = (uint32_t)(0x5FDA94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E22C8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E22D0 movss [0x005FDA28], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDA28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E22D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E22C0, __imp__sub_002E22C0)

X86_FUNC(__imp__sub_002E22E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E22E0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E22E8 movss [0x005FDA24], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDA24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E22F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E22E0, __imp__sub_002E22E0)

X86_FUNC(__imp__sub_002E2300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2300 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2308 movss [0x005FDA70], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDA70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2310 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2300, __imp__sub_002E2300)

X86_FUNC(__imp__sub_002E2320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2320 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2328 movss [0x005FDB00], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2330 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2320, __imp__sub_002E2320)

X86_FUNC(__imp__sub_002E2340) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2340 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2348 movss [0x005FDB18], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2350 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2340, __imp__sub_002E2340)

X86_FUNC(__imp__sub_002E2360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2360 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2368 movss [0x005FDAE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDAE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2370 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2360, __imp__sub_002E2360)

X86_FUNC(__imp__sub_002E2380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2380 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2388 movss [0x005FDAC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDAC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2390 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2380, __imp__sub_002E2380)

X86_FUNC(__imp__sub_002E23A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E23A0 movss xmm0, dword ptr [0x005FDAC0]
	{ uint32_t ea = (uint32_t)(0x5FDAC0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E23A8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E23B0 movss [0x005FDB2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E23B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E23A0, __imp__sub_002E23A0)

X86_FUNC(__imp__sub_002E23C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E23C0 movss xmm0, dword ptr [0x005FDAC0]
	{ uint32_t ea = (uint32_t)(0x5FDAC0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E23C8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E23D0 movss [0x005FDB24], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E23D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E23C0, __imp__sub_002E23C0)

X86_FUNC(__imp__sub_002E23E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E23E0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E23E8 movss [0x005FDB10], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E23F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E23E0, __imp__sub_002E23E0)

X86_FUNC(__imp__sub_002E2400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2400 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2408 movss [0x005FDB04], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2410 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2400, __imp__sub_002E2400)

X86_FUNC(__imp__sub_002E2420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2420 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2428 divss xmm0, [0x005FDB04]
	{ uint32_t ea = (uint32_t)(0x5FDB04u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E2430 movss [0x005FDAE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDAE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2438 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2420, __imp__sub_002E2420)

X86_FUNC(__imp__sub_002E2440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2440 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2448 movss [0x005FDB20], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2450 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2440, __imp__sub_002E2440)

X86_FUNC(__imp__sub_002E2460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2460 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2468 movss [0x005FDB08], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2470 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2460, __imp__sub_002E2460)

X86_FUNC(__imp__sub_002E2480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2480 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2488 movss [0x005FDB0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2490 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2480, __imp__sub_002E2480)

X86_FUNC(__imp__sub_002E24A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E24A0 movss xmm0, dword ptr [0x005FDB0C]
	{ uint32_t ea = (uint32_t)(0x5FDB0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E24A8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E24B0 movss [0x005FDB28], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E24B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E24A0, __imp__sub_002E24A0)

X86_FUNC(__imp__sub_002E24C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E24C0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E24C8 movss [0x005FDAC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDAC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E24D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E24C0, __imp__sub_002E24C0)

X86_FUNC(__imp__sub_002E24E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E24E0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E24E8 movss [0x005FDAC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDAC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E24F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E24E0, __imp__sub_002E24E0)

X86_FUNC(__imp__sub_002E2500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2500 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2508 movss [0x005FDB14], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2510 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2500, __imp__sub_002E2500)

X86_FUNC(__imp__sub_002E2520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2520 movss xmm0, dword ptr [0x00407A40]
	{ uint32_t ea = (uint32_t)(0x407A40u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2528 movss [0x005FDB1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2530 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2520, __imp__sub_002E2520)

X86_FUNC(__imp__sub_002E2540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2540 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2548 movss [0x005FDB68], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2550 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2540, __imp__sub_002E2540)

X86_FUNC(__imp__sub_002E2560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2560 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2568 movss [0x005FDB78], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2570 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2560, __imp__sub_002E2560)

X86_FUNC(__imp__sub_002E2580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2580 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2588 movss [0x005FDB50], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2590 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2580, __imp__sub_002E2580)

X86_FUNC(__imp__sub_002E25A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E25A0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E25A8 movss [0x005FDB38], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E25B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E25A0, __imp__sub_002E25A0)

X86_FUNC(__imp__sub_002E25C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E25C0 movss xmm0, dword ptr [0x005FDB38]
	{ uint32_t ea = (uint32_t)(0x5FDB38u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E25C8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E25D0 movss [0x005FDB94], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E25D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E25C0, __imp__sub_002E25C0)

X86_FUNC(__imp__sub_002E25E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E25E0 movss xmm0, dword ptr [0x005FDB38]
	{ uint32_t ea = (uint32_t)(0x5FDB38u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E25E8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E25F0 movss [0x005FDB88], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E25F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E25E0, __imp__sub_002E25E0)

X86_FUNC(__imp__sub_002E2600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2600 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2608 movss [0x005FDB70], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2610 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2600, __imp__sub_002E2600)

X86_FUNC(__imp__sub_002E2620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2620 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2628 movss [0x005FDB6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2630 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2620, __imp__sub_002E2620)

X86_FUNC(__imp__sub_002E2640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2640 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2648 divss xmm0, [0x005FDB6C]
	{ uint32_t ea = (uint32_t)(0x5FDB6Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E2650 movss [0x005FDB58], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2658 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2640, __imp__sub_002E2640)

X86_FUNC(__imp__sub_002E2660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2660 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2668 movss [0x005FDB84], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2670 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2660, __imp__sub_002E2660)

X86_FUNC(__imp__sub_002E2680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2680 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2688 movss [0x005FDB7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2690 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2680, __imp__sub_002E2680)

X86_FUNC(__imp__sub_002E26A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E26A0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E26A8 movss [0x005FDB34], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E26B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E26A0, __imp__sub_002E26A0)

X86_FUNC(__imp__sub_002E26C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E26C0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E26C8 movss [0x005FDB90], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E26D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E26C0, __imp__sub_002E26C0)

X86_FUNC(__imp__sub_002E26E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E26E0 movss xmm0, dword ptr [0x005FDB90]
	{ uint32_t ea = (uint32_t)(0x5FDB90u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E26E8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E26F0 movss [0x005FDB4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E26F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E26E0, __imp__sub_002E26E0)

X86_FUNC(__imp__sub_002E2700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2700 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2708 movss [0x005FDB3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2710 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2700, __imp__sub_002E2700)

X86_FUNC(__imp__sub_002E2720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2720 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2728 movss [0x005FDB74], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2730 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2720, __imp__sub_002E2720)

X86_FUNC(__imp__sub_002E2740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2740 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2748 movss [0x005FDB30], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2750 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2740, __imp__sub_002E2740)

X86_FUNC(__imp__sub_002E2760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2760 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2768 movss [0x005FDB54], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2770 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2760, __imp__sub_002E2760)

X86_FUNC(__imp__sub_002E2780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2780 movss xmm0, dword ptr [0x005FDB30]
	{ uint32_t ea = (uint32_t)(0x5FDB30u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2788 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E2790 movss [0x005FDB98], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2798 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2780, __imp__sub_002E2780)

X86_FUNC(__imp__sub_002E27A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E27A0 movss xmm0, dword ptr [0x005FDB54]
	{ uint32_t ea = (uint32_t)(0x5FDB54u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E27A8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E27B0 movss [0x005FDB60], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E27B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E27A0, __imp__sub_002E27A0)

X86_FUNC(__imp__sub_002E27C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E27C0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E27C8 movss [0x005FDB80], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E27D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E27C0, __imp__sub_002E27C0)

X86_FUNC(__imp__sub_002E27E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E27E0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E27E8 movss [0x005FDB8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E27F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E27E0, __imp__sub_002E27E0)

X86_FUNC(__imp__sub_002E2800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2800 movss xmm0, dword ptr [0x005FDB8C]
	{ uint32_t ea = (uint32_t)(0x5FDB8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2808 movss [0x005FDB64], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2810 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2800, __imp__sub_002E2800)

X86_FUNC(__imp__sub_002E2820) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2820 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2828 movss [0x005FDB5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2830 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2820, __imp__sub_002E2820)

X86_FUNC(__imp__sub_002E2840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2840 movss xmm0, dword ptr [0x005FDB54]
	{ uint32_t ea = (uint32_t)(0x5FDB54u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2848 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E2850 movss [0x005FDB40], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2858 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2840, __imp__sub_002E2840)

X86_FUNC(__imp__sub_002E2860) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2860 movss xmm0, dword ptr [0x005FDB54]
	{ uint32_t ea = (uint32_t)(0x5FDB54u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2868 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E2870 movss [0x005FDB48], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2878 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2860, __imp__sub_002E2860)

X86_FUNC(__imp__sub_002E2880) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2880 movss xmm0, dword ptr [0x005FDB54]
	{ uint32_t ea = (uint32_t)(0x5FDB54u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2888 subss xmm0, [0x005FDB48]
	{ uint32_t ea = (uint32_t)(0x5FDB48u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E2890 movss [0x005FDB44], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2898 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2880, __imp__sub_002E2880)

X86_FUNC(__imp__sub_002E28A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E28A0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E28A8 movss [0x005FDBD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDBD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E28B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E28A0, __imp__sub_002E28A0)

X86_FUNC(__imp__sub_002E28C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E28C0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E28C8 movss [0x005FDBE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDBE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E28D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E28C0, __imp__sub_002E28C0)

X86_FUNC(__imp__sub_002E28E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E28E0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E28E8 movss [0x005FDBB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDBB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E28F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E28E0, __imp__sub_002E28E0)

X86_FUNC(__imp__sub_002E2900) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2900 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2908 movss [0x005FDBA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDBA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2910 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2900, __imp__sub_002E2900)

X86_FUNC(__imp__sub_002E2920) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2920 movss xmm0, dword ptr [0x005FDBA4]
	{ uint32_t ea = (uint32_t)(0x5FDBA4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2928 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E2930 movss [0x005FDC00], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2938 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2920, __imp__sub_002E2920)

X86_FUNC(__imp__sub_002E2940) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2940 movss xmm0, dword ptr [0x005FDBA4]
	{ uint32_t ea = (uint32_t)(0x5FDBA4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2948 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E2950 movss [0x005FDBF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDBF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2958 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2940, __imp__sub_002E2940)

X86_FUNC(__imp__sub_002E2960) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2960 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2968 movss [0x005FDBDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDBDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2970 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2960, __imp__sub_002E2960)

X86_FUNC(__imp__sub_002E2980) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2980 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2988 movss [0x005FDBC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDBC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2990 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2980, __imp__sub_002E2980)

X86_FUNC(__imp__sub_002E29A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E29A0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E29A8 movss [0x005FDBD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDBD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E29B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E29A0, __imp__sub_002E29A0)

X86_FUNC(__imp__sub_002E29C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E29C0 movss xmm0, dword ptr [0x005FDBD8]
	{ uint32_t ea = (uint32_t)(0x5FDBD8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E29C8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E29D0 movss [0x005FDBE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDBE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E29D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E29C0, __imp__sub_002E29C0)

X86_FUNC(__imp__sub_002E29E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E29E0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E29E8 movss [0x005FDBD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDBD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E29F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E29E0, __imp__sub_002E29E0)

X86_FUNC(__imp__sub_002E2A00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2A00 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2A08 movss [0x005FDBEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDBECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2A10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2A00, __imp__sub_002E2A00)

X86_FUNC(__imp__sub_002E2A20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2A20 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2A28 movss [0x005FDBFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDBFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2A30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2A20, __imp__sub_002E2A20)

X86_FUNC(__imp__sub_002E2A40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2A40 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2A48 movss [0x005FDBB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDBB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2A50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2A40, __imp__sub_002E2A40)

X86_FUNC(__imp__sub_002E2A60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2A60 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2A68 movss [0x005FDBA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDBA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2A70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2A60, __imp__sub_002E2A60)

X86_FUNC(__imp__sub_002E2A80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2A80 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2A88 movss [0x005FDBE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDBE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2A90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2A80, __imp__sub_002E2A80)

X86_FUNC(__imp__sub_002E2AA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2AA0 movss xmm0, dword ptr [0x005FDBA8]
	{ uint32_t ea = (uint32_t)(0x5FDBA8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2AA8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E2AB0 movss [0x005FDC04], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2AB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2AA0, __imp__sub_002E2AA0)

X86_FUNC(__imp__sub_002E2AC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2AC0 movss xmm0, dword ptr [0x005FDBE0]
	{ uint32_t ea = (uint32_t)(0x5FDBE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2AC8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E2AD0 movss [0x005FDBC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDBC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2AD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2AC0, __imp__sub_002E2AC0)

X86_FUNC(__imp__sub_002E2AE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2AE0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2AE8 movss [0x005FDBF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDBF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2AF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2AE0, __imp__sub_002E2AE0)

X86_FUNC(__imp__sub_002E2B00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2B00 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2B08 movss [0x005FDBF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDBF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2B10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2B00, __imp__sub_002E2B00)

X86_FUNC(__imp__sub_002E2B20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2B20 movss xmm0, dword ptr [0x005FDBF8]
	{ uint32_t ea = (uint32_t)(0x5FDBF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2B28 movss [0x005FDBA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDBA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2B30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2B20, __imp__sub_002E2B20)

X86_FUNC(__imp__sub_002E2B40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2B40 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2B48 movss [0x005FDBB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDBB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2B50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2B40, __imp__sub_002E2B40)

X86_FUNC(__imp__sub_002E2B60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2B60 movss xmm0, dword ptr [0x005FDBE0]
	{ uint32_t ea = (uint32_t)(0x5FDBE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2B68 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E2B70 movss [0x005FDBCC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDBCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2B78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2B60, __imp__sub_002E2B60)

X86_FUNC(__imp__sub_002E2B80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2B80 movss xmm0, dword ptr [0x005FDBE0]
	{ uint32_t ea = (uint32_t)(0x5FDBE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2B88 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E2B90 movss [0x005FDBC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDBC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2B98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2B80, __imp__sub_002E2B80)

X86_FUNC(__imp__sub_002E2BA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2BA0 movss xmm0, dword ptr [0x005FDBE0]
	{ uint32_t ea = (uint32_t)(0x5FDBE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2BA8 subss xmm0, [0x005FDBC0]
	{ uint32_t ea = (uint32_t)(0x5FDBC0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E2BB0 movss [0x005FDB9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDB9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2BB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2BA0, __imp__sub_002E2BA0)

X86_FUNC(__imp__sub_002E2BC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2BC0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2BC8 movss [0x005FDBAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDBACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2BD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2BC0, __imp__sub_002E2BC0)

X86_FUNC(__imp__sub_002E2BE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2BE0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2BE8 divss xmm0, [0x005FDBAC]
	{ uint32_t ea = (uint32_t)(0x5FDBACu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E2BF0 movss [0x005FDBBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDBBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2BF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2BE0, __imp__sub_002E2BE0)

X86_FUNC(__imp__sub_002E2C00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2C00 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2C08 movss [0x005FDC3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2C10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2C00, __imp__sub_002E2C00)

X86_FUNC(__imp__sub_002E2C20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2C20 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2C28 movss [0x005FDC50], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2C30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2C20, __imp__sub_002E2C20)

X86_FUNC(__imp__sub_002E2C40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2C40 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2C48 movss [0x005FDC20], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2C50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2C40, __imp__sub_002E2C40)

X86_FUNC(__imp__sub_002E2C60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2C60 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2C68 movss [0x005FDC10], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2C70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2C60, __imp__sub_002E2C60)

X86_FUNC(__imp__sub_002E2C80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2C80 movss xmm0, dword ptr [0x005FDC10]
	{ uint32_t ea = (uint32_t)(0x5FDC10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2C88 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E2C90 movss [0x005FDC6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2C98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2C80, __imp__sub_002E2C80)

X86_FUNC(__imp__sub_002E2CA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2CA0 movss xmm0, dword ptr [0x005FDC10]
	{ uint32_t ea = (uint32_t)(0x5FDC10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2CA8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E2CB0 movss [0x005FDC60], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2CB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2CA0, __imp__sub_002E2CA0)

X86_FUNC(__imp__sub_002E2CC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2CC0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2CC8 movss [0x005FDC48], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2CD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2CC0, __imp__sub_002E2CC0)

X86_FUNC(__imp__sub_002E2CE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2CE0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2CE8 movss [0x005FDC34], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2CF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2CE0, __imp__sub_002E2CE0)

X86_FUNC(__imp__sub_002E2D00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2D00 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2D08 movss [0x005FDC44], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2D10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2D00, __imp__sub_002E2D00)

X86_FUNC(__imp__sub_002E2D20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2D20 movss xmm0, dword ptr [0x005FDC44]
	{ uint32_t ea = (uint32_t)(0x5FDC44u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2D28 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E2D30 movss [0x005FDC54], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2D38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2D20, __imp__sub_002E2D20)

X86_FUNC(__imp__sub_002E2D40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2D40 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2D48 movss [0x005FDC40], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2D50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2D40, __imp__sub_002E2D40)

X86_FUNC(__imp__sub_002E2D60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2D60 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2D68 movss [0x005FDC58], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2D70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2D60, __imp__sub_002E2D60)

X86_FUNC(__imp__sub_002E2D80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2D80 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2D88 movss [0x005FDC68], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2D90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2D80, __imp__sub_002E2D80)

X86_FUNC(__imp__sub_002E2DA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2DA0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2DA8 movss [0x005FDC1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2DB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2DA0, __imp__sub_002E2DA0)

X86_FUNC(__imp__sub_002E2DC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2DC0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2DC8 movss [0x005FDC14], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2DD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2DC0, __imp__sub_002E2DC0)

X86_FUNC(__imp__sub_002E2DE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2DE0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2DE8 movss [0x005FDC4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2DF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2DE0, __imp__sub_002E2DE0)

X86_FUNC(__imp__sub_002E2E00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2E00 movss xmm0, dword ptr [0x005FDC14]
	{ uint32_t ea = (uint32_t)(0x5FDC14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2E08 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E2E10 movss [0x005FDC70], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2E18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2E00, __imp__sub_002E2E00)

X86_FUNC(__imp__sub_002E2E20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2E20 movss xmm0, dword ptr [0x005FDC4C]
	{ uint32_t ea = (uint32_t)(0x5FDC4Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2E28 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E2E30 movss [0x005FDC30], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2E38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2E20, __imp__sub_002E2E20)

X86_FUNC(__imp__sub_002E2E40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2E40 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2E48 movss [0x005FDC5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2E50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2E40, __imp__sub_002E2E40)

X86_FUNC(__imp__sub_002E2E60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2E60 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2E68 movss [0x005FDC64], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2E70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2E60, __imp__sub_002E2E60)

X86_FUNC(__imp__sub_002E2E80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2E80 movss xmm0, dword ptr [0x005FDC64]
	{ uint32_t ea = (uint32_t)(0x5FDC64u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2E88 movss [0x005FDC0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2E90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2E80, __imp__sub_002E2E80)

X86_FUNC(__imp__sub_002E2EA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2EA0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2EA8 movss [0x005FDC24], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2EB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2EA0, __imp__sub_002E2EA0)

X86_FUNC(__imp__sub_002E2EC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2EC0 movss xmm0, dword ptr [0x005FDC4C]
	{ uint32_t ea = (uint32_t)(0x5FDC4Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2EC8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E2ED0 movss [0x005FDC38], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2ED8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2EC0, __imp__sub_002E2EC0)

X86_FUNC(__imp__sub_002E2EE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2EE0 movss xmm0, dword ptr [0x005FDC4C]
	{ uint32_t ea = (uint32_t)(0x5FDC4Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2EE8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E2EF0 movss [0x005FDC2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2EF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2EE0, __imp__sub_002E2EE0)

X86_FUNC(__imp__sub_002E2F00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2F00 movss xmm0, dword ptr [0x005FDC4C]
	{ uint32_t ea = (uint32_t)(0x5FDC4Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2F08 subss xmm0, [0x005FDC2C]
	{ uint32_t ea = (uint32_t)(0x5FDC2Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E2F10 movss [0x005FDC08], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2F18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2F00, __imp__sub_002E2F00)

X86_FUNC(__imp__sub_002E2F20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2F20 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2F28 movss [0x005FDC18], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2F30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2F20, __imp__sub_002E2F20)

X86_FUNC(__imp__sub_002E2F40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2F40 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2F48 divss xmm0, [0x005FDC18]
	{ uint32_t ea = (uint32_t)(0x5FDC18u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E2F50 movss [0x005FDC28], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2F58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2F40, __imp__sub_002E2F40)

X86_FUNC(__imp__sub_002E2F60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2F60 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2F68 movss [0x005FDCA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDCA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2F70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2F60, __imp__sub_002E2F60)

X86_FUNC(__imp__sub_002E2F80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2F80 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2F88 movss [0x005FDCBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDCBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2F90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2F80, __imp__sub_002E2F80)

X86_FUNC(__imp__sub_002E2FA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2FA0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2FA8 movss [0x005FDC8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2FB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2FA0, __imp__sub_002E2FA0)

X86_FUNC(__imp__sub_002E2FC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2FC0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2FC8 movss [0x005FDC7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2FD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2FC0, __imp__sub_002E2FC0)

X86_FUNC(__imp__sub_002E2FE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E2FE0 movss xmm0, dword ptr [0x005FDC7C]
	{ uint32_t ea = (uint32_t)(0x5FDC7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E2FE8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E2FF0 movss [0x005FDCD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDCD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E2FF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E2FE0, __imp__sub_002E2FE0)

X86_FUNC(__imp__sub_002E3000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3000 movss xmm0, dword ptr [0x005FDC7C]
	{ uint32_t ea = (uint32_t)(0x5FDC7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3008 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E3010 movss [0x005FDCCC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDCCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3018 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3000, __imp__sub_002E3000)

X86_FUNC(__imp__sub_002E3020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3020 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3028 movss [0x005FDCB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDCB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3030 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3020, __imp__sub_002E3020)

X86_FUNC(__imp__sub_002E3040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3040 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3048 movss [0x005FDCA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDCA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3050 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3040, __imp__sub_002E3040)

X86_FUNC(__imp__sub_002E3060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3060 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3068 movss [0x005FDCB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDCB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3070 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3060, __imp__sub_002E3060)

X86_FUNC(__imp__sub_002E3080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3080 movss xmm0, dword ptr [0x005FDCB0]
	{ uint32_t ea = (uint32_t)(0x5FDCB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3088 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E3090 movss [0x005FDCC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDCC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3098 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3080, __imp__sub_002E3080)

X86_FUNC(__imp__sub_002E30A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E30A0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E30A8 movss [0x005FDCAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDCACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E30B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E30A0, __imp__sub_002E30A0)

X86_FUNC(__imp__sub_002E30C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E30C0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E30C8 movss [0x005FDCC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDCC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E30D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E30C0, __imp__sub_002E30C0)

X86_FUNC(__imp__sub_002E30E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E30E0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E30E8 movss [0x005FDCD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDCD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E30F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E30E0, __imp__sub_002E30E0)

X86_FUNC(__imp__sub_002E3100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3100 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3108 movss [0x005FDC88], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3110 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3100, __imp__sub_002E3100)

X86_FUNC(__imp__sub_002E3120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3120 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3128 movss [0x005FDC80], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3130 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3120, __imp__sub_002E3120)

X86_FUNC(__imp__sub_002E3140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3140 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3148 movss [0x005FDCB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDCB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3150 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3140, __imp__sub_002E3140)

X86_FUNC(__imp__sub_002E3160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3160 movss xmm0, dword ptr [0x005FDC80]
	{ uint32_t ea = (uint32_t)(0x5FDC80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3168 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E3170 movss [0x005FDCDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDCDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3178 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3160, __imp__sub_002E3160)

X86_FUNC(__imp__sub_002E3180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3180 movss xmm0, dword ptr [0x005FDCB8]
	{ uint32_t ea = (uint32_t)(0x5FDCB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3188 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E3190 movss [0x005FDC9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3198 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3180, __imp__sub_002E3180)

X86_FUNC(__imp__sub_002E31A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E31A0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E31A8 movss [0x005FDCC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDCC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E31B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E31A0, __imp__sub_002E31A0)

X86_FUNC(__imp__sub_002E31C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E31C0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E31C8 movss [0x005FDCD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDCD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E31D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E31C0, __imp__sub_002E31C0)

X86_FUNC(__imp__sub_002E31E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E31E0 movss xmm0, dword ptr [0x005FDCD0]
	{ uint32_t ea = (uint32_t)(0x5FDCD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E31E8 movss [0x005FDC78], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E31F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E31E0, __imp__sub_002E31E0)

X86_FUNC(__imp__sub_002E3200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3200 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3208 movss [0x005FDC90], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3210 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3200, __imp__sub_002E3200)

X86_FUNC(__imp__sub_002E3220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3220 movss xmm0, dword ptr [0x005FDCB8]
	{ uint32_t ea = (uint32_t)(0x5FDCB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3228 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E3230 movss [0x005FDCA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDCA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3238 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3220, __imp__sub_002E3220)

X86_FUNC(__imp__sub_002E3240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3240 movss xmm0, dword ptr [0x005FDCB8]
	{ uint32_t ea = (uint32_t)(0x5FDCB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3248 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E3250 movss [0x005FDC98], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3258 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3240, __imp__sub_002E3240)

X86_FUNC(__imp__sub_002E3260) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3260 movss xmm0, dword ptr [0x005FDCB8]
	{ uint32_t ea = (uint32_t)(0x5FDCB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3268 subss xmm0, [0x005FDC98]
	{ uint32_t ea = (uint32_t)(0x5FDC98u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E3270 movss [0x005FDC74], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3278 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3260, __imp__sub_002E3260)

X86_FUNC(__imp__sub_002E3280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3280 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3288 movss [0x005FDC84], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3290 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3280, __imp__sub_002E3280)

X86_FUNC(__imp__sub_002E32A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E32A0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E32A8 divss xmm0, [0x005FDC84]
	{ uint32_t ea = (uint32_t)(0x5FDC84u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E32B0 movss [0x005FDC94], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDC94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E32B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E32A0, __imp__sub_002E32A0)

X86_FUNC(__imp__sub_002E32C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E32C0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E32C8 movss [0x005FDD14], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E32D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E32C0, __imp__sub_002E32C0)

X86_FUNC(__imp__sub_002E32E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E32E0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E32E8 movss [0x005FDD28], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E32F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E32E0, __imp__sub_002E32E0)

X86_FUNC(__imp__sub_002E3300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3300 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3308 movss [0x005FDCF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDCF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3310 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3300, __imp__sub_002E3300)

X86_FUNC(__imp__sub_002E3320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3320 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3328 movss [0x005FDCE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDCE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3330 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3320, __imp__sub_002E3320)

X86_FUNC(__imp__sub_002E3340) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3340 movss xmm0, dword ptr [0x005FDCE8]
	{ uint32_t ea = (uint32_t)(0x5FDCE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3348 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E3350 movss [0x005FDD44], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3358 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3340, __imp__sub_002E3340)

X86_FUNC(__imp__sub_002E3360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3360 movss xmm0, dword ptr [0x005FDCE8]
	{ uint32_t ea = (uint32_t)(0x5FDCE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3368 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E3370 movss [0x005FDD38], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3378 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3360, __imp__sub_002E3360)

X86_FUNC(__imp__sub_002E3380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3380 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3388 movss [0x005FDD20], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3390 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3380, __imp__sub_002E3380)

X86_FUNC(__imp__sub_002E33A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E33A0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E33A8 movss [0x005FDD0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E33B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E33A0, __imp__sub_002E33A0)

X86_FUNC(__imp__sub_002E33C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E33C0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E33C8 movss [0x005FDD1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E33D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E33C0, __imp__sub_002E33C0)

X86_FUNC(__imp__sub_002E33E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E33E0 movss xmm0, dword ptr [0x005FDD1C]
	{ uint32_t ea = (uint32_t)(0x5FDD1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E33E8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E33F0 movss [0x005FDD2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E33F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E33E0, __imp__sub_002E33E0)

X86_FUNC(__imp__sub_002E3400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3400 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3408 movss [0x005FDD18], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3410 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3400, __imp__sub_002E3400)

X86_FUNC(__imp__sub_002E3420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3420 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3428 movss [0x005FDD30], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3430 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3420, __imp__sub_002E3420)

X86_FUNC(__imp__sub_002E3440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3440 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3448 movss [0x005FDD40], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3450 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3440, __imp__sub_002E3440)

X86_FUNC(__imp__sub_002E3460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3460 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3468 movss [0x005FDCF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDCF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3470 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3460, __imp__sub_002E3460)

X86_FUNC(__imp__sub_002E3480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3480 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3488 movss [0x005FDCEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDCECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3490 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3480, __imp__sub_002E3480)

X86_FUNC(__imp__sub_002E34A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E34A0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E34A8 movss [0x005FDD24], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E34B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E34A0, __imp__sub_002E34A0)

X86_FUNC(__imp__sub_002E34C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E34C0 movss xmm0, dword ptr [0x005FDCEC]
	{ uint32_t ea = (uint32_t)(0x5FDCECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E34C8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E34D0 movss [0x005FDD48], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E34D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E34C0, __imp__sub_002E34C0)

X86_FUNC(__imp__sub_002E34E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E34E0 movss xmm0, dword ptr [0x005FDD24]
	{ uint32_t ea = (uint32_t)(0x5FDD24u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E34E8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E34F0 movss [0x005FDD08], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E34F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E34E0, __imp__sub_002E34E0)

X86_FUNC(__imp__sub_002E3500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3500 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3508 movss [0x005FDD34], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3510 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3500, __imp__sub_002E3500)

X86_FUNC(__imp__sub_002E3520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3520 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3528 movss [0x005FDD3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3530 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3520, __imp__sub_002E3520)

X86_FUNC(__imp__sub_002E3540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3540 movss xmm0, dword ptr [0x005FDD3C]
	{ uint32_t ea = (uint32_t)(0x5FDD3Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3548 movss [0x005FDCE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDCE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3550 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3540, __imp__sub_002E3540)

X86_FUNC(__imp__sub_002E3560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3560 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3568 movss [0x005FDCFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDCFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3570 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3560, __imp__sub_002E3560)

X86_FUNC(__imp__sub_002E3580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3580 movss xmm0, dword ptr [0x005FDD24]
	{ uint32_t ea = (uint32_t)(0x5FDD24u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3588 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E3590 movss [0x005FDD10], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3598 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3580, __imp__sub_002E3580)

X86_FUNC(__imp__sub_002E35A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E35A0 movss xmm0, dword ptr [0x005FDD24]
	{ uint32_t ea = (uint32_t)(0x5FDD24u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E35A8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E35B0 movss [0x005FDD04], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E35B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E35A0, __imp__sub_002E35A0)

X86_FUNC(__imp__sub_002E35C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E35C0 movss xmm0, dword ptr [0x005FDD24]
	{ uint32_t ea = (uint32_t)(0x5FDD24u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E35C8 subss xmm0, [0x005FDD04]
	{ uint32_t ea = (uint32_t)(0x5FDD04u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E35D0 movss [0x005FDCE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDCE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E35D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E35C0, __imp__sub_002E35C0)

X86_FUNC(__imp__sub_002E35E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E35E0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E35E8 movss [0x005FDCF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDCF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E35F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E35E0, __imp__sub_002E35E0)

X86_FUNC(__imp__sub_002E3600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3600 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3608 divss xmm0, [0x005FDCF0]
	{ uint32_t ea = (uint32_t)(0x5FDCF0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E3610 movss [0x005FDD00], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3618 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3600, __imp__sub_002E3600)

X86_FUNC(__imp__sub_002E3620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3620 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3628 movss [0x005FDD80], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3630 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3620, __imp__sub_002E3620)

X86_FUNC(__imp__sub_002E3640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3640 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3648 movss [0x005FDD94], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3650 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3640, __imp__sub_002E3640)

X86_FUNC(__imp__sub_002E3660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3660 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3668 movss [0x005FDD64], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3670 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3660, __imp__sub_002E3660)

X86_FUNC(__imp__sub_002E3680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3680 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3688 movss [0x005FDD54], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3690 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3680, __imp__sub_002E3680)

X86_FUNC(__imp__sub_002E36A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E36A0 movss xmm0, dword ptr [0x005FDD54]
	{ uint32_t ea = (uint32_t)(0x5FDD54u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E36A8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E36B0 movss [0x005FDDB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDDB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E36B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E36A0, __imp__sub_002E36A0)

X86_FUNC(__imp__sub_002E36C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E36C0 movss xmm0, dword ptr [0x005FDD54]
	{ uint32_t ea = (uint32_t)(0x5FDD54u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E36C8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E36D0 movss [0x005FDDA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDDA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E36D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E36C0, __imp__sub_002E36C0)

X86_FUNC(__imp__sub_002E36E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E36E0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E36E8 movss [0x005FDD8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E36F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E36E0, __imp__sub_002E36E0)

X86_FUNC(__imp__sub_002E3700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3700 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3708 movss [0x005FDD78], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3710 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3700, __imp__sub_002E3700)

X86_FUNC(__imp__sub_002E3720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3720 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3728 movss [0x005FDD88], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3730 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3720, __imp__sub_002E3720)

X86_FUNC(__imp__sub_002E3740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3740 movss xmm0, dword ptr [0x005FDD88]
	{ uint32_t ea = (uint32_t)(0x5FDD88u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3748 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E3750 movss [0x005FDD98], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3758 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3740, __imp__sub_002E3740)

X86_FUNC(__imp__sub_002E3760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3760 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3768 movss [0x005FDD84], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3770 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3760, __imp__sub_002E3760)

X86_FUNC(__imp__sub_002E3780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3780 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3788 movss [0x005FDD9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3790 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3780, __imp__sub_002E3780)

X86_FUNC(__imp__sub_002E37A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E37A0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E37A8 movss [0x005FDDAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDDACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E37B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E37A0, __imp__sub_002E37A0)

X86_FUNC(__imp__sub_002E37C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E37C0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E37C8 movss [0x005FDD60], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E37D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E37C0, __imp__sub_002E37C0)

X86_FUNC(__imp__sub_002E37E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E37E0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E37E8 movss [0x005FDD58], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E37F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E37E0, __imp__sub_002E37E0)

X86_FUNC(__imp__sub_002E3800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3800 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3808 movss [0x005FDD90], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3810 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3800, __imp__sub_002E3800)

X86_FUNC(__imp__sub_002E3820) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3820 movss xmm0, dword ptr [0x005FDD58]
	{ uint32_t ea = (uint32_t)(0x5FDD58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3828 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E3830 movss [0x005FDDB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDDB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3838 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3820, __imp__sub_002E3820)

X86_FUNC(__imp__sub_002E3840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3840 movss xmm0, dword ptr [0x005FDD90]
	{ uint32_t ea = (uint32_t)(0x5FDD90u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3848 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E3850 movss [0x005FDD74], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3858 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3840, __imp__sub_002E3840)

X86_FUNC(__imp__sub_002E3860) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3860 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3868 movss [0x005FDDA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDDA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3870 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3860, __imp__sub_002E3860)

X86_FUNC(__imp__sub_002E3880) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3880 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3888 movss [0x005FDDA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDDA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3890 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3880, __imp__sub_002E3880)

X86_FUNC(__imp__sub_002E38A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E38A0 movss xmm0, dword ptr [0x005FDDA8]
	{ uint32_t ea = (uint32_t)(0x5FDDA8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E38A8 movss [0x005FDD50], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E38B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E38A0, __imp__sub_002E38A0)

X86_FUNC(__imp__sub_002E38C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E38C0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E38C8 movss [0x005FDD68], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E38D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E38C0, __imp__sub_002E38C0)

X86_FUNC(__imp__sub_002E38E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E38E0 movss xmm0, dword ptr [0x005FDD90]
	{ uint32_t ea = (uint32_t)(0x5FDD90u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E38E8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E38F0 movss [0x005FDD7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E38F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E38E0, __imp__sub_002E38E0)

X86_FUNC(__imp__sub_002E3900) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3900 movss xmm0, dword ptr [0x005FDD90]
	{ uint32_t ea = (uint32_t)(0x5FDD90u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3908 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E3910 movss [0x005FDD70], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3918 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3900, __imp__sub_002E3900)

X86_FUNC(__imp__sub_002E3920) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3920 movss xmm0, dword ptr [0x005FDD90]
	{ uint32_t ea = (uint32_t)(0x5FDD90u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3928 subss xmm0, [0x005FDD70]
	{ uint32_t ea = (uint32_t)(0x5FDD70u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E3930 movss [0x005FDD4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3938 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3920, __imp__sub_002E3920)

X86_FUNC(__imp__sub_002E3940) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3940 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3948 movss [0x005FDD5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3950 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3940, __imp__sub_002E3940)

X86_FUNC(__imp__sub_002E3960) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3960 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3968 divss xmm0, [0x005FDD5C]
	{ uint32_t ea = (uint32_t)(0x5FDD5Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E3970 movss [0x005FDD6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDD6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3978 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3960, __imp__sub_002E3960)

X86_FUNC(__imp__sub_002E3980) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3980 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3988 movss [0x005FDDEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDDECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3990 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3980, __imp__sub_002E3980)

X86_FUNC(__imp__sub_002E39A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E39A0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E39A8 movss [0x005FDE00], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E39B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E39A0, __imp__sub_002E39A0)

X86_FUNC(__imp__sub_002E39C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E39C0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E39C8 movss [0x005FDDD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDDD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E39D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E39C0, __imp__sub_002E39C0)

X86_FUNC(__imp__sub_002E39E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E39E0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E39E8 movss [0x005FDDC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDDC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E39F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E39E0, __imp__sub_002E39E0)

X86_FUNC(__imp__sub_002E3A00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3A00 movss xmm0, dword ptr [0x005FDDC0]
	{ uint32_t ea = (uint32_t)(0x5FDDC0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3A08 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E3A10 movss [0x005FDE1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3A18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3A00, __imp__sub_002E3A00)

X86_FUNC(__imp__sub_002E3A20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3A20 movss xmm0, dword ptr [0x005FDDC0]
	{ uint32_t ea = (uint32_t)(0x5FDDC0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3A28 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E3A30 movss [0x005FDE10], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3A38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3A20, __imp__sub_002E3A20)

X86_FUNC(__imp__sub_002E3A40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3A40 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3A48 movss [0x005FDDF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDDF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3A50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3A40, __imp__sub_002E3A40)

X86_FUNC(__imp__sub_002E3A60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3A60 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3A68 movss [0x005FDDE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDDE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3A70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3A60, __imp__sub_002E3A60)

X86_FUNC(__imp__sub_002E3A80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3A80 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3A88 movss [0x005FDDF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDDF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3A90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3A80, __imp__sub_002E3A80)

X86_FUNC(__imp__sub_002E3AA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3AA0 movss xmm0, dword ptr [0x005FDDF4]
	{ uint32_t ea = (uint32_t)(0x5FDDF4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3AA8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E3AB0 movss [0x005FDE04], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3AB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3AA0, __imp__sub_002E3AA0)

X86_FUNC(__imp__sub_002E3AC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3AC0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3AC8 movss [0x005FDDF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDDF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3AD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3AC0, __imp__sub_002E3AC0)

X86_FUNC(__imp__sub_002E3AE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3AE0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3AE8 movss [0x005FDE08], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3AF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3AE0, __imp__sub_002E3AE0)

X86_FUNC(__imp__sub_002E3B00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3B00 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3B08 movss [0x005FDE18], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3B10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3B00, __imp__sub_002E3B00)

X86_FUNC(__imp__sub_002E3B20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3B20 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3B28 movss [0x005FDDCC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDDCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3B30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3B20, __imp__sub_002E3B20)

X86_FUNC(__imp__sub_002E3B40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3B40 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3B48 movss [0x005FDDC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDDC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3B50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3B40, __imp__sub_002E3B40)

X86_FUNC(__imp__sub_002E3B60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3B60 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3B68 movss [0x005FDDFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDDFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3B70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3B60, __imp__sub_002E3B60)

X86_FUNC(__imp__sub_002E3B80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3B80 movss xmm0, dword ptr [0x005FDDC4]
	{ uint32_t ea = (uint32_t)(0x5FDDC4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3B88 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E3B90 movss [0x005FDE20], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3B98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3B80, __imp__sub_002E3B80)

X86_FUNC(__imp__sub_002E3BA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3BA0 movss xmm0, dword ptr [0x005FDDFC]
	{ uint32_t ea = (uint32_t)(0x5FDDFCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3BA8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E3BB0 movss [0x005FDDE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDDE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3BB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3BA0, __imp__sub_002E3BA0)

X86_FUNC(__imp__sub_002E3BC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3BC0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3BC8 movss [0x005FDE0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3BD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3BC0, __imp__sub_002E3BC0)

X86_FUNC(__imp__sub_002E3BE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3BE0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3BE8 movss [0x005FDE14], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3BF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3BE0, __imp__sub_002E3BE0)

X86_FUNC(__imp__sub_002E3C00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3C00 movss xmm0, dword ptr [0x005FDE14]
	{ uint32_t ea = (uint32_t)(0x5FDE14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3C08 movss [0x005FDDBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDDBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3C10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3C00, __imp__sub_002E3C00)

X86_FUNC(__imp__sub_002E3C20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3C20 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3C28 movss [0x005FDDD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDDD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3C30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3C20, __imp__sub_002E3C20)

X86_FUNC(__imp__sub_002E3C40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3C40 movss xmm0, dword ptr [0x005FDDFC]
	{ uint32_t ea = (uint32_t)(0x5FDDFCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3C48 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E3C50 movss [0x005FDDE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDDE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3C58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3C40, __imp__sub_002E3C40)

X86_FUNC(__imp__sub_002E3C60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3C60 movss xmm0, dword ptr [0x005FDDFC]
	{ uint32_t ea = (uint32_t)(0x5FDDFCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3C68 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E3C70 movss [0x005FDDDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDDDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3C78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3C60, __imp__sub_002E3C60)

X86_FUNC(__imp__sub_002E3C80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3C80 movss xmm0, dword ptr [0x005FDDFC]
	{ uint32_t ea = (uint32_t)(0x5FDDFCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3C88 subss xmm0, [0x005FDDDC]
	{ uint32_t ea = (uint32_t)(0x5FDDDCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E3C90 movss [0x005FDDB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDDB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3C98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3C80, __imp__sub_002E3C80)

X86_FUNC(__imp__sub_002E3CA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3CA0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3CA8 movss [0x005FDDC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDDC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3CB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3CA0, __imp__sub_002E3CA0)

X86_FUNC(__imp__sub_002E3CC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3CC0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3CC8 divss xmm0, [0x005FDDC8]
	{ uint32_t ea = (uint32_t)(0x5FDDC8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E3CD0 movss [0x005FDDD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDDD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3CD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3CC0, __imp__sub_002E3CC0)

X86_FUNC(__imp__sub_002E3CE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3CE0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3CE8 movss [0x005FDE58], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3CF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3CE0, __imp__sub_002E3CE0)

X86_FUNC(__imp__sub_002E3D00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3D00 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3D08 movss [0x005FDE6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3D10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3D00, __imp__sub_002E3D00)

X86_FUNC(__imp__sub_002E3D20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3D20 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3D28 movss [0x005FDE3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3D30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3D20, __imp__sub_002E3D20)

X86_FUNC(__imp__sub_002E3D40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3D40 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3D48 movss [0x005FDE2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3D50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3D40, __imp__sub_002E3D40)

X86_FUNC(__imp__sub_002E3D60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3D60 movss xmm0, dword ptr [0x005FDE2C]
	{ uint32_t ea = (uint32_t)(0x5FDE2Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3D68 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E3D70 movss [0x005FDE88], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3D78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3D60, __imp__sub_002E3D60)

X86_FUNC(__imp__sub_002E3D80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3D80 movss xmm0, dword ptr [0x005FDE2C]
	{ uint32_t ea = (uint32_t)(0x5FDE2Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3D88 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E3D90 movss [0x005FDE7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3D98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3D80, __imp__sub_002E3D80)

X86_FUNC(__imp__sub_002E3DA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3DA0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3DA8 movss [0x005FDE64], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3DB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3DA0, __imp__sub_002E3DA0)

X86_FUNC(__imp__sub_002E3DC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3DC0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3DC8 movss [0x005FDE50], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3DD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3DC0, __imp__sub_002E3DC0)

X86_FUNC(__imp__sub_002E3DE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3DE0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3DE8 movss [0x005FDE60], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3DF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3DE0, __imp__sub_002E3DE0)

X86_FUNC(__imp__sub_002E3E00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3E00 movss xmm0, dword ptr [0x005FDE60]
	{ uint32_t ea = (uint32_t)(0x5FDE60u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3E08 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E3E10 movss [0x005FDE70], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3E18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3E00, __imp__sub_002E3E00)

X86_FUNC(__imp__sub_002E3E20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3E20 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3E28 movss [0x005FDE5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3E30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3E20, __imp__sub_002E3E20)

X86_FUNC(__imp__sub_002E3E40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3E40 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3E48 movss [0x005FDE74], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3E50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3E40, __imp__sub_002E3E40)

X86_FUNC(__imp__sub_002E3E60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3E60 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3E68 movss [0x005FDE84], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3E70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3E60, __imp__sub_002E3E60)

X86_FUNC(__imp__sub_002E3E80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3E80 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3E88 movss [0x005FDE38], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3E90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3E80, __imp__sub_002E3E80)

X86_FUNC(__imp__sub_002E3EA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3EA0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3EA8 movss [0x005FDE30], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3EB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3EA0, __imp__sub_002E3EA0)

X86_FUNC(__imp__sub_002E3EC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3EC0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3EC8 movss [0x005FDE68], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3ED0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3EC0, __imp__sub_002E3EC0)

X86_FUNC(__imp__sub_002E3EE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3EE0 movss xmm0, dword ptr [0x005FDE30]
	{ uint32_t ea = (uint32_t)(0x5FDE30u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3EE8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E3EF0 movss [0x005FDE8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3EF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3EE0, __imp__sub_002E3EE0)

X86_FUNC(__imp__sub_002E3F00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3F00 movss xmm0, dword ptr [0x005FDE68]
	{ uint32_t ea = (uint32_t)(0x5FDE68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3F08 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E3F10 movss [0x005FDE4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3F18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3F00, __imp__sub_002E3F00)

X86_FUNC(__imp__sub_002E3F20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3F20 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3F28 movss [0x005FDE78], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3F30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3F20, __imp__sub_002E3F20)

X86_FUNC(__imp__sub_002E3F40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3F40 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3F48 movss [0x005FDE80], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3F50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3F40, __imp__sub_002E3F40)

X86_FUNC(__imp__sub_002E3F60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3F60 movss xmm0, dword ptr [0x005FDE80]
	{ uint32_t ea = (uint32_t)(0x5FDE80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3F68 movss [0x005FDE28], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3F70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3F60, __imp__sub_002E3F60)

X86_FUNC(__imp__sub_002E3F80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3F80 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3F88 movss [0x005FDE40], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3F90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3F80, __imp__sub_002E3F80)

X86_FUNC(__imp__sub_002E3FA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3FA0 movss xmm0, dword ptr [0x005FDE68]
	{ uint32_t ea = (uint32_t)(0x5FDE68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3FA8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E3FB0 movss [0x005FDE54], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3FB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3FA0, __imp__sub_002E3FA0)

X86_FUNC(__imp__sub_002E3FC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3FC0 movss xmm0, dword ptr [0x005FDE68]
	{ uint32_t ea = (uint32_t)(0x5FDE68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3FC8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E3FD0 movss [0x005FDE48], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3FD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3FC0, __imp__sub_002E3FC0)

X86_FUNC(__imp__sub_002E3FE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E3FE0 movss xmm0, dword ptr [0x005FDE68]
	{ uint32_t ea = (uint32_t)(0x5FDE68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E3FE8 subss xmm0, [0x005FDE48]
	{ uint32_t ea = (uint32_t)(0x5FDE48u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E3FF0 movss [0x005FDE24], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E3FF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E3FE0, __imp__sub_002E3FE0)

X86_FUNC(__imp__sub_002E4000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4000 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4008 movss [0x005FDE34], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4010 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4000, __imp__sub_002E4000)

X86_FUNC(__imp__sub_002E4020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4020 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4028 divss xmm0, [0x005FDE34]
	{ uint32_t ea = (uint32_t)(0x5FDE34u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E4030 movss [0x005FDE44], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4038 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4020, __imp__sub_002E4020)

X86_FUNC(__imp__sub_002E4040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4040 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4048 movss [0x005FDEC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDEC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4050 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4040, __imp__sub_002E4040)

X86_FUNC(__imp__sub_002E4060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4060 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4068 movss [0x005FDED8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDED8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4070 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4060, __imp__sub_002E4060)

X86_FUNC(__imp__sub_002E4080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4080 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4088 movss [0x005FDEA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDEA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4090 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4080, __imp__sub_002E4080)

X86_FUNC(__imp__sub_002E40A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E40A0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E40A8 movss [0x005FDE98], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E40B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E40A0, __imp__sub_002E40A0)

X86_FUNC(__imp__sub_002E40C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E40C0 movss xmm0, dword ptr [0x005FDE98]
	{ uint32_t ea = (uint32_t)(0x5FDE98u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E40C8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E40D0 movss [0x005FDEF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDEF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E40D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E40C0, __imp__sub_002E40C0)

X86_FUNC(__imp__sub_002E40E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E40E0 movss xmm0, dword ptr [0x005FDE98]
	{ uint32_t ea = (uint32_t)(0x5FDE98u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E40E8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E40F0 movss [0x005FDEE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDEE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E40F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E40E0, __imp__sub_002E40E0)

X86_FUNC(__imp__sub_002E4100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4100 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4108 movss [0x005FDED0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDED0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4110 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4100, __imp__sub_002E4100)

X86_FUNC(__imp__sub_002E4120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4120 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4128 movss [0x005FDEBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDEBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4130 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4120, __imp__sub_002E4120)

X86_FUNC(__imp__sub_002E4140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4140 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4148 movss [0x005FDECC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDECCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4150 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4140, __imp__sub_002E4140)

X86_FUNC(__imp__sub_002E4160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4160 movss xmm0, dword ptr [0x005FDECC]
	{ uint32_t ea = (uint32_t)(0x5FDECCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4168 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E4170 movss [0x005FDEDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDEDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4178 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4160, __imp__sub_002E4160)

X86_FUNC(__imp__sub_002E4180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4180 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4188 movss [0x005FDEC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDEC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4190 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4180, __imp__sub_002E4180)

X86_FUNC(__imp__sub_002E41A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E41A0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E41A8 movss [0x005FDEE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDEE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E41B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E41A0, __imp__sub_002E41A0)

X86_FUNC(__imp__sub_002E41C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E41C0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E41C8 movss [0x005FDEF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDEF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E41D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E41C0, __imp__sub_002E41C0)

X86_FUNC(__imp__sub_002E41E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E41E0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E41E8 movss [0x005FDEA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDEA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E41F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E41E0, __imp__sub_002E41E0)

X86_FUNC(__imp__sub_002E4200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4200 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4208 movss [0x005FDE9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4210 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4200, __imp__sub_002E4200)

X86_FUNC(__imp__sub_002E4220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4220 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4228 movss [0x005FDED4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDED4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4230 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4220, __imp__sub_002E4220)

X86_FUNC(__imp__sub_002E4240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4240 movss xmm0, dword ptr [0x005FDE9C]
	{ uint32_t ea = (uint32_t)(0x5FDE9Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4248 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E4250 movss [0x005FDEF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDEF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4258 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4240, __imp__sub_002E4240)

X86_FUNC(__imp__sub_002E4260) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4260 movss xmm0, dword ptr [0x005FDED4]
	{ uint32_t ea = (uint32_t)(0x5FDED4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4268 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E4270 movss [0x005FDEB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDEB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4278 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4260, __imp__sub_002E4260)

X86_FUNC(__imp__sub_002E4280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4280 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4288 movss [0x005FDEE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDEE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4290 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4280, __imp__sub_002E4280)

X86_FUNC(__imp__sub_002E42A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E42A0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E42A8 movss [0x005FDEEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDEECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E42B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E42A0, __imp__sub_002E42A0)

X86_FUNC(__imp__sub_002E42C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E42C0 movss xmm0, dword ptr [0x005FDEEC]
	{ uint32_t ea = (uint32_t)(0x5FDEECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E42C8 movss [0x005FDE94], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E42D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E42C0, __imp__sub_002E42C0)

X86_FUNC(__imp__sub_002E42E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E42E0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E42E8 movss [0x005FDEAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDEACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E42F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E42E0, __imp__sub_002E42E0)

X86_FUNC(__imp__sub_002E4300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4300 movss xmm0, dword ptr [0x005FDED4]
	{ uint32_t ea = (uint32_t)(0x5FDED4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4308 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E4310 movss [0x005FDEC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDEC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4318 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4300, __imp__sub_002E4300)

X86_FUNC(__imp__sub_002E4320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4320 movss xmm0, dword ptr [0x005FDED4]
	{ uint32_t ea = (uint32_t)(0x5FDED4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4328 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E4330 movss [0x005FDEB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDEB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4338 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4320, __imp__sub_002E4320)

X86_FUNC(__imp__sub_002E4340) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4340 movss xmm0, dword ptr [0x005FDED4]
	{ uint32_t ea = (uint32_t)(0x5FDED4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4348 subss xmm0, [0x005FDEB4]
	{ uint32_t ea = (uint32_t)(0x5FDEB4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E4350 movss [0x005FDE90], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDE90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4358 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4340, __imp__sub_002E4340)

X86_FUNC(__imp__sub_002E4360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4360 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4368 movss [0x005FDEA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDEA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4370 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4360, __imp__sub_002E4360)

X86_FUNC(__imp__sub_002E4380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4380 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4388 divss xmm0, [0x005FDEA0]
	{ uint32_t ea = (uint32_t)(0x5FDEA0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E4390 movss [0x005FDEB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDEB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4398 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4380, __imp__sub_002E4380)

X86_FUNC(__imp__sub_002E43A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E43A0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E43A8 movss [0x005FDF0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E43B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E43A0, __imp__sub_002E43A0)

X86_FUNC(__imp__sub_002E43C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E43C0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E43C8 movss [0x005FDF18], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E43D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E43C0, __imp__sub_002E43C0)

X86_FUNC(__imp__sub_002E43E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E43E0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E43E8 movss [0x005FDF04], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E43F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E43E0, __imp__sub_002E43E0)

X86_FUNC(__imp__sub_002E4400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4400 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4408 movss [0x005FDF00], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4410 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4400, __imp__sub_002E4400)

X86_FUNC(__imp__sub_002E4420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4420 movss xmm0, dword ptr [0x005FDF00]
	{ uint32_t ea = (uint32_t)(0x5FDF00u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4428 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E4430 movss [0x005FDF28], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4438 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4420, __imp__sub_002E4420)

X86_FUNC(__imp__sub_002E4440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4440 movss xmm0, dword ptr [0x005FDF00]
	{ uint32_t ea = (uint32_t)(0x5FDF00u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4448 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E4450 movss [0x005FDF24], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4458 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4440, __imp__sub_002E4440)

X86_FUNC(__imp__sub_002E4460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4460 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4468 movss [0x005FDF14], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4470 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4460, __imp__sub_002E4460)

X86_FUNC(__imp__sub_002E4480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4480 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4488 movss [0x005FDF10], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4490 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4480, __imp__sub_002E4480)

X86_FUNC(__imp__sub_002E44A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E44A0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E44A8 divss xmm0, [0x005FDF10]
	{ uint32_t ea = (uint32_t)(0x5FDF10u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E44B0 movss [0x005FDF08], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E44B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E44A0, __imp__sub_002E44A0)

X86_FUNC(__imp__sub_002E44C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E44C0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E44C8 movss [0x005FDF20], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E44D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E44C0, __imp__sub_002E44C0)

X86_FUNC(__imp__sub_002E44E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E44E0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E44E8 movss [0x005FDF1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E44F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E44E0, __imp__sub_002E44E0)

X86_FUNC(__imp__sub_002E4500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4500 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4508 movss [0x005FDEFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDEFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4510 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4500, __imp__sub_002E4500)

X86_FUNC(__imp__sub_002E4520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4520 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4528 movss [0x005FDF34], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4530 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4520, __imp__sub_002E4520)

X86_FUNC(__imp__sub_002E4540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4540 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4548 movss [0x005FDF3C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4550 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4540, __imp__sub_002E4540)

X86_FUNC(__imp__sub_002E4560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4560 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4568 movss [0x005FDF30], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4570 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4560, __imp__sub_002E4560)

X86_FUNC(__imp__sub_002E4580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4580 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4588 movss [0x005FDF2C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4590 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4580, __imp__sub_002E4580)

X86_FUNC(__imp__sub_002E45A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E45A0 movss xmm0, dword ptr [0x005FDF2C]
	{ uint32_t ea = (uint32_t)(0x5FDF2Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E45A8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E45B0 movss [0x005FDF44], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E45B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E45A0, __imp__sub_002E45A0)

X86_FUNC(__imp__sub_002E45C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E45C0 movss xmm0, dword ptr [0x005FDF2C]
	{ uint32_t ea = (uint32_t)(0x5FDF2Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E45C8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E45D0 movss [0x005FDF40], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E45D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E45C0, __imp__sub_002E45C0)

X86_FUNC(__imp__sub_002E45E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E45E0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E45E8 movss [0x005FDF38], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E45F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E45E0, __imp__sub_002E45E0)

X86_FUNC(__imp__sub_002E4600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4600 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4608 movss [0x005FDF50], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4610 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4600, __imp__sub_002E4600)

X86_FUNC(__imp__sub_002E4620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4620 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4628 movss [0x005FDF58], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4630 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4620, __imp__sub_002E4620)

X86_FUNC(__imp__sub_002E4640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4640 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4648 movss [0x005FDF4C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4650 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4640, __imp__sub_002E4640)

X86_FUNC(__imp__sub_002E4660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4660 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4668 movss [0x005FDF48], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4670 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4660, __imp__sub_002E4660)

X86_FUNC(__imp__sub_002E4680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4680 movss xmm0, dword ptr [0x005FDF48]
	{ uint32_t ea = (uint32_t)(0x5FDF48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4688 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E4690 movss [0x005FDF60], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4698 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4680, __imp__sub_002E4680)

X86_FUNC(__imp__sub_002E46A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E46A0 movss xmm0, dword ptr [0x005FDF48]
	{ uint32_t ea = (uint32_t)(0x5FDF48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E46A8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E46B0 movss [0x005FDF5C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E46B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E46A0, __imp__sub_002E46A0)

X86_FUNC(__imp__sub_002E46C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E46C0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E46C8 movss [0x005FDF54], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E46D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E46C0, __imp__sub_002E46C0)

X86_FUNC(__imp__sub_002E46E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E46E0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E46E8 movss [0x005FDF6C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E46F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E46E0, __imp__sub_002E46E0)

X86_FUNC(__imp__sub_002E4700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4700 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4708 movss [0x005FDF74], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4710 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4700, __imp__sub_002E4700)

X86_FUNC(__imp__sub_002E4720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4720 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4728 movss [0x005FDF68], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4730 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4720, __imp__sub_002E4720)

X86_FUNC(__imp__sub_002E4740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4740 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4748 movss [0x005FDF64], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4750 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4740, __imp__sub_002E4740)

X86_FUNC(__imp__sub_002E4760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4760 movss xmm0, dword ptr [0x005FDF64]
	{ uint32_t ea = (uint32_t)(0x5FDF64u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4768 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E4770 movss [0x005FDF7C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4778 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4760, __imp__sub_002E4760)

X86_FUNC(__imp__sub_002E4780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4780 movss xmm0, dword ptr [0x005FDF64]
	{ uint32_t ea = (uint32_t)(0x5FDF64u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4788 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E4790 movss [0x005FDF78], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4798 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4780, __imp__sub_002E4780)

X86_FUNC(__imp__sub_002E47A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E47A0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E47A8 movss [0x005FDF70], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E47B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E47A0, __imp__sub_002E47A0)

X86_FUNC(__imp__sub_002E47C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E47C0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E47C8 movss [0x005FDF90], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E47D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E47C0, __imp__sub_002E47C0)

X86_FUNC(__imp__sub_002E47E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E47E0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E47E8 movss [0x005FDF9C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E47F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E47E0, __imp__sub_002E47E0)

X86_FUNC(__imp__sub_002E4800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4800 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4808 movss [0x005FDF88], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4810 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4800, __imp__sub_002E4800)

X86_FUNC(__imp__sub_002E4820) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4820 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4828 movss [0x005FDF84], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4830 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4820, __imp__sub_002E4820)

X86_FUNC(__imp__sub_002E4840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4840 movss xmm0, dword ptr [0x005FDF84]
	{ uint32_t ea = (uint32_t)(0x5FDF84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4848 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E4850 movss [0x005FDFAC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDFACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4858 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4840, __imp__sub_002E4840)

X86_FUNC(__imp__sub_002E4860) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4860 movss xmm0, dword ptr [0x005FDF84]
	{ uint32_t ea = (uint32_t)(0x5FDF84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4868 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E4870 movss [0x005FDFA8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDFA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4878 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4860, __imp__sub_002E4860)

X86_FUNC(__imp__sub_002E4880) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4880 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4888 movss [0x005FDF98], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4890 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4880, __imp__sub_002E4880)

X86_FUNC(__imp__sub_002E48A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E48A0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E48A8 movss [0x005FDF94], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E48B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E48A0, __imp__sub_002E48A0)

X86_FUNC(__imp__sub_002E48C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E48C0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E48C8 divss xmm0, [0x005FDF94]
	{ uint32_t ea = (uint32_t)(0x5FDF94u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E48D0 movss [0x005FDF8C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E48D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E48C0, __imp__sub_002E48C0)

X86_FUNC(__imp__sub_002E48E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E48E0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E48E8 movss [0x005FDFA4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDFA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E48F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E48E0, __imp__sub_002E48E0)

X86_FUNC(__imp__sub_002E4900) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4900 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4908 movss [0x005FDFA0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDFA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4910 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4900, __imp__sub_002E4900)

X86_FUNC(__imp__sub_002E4920) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4920 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4928 movss [0x005FDF80], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDF80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4930 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4920, __imp__sub_002E4920)

X86_FUNC(__imp__sub_002E4940) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4940 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4948 movss [0x005FDFC0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDFC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4950 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4940, __imp__sub_002E4940)

X86_FUNC(__imp__sub_002E4960) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4960 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4968 movss [0x005FDFCC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDFCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4970 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4960, __imp__sub_002E4960)

X86_FUNC(__imp__sub_002E4980) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4980 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4988 movss [0x005FDFB8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDFB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4990 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4980, __imp__sub_002E4980)

X86_FUNC(__imp__sub_002E49A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E49A0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E49A8 movss [0x005FDFB4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDFB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E49B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E49A0, __imp__sub_002E49A0)

X86_FUNC(__imp__sub_002E49C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E49C0 movss xmm0, dword ptr [0x005FDFB4]
	{ uint32_t ea = (uint32_t)(0x5FDFB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E49C8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E49D0 movss [0x005FDFDC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDFDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E49D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E49C0, __imp__sub_002E49C0)

X86_FUNC(__imp__sub_002E49E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E49E0 movss xmm0, dword ptr [0x005FDFB4]
	{ uint32_t ea = (uint32_t)(0x5FDFB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E49E8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E49F0 movss [0x005FDFD8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDFD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E49F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E49E0, __imp__sub_002E49E0)

X86_FUNC(__imp__sub_002E4A00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4A00 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4A08 movss [0x005FDFC8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDFC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4A10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4A00, __imp__sub_002E4A00)

X86_FUNC(__imp__sub_002E4A20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4A20 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4A28 movss [0x005FDFC4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDFC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4A30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4A20, __imp__sub_002E4A20)

X86_FUNC(__imp__sub_002E4A40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4A40 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4A48 divss xmm0, [0x005FDFC4]
	{ uint32_t ea = (uint32_t)(0x5FDFC4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E4A50 movss [0x005FDFBC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDFBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4A58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4A40, __imp__sub_002E4A40)

X86_FUNC(__imp__sub_002E4A60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4A60 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4A68 movss [0x005FDFD4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDFD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4A70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4A60, __imp__sub_002E4A60)

X86_FUNC(__imp__sub_002E4A80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4A80 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4A88 movss [0x005FDFD0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDFD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4A90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4A80, __imp__sub_002E4A80)

X86_FUNC(__imp__sub_002E4AA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4AA0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4AA8 movss [0x005FDFB0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDFB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4AB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4AA0, __imp__sub_002E4AA0)

X86_FUNC(__imp__sub_002E4AC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4AC0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4AC8 movss [0x005FDFF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDFF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4AD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4AC0, __imp__sub_002E4AC0)

X86_FUNC(__imp__sub_002E4AE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4AE0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4AE8 movss [0x005FDFFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDFFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4AF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4AE0, __imp__sub_002E4AE0)

X86_FUNC(__imp__sub_002E4B00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4B00 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4B08 movss [0x005FDFE8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDFE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4B10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4B00, __imp__sub_002E4B00)

X86_FUNC(__imp__sub_002E4B20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4B20 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4B28 movss [0x005FDFE4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDFE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4B30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4B20, __imp__sub_002E4B20)

X86_FUNC(__imp__sub_002E4B40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4B40 movss xmm0, dword ptr [0x005FDFE4]
	{ uint32_t ea = (uint32_t)(0x5FDFE4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4B48 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E4B50 movss [0x005FE00C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE00Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4B58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4B40, __imp__sub_002E4B40)

X86_FUNC(__imp__sub_002E4B60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4B60 movss xmm0, dword ptr [0x005FDFE4]
	{ uint32_t ea = (uint32_t)(0x5FDFE4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4B68 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E4B70 movss [0x005FE008], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE008u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4B78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4B60, __imp__sub_002E4B60)

X86_FUNC(__imp__sub_002E4B80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4B80 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4B88 movss [0x005FDFF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDFF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4B90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4B80, __imp__sub_002E4B80)

X86_FUNC(__imp__sub_002E4BA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4BA0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4BA8 movss [0x005FDFF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDFF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4BB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4BA0, __imp__sub_002E4BA0)

X86_FUNC(__imp__sub_002E4BC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4BC0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4BC8 divss xmm0, [0x005FDFF4]
	{ uint32_t ea = (uint32_t)(0x5FDFF4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E4BD0 movss [0x005FDFEC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDFECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4BD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4BC0, __imp__sub_002E4BC0)

X86_FUNC(__imp__sub_002E4BE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4BE0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4BE8 movss [0x005FE004], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE004u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4BF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4BE0, __imp__sub_002E4BE0)

X86_FUNC(__imp__sub_002E4C00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4C00 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4C08 movss [0x005FE000], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE000u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4C10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4C00, __imp__sub_002E4C00)

X86_FUNC(__imp__sub_002E4C20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4C20 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4C28 movss [0x005FDFE0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FDFE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4C30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4C20, __imp__sub_002E4C20)

X86_FUNC(__imp__sub_002E4C40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4C40 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4C48 movss [0x005FE020], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE020u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4C50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4C40, __imp__sub_002E4C40)

X86_FUNC(__imp__sub_002E4C60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4C60 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4C68 movss [0x005FE02C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE02Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4C70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4C60, __imp__sub_002E4C60)

X86_FUNC(__imp__sub_002E4C80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4C80 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4C88 movss [0x005FE018], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE018u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4C90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4C80, __imp__sub_002E4C80)

X86_FUNC(__imp__sub_002E4CA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4CA0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4CA8 movss [0x005FE014], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE014u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4CB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4CA0, __imp__sub_002E4CA0)

X86_FUNC(__imp__sub_002E4CC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4CC0 movss xmm0, dword ptr [0x005FE014]
	{ uint32_t ea = (uint32_t)(0x5FE014u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4CC8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E4CD0 movss [0x005FE03C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE03Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4CD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4CC0, __imp__sub_002E4CC0)

X86_FUNC(__imp__sub_002E4CE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4CE0 movss xmm0, dword ptr [0x005FE014]
	{ uint32_t ea = (uint32_t)(0x5FE014u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4CE8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E4CF0 movss [0x005FE038], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE038u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4CF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4CE0, __imp__sub_002E4CE0)

X86_FUNC(__imp__sub_002E4D00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4D00 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4D08 movss [0x005FE028], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE028u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4D10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4D00, __imp__sub_002E4D00)

X86_FUNC(__imp__sub_002E4D20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4D20 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4D28 movss [0x005FE024], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE024u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4D30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4D20, __imp__sub_002E4D20)

X86_FUNC(__imp__sub_002E4D40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4D40 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4D48 divss xmm0, [0x005FE024]
	{ uint32_t ea = (uint32_t)(0x5FE024u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E4D50 movss [0x005FE01C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE01Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4D58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4D40, __imp__sub_002E4D40)

X86_FUNC(__imp__sub_002E4D60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4D60 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4D68 movss [0x005FE034], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE034u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4D70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4D60, __imp__sub_002E4D60)

X86_FUNC(__imp__sub_002E4D80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4D80 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4D88 movss [0x005FE030], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE030u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4D90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4D80, __imp__sub_002E4D80)

X86_FUNC(__imp__sub_002E4DA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4DA0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4DA8 movss [0x005FE010], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE010u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4DB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4DA0, __imp__sub_002E4DA0)

X86_FUNC(__imp__sub_002E4DC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4DC0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4DC8 movss [0x005FE050], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE050u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4DD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4DC0, __imp__sub_002E4DC0)

X86_FUNC(__imp__sub_002E4DE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4DE0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4DE8 movss [0x005FE05C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE05Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4DF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4DE0, __imp__sub_002E4DE0)

X86_FUNC(__imp__sub_002E4E00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4E00 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4E08 movss [0x005FE048], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE048u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4E10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4E00, __imp__sub_002E4E00)

X86_FUNC(__imp__sub_002E4E20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4E20 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4E28 movss [0x005FE044], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE044u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4E30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4E20, __imp__sub_002E4E20)

X86_FUNC(__imp__sub_002E4E40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4E40 movss xmm0, dword ptr [0x005FE044]
	{ uint32_t ea = (uint32_t)(0x5FE044u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4E48 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E4E50 movss [0x005FE06C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE06Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4E58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4E40, __imp__sub_002E4E40)

X86_FUNC(__imp__sub_002E4E60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4E60 movss xmm0, dword ptr [0x005FE044]
	{ uint32_t ea = (uint32_t)(0x5FE044u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4E68 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E4E70 movss [0x005FE068], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE068u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4E78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4E60, __imp__sub_002E4E60)

X86_FUNC(__imp__sub_002E4E80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4E80 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4E88 movss [0x005FE058], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE058u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4E90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4E80, __imp__sub_002E4E80)

X86_FUNC(__imp__sub_002E4EA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4EA0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4EA8 movss [0x005FE054], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE054u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4EB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4EA0, __imp__sub_002E4EA0)

X86_FUNC(__imp__sub_002E4EC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4EC0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4EC8 divss xmm0, [0x005FE054]
	{ uint32_t ea = (uint32_t)(0x5FE054u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E4ED0 movss [0x005FE04C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE04Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4ED8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4EC0, __imp__sub_002E4EC0)

X86_FUNC(__imp__sub_002E4EE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4EE0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4EE8 movss [0x005FE064], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE064u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4EF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4EE0, __imp__sub_002E4EE0)

X86_FUNC(__imp__sub_002E4F00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4F00 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4F08 movss [0x005FE060], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE060u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4F10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4F00, __imp__sub_002E4F00)

X86_FUNC(__imp__sub_002E4F20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4F20 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4F28 movss [0x005FE040], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE040u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4F30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4F20, __imp__sub_002E4F20)

X86_FUNC(__imp__sub_002E4F40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4F40 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4F48 movss [0x005FE080], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE080u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4F50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4F40, __imp__sub_002E4F40)

X86_FUNC(__imp__sub_002E4F60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4F60 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4F68 movss [0x005FE08C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE08Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4F70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4F60, __imp__sub_002E4F60)

X86_FUNC(__imp__sub_002E4F80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4F80 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4F88 movss [0x005FE07C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE07Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4F90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4F80, __imp__sub_002E4F80)

X86_FUNC(__imp__sub_002E4FA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4FA0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4FA8 movss [0x005FE074], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE074u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4FB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4FA0, __imp__sub_002E4FA0)

X86_FUNC(__imp__sub_002E4FC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4FC0 movss xmm0, dword ptr [0x005FE074]
	{ uint32_t ea = (uint32_t)(0x5FE074u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4FC8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E4FD0 movss [0x005FE09C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE09Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4FD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4FC0, __imp__sub_002E4FC0)

X86_FUNC(__imp__sub_002E4FE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E4FE0 movss xmm0, dword ptr [0x005FE074]
	{ uint32_t ea = (uint32_t)(0x5FE074u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E4FE8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E4FF0 movss [0x005FE098], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE098u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E4FF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E4FE0, __imp__sub_002E4FE0)

X86_FUNC(__imp__sub_002E5000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5000 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5008 movss [0x005FE088], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE088u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5010 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5000, __imp__sub_002E5000)

X86_FUNC(__imp__sub_002E5020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5020 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5028 movss [0x005FE084], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE084u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5030 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5020, __imp__sub_002E5020)

X86_FUNC(__imp__sub_002E5040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5040 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5048 movss [0x005FE078], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE078u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5050 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5040, __imp__sub_002E5040)

X86_FUNC(__imp__sub_002E5060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5060 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5068 divss xmm0, [0x005FE078]
	{ uint32_t ea = (uint32_t)(0x5FE078u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E5070 movss [0x005FE094], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE094u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5078 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5060, __imp__sub_002E5060)

X86_FUNC(__imp__sub_002E5080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5080 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5088 movss [0x005FE090], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE090u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5090 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5080, __imp__sub_002E5080)

X86_FUNC(__imp__sub_002E50A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E50A0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E50A8 movss [0x005FE070], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE070u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E50B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E50A0, __imp__sub_002E50A0)

X86_FUNC(__imp__sub_002E50C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E50C0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E50C8 movss [0x005FE0B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE0B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E50D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E50C0, __imp__sub_002E50C0)

X86_FUNC(__imp__sub_002E50E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E50E0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E50E8 movss [0x005FE0BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE0BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E50F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E50E0, __imp__sub_002E50E0)

X86_FUNC(__imp__sub_002E5100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5100 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5108 movss [0x005FE0A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE0A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5110 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5100, __imp__sub_002E5100)

X86_FUNC(__imp__sub_002E5120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5120 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5128 movss [0x005FE0A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE0A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5130 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5120, __imp__sub_002E5120)

X86_FUNC(__imp__sub_002E5140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5140 movss xmm0, dword ptr [0x005FE0A4]
	{ uint32_t ea = (uint32_t)(0x5FE0A4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5148 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E5150 movss [0x005FE0CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE0CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5158 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5140, __imp__sub_002E5140)

X86_FUNC(__imp__sub_002E5160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5160 movss xmm0, dword ptr [0x005FE0A4]
	{ uint32_t ea = (uint32_t)(0x5FE0A4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5168 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E5170 movss [0x005FE0C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE0C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5178 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5160, __imp__sub_002E5160)

X86_FUNC(__imp__sub_002E5180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5180 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5188 movss [0x005FE0B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE0B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5190 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5180, __imp__sub_002E5180)

X86_FUNC(__imp__sub_002E51A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E51A0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E51A8 movss [0x005FE0B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE0B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E51B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E51A0, __imp__sub_002E51A0)

X86_FUNC(__imp__sub_002E51C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E51C0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E51C8 divss xmm0, [0x005FE0B4]
	{ uint32_t ea = (uint32_t)(0x5FE0B4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E51D0 movss [0x005FE0AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE0ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E51D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E51C0, __imp__sub_002E51C0)

X86_FUNC(__imp__sub_002E51E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E51E0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E51E8 movss [0x005FE0C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE0C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E51F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E51E0, __imp__sub_002E51E0)

X86_FUNC(__imp__sub_002E5200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5200 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5208 movss [0x005FE0C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE0C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5210 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5200, __imp__sub_002E5200)

X86_FUNC(__imp__sub_002E5220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5220 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5228 movss [0x005FE0A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE0A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5230 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5220, __imp__sub_002E5220)

X86_FUNC(__imp__sub_002E5240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5240 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5248 movss [0x005FE0E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE0E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5250 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5240, __imp__sub_002E5240)

X86_FUNC(__imp__sub_002E5260) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5260 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5268 movss [0x005FE0EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE0ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5270 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5260, __imp__sub_002E5260)

X86_FUNC(__imp__sub_002E5280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5280 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5288 movss [0x005FE0D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE0D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5290 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5280, __imp__sub_002E5280)

X86_FUNC(__imp__sub_002E52A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E52A0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E52A8 movss [0x005FE0D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE0D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E52B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E52A0, __imp__sub_002E52A0)

X86_FUNC(__imp__sub_002E52C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E52C0 movss xmm0, dword ptr [0x005FE0D4]
	{ uint32_t ea = (uint32_t)(0x5FE0D4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E52C8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E52D0 movss [0x005FE0FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE0FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E52D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E52C0, __imp__sub_002E52C0)

X86_FUNC(__imp__sub_002E52E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E52E0 movss xmm0, dword ptr [0x005FE0D4]
	{ uint32_t ea = (uint32_t)(0x5FE0D4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E52E8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E52F0 movss [0x005FE0F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE0F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E52F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E52E0, __imp__sub_002E52E0)

X86_FUNC(__imp__sub_002E5300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5300 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5308 movss [0x005FE0E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE0E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5310 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5300, __imp__sub_002E5300)

X86_FUNC(__imp__sub_002E5320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5320 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5328 movss [0x005FE0E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE0E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5330 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5320, __imp__sub_002E5320)

X86_FUNC(__imp__sub_002E5340) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5340 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5348 divss xmm0, [0x005FE0E4]
	{ uint32_t ea = (uint32_t)(0x5FE0E4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E5350 movss [0x005FE0DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE0DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5358 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5340, __imp__sub_002E5340)

X86_FUNC(__imp__sub_002E5360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5360 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5368 movss [0x005FE0F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE0F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5370 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5360, __imp__sub_002E5360)

X86_FUNC(__imp__sub_002E5380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5380 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5388 movss [0x005FE0F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE0F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5390 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5380, __imp__sub_002E5380)

X86_FUNC(__imp__sub_002E53A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E53A0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E53A8 movss [0x005FE0D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE0D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E53B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E53A0, __imp__sub_002E53A0)

X86_FUNC(__imp__sub_002E53C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E53C0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E53C8 movss [0x005FE110], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE110u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E53D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E53C0, __imp__sub_002E53C0)

X86_FUNC(__imp__sub_002E53E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E53E0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E53E8 movss [0x005FE11C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE11Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E53F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E53E0, __imp__sub_002E53E0)

X86_FUNC(__imp__sub_002E5400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5400 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5408 movss [0x005FE108], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE108u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5410 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5400, __imp__sub_002E5400)

X86_FUNC(__imp__sub_002E5420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5420 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5428 movss [0x005FE104], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE104u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5430 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5420, __imp__sub_002E5420)

X86_FUNC(__imp__sub_002E5440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5440 movss xmm0, dword ptr [0x005FE104]
	{ uint32_t ea = (uint32_t)(0x5FE104u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5448 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E5450 movss [0x005FE12C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE12Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5458 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5440, __imp__sub_002E5440)

X86_FUNC(__imp__sub_002E5460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5460 movss xmm0, dword ptr [0x005FE104]
	{ uint32_t ea = (uint32_t)(0x5FE104u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5468 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E5470 movss [0x005FE128], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE128u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5478 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5460, __imp__sub_002E5460)

X86_FUNC(__imp__sub_002E5480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5480 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5488 movss [0x005FE118], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE118u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5490 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5480, __imp__sub_002E5480)

X86_FUNC(__imp__sub_002E54A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E54A0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E54A8 movss [0x005FE114], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE114u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E54B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E54A0, __imp__sub_002E54A0)

X86_FUNC(__imp__sub_002E54C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E54C0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E54C8 divss xmm0, [0x005FE114]
	{ uint32_t ea = (uint32_t)(0x5FE114u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E54D0 movss [0x005FE10C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE10Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E54D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E54C0, __imp__sub_002E54C0)

X86_FUNC(__imp__sub_002E54E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E54E0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E54E8 movss [0x005FE124], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE124u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E54F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E54E0, __imp__sub_002E54E0)

X86_FUNC(__imp__sub_002E5500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5500 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5508 movss [0x005FE120], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE120u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5510 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5500, __imp__sub_002E5500)

X86_FUNC(__imp__sub_002E5520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5520 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5528 movss [0x005FE100], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE100u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5530 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5520, __imp__sub_002E5520)

X86_FUNC(__imp__sub_002E5540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5540 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5548 movss [0x005FE140], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE140u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5550 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5540, __imp__sub_002E5540)

X86_FUNC(__imp__sub_002E5560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5560 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5568 movss [0x005FE14C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE14Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5570 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5560, __imp__sub_002E5560)

X86_FUNC(__imp__sub_002E5580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5580 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5588 movss [0x005FE138], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE138u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5590 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5580, __imp__sub_002E5580)

X86_FUNC(__imp__sub_002E55A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E55A0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E55A8 movss [0x005FE134], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE134u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E55B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E55A0, __imp__sub_002E55A0)

X86_FUNC(__imp__sub_002E55C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E55C0 movss xmm0, dword ptr [0x005FE134]
	{ uint32_t ea = (uint32_t)(0x5FE134u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E55C8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E55D0 movss [0x005FE15C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE15Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E55D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E55C0, __imp__sub_002E55C0)

X86_FUNC(__imp__sub_002E55E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E55E0 movss xmm0, dword ptr [0x005FE134]
	{ uint32_t ea = (uint32_t)(0x5FE134u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E55E8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E55F0 movss [0x005FE158], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE158u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E55F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E55E0, __imp__sub_002E55E0)

X86_FUNC(__imp__sub_002E5600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5600 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5608 movss [0x005FE148], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE148u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5610 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5600, __imp__sub_002E5600)

X86_FUNC(__imp__sub_002E5620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5620 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5628 movss [0x005FE144], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE144u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5630 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5620, __imp__sub_002E5620)

X86_FUNC(__imp__sub_002E5640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5640 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5648 divss xmm0, [0x005FE144]
	{ uint32_t ea = (uint32_t)(0x5FE144u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E5650 movss [0x005FE13C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE13Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5658 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5640, __imp__sub_002E5640)

X86_FUNC(__imp__sub_002E5660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5660 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5668 movss [0x005FE154], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE154u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5670 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5660, __imp__sub_002E5660)

X86_FUNC(__imp__sub_002E5680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5680 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5688 movss [0x005FE150], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE150u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5690 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5680, __imp__sub_002E5680)

X86_FUNC(__imp__sub_002E56A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E56A0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E56A8 movss [0x005FE130], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE130u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E56B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E56A0, __imp__sub_002E56A0)

X86_FUNC(__imp__sub_002E56C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E56C0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E56C8 movss [0x005FE170], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE170u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E56D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E56C0, __imp__sub_002E56C0)

X86_FUNC(__imp__sub_002E56E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E56E0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E56E8 movss [0x005FE17C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE17Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E56F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E56E0, __imp__sub_002E56E0)

X86_FUNC(__imp__sub_002E5700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5700 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5708 movss [0x005FE168], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE168u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5710 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5700, __imp__sub_002E5700)

X86_FUNC(__imp__sub_002E5720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5720 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5728 movss [0x005FE164], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE164u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5730 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5720, __imp__sub_002E5720)

X86_FUNC(__imp__sub_002E5740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5740 movss xmm0, dword ptr [0x005FE164]
	{ uint32_t ea = (uint32_t)(0x5FE164u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5748 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E5750 movss [0x005FE18C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE18Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5758 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5740, __imp__sub_002E5740)

X86_FUNC(__imp__sub_002E5760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5760 movss xmm0, dword ptr [0x005FE164]
	{ uint32_t ea = (uint32_t)(0x5FE164u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5768 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E5770 movss [0x005FE188], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE188u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5778 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5760, __imp__sub_002E5760)

X86_FUNC(__imp__sub_002E5780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5780 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5788 movss [0x005FE178], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE178u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5790 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5780, __imp__sub_002E5780)

X86_FUNC(__imp__sub_002E57A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E57A0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E57A8 movss [0x005FE174], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE174u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E57B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E57A0, __imp__sub_002E57A0)

X86_FUNC(__imp__sub_002E57C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E57C0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E57C8 divss xmm0, [0x005FE174]
	{ uint32_t ea = (uint32_t)(0x5FE174u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E57D0 movss [0x005FE16C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE16Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E57D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E57C0, __imp__sub_002E57C0)

X86_FUNC(__imp__sub_002E57E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E57E0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E57E8 movss [0x005FE184], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE184u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E57F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E57E0, __imp__sub_002E57E0)

X86_FUNC(__imp__sub_002E5800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5800 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5808 movss [0x005FE180], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE180u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5810 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5800, __imp__sub_002E5800)

X86_FUNC(__imp__sub_002E5820) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5820 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5828 movss [0x005FE160], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE160u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5830 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5820, __imp__sub_002E5820)

X86_FUNC(__imp__sub_002E5840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5840 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5848 movss [0x005FE1A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE1A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5850 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5840, __imp__sub_002E5840)

X86_FUNC(__imp__sub_002E5860) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5860 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5868 movss [0x005FE1B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE1B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5870 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5860, __imp__sub_002E5860)

X86_FUNC(__imp__sub_002E5880) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5880 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5888 movss [0x005FE19C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE19Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5890 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5880, __imp__sub_002E5880)

X86_FUNC(__imp__sub_002E58A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E58A0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E58A8 movss [0x005FE194], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE194u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E58B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E58A0, __imp__sub_002E58A0)

X86_FUNC(__imp__sub_002E58C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E58C0 movss xmm0, dword ptr [0x005FE194]
	{ uint32_t ea = (uint32_t)(0x5FE194u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E58C8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E58D0 movss [0x005FE1C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE1C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E58D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E58C0, __imp__sub_002E58C0)

X86_FUNC(__imp__sub_002E58E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E58E0 movss xmm0, dword ptr [0x005FE194]
	{ uint32_t ea = (uint32_t)(0x5FE194u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E58E8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E58F0 movss [0x005FE1BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE1BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E58F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E58E0, __imp__sub_002E58E0)

X86_FUNC(__imp__sub_002E5900) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5900 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5908 movss [0x005FE1AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE1ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5910 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5900, __imp__sub_002E5900)

X86_FUNC(__imp__sub_002E5920) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5920 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5928 movss [0x005FE1B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE1B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5930 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5920, __imp__sub_002E5920)

X86_FUNC(__imp__sub_002E5940) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5940 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5948 movss [0x005FE198], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE198u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5950 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5940, __imp__sub_002E5940)

X86_FUNC(__imp__sub_002E5960) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5960 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5968 movss [0x005FE1B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE1B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5970 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5960, __imp__sub_002E5960)

X86_FUNC(__imp__sub_002E5980) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5980 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5988 movss [0x005FE1A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE1A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5990 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5980, __imp__sub_002E5980)

X86_FUNC(__imp__sub_002E59A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E59A0 movss xmm0, dword ptr [0x005FE1A8]
	{ uint32_t ea = (uint32_t)(0x5FE1A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E59A8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E59B0 movss [0x005FE190], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE190u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E59B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E59A0, __imp__sub_002E59A0)

X86_FUNC(__imp__sub_002E59C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E59C0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E59C8 movss [0x005FE1C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE1C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E59D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E59C0, __imp__sub_002E59C0)

X86_FUNC(__imp__sub_002E59E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E59E0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E59E8 movss [0x005FE1A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE1A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E59F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E59E0, __imp__sub_002E59E0)

X86_FUNC(__imp__sub_002E5A00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5A00 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5A08 movss [0x005FE1E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE1E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5A10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5A00, __imp__sub_002E5A00)

X86_FUNC(__imp__sub_002E5A20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5A20 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5A28 movss [0x005FE1D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE1D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5A30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5A20, __imp__sub_002E5A20)

X86_FUNC(__imp__sub_002E5A40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5A40 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5A48 movss [0x005FE1CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE1CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5A50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5A40, __imp__sub_002E5A40)

X86_FUNC(__imp__sub_002E5A60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5A60 movss xmm0, dword ptr [0x005FE1CC]
	{ uint32_t ea = (uint32_t)(0x5FE1CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5A68 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E5A70 movss [0x005FE204], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE204u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5A78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5A60, __imp__sub_002E5A60)

X86_FUNC(__imp__sub_002E5A80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5A80 movss xmm0, dword ptr [0x005FE1CC]
	{ uint32_t ea = (uint32_t)(0x5FE1CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5A88 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E5A90 movss [0x005FE1FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE1FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5A98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5A80, __imp__sub_002E5A80)

X86_FUNC(__imp__sub_002E5AA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5AA0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5AA8 movss [0x005FE1E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE1E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5AB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5AA0, __imp__sub_002E5AA0)

X86_FUNC(__imp__sub_002E5AC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5AC0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5AC8 movss [0x005FE1F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE1F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5AD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5AC0, __imp__sub_002E5AC0)

X86_FUNC(__imp__sub_002E5AE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5AE0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5AE8 movss [0x005FE1F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE1F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5AF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5AE0, __imp__sub_002E5AE0)

X86_FUNC(__imp__sub_002E5B00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5B00 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5B08 movss [0x005FE1D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE1D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5B10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5B00, __imp__sub_002E5B00)

X86_FUNC(__imp__sub_002E5B20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5B20 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5B28 movss [0x005FE1F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE1F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5B30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5B20, __imp__sub_002E5B20)

X86_FUNC(__imp__sub_002E5B40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5B40 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5B48 movss [0x005FE1E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE1E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5B50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5B40, __imp__sub_002E5B40)

X86_FUNC(__imp__sub_002E5B60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5B60 movss xmm0, dword ptr [0x005FE1E4]
	{ uint32_t ea = (uint32_t)(0x5FE1E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5B68 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E5B70 movss [0x005FE1C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE1C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5B78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5B60, __imp__sub_002E5B60)

X86_FUNC(__imp__sub_002E5B80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5B80 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5B88 movss [0x005FE200], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE200u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5B90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5B80, __imp__sub_002E5B80)

X86_FUNC(__imp__sub_002E5BA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5BA0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5BA8 movss [0x005FE1DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE1DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5BB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5BA0, __imp__sub_002E5BA0)

X86_FUNC(__imp__sub_002E5BC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5BC0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5BC8 movss [0x005FE1D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE1D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5BD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5BC0, __imp__sub_002E5BC0)

X86_FUNC(__imp__sub_002E5BE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5BE0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5BE8 divss xmm0, [0x005FE1D4]
	{ uint32_t ea = (uint32_t)(0x5FE1D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E5BF0 movss [0x005FE1EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE1ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5BF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5BE0, __imp__sub_002E5BE0)

X86_FUNC(__imp__sub_002E5C00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5C00 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5C08 movss [0x005FE244], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE244u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5C10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5C00, __imp__sub_002E5C00)

X86_FUNC(__imp__sub_002E5C20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5C20 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5C28 movss [0x005FE25C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE25Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5C30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5C20, __imp__sub_002E5C20)

X86_FUNC(__imp__sub_002E5C40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5C40 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5C48 movss [0x005FE228], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE228u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5C50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5C40, __imp__sub_002E5C40)

X86_FUNC(__imp__sub_002E5C60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5C60 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5C68 movss [0x005FE210], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE210u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5C70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5C60, __imp__sub_002E5C60)

X86_FUNC(__imp__sub_002E5C80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5C80 movss xmm0, dword ptr [0x005FE210]
	{ uint32_t ea = (uint32_t)(0x5FE210u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5C88 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E5C90 movss [0x005FE280], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE280u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5C98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5C80, __imp__sub_002E5C80)

X86_FUNC(__imp__sub_002E5CA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5CA0 movss xmm0, dword ptr [0x005FE210]
	{ uint32_t ea = (uint32_t)(0x5FE210u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5CA8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E5CB0 movss [0x005FE274], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE274u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5CB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5CA0, __imp__sub_002E5CA0)

X86_FUNC(__imp__sub_002E5CC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5CC0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5CC8 movss [0x005FE250], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE250u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5CD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5CC0, __imp__sub_002E5CC0)

X86_FUNC(__imp__sub_002E5CE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5CE0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5CE8 movss [0x005FE23C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE23Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5CF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5CE0, __imp__sub_002E5CE0)

X86_FUNC(__imp__sub_002E5D00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5D00 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5D08 movss [0x005FE24C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE24Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5D10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5D00, __imp__sub_002E5D00)

X86_FUNC(__imp__sub_002E5D20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5D20 movss xmm0, dword ptr [0x005FE24C]
	{ uint32_t ea = (uint32_t)(0x5FE24Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5D28 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E5D30 movss [0x005FE268], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE268u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5D38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5D20, __imp__sub_002E5D20)

X86_FUNC(__imp__sub_002E5D40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5D40 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5D48 movss [0x005FE248], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE248u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5D50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5D40, __imp__sub_002E5D40)

X86_FUNC(__imp__sub_002E5D60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5D60 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5D68 movss [0x005FE26C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE26Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5D70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5D60, __imp__sub_002E5D60)

X86_FUNC(__imp__sub_002E5D80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5D80 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5D88 movss [0x005FE27C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE27Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5D90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5D80, __imp__sub_002E5D80)

X86_FUNC(__imp__sub_002E5DA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5DA0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5DA8 movss [0x005FE224], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE224u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5DB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5DA0, __imp__sub_002E5DA0)

X86_FUNC(__imp__sub_002E5DC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5DC0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5DC8 movss [0x005FE214], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE214u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5DD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5DC0, __imp__sub_002E5DC0)

X86_FUNC(__imp__sub_002E5DE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5DE0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5DE8 movss [0x005FE258], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE258u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5DF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5DE0, __imp__sub_002E5DE0)

X86_FUNC(__imp__sub_002E5E00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5E00 movss xmm0, dword ptr [0x005FE214]
	{ uint32_t ea = (uint32_t)(0x5FE214u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5E08 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E5E10 movss [0x005FE284], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE284u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5E18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5E00, __imp__sub_002E5E00)

X86_FUNC(__imp__sub_002E5E20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5E20 movss xmm0, dword ptr [0x005FE258]
	{ uint32_t ea = (uint32_t)(0x5FE258u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5E28 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E5E30 movss [0x005FE238], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE238u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5E38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5E20, __imp__sub_002E5E20)

X86_FUNC(__imp__sub_002E5E40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5E40 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5E48 movss [0x005FE270], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE270u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5E50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5E40, __imp__sub_002E5E40)

X86_FUNC(__imp__sub_002E5E60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5E60 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5E68 movss [0x005FE278], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE278u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5E70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5E60, __imp__sub_002E5E60)

X86_FUNC(__imp__sub_002E5E80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5E80 movss xmm0, dword ptr [0x005FE278]
	{ uint32_t ea = (uint32_t)(0x5FE278u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5E88 movss [0x005FE20C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE20Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5E90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5E80, __imp__sub_002E5E80)

X86_FUNC(__imp__sub_002E5EA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5EA0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5EA8 movss [0x005FE22C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE22Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5EB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5EA0, __imp__sub_002E5EA0)

X86_FUNC(__imp__sub_002E5EC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5EC0 movss xmm0, dword ptr [0x005FE258]
	{ uint32_t ea = (uint32_t)(0x5FE258u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5EC8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E5ED0 movss [0x005FE240], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE240u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5ED8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5EC0, __imp__sub_002E5EC0)

X86_FUNC(__imp__sub_002E5EE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5EE0 movss xmm0, dword ptr [0x005FE258]
	{ uint32_t ea = (uint32_t)(0x5FE258u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5EE8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E5EF0 movss [0x005FE234], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE234u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5EF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5EE0, __imp__sub_002E5EE0)

X86_FUNC(__imp__sub_002E5F00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5F00 movss xmm0, dword ptr [0x005FE258]
	{ uint32_t ea = (uint32_t)(0x5FE258u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5F08 subss xmm0, [0x005FE234]
	{ uint32_t ea = (uint32_t)(0x5FE234u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E5F10 movss [0x005FE208], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE208u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5F18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5F00, __imp__sub_002E5F00)

X86_FUNC(__imp__sub_002E5F20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5F20 movss xmm0, dword ptr [0x004079FC]
	{ uint32_t ea = (uint32_t)(0x4079FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5F28 movss [0x005FE220], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE220u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5F30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5F20, __imp__sub_002E5F20)

X86_FUNC(__imp__sub_002E5F40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5F40 movss xmm0, dword ptr [0x00408058]
	{ uint32_t ea = (uint32_t)(0x408058u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5F48 movss [0x005FE21C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE21Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5F50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5F40, __imp__sub_002E5F40)

X86_FUNC(__imp__sub_002E5F60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5F60 movss xmm0, dword ptr [0x004079FC]
	{ uint32_t ea = (uint32_t)(0x4079FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5F68 movss [0x005FE254], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE254u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5F70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5F60, __imp__sub_002E5F60)

X86_FUNC(__imp__sub_002E5F80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5F80 movss xmm0, dword ptr [0x003DDA58]
	{ uint32_t ea = (uint32_t)(0x3DDA58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5F88 movss [0x005FE260], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE260u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5F90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5F80, __imp__sub_002E5F80)

X86_FUNC(__imp__sub_002E5FA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5FA0 movss xmm0, dword ptr [0x003DDA5C]
	{ uint32_t ea = (uint32_t)(0x3DDA5Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5FA8 movss [0x005FE230], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE230u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5FB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5FA0, __imp__sub_002E5FA0)

X86_FUNC(__imp__sub_002E5FC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5FC0 movss xmm0, dword ptr [0x003DDA60]
	{ uint32_t ea = (uint32_t)(0x3DDA60u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5FC8 movss [0x005FE218], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE218u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5FD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5FC0, __imp__sub_002E5FC0)

X86_FUNC(__imp__sub_002E5FE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E5FE0 movss xmm0, dword ptr [0x00407AD0]
	{ uint32_t ea = (uint32_t)(0x407AD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E5FE8 movss [0x005FE264], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE264u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E5FF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E5FE0, __imp__sub_002E5FE0)

X86_FUNC(__imp__sub_002E6000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6000 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6008 movss [0x005FE2B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE2B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6010 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6000, __imp__sub_002E6000)

X86_FUNC(__imp__sub_002E6020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6020 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6028 movss [0x005FE2CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE2CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6030 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6020, __imp__sub_002E6020)

X86_FUNC(__imp__sub_002E6040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6040 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6048 movss [0x005FE2A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE2A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6050 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6040, __imp__sub_002E6040)

X86_FUNC(__imp__sub_002E6060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6060 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6068 movss [0x005FE294], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE294u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6070 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6060, __imp__sub_002E6060)

X86_FUNC(__imp__sub_002E6080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6080 movss xmm0, dword ptr [0x005FE294]
	{ uint32_t ea = (uint32_t)(0x5FE294u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6088 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E6090 movss [0x005FE2EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE2ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6098 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6080, __imp__sub_002E6080)

X86_FUNC(__imp__sub_002E60A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E60A0 movss xmm0, dword ptr [0x005FE294]
	{ uint32_t ea = (uint32_t)(0x5FE294u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E60A8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E60B0 movss [0x005FE2E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE2E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E60B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E60A0, __imp__sub_002E60A0)

X86_FUNC(__imp__sub_002E60C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E60C0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E60C8 movss [0x005FE2C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE2C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E60D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E60C0, __imp__sub_002E60C0)

X86_FUNC(__imp__sub_002E60E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E60E0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E60E8 movss [0x005FE2D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE2D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E60F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E60E0, __imp__sub_002E60E0)

X86_FUNC(__imp__sub_002E6100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6100 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6108 movss [0x005FE29C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE29Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6110 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6100, __imp__sub_002E6100)

X86_FUNC(__imp__sub_002E6120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6120 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6128 movss [0x005FE2D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE2D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6130 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6120, __imp__sub_002E6120)

X86_FUNC(__imp__sub_002E6140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6140 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6148 movss [0x005FE2C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE2C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6150 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6140, __imp__sub_002E6140)

X86_FUNC(__imp__sub_002E6160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6160 movss xmm0, dword ptr [0x005FE2C0]
	{ uint32_t ea = (uint32_t)(0x5FE2C0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6168 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E6170 movss [0x005FE288], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE288u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6178 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6160, __imp__sub_002E6160)

X86_FUNC(__imp__sub_002E6180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6180 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6188 movss [0x005FE2E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE2E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6190 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6180, __imp__sub_002E6180)

X86_FUNC(__imp__sub_002E61A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E61A0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E61A8 movss [0x005FE2BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE2BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E61B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E61A0, __imp__sub_002E61A0)

X86_FUNC(__imp__sub_002E61C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E61C0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E61C8 movss [0x005FE298], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE298u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E61D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E61C0, __imp__sub_002E61C0)

X86_FUNC(__imp__sub_002E61E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E61E0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E61E8 movss [0x005FE2C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE2C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E61F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E61E0, __imp__sub_002E61E0)

X86_FUNC(__imp__sub_002E6200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6200 movss xmm0, dword ptr [0x005FE298]
	{ uint32_t ea = (uint32_t)(0x5FE298u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6208 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E6210 movss [0x005FE2F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE2F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6218 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6200, __imp__sub_002E6200)

X86_FUNC(__imp__sub_002E6220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6220 movss xmm0, dword ptr [0x005FE2C8]
	{ uint32_t ea = (uint32_t)(0x5FE2C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6228 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E6230 movss [0x005FE2B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE2B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6238 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6220, __imp__sub_002E6220)

X86_FUNC(__imp__sub_002E6240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6240 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6248 movss [0x005FE2D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE2D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6250 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6240, __imp__sub_002E6240)

X86_FUNC(__imp__sub_002E6260) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6260 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6268 movss [0x005FE2E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE2E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6270 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6260, __imp__sub_002E6260)

X86_FUNC(__imp__sub_002E6280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6280 movss xmm0, dword ptr [0x005FE2E4]
	{ uint32_t ea = (uint32_t)(0x5FE2E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6288 movss [0x005FE290], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE290u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6290 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6280, __imp__sub_002E6280)

X86_FUNC(__imp__sub_002E62A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E62A0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E62A8 movss [0x005FE2A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE2A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E62B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E62A0, __imp__sub_002E62A0)

X86_FUNC(__imp__sub_002E62C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E62C0 movss xmm0, dword ptr [0x005FE2C8]
	{ uint32_t ea = (uint32_t)(0x5FE2C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E62C8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E62D0 movss [0x005FE2B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE2B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E62D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E62C0, __imp__sub_002E62C0)

X86_FUNC(__imp__sub_002E62E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E62E0 movss xmm0, dword ptr [0x005FE2C8]
	{ uint32_t ea = (uint32_t)(0x5FE2C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E62E8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E62F0 movss [0x005FE2AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE2ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E62F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E62E0, __imp__sub_002E62E0)

X86_FUNC(__imp__sub_002E6300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6300 movss xmm0, dword ptr [0x005FE2C8]
	{ uint32_t ea = (uint32_t)(0x5FE2C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6308 subss xmm0, [0x005FE2AC]
	{ uint32_t ea = (uint32_t)(0x5FE2ACu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E6310 movss [0x005FE28C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE28Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6318 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6300, __imp__sub_002E6300)

X86_FUNC(__imp__sub_002E6320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6320 movss xmm0, dword ptr [0x00407AD0]
	{ uint32_t ea = (uint32_t)(0x407AD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6328 movss [0x005FE2DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE2DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6330 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6320, __imp__sub_002E6320)

X86_FUNC(__imp__sub_002E6340) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6340 movss xmm0, dword ptr [0x00407CD0]
	{ uint32_t ea = (uint32_t)(0x407CD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6348 movss [0x005FE2A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE2A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6350 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6340, __imp__sub_002E6340)

X86_FUNC(__imp__sub_002E6360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6360 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6368 movss [0x005FE2FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE2FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6370 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6360, __imp__sub_002E6360)

X86_FUNC(__imp__sub_002E6380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6380 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6388 movss [0x005FE304], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE304u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6390 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6380, __imp__sub_002E6380)

X86_FUNC(__imp__sub_002E63A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E63A0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E63A8 movss [0x005FE2F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE2F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E63B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E63A0, __imp__sub_002E63A0)

X86_FUNC(__imp__sub_002E63C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E63C0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E63C8 movss [0x005FE2F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE2F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E63D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E63C0, __imp__sub_002E63C0)

X86_FUNC(__imp__sub_002E63E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E63E0 movss xmm0, dword ptr [0x005FE2F4]
	{ uint32_t ea = (uint32_t)(0x5FE2F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E63E8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E63F0 movss [0x005FE30C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE30Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E63F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E63E0, __imp__sub_002E63E0)

X86_FUNC(__imp__sub_002E6400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6400 movss xmm0, dword ptr [0x005FE2F4]
	{ uint32_t ea = (uint32_t)(0x5FE2F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6408 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E6410 movss [0x005FE308], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE308u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6418 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6400, __imp__sub_002E6400)

X86_FUNC(__imp__sub_002E6420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6420 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6428 movss [0x005FE300], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE300u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6430 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6420, __imp__sub_002E6420)

X86_FUNC(__imp__sub_002E6440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6440 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6448 movss [0x005FE33C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE33Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6450 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6440, __imp__sub_002E6440)

X86_FUNC(__imp__sub_002E6460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6460 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6468 movss [0x005FE350], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE350u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6470 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6460, __imp__sub_002E6460)

X86_FUNC(__imp__sub_002E6480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6480 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6488 movss [0x005FE324], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE324u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6490 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6480, __imp__sub_002E6480)

X86_FUNC(__imp__sub_002E64A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E64A0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E64A8 movss [0x005FE318], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE318u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E64B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E64A0, __imp__sub_002E64A0)

X86_FUNC(__imp__sub_002E64C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E64C0 movss xmm0, dword ptr [0x005FE318]
	{ uint32_t ea = (uint32_t)(0x5FE318u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E64C8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E64D0 movss [0x005FE36C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE36Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E64D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E64C0, __imp__sub_002E64C0)

X86_FUNC(__imp__sub_002E64E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E64E0 movss xmm0, dword ptr [0x005FE318]
	{ uint32_t ea = (uint32_t)(0x5FE318u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E64E8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E64F0 movss [0x005FE360], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE360u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E64F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E64E0, __imp__sub_002E64E0)

X86_FUNC(__imp__sub_002E6500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6500 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6508 movss [0x005FE348], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE348u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6510 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6500, __imp__sub_002E6500)

X86_FUNC(__imp__sub_002E6520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6520 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6528 movss [0x005FE334], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE334u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6530 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6520, __imp__sub_002E6520)

X86_FUNC(__imp__sub_002E6540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6540 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6548 movss [0x005FE344], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE344u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6550 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6540, __imp__sub_002E6540)

X86_FUNC(__imp__sub_002E6560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6560 movss xmm0, dword ptr [0x005FE344]
	{ uint32_t ea = (uint32_t)(0x5FE344u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6568 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E6570 movss [0x005FE354], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE354u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6578 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6560, __imp__sub_002E6560)

X86_FUNC(__imp__sub_002E6580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6580 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6588 movss [0x005FE340], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE340u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6590 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6580, __imp__sub_002E6580)

X86_FUNC(__imp__sub_002E65A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E65A0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E65A8 movss [0x005FE358], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE358u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E65B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E65A0, __imp__sub_002E65A0)

X86_FUNC(__imp__sub_002E65C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E65C0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E65C8 movss [0x005FE368], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE368u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E65D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E65C0, __imp__sub_002E65C0)

X86_FUNC(__imp__sub_002E65E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E65E0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E65E8 movss [0x005FE320], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE320u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E65F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E65E0, __imp__sub_002E65E0)

X86_FUNC(__imp__sub_002E6600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6600 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6608 movss [0x005FE31C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE31Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6610 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6600, __imp__sub_002E6600)

X86_FUNC(__imp__sub_002E6620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6620 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6628 movss [0x005FE34C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE34Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6630 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6620, __imp__sub_002E6620)

X86_FUNC(__imp__sub_002E6640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6640 movss xmm0, dword ptr [0x005FE31C]
	{ uint32_t ea = (uint32_t)(0x5FE31Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6648 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E6650 movss [0x005FE370], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE370u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6658 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6640, __imp__sub_002E6640)

X86_FUNC(__imp__sub_002E6660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6660 movss xmm0, dword ptr [0x005FE34C]
	{ uint32_t ea = (uint32_t)(0x5FE34Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6668 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E6670 movss [0x005FE330], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE330u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6678 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6660, __imp__sub_002E6660)

X86_FUNC(__imp__sub_002E6680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6680 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6688 movss [0x005FE35C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE35Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6690 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6680, __imp__sub_002E6680)

X86_FUNC(__imp__sub_002E66A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E66A0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E66A8 movss [0x005FE364], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE364u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E66B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E66A0, __imp__sub_002E66A0)

X86_FUNC(__imp__sub_002E66C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E66C0 movss xmm0, dword ptr [0x005FE364]
	{ uint32_t ea = (uint32_t)(0x5FE364u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E66C8 movss [0x005FE314], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE314u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E66D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E66C0, __imp__sub_002E66C0)

X86_FUNC(__imp__sub_002E66E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E66E0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E66E8 movss [0x005FE328], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE328u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E66F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E66E0, __imp__sub_002E66E0)

X86_FUNC(__imp__sub_002E6700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6700 movss xmm0, dword ptr [0x005FE34C]
	{ uint32_t ea = (uint32_t)(0x5FE34Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6708 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E6710 movss [0x005FE338], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE338u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6718 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6700, __imp__sub_002E6700)

X86_FUNC(__imp__sub_002E6720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6720 movss xmm0, dword ptr [0x005FE34C]
	{ uint32_t ea = (uint32_t)(0x5FE34Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6728 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E6730 movss [0x005FE32C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE32Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6738 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6720, __imp__sub_002E6720)

X86_FUNC(__imp__sub_002E6740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6740 movss xmm0, dword ptr [0x005FE34C]
	{ uint32_t ea = (uint32_t)(0x5FE34Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6748 subss xmm0, [0x005FE32C]
	{ uint32_t ea = (uint32_t)(0x5FE32Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E6750 movss [0x005FE310], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE310u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6758 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6740, __imp__sub_002E6740)

X86_FUNC(__imp__sub_002E6760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6760 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6768 movss [0x005FE38C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE38Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6770 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6760, __imp__sub_002E6760)

X86_FUNC(__imp__sub_002E6780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6780 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6788 movss [0x005FE380], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE380u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6790 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6780, __imp__sub_002E6780)

X86_FUNC(__imp__sub_002E67A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E67A0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E67A8 movss [0x005FE3B0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE3B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E67B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E67A0, __imp__sub_002E67A0)

X86_FUNC(__imp__sub_002E67C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E67C0 movss xmm0, dword ptr [0x005FE3B0]
	{ uint32_t ea = (uint32_t)(0x5FE3B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E67C8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E67D0 movss [0x005FE3AC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE3ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E67D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E67C0, __imp__sub_002E67C0)

X86_FUNC(__imp__sub_002E67E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E67E0 movss xmm0, dword ptr [0x005FE3B0]
	{ uint32_t ea = (uint32_t)(0x5FE3B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E67E8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E67F0 movss [0x005FE3A4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE3A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E67F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E67E0, __imp__sub_002E67E0)

X86_FUNC(__imp__sub_002E6800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6800 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6808 movss [0x005FE398], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE398u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6810 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6800, __imp__sub_002E6800)

X86_FUNC(__imp__sub_002E6820) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6820 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6828 movss [0x005FE384], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE384u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6830 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6820, __imp__sub_002E6820)

X86_FUNC(__imp__sub_002E6840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6840 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6848 movss [0x005FE3A0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE3A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6850 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6840, __imp__sub_002E6840)

X86_FUNC(__imp__sub_002E6860) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6860 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6868 movss [0x005FE378], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE378u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6870 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6860, __imp__sub_002E6860)

X86_FUNC(__imp__sub_002E6880) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6880 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6888 movss [0x005FE39C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE39Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6890 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6880, __imp__sub_002E6880)

X86_FUNC(__imp__sub_002E68A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E68A0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E68A8 movss [0x005FE390], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE390u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E68B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E68A0, __imp__sub_002E68A0)

X86_FUNC(__imp__sub_002E68C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E68C0 movss xmm0, dword ptr [0x005FE390]
	{ uint32_t ea = (uint32_t)(0x5FE390u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E68C8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E68D0 movss [0x005FE374], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE374u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E68D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E68C0, __imp__sub_002E68C0)

X86_FUNC(__imp__sub_002E68E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E68E0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E68E8 movss [0x005FE3A8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE3A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E68F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E68E0, __imp__sub_002E68E0)

X86_FUNC(__imp__sub_002E6900) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6900 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6908 movss [0x005FE388], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE388u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6910 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6900, __imp__sub_002E6900)

X86_FUNC(__imp__sub_002E6920) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6920 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6928 movss [0x005FE37C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE37Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6930 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6920, __imp__sub_002E6920)

X86_FUNC(__imp__sub_002E6940) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6940 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6948 divss xmm0, [0x005FE37C]
	{ uint32_t ea = (uint32_t)(0x5FE37Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E6950 movss [0x005FE394], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE394u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6958 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6940, __imp__sub_002E6940)

X86_FUNC(__imp__sub_002E6960) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6960 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6968 movss [0x005FE3E8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE3E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6970 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6960, __imp__sub_002E6960)

X86_FUNC(__imp__sub_002E6980) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6980 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6988 movss [0x005FE400], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE400u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6990 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6980, __imp__sub_002E6980)

X86_FUNC(__imp__sub_002E69A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E69A0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E69A8 movss [0x005FE3D4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE3D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E69B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E69A0, __imp__sub_002E69A0)

X86_FUNC(__imp__sub_002E69C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E69C0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E69C8 movss [0x005FE3C0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE3C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E69D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E69C0, __imp__sub_002E69C0)

X86_FUNC(__imp__sub_002E69E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E69E0 movss xmm0, dword ptr [0x005FE3C0]
	{ uint32_t ea = (uint32_t)(0x5FE3C0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E69E8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E69F0 movss [0x005FFCF0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FFCF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E69F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E69E0, __imp__sub_002E69E0)

X86_FUNC(__imp__sub_002E6A00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6A00 movss xmm0, dword ptr [0x005FE3C0]
	{ uint32_t ea = (uint32_t)(0x5FE3C0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6A08 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E6A10 movss [0x005FE410], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE410u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6A18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6A00, __imp__sub_002E6A00)

X86_FUNC(__imp__sub_002E6A20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6A20 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6A28 movss [0x005FE3F4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE3F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6A30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6A20, __imp__sub_002E6A20)

X86_FUNC(__imp__sub_002E6A40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6A40 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6A48 movss [0x005FE408], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE408u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6A50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6A40, __imp__sub_002E6A40)

X86_FUNC(__imp__sub_002E6A60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6A60 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6A68 movss [0x005FE3C8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE3C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6A70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6A60, __imp__sub_002E6A60)

X86_FUNC(__imp__sub_002E6A80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6A80 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6A88 movss [0x005FE404], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE404u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6A90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6A80, __imp__sub_002E6A80)

X86_FUNC(__imp__sub_002E6AA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6AA0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6AA8 movss [0x005FE3F0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE3F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6AB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6AA0, __imp__sub_002E6AA0)

X86_FUNC(__imp__sub_002E6AC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6AC0 movss xmm0, dword ptr [0x005FE3F0]
	{ uint32_t ea = (uint32_t)(0x5FE3F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6AC8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E6AD0 movss [0x005FE3B4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE3B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6AD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6AC0, __imp__sub_002E6AC0)

X86_FUNC(__imp__sub_002E6AE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6AE0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6AE8 movss [0x005FE418], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE418u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6AF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6AE0, __imp__sub_002E6AE0)

X86_FUNC(__imp__sub_002E6B00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6B00 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6B08 movss [0x005FE3EC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE3ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6B10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6B00, __imp__sub_002E6B00)

X86_FUNC(__imp__sub_002E6B20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6B20 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6B28 movss [0x005FE3C4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE3C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6B30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6B20, __imp__sub_002E6B20)

X86_FUNC(__imp__sub_002E6B40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6B40 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6B48 movss [0x005FE3FC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE3FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6B50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6B40, __imp__sub_002E6B40)

X86_FUNC(__imp__sub_002E6B60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6B60 movss xmm0, dword ptr [0x005FE3C4]
	{ uint32_t ea = (uint32_t)(0x5FE3C4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6B68 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E6B70 movss [0x005FFCF4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FFCF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6B78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6B60, __imp__sub_002E6B60)

X86_FUNC(__imp__sub_002E6B80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6B80 movss xmm0, dword ptr [0x005FE3FC]
	{ uint32_t ea = (uint32_t)(0x5FE3FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6B88 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E6B90 movss [0x005FE3E0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE3E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6B98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6B80, __imp__sub_002E6B80)

X86_FUNC(__imp__sub_002E6BA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6BA0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6BA8 movss [0x005FE40C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE40Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6BB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6BA0, __imp__sub_002E6BA0)

X86_FUNC(__imp__sub_002E6BC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6BC0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6BC8 movss [0x005FE414], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE414u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6BD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6BC0, __imp__sub_002E6BC0)

X86_FUNC(__imp__sub_002E6BE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6BE0 movss xmm0, dword ptr [0x005FE414]
	{ uint32_t ea = (uint32_t)(0x5FE414u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6BE8 movss [0x005FE3BC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE3BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6BF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6BE0, __imp__sub_002E6BE0)

X86_FUNC(__imp__sub_002E6C00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6C00 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6C08 movss [0x005FE3D8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE3D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6C10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6C00, __imp__sub_002E6C00)

X86_FUNC(__imp__sub_002E6C20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6C20 movss xmm0, dword ptr [0x005FE3FC]
	{ uint32_t ea = (uint32_t)(0x5FE3FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6C28 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E6C30 movss [0x005FE3E4], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE3E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6C38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6C20, __imp__sub_002E6C20)

X86_FUNC(__imp__sub_002E6C40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6C40 movss xmm0, dword ptr [0x005FE3FC]
	{ uint32_t ea = (uint32_t)(0x5FE3FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6C48 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E6C50 movss [0x005FE3DC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE3DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6C58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6C40, __imp__sub_002E6C40)

X86_FUNC(__imp__sub_002E6C60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6C60 movss xmm0, dword ptr [0x005FE3FC]
	{ uint32_t ea = (uint32_t)(0x5FE3FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6C68 subss xmm0, [0x005FE3DC]
	{ uint32_t ea = (uint32_t)(0x5FE3DCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E6C70 movss [0x005FE3B8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE3B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6C78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6C60, __imp__sub_002E6C60)

X86_FUNC(__imp__sub_002E6C80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6C80 movss xmm0, dword ptr [0x00407AFC]
	{ uint32_t ea = (uint32_t)(0x407AFCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6C88 movss [0x005FE3D0], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE3D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6C90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6C80, __imp__sub_002E6C80)

X86_FUNC(__imp__sub_002E6CA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6CA0 movss xmm0, dword ptr [0x00407FB0]
	{ uint32_t ea = (uint32_t)(0x407FB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6CA8 movss [0x005FE3CC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE3CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6CB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6CA0, __imp__sub_002E6CA0)

X86_FUNC(__imp__sub_002E6CC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6CC0 movss xmm0, dword ptr [0x0040805C]
	{ uint32_t ea = (uint32_t)(0x40805Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6CC8 movss [0x005FE3F8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FE3F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6CD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6CC0, __imp__sub_002E6CC0)

X86_FUNC(__imp__sub_002E6CE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6CE0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6CE8 movss [0x005FFD04], xmm0
	{ uint32_t ea = (uint32_t)(0x5FFD04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6CF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6CE0, __imp__sub_002E6CE0)

X86_FUNC(__imp__sub_002E6D00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6D00 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6D08 movss [0x005FFD0C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FFD0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6D10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6D00, __imp__sub_002E6D00)

X86_FUNC(__imp__sub_002E6D20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6D20 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6D28 movss [0x005FFD00], xmm0
	{ uint32_t ea = (uint32_t)(0x5FFD00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6D30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6D20, __imp__sub_002E6D20)

X86_FUNC(__imp__sub_002E6D40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6D40 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6D48 movss [0x005FFCF8], xmm0
	{ uint32_t ea = (uint32_t)(0x5FFCF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6D50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6D40, __imp__sub_002E6D40)

X86_FUNC(__imp__sub_002E6D60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6D60 movss xmm0, dword ptr [0x005FFCF8]
	{ uint32_t ea = (uint32_t)(0x5FFCF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6D68 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E6D70 movss [0x005FFD18], xmm0
	{ uint32_t ea = (uint32_t)(0x5FFD18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6D78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6D60, __imp__sub_002E6D60)

X86_FUNC(__imp__sub_002E6D80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6D80 movss xmm0, dword ptr [0x005FFCF8]
	{ uint32_t ea = (uint32_t)(0x5FFCF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6D88 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E6D90 movss [0x005FFD14], xmm0
	{ uint32_t ea = (uint32_t)(0x5FFD14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6D98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6D80, __imp__sub_002E6D80)

X86_FUNC(__imp__sub_002E6DA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6DA0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6DA8 movss [0x005FFD08], xmm0
	{ uint32_t ea = (uint32_t)(0x5FFD08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6DB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6DA0, __imp__sub_002E6DA0)

X86_FUNC(__imp__sub_002E6DC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6DC0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6DC8 movss [0x005FFD10], xmm0
	{ uint32_t ea = (uint32_t)(0x5FFD10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6DD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6DC0, __imp__sub_002E6DC0)

X86_FUNC(__imp__sub_002E6DE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6DE0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6DE8 movss [0x005FFCFC], xmm0
	{ uint32_t ea = (uint32_t)(0x5FFCFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6DF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6DE0, __imp__sub_002E6DE0)

X86_FUNC(__imp__sub_002E6E00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6E00 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6E08 movss [0x006003A4], xmm0
	{ uint32_t ea = (uint32_t)(0x6003A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6E10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6E00, __imp__sub_002E6E00)

X86_FUNC(__imp__sub_002E6E20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6E20 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6E28 movss [0x00600A34], xmm0
	{ uint32_t ea = (uint32_t)(0x600A34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6E30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6E20, __imp__sub_002E6E20)

X86_FUNC(__imp__sub_002E6E40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6E40 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6E48 movss [0x006003A0], xmm0
	{ uint32_t ea = (uint32_t)(0x6003A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6E50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6E40, __imp__sub_002E6E40)

X86_FUNC(__imp__sub_002E6E60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6E60 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6E68 movss [0x005FFD1C], xmm0
	{ uint32_t ea = (uint32_t)(0x5FFD1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6E70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6E60, __imp__sub_002E6E60)

X86_FUNC(__imp__sub_002E6E80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6E80 movss xmm0, dword ptr [0x005FFD1C]
	{ uint32_t ea = (uint32_t)(0x5FFD1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6E88 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E6E90 movss [0x006010C8], xmm0
	{ uint32_t ea = (uint32_t)(0x6010C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6E98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6E80, __imp__sub_002E6E80)

X86_FUNC(__imp__sub_002E6EA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6EA0 movss xmm0, dword ptr [0x005FFD1C]
	{ uint32_t ea = (uint32_t)(0x5FFD1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6EA8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E6EB0 movss [0x006010C4], xmm0
	{ uint32_t ea = (uint32_t)(0x6010C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6EB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6EA0, __imp__sub_002E6EA0)

X86_FUNC(__imp__sub_002E6EC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6EC0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6EC8 movss [0x00600A30], xmm0
	{ uint32_t ea = (uint32_t)(0x600A30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6ED0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6EC0, __imp__sub_002E6EC0)

X86_FUNC(__imp__sub_002E6EE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6EE0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6EE8 movss [0x006010C0], xmm0
	{ uint32_t ea = (uint32_t)(0x6010C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6EF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6EE0, __imp__sub_002E6EE0)

X86_FUNC(__imp__sub_002E6F00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6F00 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6F08 movss [0x00602ADC], xmm0
	{ uint32_t ea = (uint32_t)(0x602ADCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6F10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6F00, __imp__sub_002E6F00)

X86_FUNC(__imp__sub_002E6F20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6F20 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6F28 movss [0x00602AF0], xmm0
	{ uint32_t ea = (uint32_t)(0x602AF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6F30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6F20, __imp__sub_002E6F20)

X86_FUNC(__imp__sub_002E6F40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6F40 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6F48 movss [0x00602AC4], xmm0
	{ uint32_t ea = (uint32_t)(0x602AC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6F50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6F40, __imp__sub_002E6F40)

X86_FUNC(__imp__sub_002E6F60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6F60 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6F68 movss [0x006023B0], xmm0
	{ uint32_t ea = (uint32_t)(0x6023B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6F70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6F60, __imp__sub_002E6F60)

X86_FUNC(__imp__sub_002E6F80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6F80 movss xmm0, dword ptr [0x006023B0]
	{ uint32_t ea = (uint32_t)(0x6023B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6F88 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E6F90 movss [0x00602B14], xmm0
	{ uint32_t ea = (uint32_t)(0x602B14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6F98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6F80, __imp__sub_002E6F80)

X86_FUNC(__imp__sub_002E6FA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6FA0 movss xmm0, dword ptr [0x006023B0]
	{ uint32_t ea = (uint32_t)(0x6023B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6FA8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E6FB0 movss [0x00602B04], xmm0
	{ uint32_t ea = (uint32_t)(0x602B04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6FB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6FA0, __imp__sub_002E6FA0)

X86_FUNC(__imp__sub_002E6FC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6FC0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6FC8 movss [0x00602AE8], xmm0
	{ uint32_t ea = (uint32_t)(0x602AE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6FD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6FC0, __imp__sub_002E6FC0)

X86_FUNC(__imp__sub_002E6FE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E6FE0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E6FE8 movss [0x00602AD4], xmm0
	{ uint32_t ea = (uint32_t)(0x602AD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E6FF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E6FE0, __imp__sub_002E6FE0)

X86_FUNC(__imp__sub_002E7000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7000 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7008 movss [0x00602AE4], xmm0
	{ uint32_t ea = (uint32_t)(0x602AE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7010 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7000, __imp__sub_002E7000)

X86_FUNC(__imp__sub_002E7020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7020 movss xmm0, dword ptr [0x00602AE4]
	{ uint32_t ea = (uint32_t)(0x602AE4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7028 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E7030 movss [0x00602AF8], xmm0
	{ uint32_t ea = (uint32_t)(0x602AF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7038 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7020, __imp__sub_002E7020)

X86_FUNC(__imp__sub_002E7040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7040 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7048 movss [0x00602AE0], xmm0
	{ uint32_t ea = (uint32_t)(0x602AE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7050 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7040, __imp__sub_002E7040)

X86_FUNC(__imp__sub_002E7060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7060 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7068 movss [0x00602AFC], xmm0
	{ uint32_t ea = (uint32_t)(0x602AFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7070 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7060, __imp__sub_002E7060)

X86_FUNC(__imp__sub_002E7080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7080 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7088 movss [0x00602B0C], xmm0
	{ uint32_t ea = (uint32_t)(0x602B0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7090 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7080, __imp__sub_002E7080)

X86_FUNC(__imp__sub_002E70A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E70A0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E70A8 movss [0x00602AC0], xmm0
	{ uint32_t ea = (uint32_t)(0x602AC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E70B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E70A0, __imp__sub_002E70A0)

X86_FUNC(__imp__sub_002E70C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E70C0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E70C8 movss [0x006023B4], xmm0
	{ uint32_t ea = (uint32_t)(0x6023B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E70D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E70C0, __imp__sub_002E70C0)

X86_FUNC(__imp__sub_002E70E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E70E0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E70E8 movss [0x00602AEC], xmm0
	{ uint32_t ea = (uint32_t)(0x602AECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E70F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E70E0, __imp__sub_002E70E0)

X86_FUNC(__imp__sub_002E7100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7100 movss xmm0, dword ptr [0x006023B4]
	{ uint32_t ea = (uint32_t)(0x6023B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7108 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E7110 movss [0x00602B18], xmm0
	{ uint32_t ea = (uint32_t)(0x602B18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7118 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7100, __imp__sub_002E7100)

X86_FUNC(__imp__sub_002E7120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7120 movss xmm0, dword ptr [0x00602AEC]
	{ uint32_t ea = (uint32_t)(0x602AECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7128 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E7130 movss [0x00602AD0], xmm0
	{ uint32_t ea = (uint32_t)(0x602AD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7138 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7120, __imp__sub_002E7120)

X86_FUNC(__imp__sub_002E7140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7140 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7148 movss [0x00602B00], xmm0
	{ uint32_t ea = (uint32_t)(0x602B00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7150 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7140, __imp__sub_002E7140)

X86_FUNC(__imp__sub_002E7160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7160 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7168 movss [0x00602B08], xmm0
	{ uint32_t ea = (uint32_t)(0x602B08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7170 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7160, __imp__sub_002E7160)

X86_FUNC(__imp__sub_002E7180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7180 movss xmm0, dword ptr [0x00602B08]
	{ uint32_t ea = (uint32_t)(0x602B08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7188 movss [0x006010D0], xmm0
	{ uint32_t ea = (uint32_t)(0x6010D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7190 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7180, __imp__sub_002E7180)

X86_FUNC(__imp__sub_002E71A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E71A0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E71A8 movss [0x00602AC8], xmm0
	{ uint32_t ea = (uint32_t)(0x602AC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E71B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E71A0, __imp__sub_002E71A0)

X86_FUNC(__imp__sub_002E71C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E71C0 movss xmm0, dword ptr [0x00602AEC]
	{ uint32_t ea = (uint32_t)(0x602AECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E71C8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E71D0 movss [0x00602AD8], xmm0
	{ uint32_t ea = (uint32_t)(0x602AD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E71D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E71C0, __imp__sub_002E71C0)

X86_FUNC(__imp__sub_002E71E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E71E0 movss xmm0, dword ptr [0x00602AEC]
	{ uint32_t ea = (uint32_t)(0x602AECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E71E8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E71F0 movss [0x00602ACC], xmm0
	{ uint32_t ea = (uint32_t)(0x602ACCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E71F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E71E0, __imp__sub_002E71E0)

X86_FUNC(__imp__sub_002E7200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7200 movss xmm0, dword ptr [0x00602AEC]
	{ uint32_t ea = (uint32_t)(0x602AECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7208 subss xmm0, [0x00602ACC]
	{ uint32_t ea = (uint32_t)(0x602ACCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E7210 movss [0x006010CC], xmm0
	{ uint32_t ea = (uint32_t)(0x6010CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7218 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7200, __imp__sub_002E7200)

X86_FUNC(__imp__sub_002E7220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7220 movss xmm0, dword ptr [0x003EA544]
	{ uint32_t ea = (uint32_t)(0x3EA544u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7228 movss [0x00602B10], xmm0
	{ uint32_t ea = (uint32_t)(0x602B10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7230 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7220, __imp__sub_002E7220)

X86_FUNC(__imp__sub_002E7240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7240 movss xmm0, dword ptr [0x00408060]
	{ uint32_t ea = (uint32_t)(0x408060u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7248 movss [0x00602AF4], xmm0
	{ uint32_t ea = (uint32_t)(0x602AF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7250 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7240, __imp__sub_002E7240)

X86_FUNC(__imp__sub_002E7260) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7260 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7268 movss [0x00602B50], xmm0
	{ uint32_t ea = (uint32_t)(0x602B50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7270 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7260, __imp__sub_002E7260)

X86_FUNC(__imp__sub_002E7280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7280 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7288 movss [0x00602B64], xmm0
	{ uint32_t ea = (uint32_t)(0x602B64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7290 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7280, __imp__sub_002E7280)

X86_FUNC(__imp__sub_002E72A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E72A0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E72A8 movss [0x00602B34], xmm0
	{ uint32_t ea = (uint32_t)(0x602B34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E72B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E72A0, __imp__sub_002E72A0)

X86_FUNC(__imp__sub_002E72C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E72C0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E72C8 movss [0x00602B28], xmm0
	{ uint32_t ea = (uint32_t)(0x602B28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E72D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E72C0, __imp__sub_002E72C0)

X86_FUNC(__imp__sub_002E72E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E72E0 movss xmm0, dword ptr [0x00602B28]
	{ uint32_t ea = (uint32_t)(0x602B28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E72E8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E72F0 movss [0x00602B80], xmm0
	{ uint32_t ea = (uint32_t)(0x602B80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E72F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E72E0, __imp__sub_002E72E0)

X86_FUNC(__imp__sub_002E7300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7300 movss xmm0, dword ptr [0x00602B28]
	{ uint32_t ea = (uint32_t)(0x602B28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7308 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E7310 movss [0x00602B74], xmm0
	{ uint32_t ea = (uint32_t)(0x602B74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7318 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7300, __imp__sub_002E7300)

X86_FUNC(__imp__sub_002E7320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7320 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7328 movss [0x00602B5C], xmm0
	{ uint32_t ea = (uint32_t)(0x602B5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7330 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7320, __imp__sub_002E7320)

X86_FUNC(__imp__sub_002E7340) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7340 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7348 movss [0x00602B48], xmm0
	{ uint32_t ea = (uint32_t)(0x602B48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7350 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7340, __imp__sub_002E7340)

X86_FUNC(__imp__sub_002E7360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7360 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7368 movss [0x00602B58], xmm0
	{ uint32_t ea = (uint32_t)(0x602B58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7370 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7360, __imp__sub_002E7360)

X86_FUNC(__imp__sub_002E7380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7380 movss xmm0, dword ptr [0x00602B58]
	{ uint32_t ea = (uint32_t)(0x602B58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7388 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E7390 movss [0x00602B68], xmm0
	{ uint32_t ea = (uint32_t)(0x602B68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7398 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7380, __imp__sub_002E7380)

X86_FUNC(__imp__sub_002E73A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E73A0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E73A8 movss [0x00602B6C], xmm0
	{ uint32_t ea = (uint32_t)(0x602B6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E73B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E73A0, __imp__sub_002E73A0)

X86_FUNC(__imp__sub_002E73C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E73C0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E73C8 movss [0x00602B24], xmm0
	{ uint32_t ea = (uint32_t)(0x602B24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E73D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E73C0, __imp__sub_002E73C0)

X86_FUNC(__imp__sub_002E73E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E73E0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E73E8 movss [0x00602B7C], xmm0
	{ uint32_t ea = (uint32_t)(0x602B7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E73F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E73E0, __imp__sub_002E73E0)

X86_FUNC(__imp__sub_002E7400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7400 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7408 movss [0x00602B54], xmm0
	{ uint32_t ea = (uint32_t)(0x602B54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7410 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7400, __imp__sub_002E7400)

X86_FUNC(__imp__sub_002E7420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7420 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7428 movss [0x00602B2C], xmm0
	{ uint32_t ea = (uint32_t)(0x602B2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7430 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7420, __imp__sub_002E7420)

X86_FUNC(__imp__sub_002E7440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7440 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7448 movss [0x00602B60], xmm0
	{ uint32_t ea = (uint32_t)(0x602B60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7450 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7440, __imp__sub_002E7440)

X86_FUNC(__imp__sub_002E7460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7460 movss xmm0, dword ptr [0x00602B2C]
	{ uint32_t ea = (uint32_t)(0x602B2Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7468 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E7470 movss [0x00602B84], xmm0
	{ uint32_t ea = (uint32_t)(0x602B84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7478 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7460, __imp__sub_002E7460)

X86_FUNC(__imp__sub_002E7480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7480 movss xmm0, dword ptr [0x00602B60]
	{ uint32_t ea = (uint32_t)(0x602B60u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7488 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E7490 movss [0x00602B44], xmm0
	{ uint32_t ea = (uint32_t)(0x602B44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7498 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7480, __imp__sub_002E7480)

X86_FUNC(__imp__sub_002E74A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E74A0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E74A8 movss [0x00602B70], xmm0
	{ uint32_t ea = (uint32_t)(0x602B70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E74B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E74A0, __imp__sub_002E74A0)

X86_FUNC(__imp__sub_002E74C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E74C0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E74C8 movss [0x00602B78], xmm0
	{ uint32_t ea = (uint32_t)(0x602B78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E74D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E74C0, __imp__sub_002E74C0)

X86_FUNC(__imp__sub_002E74E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E74E0 movss xmm0, dword ptr [0x00602B78]
	{ uint32_t ea = (uint32_t)(0x602B78u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E74E8 movss [0x00602B20], xmm0
	{ uint32_t ea = (uint32_t)(0x602B20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E74F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E74E0, __imp__sub_002E74E0)

X86_FUNC(__imp__sub_002E7500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7500 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7508 movss [0x00602B38], xmm0
	{ uint32_t ea = (uint32_t)(0x602B38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7510 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7500, __imp__sub_002E7500)

X86_FUNC(__imp__sub_002E7520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7520 movss xmm0, dword ptr [0x00602B60]
	{ uint32_t ea = (uint32_t)(0x602B60u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7528 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E7530 movss [0x00602B4C], xmm0
	{ uint32_t ea = (uint32_t)(0x602B4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7538 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7520, __imp__sub_002E7520)

X86_FUNC(__imp__sub_002E7540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7540 movss xmm0, dword ptr [0x00602B60]
	{ uint32_t ea = (uint32_t)(0x602B60u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7548 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E7550 movss [0x00602B40], xmm0
	{ uint32_t ea = (uint32_t)(0x602B40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7558 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7540, __imp__sub_002E7540)

X86_FUNC(__imp__sub_002E7560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7560 movss xmm0, dword ptr [0x00602B60]
	{ uint32_t ea = (uint32_t)(0x602B60u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7568 subss xmm0, [0x00602B40]
	{ uint32_t ea = (uint32_t)(0x602B40u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E7570 movss [0x00602B1C], xmm0
	{ uint32_t ea = (uint32_t)(0x602B1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7578 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7560, __imp__sub_002E7560)

X86_FUNC(__imp__sub_002E7580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7580 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7588 movss [0x00602B30], xmm0
	{ uint32_t ea = (uint32_t)(0x602B30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7590 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7580, __imp__sub_002E7580)

X86_FUNC(__imp__sub_002E75A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E75A0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E75A8 divss xmm0, [0x00602B30]
	{ uint32_t ea = (uint32_t)(0x602B30u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E75B0 movss [0x00602B3C], xmm0
	{ uint32_t ea = (uint32_t)(0x602B3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E75B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E75A0, __imp__sub_002E75A0)

X86_FUNC(__imp__sub_002E75C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E75C0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E75C8 movss [0x00602BC8], xmm0
	{ uint32_t ea = (uint32_t)(0x602BC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E75D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E75C0, __imp__sub_002E75C0)

X86_FUNC(__imp__sub_002E75E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E75E0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E75E8 movss [0x00602BA8], xmm0
	{ uint32_t ea = (uint32_t)(0x602BA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E75F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E75E0, __imp__sub_002E75E0)

X86_FUNC(__imp__sub_002E7600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7600 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7608 movss [0x00602BFC], xmm0
	{ uint32_t ea = (uint32_t)(0x602BFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7610 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7600, __imp__sub_002E7600)

X86_FUNC(__imp__sub_002E7620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7620 movss xmm0, dword ptr [0x00602BFC]
	{ uint32_t ea = (uint32_t)(0x602BFCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7628 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E7630 movss [0x00602BF8], xmm0
	{ uint32_t ea = (uint32_t)(0x602BF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7638 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7620, __imp__sub_002E7620)

X86_FUNC(__imp__sub_002E7640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7640 movss xmm0, dword ptr [0x00602BFC]
	{ uint32_t ea = (uint32_t)(0x602BFCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7648 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E7650 movss [0x00602BEC], xmm0
	{ uint32_t ea = (uint32_t)(0x602BECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7658 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7640, __imp__sub_002E7640)

X86_FUNC(__imp__sub_002E7660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7660 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7668 movss [0x00602BD8], xmm0
	{ uint32_t ea = (uint32_t)(0x602BD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7670 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7660, __imp__sub_002E7660)

X86_FUNC(__imp__sub_002E7680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7680 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7688 movss [0x00602BC0], xmm0
	{ uint32_t ea = (uint32_t)(0x602BC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7690 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7680, __imp__sub_002E7680)

X86_FUNC(__imp__sub_002E76A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E76A0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E76A8 movss [0x00602BE4], xmm0
	{ uint32_t ea = (uint32_t)(0x602BE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E76B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E76A0, __imp__sub_002E76A0)

X86_FUNC(__imp__sub_002E76C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E76C0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E76C8 movss [0x00602B9C], xmm0
	{ uint32_t ea = (uint32_t)(0x602B9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E76D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E76C0, __imp__sub_002E76C0)

X86_FUNC(__imp__sub_002E76E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E76E0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E76E8 movss [0x00602BE0], xmm0
	{ uint32_t ea = (uint32_t)(0x602BE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E76F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E76E0, __imp__sub_002E76E0)

X86_FUNC(__imp__sub_002E7700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7700 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7708 movss [0x00602BCC], xmm0
	{ uint32_t ea = (uint32_t)(0x602BCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7710 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7700, __imp__sub_002E7700)

X86_FUNC(__imp__sub_002E7720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7720 movss xmm0, dword ptr [0x00602BCC]
	{ uint32_t ea = (uint32_t)(0x602BCCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7728 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E7730 movss [0x00602B88], xmm0
	{ uint32_t ea = (uint32_t)(0x602B88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7738 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7720, __imp__sub_002E7720)

X86_FUNC(__imp__sub_002E7740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7740 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7748 movss [0x00602BF4], xmm0
	{ uint32_t ea = (uint32_t)(0x602BF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7750 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7740, __imp__sub_002E7740)

X86_FUNC(__imp__sub_002E7760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7760 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7768 movss [0x00602BC4], xmm0
	{ uint32_t ea = (uint32_t)(0x602BC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7770 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7760, __imp__sub_002E7760)

X86_FUNC(__imp__sub_002E7780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7780 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7788 movss [0x00602B98], xmm0
	{ uint32_t ea = (uint32_t)(0x602B98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7790 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7780, __imp__sub_002E7780)

X86_FUNC(__imp__sub_002E77A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E77A0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E77A8 movss [0x00602BD4], xmm0
	{ uint32_t ea = (uint32_t)(0x602BD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E77B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E77A0, __imp__sub_002E77A0)

X86_FUNC(__imp__sub_002E77C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E77C0 movss xmm0, dword ptr [0x00602B98]
	{ uint32_t ea = (uint32_t)(0x602B98u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E77C8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E77D0 movss [0x00602C00], xmm0
	{ uint32_t ea = (uint32_t)(0x602C00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E77D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E77C0, __imp__sub_002E77C0)

X86_FUNC(__imp__sub_002E77E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E77E0 movss xmm0, dword ptr [0x00602BD4]
	{ uint32_t ea = (uint32_t)(0x602BD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E77E8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E77F0 movss [0x00602BB8], xmm0
	{ uint32_t ea = (uint32_t)(0x602BB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E77F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E77E0, __imp__sub_002E77E0)

X86_FUNC(__imp__sub_002E7800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7800 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7808 movss [0x00602BE8], xmm0
	{ uint32_t ea = (uint32_t)(0x602BE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7810 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7800, __imp__sub_002E7800)

X86_FUNC(__imp__sub_002E7820) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7820 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7828 movss [0x00602BF0], xmm0
	{ uint32_t ea = (uint32_t)(0x602BF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7830 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7820, __imp__sub_002E7820)

X86_FUNC(__imp__sub_002E7840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7840 movss xmm0, dword ptr [0x00602BF0]
	{ uint32_t ea = (uint32_t)(0x602BF0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7848 movss [0x00602B90], xmm0
	{ uint32_t ea = (uint32_t)(0x602B90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7850 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7840, __imp__sub_002E7840)

X86_FUNC(__imp__sub_002E7860) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7860 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7868 movss [0x00602BAC], xmm0
	{ uint32_t ea = (uint32_t)(0x602BACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7870 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7860, __imp__sub_002E7860)

X86_FUNC(__imp__sub_002E7880) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7880 movss xmm0, dword ptr [0x00602BD4]
	{ uint32_t ea = (uint32_t)(0x602BD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7888 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E7890 movss [0x00602BBC], xmm0
	{ uint32_t ea = (uint32_t)(0x602BBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7898 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7880, __imp__sub_002E7880)

X86_FUNC(__imp__sub_002E78A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E78A0 movss xmm0, dword ptr [0x00602BD4]
	{ uint32_t ea = (uint32_t)(0x602BD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E78A8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E78B0 movss [0x00602BB4], xmm0
	{ uint32_t ea = (uint32_t)(0x602BB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E78B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E78A0, __imp__sub_002E78A0)

X86_FUNC(__imp__sub_002E78C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E78C0 movss xmm0, dword ptr [0x00602BD4]
	{ uint32_t ea = (uint32_t)(0x602BD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E78C8 subss xmm0, [0x00602BB4]
	{ uint32_t ea = (uint32_t)(0x602BB4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E78D0 movss [0x00602B8C], xmm0
	{ uint32_t ea = (uint32_t)(0x602B8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E78D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E78C0, __imp__sub_002E78C0)

X86_FUNC(__imp__sub_002E78E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E78E0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E78E8 movss [0x00602BA4], xmm0
	{ uint32_t ea = (uint32_t)(0x602BA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E78F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E78E0, __imp__sub_002E78E0)

X86_FUNC(__imp__sub_002E7900) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7900 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7908 divss xmm0, [0x00602BA4]
	{ uint32_t ea = (uint32_t)(0x602BA4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E7910 movss [0x00602BB0], xmm0
	{ uint32_t ea = (uint32_t)(0x602BB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7918 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7900, __imp__sub_002E7900)

X86_FUNC(__imp__sub_002E7920) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7920 movss xmm0, dword ptr [0x003C8550]
	{ uint32_t ea = (uint32_t)(0x3C8550u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7928 movss [0x00602BD0], xmm0
	{ uint32_t ea = (uint32_t)(0x602BD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7930 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7920, __imp__sub_002E7920)

X86_FUNC(__imp__sub_002E7940) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7940 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7948 movss [0x00602BDC], xmm0
	{ uint32_t ea = (uint32_t)(0x602BDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7950 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7940, __imp__sub_002E7940)

X86_FUNC(__imp__sub_002E7960) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7960 movss xmm0, dword ptr [0x003CEBB8]
	{ uint32_t ea = (uint32_t)(0x3CEBB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7968 movss [0x00602B94], xmm0
	{ uint32_t ea = (uint32_t)(0x602B94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7970 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7960, __imp__sub_002E7960)

X86_FUNC(__imp__sub_002E7980) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7980 movss xmm0, dword ptr [0x003CEBB8]
	{ uint32_t ea = (uint32_t)(0x3CEBB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7988 movss [0x00602BA0], xmm0
	{ uint32_t ea = (uint32_t)(0x602BA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7990 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7980, __imp__sub_002E7980)

X86_FUNC(__imp__sub_002E79A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E79A0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E79A8 movss [0x00602C38], xmm0
	{ uint32_t ea = (uint32_t)(0x602C38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E79B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E79A0, __imp__sub_002E79A0)

X86_FUNC(__imp__sub_002E79C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E79C0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E79C8 movss [0x00602C50], xmm0
	{ uint32_t ea = (uint32_t)(0x602C50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E79D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E79C0, __imp__sub_002E79C0)

X86_FUNC(__imp__sub_002E79E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E79E0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E79E8 movss [0x00602C20], xmm0
	{ uint32_t ea = (uint32_t)(0x602C20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E79F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E79E0, __imp__sub_002E79E0)

X86_FUNC(__imp__sub_002E7A00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7A00 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7A08 movss [0x00602C0C], xmm0
	{ uint32_t ea = (uint32_t)(0x602C0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7A10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7A00, __imp__sub_002E7A00)

X86_FUNC(__imp__sub_002E7A20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7A20 movss xmm0, dword ptr [0x00602C0C]
	{ uint32_t ea = (uint32_t)(0x602C0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7A28 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E7A30 movss [0x00602C70], xmm0
	{ uint32_t ea = (uint32_t)(0x602C70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7A38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7A20, __imp__sub_002E7A20)

X86_FUNC(__imp__sub_002E7A40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7A40 movss xmm0, dword ptr [0x00602C0C]
	{ uint32_t ea = (uint32_t)(0x602C0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7A48 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E7A50 movss [0x00602C64], xmm0
	{ uint32_t ea = (uint32_t)(0x602C64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7A58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7A40, __imp__sub_002E7A40)

X86_FUNC(__imp__sub_002E7A60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7A60 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7A68 movss [0x00602C44], xmm0
	{ uint32_t ea = (uint32_t)(0x602C44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7A70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7A60, __imp__sub_002E7A60)

X86_FUNC(__imp__sub_002E7A80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7A80 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7A88 movss [0x00602C5C], xmm0
	{ uint32_t ea = (uint32_t)(0x602C5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7A90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7A80, __imp__sub_002E7A80)

X86_FUNC(__imp__sub_002E7AA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7AA0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7AA8 movss [0x00602C14], xmm0
	{ uint32_t ea = (uint32_t)(0x602C14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7AB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7AA0, __imp__sub_002E7AA0)

X86_FUNC(__imp__sub_002E7AC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7AC0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7AC8 movss [0x00602C58], xmm0
	{ uint32_t ea = (uint32_t)(0x602C58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7AD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7AC0, __imp__sub_002E7AC0)

X86_FUNC(__imp__sub_002E7AE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7AE0 movss xmm0, dword ptr [0x00602C58]
	{ uint32_t ea = (uint32_t)(0x602C58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7AE8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E7AF0 movss [0x00602C40], xmm0
	{ uint32_t ea = (uint32_t)(0x602C40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7AF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7AE0, __imp__sub_002E7AE0)

X86_FUNC(__imp__sub_002E7B00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7B00 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7B08 movss [0x00602C3C], xmm0
	{ uint32_t ea = (uint32_t)(0x602C3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7B10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7B00, __imp__sub_002E7B00)

X86_FUNC(__imp__sub_002E7B20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7B20 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7B28 movss [0x00602C6C], xmm0
	{ uint32_t ea = (uint32_t)(0x602C6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7B30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7B20, __imp__sub_002E7B20)

X86_FUNC(__imp__sub_002E7B40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7B40 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7B48 movss [0x00602C1C], xmm0
	{ uint32_t ea = (uint32_t)(0x602C1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7B50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7B40, __imp__sub_002E7B40)

X86_FUNC(__imp__sub_002E7B60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7B60 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7B68 movss [0x00602C10], xmm0
	{ uint32_t ea = (uint32_t)(0x602C10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7B70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7B60, __imp__sub_002E7B60)

X86_FUNC(__imp__sub_002E7B80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7B80 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7B88 movss [0x00602C4C], xmm0
	{ uint32_t ea = (uint32_t)(0x602C4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7B90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7B80, __imp__sub_002E7B80)

X86_FUNC(__imp__sub_002E7BA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7BA0 movss xmm0, dword ptr [0x00602C10]
	{ uint32_t ea = (uint32_t)(0x602C10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7BA8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E7BB0 movss [0x00602C74], xmm0
	{ uint32_t ea = (uint32_t)(0x602C74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7BB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7BA0, __imp__sub_002E7BA0)

X86_FUNC(__imp__sub_002E7BC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7BC0 movss xmm0, dword ptr [0x00602C4C]
	{ uint32_t ea = (uint32_t)(0x602C4Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7BC8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E7BD0 movss [0x00602C30], xmm0
	{ uint32_t ea = (uint32_t)(0x602C30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7BD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7BC0, __imp__sub_002E7BC0)

X86_FUNC(__imp__sub_002E7BE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7BE0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7BE8 movss [0x00602C60], xmm0
	{ uint32_t ea = (uint32_t)(0x602C60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7BF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7BE0, __imp__sub_002E7BE0)

X86_FUNC(__imp__sub_002E7C00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7C00 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7C08 movss [0x00602C68], xmm0
	{ uint32_t ea = (uint32_t)(0x602C68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7C10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7C00, __imp__sub_002E7C00)

X86_FUNC(__imp__sub_002E7C20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7C20 movss xmm0, dword ptr [0x00602C68]
	{ uint32_t ea = (uint32_t)(0x602C68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7C28 movss [0x00602C08], xmm0
	{ uint32_t ea = (uint32_t)(0x602C08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7C30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7C20, __imp__sub_002E7C20)

X86_FUNC(__imp__sub_002E7C40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7C40 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7C48 movss [0x00602C24], xmm0
	{ uint32_t ea = (uint32_t)(0x602C24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7C50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7C40, __imp__sub_002E7C40)

X86_FUNC(__imp__sub_002E7C60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7C60 movss xmm0, dword ptr [0x00602C4C]
	{ uint32_t ea = (uint32_t)(0x602C4Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7C68 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E7C70 movss [0x00602C34], xmm0
	{ uint32_t ea = (uint32_t)(0x602C34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7C78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7C60, __imp__sub_002E7C60)

X86_FUNC(__imp__sub_002E7C80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7C80 movss xmm0, dword ptr [0x00602C4C]
	{ uint32_t ea = (uint32_t)(0x602C4Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7C88 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E7C90 movss [0x00602C2C], xmm0
	{ uint32_t ea = (uint32_t)(0x602C2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7C98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7C80, __imp__sub_002E7C80)

X86_FUNC(__imp__sub_002E7CA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7CA0 movss xmm0, dword ptr [0x00602C4C]
	{ uint32_t ea = (uint32_t)(0x602C4Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7CA8 subss xmm0, [0x00602C2C]
	{ uint32_t ea = (uint32_t)(0x602C2Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E7CB0 movss [0x00602C04], xmm0
	{ uint32_t ea = (uint32_t)(0x602C04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7CB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7CA0, __imp__sub_002E7CA0)

X86_FUNC(__imp__sub_002E7CC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7CC0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7CC8 movss [0x00602C18], xmm0
	{ uint32_t ea = (uint32_t)(0x602C18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7CD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7CC0, __imp__sub_002E7CC0)

X86_FUNC(__imp__sub_002E7CE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7CE0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7CE8 divss xmm0, [0x00602C18]
	{ uint32_t ea = (uint32_t)(0x602C18u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E7CF0 movss [0x00602C28], xmm0
	{ uint32_t ea = (uint32_t)(0x602C28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7CF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7CE0, __imp__sub_002E7CE0)

X86_FUNC(__imp__sub_002E7D00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7D00 movss xmm0, dword ptr [0x00407F18]
	{ uint32_t ea = (uint32_t)(0x407F18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7D08 movss [0x00602C48], xmm0
	{ uint32_t ea = (uint32_t)(0x602C48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7D10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7D00, __imp__sub_002E7D00)

X86_FUNC(__imp__sub_002E7D20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7D20 movss xmm0, dword ptr [0x00407F1C]
	{ uint32_t ea = (uint32_t)(0x407F1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7D28 movss [0x00602C54], xmm0
	{ uint32_t ea = (uint32_t)(0x602C54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7D30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7D20, __imp__sub_002E7D20)

X86_FUNC(__imp__sub_002E7D40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7D40 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7D48 movss [0x00602C88], xmm0
	{ uint32_t ea = (uint32_t)(0x602C88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7D50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7D40, __imp__sub_002E7D40)

X86_FUNC(__imp__sub_002E7D60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7D60 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7D68 movss [0x00602C98], xmm0
	{ uint32_t ea = (uint32_t)(0x602C98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7D70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7D60, __imp__sub_002E7D60)

X86_FUNC(__imp__sub_002E7D80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7D80 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7D88 movss [0x00602C84], xmm0
	{ uint32_t ea = (uint32_t)(0x602C84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7D90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7D80, __imp__sub_002E7D80)

X86_FUNC(__imp__sub_002E7DA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7DA0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7DA8 movss [0x00602C7C], xmm0
	{ uint32_t ea = (uint32_t)(0x602C7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7DB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7DA0, __imp__sub_002E7DA0)

X86_FUNC(__imp__sub_002E7DC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7DC0 movss xmm0, dword ptr [0x00602C7C]
	{ uint32_t ea = (uint32_t)(0x602C7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7DC8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E7DD0 movss [0x00602CAC], xmm0
	{ uint32_t ea = (uint32_t)(0x602CACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7DD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7DC0, __imp__sub_002E7DC0)

X86_FUNC(__imp__sub_002E7DE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7DE0 movss xmm0, dword ptr [0x00602C7C]
	{ uint32_t ea = (uint32_t)(0x602C7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7DE8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E7DF0 movss [0x00602CA4], xmm0
	{ uint32_t ea = (uint32_t)(0x602CA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7DF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7DE0, __imp__sub_002E7DE0)

X86_FUNC(__imp__sub_002E7E00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7E00 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7E08 movss [0x00602C94], xmm0
	{ uint32_t ea = (uint32_t)(0x602C94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7E10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7E00, __imp__sub_002E7E00)

X86_FUNC(__imp__sub_002E7E20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7E20 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7E28 movss [0x00602CA0], xmm0
	{ uint32_t ea = (uint32_t)(0x602CA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7E30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7E20, __imp__sub_002E7E20)

X86_FUNC(__imp__sub_002E7E40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7E40 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7E48 movss [0x00602C80], xmm0
	{ uint32_t ea = (uint32_t)(0x602C80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7E50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7E40, __imp__sub_002E7E40)

X86_FUNC(__imp__sub_002E7E60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7E60 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7E68 movss [0x00602C9C], xmm0
	{ uint32_t ea = (uint32_t)(0x602C9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7E70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7E60, __imp__sub_002E7E60)

X86_FUNC(__imp__sub_002E7E80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7E80 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7E88 movss [0x00602C90], xmm0
	{ uint32_t ea = (uint32_t)(0x602C90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7E90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7E80, __imp__sub_002E7E80)

X86_FUNC(__imp__sub_002E7EA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7EA0 movss xmm0, dword ptr [0x00602C90]
	{ uint32_t ea = (uint32_t)(0x602C90u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7EA8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E7EB0 movss [0x00602C78], xmm0
	{ uint32_t ea = (uint32_t)(0x602C78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7EB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7EA0, __imp__sub_002E7EA0)

X86_FUNC(__imp__sub_002E7EC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7EC0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7EC8 movss [0x00602CA8], xmm0
	{ uint32_t ea = (uint32_t)(0x602CA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7ED0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7EC0, __imp__sub_002E7EC0)

X86_FUNC(__imp__sub_002E7EE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7EE0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7EE8 movss [0x00602C8C], xmm0
	{ uint32_t ea = (uint32_t)(0x602C8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7EF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7EE0, __imp__sub_002E7EE0)

X86_FUNC(__imp__sub_002E7F00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7F00 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7F08 movss [0x00602CB8], xmm0
	{ uint32_t ea = (uint32_t)(0x602CB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7F10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7F00, __imp__sub_002E7F00)

X86_FUNC(__imp__sub_002E7F20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7F20 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7F28 movss [0x00602CB4], xmm0
	{ uint32_t ea = (uint32_t)(0x602CB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7F30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7F20, __imp__sub_002E7F20)

X86_FUNC(__imp__sub_002E7F40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7F40 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7F48 movss [0x00602CB0], xmm0
	{ uint32_t ea = (uint32_t)(0x602CB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7F50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7F40, __imp__sub_002E7F40)

X86_FUNC(__imp__sub_002E7F60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7F60 movss xmm0, dword ptr [0x00602CB0]
	{ uint32_t ea = (uint32_t)(0x602CB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7F68 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E7F70 movss [0x00602CC4], xmm0
	{ uint32_t ea = (uint32_t)(0x602CC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7F78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7F60, __imp__sub_002E7F60)

X86_FUNC(__imp__sub_002E7F80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7F80 movss xmm0, dword ptr [0x00602CB0]
	{ uint32_t ea = (uint32_t)(0x602CB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7F88 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E7F90 movss [0x00602CC0], xmm0
	{ uint32_t ea = (uint32_t)(0x602CC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7F98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7F80, __imp__sub_002E7F80)

X86_FUNC(__imp__sub_002E7FA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7FA0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7FA8 movss [0x00602CBC], xmm0
	{ uint32_t ea = (uint32_t)(0x602CBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7FB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7FA0, __imp__sub_002E7FA0)

X86_FUNC(__imp__sub_002E7FC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7FC0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7FC8 movss [0x00602CFC], xmm0
	{ uint32_t ea = (uint32_t)(0x602CFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7FD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7FC0, __imp__sub_002E7FC0)

X86_FUNC(__imp__sub_002E7FE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E7FE0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E7FE8 movss [0x00602D10], xmm0
	{ uint32_t ea = (uint32_t)(0x602D10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E7FF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E7FE0, __imp__sub_002E7FE0)

X86_FUNC(__imp__sub_002E8000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8000 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8008 movss [0x00602CE0], xmm0
	{ uint32_t ea = (uint32_t)(0x602CE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8010 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8000, __imp__sub_002E8000)

X86_FUNC(__imp__sub_002E8020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8020 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8028 movss [0x00602CD0], xmm0
	{ uint32_t ea = (uint32_t)(0x602CD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8030 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8020, __imp__sub_002E8020)

X86_FUNC(__imp__sub_002E8040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8040 movss xmm0, dword ptr [0x00602CD0]
	{ uint32_t ea = (uint32_t)(0x602CD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8048 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E8050 movss [0x00602D2C], xmm0
	{ uint32_t ea = (uint32_t)(0x602D2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8058 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8040, __imp__sub_002E8040)

X86_FUNC(__imp__sub_002E8060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8060 movss xmm0, dword ptr [0x00602CD0]
	{ uint32_t ea = (uint32_t)(0x602CD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8068 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E8070 movss [0x00602D20], xmm0
	{ uint32_t ea = (uint32_t)(0x602D20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8078 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8060, __imp__sub_002E8060)

X86_FUNC(__imp__sub_002E8080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8080 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8088 movss [0x00602D08], xmm0
	{ uint32_t ea = (uint32_t)(0x602D08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8090 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8080, __imp__sub_002E8080)

X86_FUNC(__imp__sub_002E80A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E80A0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E80A8 movss [0x00602CF4], xmm0
	{ uint32_t ea = (uint32_t)(0x602CF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E80B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E80A0, __imp__sub_002E80A0)

X86_FUNC(__imp__sub_002E80C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E80C0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E80C8 movss [0x00602D04], xmm0
	{ uint32_t ea = (uint32_t)(0x602D04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E80D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E80C0, __imp__sub_002E80C0)

X86_FUNC(__imp__sub_002E80E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E80E0 movss xmm0, dword ptr [0x00602D04]
	{ uint32_t ea = (uint32_t)(0x602D04u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E80E8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E80F0 movss [0x00602D14], xmm0
	{ uint32_t ea = (uint32_t)(0x602D14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E80F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E80E0, __imp__sub_002E80E0)

X86_FUNC(__imp__sub_002E8100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8100 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8108 movss [0x00602D00], xmm0
	{ uint32_t ea = (uint32_t)(0x602D00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8110 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8100, __imp__sub_002E8100)

X86_FUNC(__imp__sub_002E8120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8120 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8128 movss [0x00602D18], xmm0
	{ uint32_t ea = (uint32_t)(0x602D18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8130 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8120, __imp__sub_002E8120)

X86_FUNC(__imp__sub_002E8140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8140 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8148 movss [0x00602D28], xmm0
	{ uint32_t ea = (uint32_t)(0x602D28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8150 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8140, __imp__sub_002E8140)

X86_FUNC(__imp__sub_002E8160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8160 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8168 movss [0x00602CDC], xmm0
	{ uint32_t ea = (uint32_t)(0x602CDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8170 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8160, __imp__sub_002E8160)

X86_FUNC(__imp__sub_002E8180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8180 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8188 movss [0x00602CD4], xmm0
	{ uint32_t ea = (uint32_t)(0x602CD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8190 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8180, __imp__sub_002E8180)

X86_FUNC(__imp__sub_002E81A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E81A0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E81A8 movss [0x00602D0C], xmm0
	{ uint32_t ea = (uint32_t)(0x602D0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E81B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E81A0, __imp__sub_002E81A0)

X86_FUNC(__imp__sub_002E81C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E81C0 movss xmm0, dword ptr [0x00602CD4]
	{ uint32_t ea = (uint32_t)(0x602CD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E81C8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E81D0 movss [0x00602D30], xmm0
	{ uint32_t ea = (uint32_t)(0x602D30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E81D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E81C0, __imp__sub_002E81C0)

X86_FUNC(__imp__sub_002E81E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E81E0 movss xmm0, dword ptr [0x00602D0C]
	{ uint32_t ea = (uint32_t)(0x602D0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E81E8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E81F0 movss [0x00602CF0], xmm0
	{ uint32_t ea = (uint32_t)(0x602CF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E81F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E81E0, __imp__sub_002E81E0)

X86_FUNC(__imp__sub_002E8200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8200 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8208 movss [0x00602D1C], xmm0
	{ uint32_t ea = (uint32_t)(0x602D1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8210 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8200, __imp__sub_002E8200)

X86_FUNC(__imp__sub_002E8220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8220 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8228 movss [0x00602D24], xmm0
	{ uint32_t ea = (uint32_t)(0x602D24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8230 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8220, __imp__sub_002E8220)

X86_FUNC(__imp__sub_002E8240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8240 movss xmm0, dword ptr [0x00602D24]
	{ uint32_t ea = (uint32_t)(0x602D24u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8248 movss [0x00602CCC], xmm0
	{ uint32_t ea = (uint32_t)(0x602CCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8250 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8240, __imp__sub_002E8240)

X86_FUNC(__imp__sub_002E8260) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8260 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8268 movss [0x00602CE4], xmm0
	{ uint32_t ea = (uint32_t)(0x602CE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8270 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8260, __imp__sub_002E8260)

X86_FUNC(__imp__sub_002E8280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8280 movss xmm0, dword ptr [0x00602D0C]
	{ uint32_t ea = (uint32_t)(0x602D0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8288 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E8290 movss [0x00602CF8], xmm0
	{ uint32_t ea = (uint32_t)(0x602CF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8298 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8280, __imp__sub_002E8280)

X86_FUNC(__imp__sub_002E82A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E82A0 movss xmm0, dword ptr [0x00602D0C]
	{ uint32_t ea = (uint32_t)(0x602D0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E82A8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E82B0 movss [0x00602CEC], xmm0
	{ uint32_t ea = (uint32_t)(0x602CECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E82B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E82A0, __imp__sub_002E82A0)

X86_FUNC(__imp__sub_002E82C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E82C0 movss xmm0, dword ptr [0x00602D0C]
	{ uint32_t ea = (uint32_t)(0x602D0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E82C8 subss xmm0, [0x00602CEC]
	{ uint32_t ea = (uint32_t)(0x602CECu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E82D0 movss [0x00602CC8], xmm0
	{ uint32_t ea = (uint32_t)(0x602CC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E82D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E82C0, __imp__sub_002E82C0)

X86_FUNC(__imp__sub_002E82E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E82E0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E82E8 movss [0x00602CD8], xmm0
	{ uint32_t ea = (uint32_t)(0x602CD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E82F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E82E0, __imp__sub_002E82E0)

X86_FUNC(__imp__sub_002E8300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8300 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8308 divss xmm0, [0x00602CD8]
	{ uint32_t ea = (uint32_t)(0x602CD8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E8310 movss [0x00602CE8], xmm0
	{ uint32_t ea = (uint32_t)(0x602CE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8318 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8300, __imp__sub_002E8300)

X86_FUNC(__imp__sub_002E8320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8320 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8328 movss [0x00602D68], xmm0
	{ uint32_t ea = (uint32_t)(0x602D68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8330 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8320, __imp__sub_002E8320)

X86_FUNC(__imp__sub_002E8340) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8340 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8348 movss [0x00602D80], xmm0
	{ uint32_t ea = (uint32_t)(0x602D80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8350 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8340, __imp__sub_002E8340)

X86_FUNC(__imp__sub_002E8360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8360 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8368 movss [0x00602D4C], xmm0
	{ uint32_t ea = (uint32_t)(0x602D4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8370 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8360, __imp__sub_002E8360)

X86_FUNC(__imp__sub_002E8380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8380 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8388 movss [0x00602D40], xmm0
	{ uint32_t ea = (uint32_t)(0x602D40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8390 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8380, __imp__sub_002E8380)

X86_FUNC(__imp__sub_002E83A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E83A0 movss xmm0, dword ptr [0x00602D40]
	{ uint32_t ea = (uint32_t)(0x602D40u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E83A8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E83B0 movss [0x00602DA0], xmm0
	{ uint32_t ea = (uint32_t)(0x602DA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E83B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E83A0, __imp__sub_002E83A0)

X86_FUNC(__imp__sub_002E83C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E83C0 movss xmm0, dword ptr [0x00602D40]
	{ uint32_t ea = (uint32_t)(0x602D40u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E83C8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E83D0 movss [0x00602D94], xmm0
	{ uint32_t ea = (uint32_t)(0x602D94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E83D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E83C0, __imp__sub_002E83C0)

X86_FUNC(__imp__sub_002E83E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E83E0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E83E8 movss [0x00602D74], xmm0
	{ uint32_t ea = (uint32_t)(0x602D74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E83F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E83E0, __imp__sub_002E83E0)

X86_FUNC(__imp__sub_002E8400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8400 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8408 movss [0x00602D60], xmm0
	{ uint32_t ea = (uint32_t)(0x602D60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8410 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8400, __imp__sub_002E8400)

X86_FUNC(__imp__sub_002E8420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8420 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8428 movss [0x00602D70], xmm0
	{ uint32_t ea = (uint32_t)(0x602D70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8430 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8420, __imp__sub_002E8420)

X86_FUNC(__imp__sub_002E8440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8440 movss xmm0, dword ptr [0x00602D70]
	{ uint32_t ea = (uint32_t)(0x602D70u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8448 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E8450 movss [0x00602D88], xmm0
	{ uint32_t ea = (uint32_t)(0x602D88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8458 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8440, __imp__sub_002E8440)

X86_FUNC(__imp__sub_002E8460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8460 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8468 movss [0x00602D8C], xmm0
	{ uint32_t ea = (uint32_t)(0x602D8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8470 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8460, __imp__sub_002E8460)

X86_FUNC(__imp__sub_002E8480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8480 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8488 movss [0x00602D3C], xmm0
	{ uint32_t ea = (uint32_t)(0x602D3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8490 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8480, __imp__sub_002E8480)

X86_FUNC(__imp__sub_002E84A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E84A0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E84A8 movss [0x00602D9C], xmm0
	{ uint32_t ea = (uint32_t)(0x602D9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E84B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E84A0, __imp__sub_002E84A0)

X86_FUNC(__imp__sub_002E84C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E84C0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E84C8 movss [0x00602D6C], xmm0
	{ uint32_t ea = (uint32_t)(0x602D6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E84D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E84C0, __imp__sub_002E84C0)

X86_FUNC(__imp__sub_002E84E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E84E0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E84E8 movss [0x00602D44], xmm0
	{ uint32_t ea = (uint32_t)(0x602D44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E84F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E84E0, __imp__sub_002E84E0)

X86_FUNC(__imp__sub_002E8500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8500 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8508 movss [0x00602D7C], xmm0
	{ uint32_t ea = (uint32_t)(0x602D7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8510 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8500, __imp__sub_002E8500)

X86_FUNC(__imp__sub_002E8520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8520 movss xmm0, dword ptr [0x00602D44]
	{ uint32_t ea = (uint32_t)(0x602D44u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8528 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E8530 movss [0x00602DA4], xmm0
	{ uint32_t ea = (uint32_t)(0x602DA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8538 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8520, __imp__sub_002E8520)

X86_FUNC(__imp__sub_002E8540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8540 movss xmm0, dword ptr [0x00602D7C]
	{ uint32_t ea = (uint32_t)(0x602D7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8548 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E8550 movss [0x00602D5C], xmm0
	{ uint32_t ea = (uint32_t)(0x602D5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8558 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8540, __imp__sub_002E8540)

X86_FUNC(__imp__sub_002E8560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8560 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8568 movss [0x00602D90], xmm0
	{ uint32_t ea = (uint32_t)(0x602D90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8570 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8560, __imp__sub_002E8560)

X86_FUNC(__imp__sub_002E8580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8580 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8588 movss [0x00602D98], xmm0
	{ uint32_t ea = (uint32_t)(0x602D98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8590 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8580, __imp__sub_002E8580)

X86_FUNC(__imp__sub_002E85A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E85A0 movss xmm0, dword ptr [0x00602D98]
	{ uint32_t ea = (uint32_t)(0x602D98u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E85A8 movss [0x00602D38], xmm0
	{ uint32_t ea = (uint32_t)(0x602D38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E85B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E85A0, __imp__sub_002E85A0)

X86_FUNC(__imp__sub_002E85C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E85C0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E85C8 movss [0x00602D50], xmm0
	{ uint32_t ea = (uint32_t)(0x602D50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E85D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E85C0, __imp__sub_002E85C0)

X86_FUNC(__imp__sub_002E85E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E85E0 movss xmm0, dword ptr [0x00602D7C]
	{ uint32_t ea = (uint32_t)(0x602D7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E85E8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E85F0 movss [0x00602D64], xmm0
	{ uint32_t ea = (uint32_t)(0x602D64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E85F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E85E0, __imp__sub_002E85E0)

X86_FUNC(__imp__sub_002E8600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8600 movss xmm0, dword ptr [0x00602D7C]
	{ uint32_t ea = (uint32_t)(0x602D7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8608 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E8610 movss [0x00602D58], xmm0
	{ uint32_t ea = (uint32_t)(0x602D58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8618 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8600, __imp__sub_002E8600)

X86_FUNC(__imp__sub_002E8620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8620 movss xmm0, dword ptr [0x00602D7C]
	{ uint32_t ea = (uint32_t)(0x602D7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8628 subss xmm0, [0x00602D58]
	{ uint32_t ea = (uint32_t)(0x602D58u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E8630 movss [0x00602D34], xmm0
	{ uint32_t ea = (uint32_t)(0x602D34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8638 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8620, __imp__sub_002E8620)

X86_FUNC(__imp__sub_002E8640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8640 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8648 movss [0x00602D48], xmm0
	{ uint32_t ea = (uint32_t)(0x602D48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8650 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8640, __imp__sub_002E8640)

X86_FUNC(__imp__sub_002E8660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8660 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8668 divss xmm0, [0x00602D48]
	{ uint32_t ea = (uint32_t)(0x602D48u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E8670 movss [0x00602D54], xmm0
	{ uint32_t ea = (uint32_t)(0x602D54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8678 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8660, __imp__sub_002E8660)

X86_FUNC(__imp__sub_002E8680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8680 movss xmm0, dword ptr [0x00407C10]
	{ uint32_t ea = (uint32_t)(0x407C10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8688 movss [0x00602D78], xmm0
	{ uint32_t ea = (uint32_t)(0x602D78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8690 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8680, __imp__sub_002E8680)

X86_FUNC(__imp__sub_002E86A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E86A0 movss xmm0, dword ptr [0x00407B3C]
	{ uint32_t ea = (uint32_t)(0x407B3Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E86A8 movss [0x00602D84], xmm0
	{ uint32_t ea = (uint32_t)(0x602D84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E86B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E86A0, __imp__sub_002E86A0)

X86_FUNC(__imp__sub_002E86C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E86C0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E86C8 movss [0x006035EC], xmm0
	{ uint32_t ea = (uint32_t)(0x6035ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E86D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E86C0, __imp__sub_002E86C0)

X86_FUNC(__imp__sub_002E86E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E86E0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E86E8 movss [0x00603600], xmm0
	{ uint32_t ea = (uint32_t)(0x603600u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E86F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E86E0, __imp__sub_002E86E0)

X86_FUNC(__imp__sub_002E8700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8700 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8708 movss [0x006035D4], xmm0
	{ uint32_t ea = (uint32_t)(0x6035D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8710 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8700, __imp__sub_002E8700)

X86_FUNC(__imp__sub_002E8720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8720 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8728 movss [0x00602DB0], xmm0
	{ uint32_t ea = (uint32_t)(0x602DB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8730 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8720, __imp__sub_002E8720)

X86_FUNC(__imp__sub_002E8740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8740 movss xmm0, dword ptr [0x00602DB0]
	{ uint32_t ea = (uint32_t)(0x602DB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8748 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E8750 movss [0x00605A28], xmm0
	{ uint32_t ea = (uint32_t)(0x605A28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8758 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8740, __imp__sub_002E8740)

X86_FUNC(__imp__sub_002E8760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8760 movss xmm0, dword ptr [0x00602DB0]
	{ uint32_t ea = (uint32_t)(0x602DB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8768 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E8770 movss [0x00605A1C], xmm0
	{ uint32_t ea = (uint32_t)(0x605A1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8778 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8760, __imp__sub_002E8760)

X86_FUNC(__imp__sub_002E8780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8780 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8788 movss [0x006035F8], xmm0
	{ uint32_t ea = (uint32_t)(0x6035F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8790 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8780, __imp__sub_002E8780)

X86_FUNC(__imp__sub_002E87A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E87A0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E87A8 movss [0x006035E4], xmm0
	{ uint32_t ea = (uint32_t)(0x6035E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E87B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E87A0, __imp__sub_002E87A0)

X86_FUNC(__imp__sub_002E87C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E87C0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E87C8 movss [0x006035F4], xmm0
	{ uint32_t ea = (uint32_t)(0x6035F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E87D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E87C0, __imp__sub_002E87C0)

X86_FUNC(__imp__sub_002E87E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E87E0 movss xmm0, dword ptr [0x006035F4]
	{ uint32_t ea = (uint32_t)(0x6035F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E87E8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E87F0 movss [0x00605A10], xmm0
	{ uint32_t ea = (uint32_t)(0x605A10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E87F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E87E0, __imp__sub_002E87E0)

X86_FUNC(__imp__sub_002E8800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8800 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8808 movss [0x006035F0], xmm0
	{ uint32_t ea = (uint32_t)(0x6035F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8810 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8800, __imp__sub_002E8800)

X86_FUNC(__imp__sub_002E8820) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8820 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8828 movss [0x00605A14], xmm0
	{ uint32_t ea = (uint32_t)(0x605A14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8830 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8820, __imp__sub_002E8820)

X86_FUNC(__imp__sub_002E8840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8840 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8848 movss [0x00605A24], xmm0
	{ uint32_t ea = (uint32_t)(0x605A24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8850 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8840, __imp__sub_002E8840)

X86_FUNC(__imp__sub_002E8860) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8860 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8868 movss [0x006035D0], xmm0
	{ uint32_t ea = (uint32_t)(0x6035D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8870 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8860, __imp__sub_002E8860)

X86_FUNC(__imp__sub_002E8880) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8880 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8888 movss [0x00602DB4], xmm0
	{ uint32_t ea = (uint32_t)(0x602DB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8890 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8880, __imp__sub_002E8880)

X86_FUNC(__imp__sub_002E88A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E88A0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E88A8 movss [0x006035FC], xmm0
	{ uint32_t ea = (uint32_t)(0x6035FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E88B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E88A0, __imp__sub_002E88A0)

X86_FUNC(__imp__sub_002E88C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E88C0 movss xmm0, dword ptr [0x00602DB4]
	{ uint32_t ea = (uint32_t)(0x602DB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E88C8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E88D0 movss [0x00605A2C], xmm0
	{ uint32_t ea = (uint32_t)(0x605A2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E88D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E88C0, __imp__sub_002E88C0)

X86_FUNC(__imp__sub_002E88E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E88E0 movss xmm0, dword ptr [0x006035FC]
	{ uint32_t ea = (uint32_t)(0x6035FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E88E8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E88F0 movss [0x006035E0], xmm0
	{ uint32_t ea = (uint32_t)(0x6035E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E88F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E88E0, __imp__sub_002E88E0)

X86_FUNC(__imp__sub_002E8900) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8900 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8908 movss [0x00605A18], xmm0
	{ uint32_t ea = (uint32_t)(0x605A18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8910 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8900, __imp__sub_002E8900)

X86_FUNC(__imp__sub_002E8920) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8920 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8928 movss [0x00605A20], xmm0
	{ uint32_t ea = (uint32_t)(0x605A20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8930 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8920, __imp__sub_002E8920)

X86_FUNC(__imp__sub_002E8940) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8940 movss xmm0, dword ptr [0x00605A20]
	{ uint32_t ea = (uint32_t)(0x605A20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8948 movss [0x00602DAC], xmm0
	{ uint32_t ea = (uint32_t)(0x602DACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8950 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8940, __imp__sub_002E8940)

X86_FUNC(__imp__sub_002E8960) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8960 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8968 movss [0x006035D8], xmm0
	{ uint32_t ea = (uint32_t)(0x6035D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8970 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8960, __imp__sub_002E8960)

X86_FUNC(__imp__sub_002E8980) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8980 movss xmm0, dword ptr [0x006035FC]
	{ uint32_t ea = (uint32_t)(0x6035FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8988 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E8990 movss [0x006035E8], xmm0
	{ uint32_t ea = (uint32_t)(0x6035E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8998 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8980, __imp__sub_002E8980)

X86_FUNC(__imp__sub_002E89A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E89A0 movss xmm0, dword ptr [0x006035FC]
	{ uint32_t ea = (uint32_t)(0x6035FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E89A8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E89B0 movss [0x006035DC], xmm0
	{ uint32_t ea = (uint32_t)(0x6035DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E89B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E89A0, __imp__sub_002E89A0)

X86_FUNC(__imp__sub_002E89C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E89C0 movss xmm0, dword ptr [0x006035FC]
	{ uint32_t ea = (uint32_t)(0x6035FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E89C8 subss xmm0, [0x006035DC]
	{ uint32_t ea = (uint32_t)(0x6035DCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E89D0 movss [0x00602DA8], xmm0
	{ uint32_t ea = (uint32_t)(0x602DA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E89D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E89C0, __imp__sub_002E89C0)

X86_FUNC(__imp__sub_002E89E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E89E0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E89E8 movss [0x00605A38], xmm0
	{ uint32_t ea = (uint32_t)(0x605A38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E89F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E89E0, __imp__sub_002E89E0)

X86_FUNC(__imp__sub_002E8A00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8A00 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8A08 movss [0x00605A40], xmm0
	{ uint32_t ea = (uint32_t)(0x605A40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8A10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8A00, __imp__sub_002E8A00)

X86_FUNC(__imp__sub_002E8A20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8A20 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8A28 movss [0x00605A34], xmm0
	{ uint32_t ea = (uint32_t)(0x605A34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8A30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8A20, __imp__sub_002E8A20)

X86_FUNC(__imp__sub_002E8A40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8A40 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8A48 movss [0x00605A30], xmm0
	{ uint32_t ea = (uint32_t)(0x605A30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8A50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8A40, __imp__sub_002E8A40)

X86_FUNC(__imp__sub_002E8A60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8A60 movss xmm0, dword ptr [0x00605A30]
	{ uint32_t ea = (uint32_t)(0x605A30u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8A68 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E8A70 movss [0x00605A4C], xmm0
	{ uint32_t ea = (uint32_t)(0x605A4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8A78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8A60, __imp__sub_002E8A60)

X86_FUNC(__imp__sub_002E8A80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8A80 movss xmm0, dword ptr [0x00605A30]
	{ uint32_t ea = (uint32_t)(0x605A30u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8A88 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E8A90 movss [0x00605A48], xmm0
	{ uint32_t ea = (uint32_t)(0x605A48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8A98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8A80, __imp__sub_002E8A80)

X86_FUNC(__imp__sub_002E8AA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8AA0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8AA8 movss [0x00605A3C], xmm0
	{ uint32_t ea = (uint32_t)(0x605A3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8AB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8AA0, __imp__sub_002E8AA0)

X86_FUNC(__imp__sub_002E8AC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8AC0 movss xmm0, dword ptr [0x004075EC]
	{ uint32_t ea = (uint32_t)(0x4075ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8AC8 movss [0x00605A44], xmm0
	{ uint32_t ea = (uint32_t)(0x605A44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8AD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8AC0, __imp__sub_002E8AC0)

X86_FUNC(__imp__sub_002E8AE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8AE0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8AE8 movss [0x00605A84], xmm0
	{ uint32_t ea = (uint32_t)(0x605A84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8AF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8AE0, __imp__sub_002E8AE0)

X86_FUNC(__imp__sub_002E8B00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8B00 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8B08 movss [0x00605A98], xmm0
	{ uint32_t ea = (uint32_t)(0x605A98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8B10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8B00, __imp__sub_002E8B00)

X86_FUNC(__imp__sub_002E8B20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8B20 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8B28 movss [0x00605A68], xmm0
	{ uint32_t ea = (uint32_t)(0x605A68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8B30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8B20, __imp__sub_002E8B20)

X86_FUNC(__imp__sub_002E8B40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8B40 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8B48 movss [0x00605A58], xmm0
	{ uint32_t ea = (uint32_t)(0x605A58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8B50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8B40, __imp__sub_002E8B40)

X86_FUNC(__imp__sub_002E8B60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8B60 movss xmm0, dword ptr [0x00605A58]
	{ uint32_t ea = (uint32_t)(0x605A58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8B68 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E8B70 movss [0x00605AB4], xmm0
	{ uint32_t ea = (uint32_t)(0x605AB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8B78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8B60, __imp__sub_002E8B60)

X86_FUNC(__imp__sub_002E8B80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8B80 movss xmm0, dword ptr [0x00605A58]
	{ uint32_t ea = (uint32_t)(0x605A58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8B88 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E8B90 movss [0x00605AA8], xmm0
	{ uint32_t ea = (uint32_t)(0x605AA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8B98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8B80, __imp__sub_002E8B80)

X86_FUNC(__imp__sub_002E8BA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8BA0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8BA8 movss [0x00605A90], xmm0
	{ uint32_t ea = (uint32_t)(0x605A90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8BB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8BA0, __imp__sub_002E8BA0)

X86_FUNC(__imp__sub_002E8BC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8BC0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8BC8 movss [0x00605A7C], xmm0
	{ uint32_t ea = (uint32_t)(0x605A7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8BD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8BC0, __imp__sub_002E8BC0)

X86_FUNC(__imp__sub_002E8BE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8BE0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8BE8 movss [0x00605A8C], xmm0
	{ uint32_t ea = (uint32_t)(0x605A8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8BF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8BE0, __imp__sub_002E8BE0)

X86_FUNC(__imp__sub_002E8C00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8C00 movss xmm0, dword ptr [0x00605A8C]
	{ uint32_t ea = (uint32_t)(0x605A8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8C08 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E8C10 movss [0x00605A9C], xmm0
	{ uint32_t ea = (uint32_t)(0x605A9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8C18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8C00, __imp__sub_002E8C00)

X86_FUNC(__imp__sub_002E8C20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8C20 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8C28 movss [0x00605A88], xmm0
	{ uint32_t ea = (uint32_t)(0x605A88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8C30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8C20, __imp__sub_002E8C20)

X86_FUNC(__imp__sub_002E8C40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8C40 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8C48 movss [0x00605AA0], xmm0
	{ uint32_t ea = (uint32_t)(0x605AA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8C50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8C40, __imp__sub_002E8C40)

X86_FUNC(__imp__sub_002E8C60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8C60 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8C68 movss [0x00605AB0], xmm0
	{ uint32_t ea = (uint32_t)(0x605AB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8C70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8C60, __imp__sub_002E8C60)

X86_FUNC(__imp__sub_002E8C80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8C80 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8C88 movss [0x00605A64], xmm0
	{ uint32_t ea = (uint32_t)(0x605A64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8C90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8C80, __imp__sub_002E8C80)

X86_FUNC(__imp__sub_002E8CA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8CA0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8CA8 movss [0x00605A5C], xmm0
	{ uint32_t ea = (uint32_t)(0x605A5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8CB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8CA0, __imp__sub_002E8CA0)

X86_FUNC(__imp__sub_002E8CC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8CC0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8CC8 movss [0x00605A94], xmm0
	{ uint32_t ea = (uint32_t)(0x605A94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8CD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8CC0, __imp__sub_002E8CC0)

X86_FUNC(__imp__sub_002E8CE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8CE0 movss xmm0, dword ptr [0x00605A5C]
	{ uint32_t ea = (uint32_t)(0x605A5Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8CE8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E8CF0 movss [0x00605AB8], xmm0
	{ uint32_t ea = (uint32_t)(0x605AB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8CF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8CE0, __imp__sub_002E8CE0)

X86_FUNC(__imp__sub_002E8D00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8D00 movss xmm0, dword ptr [0x00605A94]
	{ uint32_t ea = (uint32_t)(0x605A94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8D08 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E8D10 movss [0x00605A78], xmm0
	{ uint32_t ea = (uint32_t)(0x605A78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8D18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8D00, __imp__sub_002E8D00)

X86_FUNC(__imp__sub_002E8D20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8D20 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8D28 movss [0x00605AA4], xmm0
	{ uint32_t ea = (uint32_t)(0x605AA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8D30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8D20, __imp__sub_002E8D20)

X86_FUNC(__imp__sub_002E8D40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8D40 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8D48 movss [0x00605AAC], xmm0
	{ uint32_t ea = (uint32_t)(0x605AACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8D50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8D40, __imp__sub_002E8D40)

X86_FUNC(__imp__sub_002E8D60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8D60 movss xmm0, dword ptr [0x00605AAC]
	{ uint32_t ea = (uint32_t)(0x605AACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8D68 movss [0x00605A54], xmm0
	{ uint32_t ea = (uint32_t)(0x605A54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8D70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8D60, __imp__sub_002E8D60)

X86_FUNC(__imp__sub_002E8D80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8D80 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8D88 movss [0x00605A6C], xmm0
	{ uint32_t ea = (uint32_t)(0x605A6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8D90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8D80, __imp__sub_002E8D80)

X86_FUNC(__imp__sub_002E8DA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8DA0 movss xmm0, dword ptr [0x00605A94]
	{ uint32_t ea = (uint32_t)(0x605A94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8DA8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E8DB0 movss [0x00605A80], xmm0
	{ uint32_t ea = (uint32_t)(0x605A80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8DB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8DA0, __imp__sub_002E8DA0)

X86_FUNC(__imp__sub_002E8DC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8DC0 movss xmm0, dword ptr [0x00605A94]
	{ uint32_t ea = (uint32_t)(0x605A94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8DC8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E8DD0 movss [0x00605A74], xmm0
	{ uint32_t ea = (uint32_t)(0x605A74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8DD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8DC0, __imp__sub_002E8DC0)

X86_FUNC(__imp__sub_002E8DE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8DE0 movss xmm0, dword ptr [0x00605A94]
	{ uint32_t ea = (uint32_t)(0x605A94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8DE8 subss xmm0, [0x00605A74]
	{ uint32_t ea = (uint32_t)(0x605A74u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E8DF0 movss [0x00605A50], xmm0
	{ uint32_t ea = (uint32_t)(0x605A50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8DF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8DE0, __imp__sub_002E8DE0)

X86_FUNC(__imp__sub_002E8E00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8E00 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8E08 movss [0x00605A60], xmm0
	{ uint32_t ea = (uint32_t)(0x605A60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8E10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8E00, __imp__sub_002E8E00)

X86_FUNC(__imp__sub_002E8E20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8E20 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8E28 divss xmm0, [0x00605A60]
	{ uint32_t ea = (uint32_t)(0x605A60u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E8E30 movss [0x00605A70], xmm0
	{ uint32_t ea = (uint32_t)(0x605A70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8E38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8E20, __imp__sub_002E8E20)

X86_FUNC(__imp__sub_002E8E40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8E40 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8E48 movss [0x00605AE8], xmm0
	{ uint32_t ea = (uint32_t)(0x605AE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8E50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8E40, __imp__sub_002E8E40)

X86_FUNC(__imp__sub_002E8E60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8E60 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8E68 movss [0x00605AFC], xmm0
	{ uint32_t ea = (uint32_t)(0x605AFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8E70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8E60, __imp__sub_002E8E60)

X86_FUNC(__imp__sub_002E8E80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8E80 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8E88 movss [0x00605AD0], xmm0
	{ uint32_t ea = (uint32_t)(0x605AD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8E90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8E80, __imp__sub_002E8E80)

X86_FUNC(__imp__sub_002E8EA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8EA0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8EA8 movss [0x00605AC4], xmm0
	{ uint32_t ea = (uint32_t)(0x605AC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8EB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8EA0, __imp__sub_002E8EA0)

