#include "x86_recomp_shared.h"

X86_FUNC(__imp__sub_002F6D90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6D90 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6D98 movss [0x006498B8], xmm0
	{ uint32_t ea = (uint32_t)(0x6498B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6DA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6D90, __imp__sub_002F6D90)

X86_FUNC(__imp__sub_002F6DB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6DB0 movss xmm0, dword ptr [0x006498B8]
	{ uint32_t ea = (uint32_t)(0x6498B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6DB8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F6DC0 movss [0x0064990C], xmm0
	{ uint32_t ea = (uint32_t)(0x64990Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6DC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6DB0, __imp__sub_002F6DB0)

X86_FUNC(__imp__sub_002F6DD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6DD0 movss xmm0, dword ptr [0x006498B8]
	{ uint32_t ea = (uint32_t)(0x6498B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6DD8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F6DE0 movss [0x00649900], xmm0
	{ uint32_t ea = (uint32_t)(0x649900u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6DE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6DD0, __imp__sub_002F6DD0)

X86_FUNC(__imp__sub_002F6DF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6DF0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6DF8 movss [0x006498E8], xmm0
	{ uint32_t ea = (uint32_t)(0x6498E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6E00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6DF0, __imp__sub_002F6DF0)

X86_FUNC(__imp__sub_002F6E10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6E10 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6E18 movss [0x006498D4], xmm0
	{ uint32_t ea = (uint32_t)(0x6498D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6E20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6E10, __imp__sub_002F6E10)

X86_FUNC(__imp__sub_002F6E30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6E30 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6E38 movss [0x006498E4], xmm0
	{ uint32_t ea = (uint32_t)(0x6498E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6E40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6E30, __imp__sub_002F6E30)

X86_FUNC(__imp__sub_002F6E50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6E50 movss xmm0, dword ptr [0x006498E4]
	{ uint32_t ea = (uint32_t)(0x6498E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6E58 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F6E60 movss [0x006498F4], xmm0
	{ uint32_t ea = (uint32_t)(0x6498F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6E68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6E50, __imp__sub_002F6E50)

X86_FUNC(__imp__sub_002F6E6F) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6E6F int3
	x86_trap(ctx, 0x2F6E6F, "int3");
}
X86_WEAK_FUNC(sub_002F6E6F, __imp__sub_002F6E6F)

X86_FUNC(__imp__sub_002F6E70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6E70 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6E78 movss [0x006498E0], xmm0
	{ uint32_t ea = (uint32_t)(0x6498E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6E80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6E70, __imp__sub_002F6E70)

X86_FUNC(__imp__sub_002F6E90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6E90 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6E98 movss [0x006498F8], xmm0
	{ uint32_t ea = (uint32_t)(0x6498F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6EA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6E90, __imp__sub_002F6E90)

X86_FUNC(__imp__sub_002F6EB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6EB0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6EB8 movss [0x00649908], xmm0
	{ uint32_t ea = (uint32_t)(0x649908u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6EC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6EB0, __imp__sub_002F6EB0)

X86_FUNC(__imp__sub_002F6ED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6ED0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6ED8 movss [0x006498C0], xmm0
	{ uint32_t ea = (uint32_t)(0x6498C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6EE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6ED0, __imp__sub_002F6ED0)

X86_FUNC(__imp__sub_002F6EF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6EF0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6EF8 movss [0x006498BC], xmm0
	{ uint32_t ea = (uint32_t)(0x6498BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6F00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6EF0, __imp__sub_002F6EF0)

X86_FUNC(__imp__sub_002F6F10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6F10 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6F18 movss [0x006498EC], xmm0
	{ uint32_t ea = (uint32_t)(0x6498ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6F20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6F10, __imp__sub_002F6F10)

X86_FUNC(__imp__sub_002F6F30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6F30 movss xmm0, dword ptr [0x006498BC]
	{ uint32_t ea = (uint32_t)(0x6498BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6F38 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F6F40 movss [0x00649910], xmm0
	{ uint32_t ea = (uint32_t)(0x649910u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6F48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6F30, __imp__sub_002F6F30)

X86_FUNC(__imp__sub_002F6F50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6F50 movss xmm0, dword ptr [0x006498EC]
	{ uint32_t ea = (uint32_t)(0x6498ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6F58 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F6F60 movss [0x006498D0], xmm0
	{ uint32_t ea = (uint32_t)(0x6498D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6F68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6F50, __imp__sub_002F6F50)

X86_FUNC(__imp__sub_002F6F70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6F70 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6F78 movss [0x006498FC], xmm0
	{ uint32_t ea = (uint32_t)(0x6498FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6F80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6F70, __imp__sub_002F6F70)

X86_FUNC(__imp__sub_002F6F90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6F90 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6F98 movss [0x00649904], xmm0
	{ uint32_t ea = (uint32_t)(0x649904u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6FA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6F90, __imp__sub_002F6F90)

X86_FUNC(__imp__sub_002F6FB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6FB0 movss xmm0, dword ptr [0x00649904]
	{ uint32_t ea = (uint32_t)(0x649904u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6FB8 movss [0x006498B4], xmm0
	{ uint32_t ea = (uint32_t)(0x6498B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6FC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6FB0, __imp__sub_002F6FB0)

X86_FUNC(__imp__sub_002F6FD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6FD0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6FD8 movss [0x006498C8], xmm0
	{ uint32_t ea = (uint32_t)(0x6498C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6FE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6FD0, __imp__sub_002F6FD0)

X86_FUNC(__imp__sub_002F6FF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6FF0 movss xmm0, dword ptr [0x006498EC]
	{ uint32_t ea = (uint32_t)(0x6498ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6FF8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F7000 movss [0x006498D8], xmm0
	{ uint32_t ea = (uint32_t)(0x6498D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7008 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6FF0, __imp__sub_002F6FF0)

X86_FUNC(__imp__sub_002F7010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7010 movss xmm0, dword ptr [0x006498EC]
	{ uint32_t ea = (uint32_t)(0x6498ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7018 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F7020 movss [0x006498CC], xmm0
	{ uint32_t ea = (uint32_t)(0x6498CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7028 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7010, __imp__sub_002F7010)

X86_FUNC(__imp__sub_002F7030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7030 movss xmm0, dword ptr [0x006498EC]
	{ uint32_t ea = (uint32_t)(0x6498ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7038 subss xmm0, [0x006498CC]
	{ uint32_t ea = (uint32_t)(0x6498CCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F7040 movss [0x006498B0], xmm0
	{ uint32_t ea = (uint32_t)(0x6498B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7048 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7030, __imp__sub_002F7030)

X86_FUNC(__imp__sub_002F7050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7050 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7058 movss [0x00649940], xmm0
	{ uint32_t ea = (uint32_t)(0x649940u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7050, __imp__sub_002F7050)

X86_FUNC(__imp__sub_002F7070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7070 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7078 movss [0x00649958], xmm0
	{ uint32_t ea = (uint32_t)(0x649958u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7070, __imp__sub_002F7070)

X86_FUNC(__imp__sub_002F7090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7090 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7098 movss [0x0064992C], xmm0
	{ uint32_t ea = (uint32_t)(0x64992Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F70A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7090, __imp__sub_002F7090)

X86_FUNC(__imp__sub_002F70B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F70B0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F70B8 movss [0x0064991C], xmm0
	{ uint32_t ea = (uint32_t)(0x64991Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F70C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F70B0, __imp__sub_002F70B0)

X86_FUNC(__imp__sub_002F70D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F70D0 movss xmm0, dword ptr [0x0064991C]
	{ uint32_t ea = (uint32_t)(0x64991Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F70D8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F70E0 movss [0x00649974], xmm0
	{ uint32_t ea = (uint32_t)(0x649974u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F70E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F70D0, __imp__sub_002F70D0)

X86_FUNC(__imp__sub_002F70F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F70F0 movss xmm0, dword ptr [0x0064991C]
	{ uint32_t ea = (uint32_t)(0x64991Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F70F8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F7100 movss [0x00649968], xmm0
	{ uint32_t ea = (uint32_t)(0x649968u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7108 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F70F0, __imp__sub_002F70F0)

X86_FUNC(__imp__sub_002F7110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7110 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7118 movss [0x00649950], xmm0
	{ uint32_t ea = (uint32_t)(0x649950u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7110, __imp__sub_002F7110)

X86_FUNC(__imp__sub_002F7130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7130 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7138 movss [0x00649944], xmm0
	{ uint32_t ea = (uint32_t)(0x649944u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7140 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7130, __imp__sub_002F7130)

X86_FUNC(__imp__sub_002F7150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7150 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7158 movss [0x00649924], xmm0
	{ uint32_t ea = (uint32_t)(0x649924u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7150, __imp__sub_002F7150)

X86_FUNC(__imp__sub_002F7170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7170 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7178 movss [0x00649960], xmm0
	{ uint32_t ea = (uint32_t)(0x649960u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7170, __imp__sub_002F7170)

X86_FUNC(__imp__sub_002F7190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7190 movss xmm0, dword ptr [0x00649960]
	{ uint32_t ea = (uint32_t)(0x649960u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7198 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F71A0 movss [0x0064994C], xmm0
	{ uint32_t ea = (uint32_t)(0x64994Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F71A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7190, __imp__sub_002F7190)

X86_FUNC(__imp__sub_002F71B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F71B0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F71B8 movss [0x00649948], xmm0
	{ uint32_t ea = (uint32_t)(0x649948u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F71C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F71B0, __imp__sub_002F71B0)

X86_FUNC(__imp__sub_002F71D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F71D0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F71D8 movss [0x00649970], xmm0
	{ uint32_t ea = (uint32_t)(0x649970u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F71E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F71D0, __imp__sub_002F71D0)

X86_FUNC(__imp__sub_002F71F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F71F0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F71F8 movss [0x00649928], xmm0
	{ uint32_t ea = (uint32_t)(0x649928u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7200 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F71F0, __imp__sub_002F71F0)

X86_FUNC(__imp__sub_002F7210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7210 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7218 movss [0x00649920], xmm0
	{ uint32_t ea = (uint32_t)(0x649920u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7220 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7210, __imp__sub_002F7210)

X86_FUNC(__imp__sub_002F7230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7230 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7238 movss [0x00649954], xmm0
	{ uint32_t ea = (uint32_t)(0x649954u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7230, __imp__sub_002F7230)

X86_FUNC(__imp__sub_002F7250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7250 movss xmm0, dword ptr [0x00649920]
	{ uint32_t ea = (uint32_t)(0x649920u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7258 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F7260 movss [0x00649978], xmm0
	{ uint32_t ea = (uint32_t)(0x649978u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7268 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7250, __imp__sub_002F7250)

X86_FUNC(__imp__sub_002F7270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7270 movss xmm0, dword ptr [0x00649954]
	{ uint32_t ea = (uint32_t)(0x649954u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7278 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F7280 movss [0x00649938], xmm0
	{ uint32_t ea = (uint32_t)(0x649938u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7288 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7270, __imp__sub_002F7270)

X86_FUNC(__imp__sub_002F7290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7290 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7298 movss [0x00649964], xmm0
	{ uint32_t ea = (uint32_t)(0x649964u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F72A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7290, __imp__sub_002F7290)

X86_FUNC(__imp__sub_002F72B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F72B0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F72B8 movss [0x0064996C], xmm0
	{ uint32_t ea = (uint32_t)(0x64996Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F72C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F72B0, __imp__sub_002F72B0)

X86_FUNC(__imp__sub_002F72D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F72D0 movss xmm0, dword ptr [0x0064996C]
	{ uint32_t ea = (uint32_t)(0x64996Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F72D8 movss [0x00649918], xmm0
	{ uint32_t ea = (uint32_t)(0x649918u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F72E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F72D0, __imp__sub_002F72D0)

X86_FUNC(__imp__sub_002F72F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F72F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F72F8 movss [0x00649930], xmm0
	{ uint32_t ea = (uint32_t)(0x649930u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7300 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F72F0, __imp__sub_002F72F0)

X86_FUNC(__imp__sub_002F7310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7310 movss xmm0, dword ptr [0x00649954]
	{ uint32_t ea = (uint32_t)(0x649954u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7318 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F7320 movss [0x0064993C], xmm0
	{ uint32_t ea = (uint32_t)(0x64993Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7328 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7310, __imp__sub_002F7310)

X86_FUNC(__imp__sub_002F7330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7330 movss xmm0, dword ptr [0x00649954]
	{ uint32_t ea = (uint32_t)(0x649954u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7338 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F7340 movss [0x00649934], xmm0
	{ uint32_t ea = (uint32_t)(0x649934u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7348 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7330, __imp__sub_002F7330)

X86_FUNC(__imp__sub_002F7350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7350 movss xmm0, dword ptr [0x00649954]
	{ uint32_t ea = (uint32_t)(0x649954u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7358 subss xmm0, [0x00649934]
	{ uint32_t ea = (uint32_t)(0x649934u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F7360 movss [0x00649914], xmm0
	{ uint32_t ea = (uint32_t)(0x649914u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7368 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7350, __imp__sub_002F7350)

X86_FUNC(__imp__sub_002F736B) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F736B int3
	x86_trap(ctx, 0x2F736B, "int3");
}
X86_WEAK_FUNC(sub_002F736B, __imp__sub_002F736B)

X86_FUNC(__imp__sub_002F7370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7370 movss xmm0, dword ptr [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7378 movss [0x0064995C], xmm0
	{ uint32_t ea = (uint32_t)(0x64995Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7370, __imp__sub_002F7370)

X86_FUNC(__imp__sub_002F7390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7390 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7398 movss [0x006499A4], xmm0
	{ uint32_t ea = (uint32_t)(0x6499A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F73A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7390, __imp__sub_002F7390)

X86_FUNC(__imp__sub_002F73B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F73B0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F73B8 movss [0x006499C0], xmm0
	{ uint32_t ea = (uint32_t)(0x6499C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F73C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F73B0, __imp__sub_002F73B0)

X86_FUNC(__imp__sub_002F73D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F73D0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F73D8 movss [0x00649990], xmm0
	{ uint32_t ea = (uint32_t)(0x649990u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F73E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F73D0, __imp__sub_002F73D0)

X86_FUNC(__imp__sub_002F73F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F73F0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F73F8 movss [0x00649984], xmm0
	{ uint32_t ea = (uint32_t)(0x649984u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7400 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F73F0, __imp__sub_002F73F0)

X86_FUNC(__imp__sub_002F7410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7410 movss xmm0, dword ptr [0x00649984]
	{ uint32_t ea = (uint32_t)(0x649984u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7418 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F7420 movss [0x006499DC], xmm0
	{ uint32_t ea = (uint32_t)(0x6499DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7428 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7410, __imp__sub_002F7410)

X86_FUNC(__imp__sub_002F7430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7430 movss xmm0, dword ptr [0x00649984]
	{ uint32_t ea = (uint32_t)(0x649984u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7438 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F7440 movss [0x006499D0], xmm0
	{ uint32_t ea = (uint32_t)(0x6499D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7448 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7430, __imp__sub_002F7430)

X86_FUNC(__imp__sub_002F7450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7450 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7458 movss [0x006499B4], xmm0
	{ uint32_t ea = (uint32_t)(0x6499B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7450, __imp__sub_002F7450)

X86_FUNC(__imp__sub_002F7470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7470 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7478 movss [0x006499A8], xmm0
	{ uint32_t ea = (uint32_t)(0x6499A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7470, __imp__sub_002F7470)

X86_FUNC(__imp__sub_002F7490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7490 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7498 movss [0x0064998C], xmm0
	{ uint32_t ea = (uint32_t)(0x64998Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F74A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7490, __imp__sub_002F7490)

X86_FUNC(__imp__sub_002F74B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F74B0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F74B8 movss [0x006499C4], xmm0
	{ uint32_t ea = (uint32_t)(0x6499C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F74C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F74B0, __imp__sub_002F74B0)

X86_FUNC(__imp__sub_002F74D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F74D0 movss xmm0, dword ptr [0x006499C4]
	{ uint32_t ea = (uint32_t)(0x6499C4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F74D8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F74E0 movss [0x006499B0], xmm0
	{ uint32_t ea = (uint32_t)(0x6499B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F74E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F74D0, __imp__sub_002F74D0)

X86_FUNC(__imp__sub_002F74F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F74F0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F74F8 movss [0x006499C8], xmm0
	{ uint32_t ea = (uint32_t)(0x6499C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F74F0, __imp__sub_002F74F0)

X86_FUNC(__imp__sub_002F7510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7510 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7518 movss [0x006499D8], xmm0
	{ uint32_t ea = (uint32_t)(0x6499D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7510, __imp__sub_002F7510)

X86_FUNC(__imp__sub_002F7530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7530 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7538 movss [0x006499AC], xmm0
	{ uint32_t ea = (uint32_t)(0x6499ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7540 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7530, __imp__sub_002F7530)

X86_FUNC(__imp__sub_002F7550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7550 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7558 movss [0x00649988], xmm0
	{ uint32_t ea = (uint32_t)(0x649988u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7550, __imp__sub_002F7550)

X86_FUNC(__imp__sub_002F7570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7570 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7578 movss [0x006499BC], xmm0
	{ uint32_t ea = (uint32_t)(0x6499BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7570, __imp__sub_002F7570)

X86_FUNC(__imp__sub_002F7590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7590 movss xmm0, dword ptr [0x00649988]
	{ uint32_t ea = (uint32_t)(0x649988u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7598 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F75A0 movss [0x006499E0], xmm0
	{ uint32_t ea = (uint32_t)(0x6499E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F75A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7590, __imp__sub_002F7590)

X86_FUNC(__imp__sub_002F75B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F75B0 movss xmm0, dword ptr [0x006499BC]
	{ uint32_t ea = (uint32_t)(0x6499BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F75B8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F75C0 movss [0x0064999C], xmm0
	{ uint32_t ea = (uint32_t)(0x64999Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F75C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F75B0, __imp__sub_002F75B0)

X86_FUNC(__imp__sub_002F75D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F75D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F75D8 movss [0x006499CC], xmm0
	{ uint32_t ea = (uint32_t)(0x6499CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F75E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F75D0, __imp__sub_002F75D0)

X86_FUNC(__imp__sub_002F75F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F75F0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F75F8 movss [0x006499D4], xmm0
	{ uint32_t ea = (uint32_t)(0x6499D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F75F0, __imp__sub_002F75F0)

X86_FUNC(__imp__sub_002F7610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7610 movss xmm0, dword ptr [0x006499D4]
	{ uint32_t ea = (uint32_t)(0x6499D4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7618 movss [0x00649980], xmm0
	{ uint32_t ea = (uint32_t)(0x649980u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7610, __imp__sub_002F7610)

X86_FUNC(__imp__sub_002F7630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7630 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7638 movss [0x00649994], xmm0
	{ uint32_t ea = (uint32_t)(0x649994u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7630, __imp__sub_002F7630)

X86_FUNC(__imp__sub_002F7650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7650 movss xmm0, dword ptr [0x006499BC]
	{ uint32_t ea = (uint32_t)(0x6499BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7658 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F7660 movss [0x006499A0], xmm0
	{ uint32_t ea = (uint32_t)(0x6499A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7668 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7650, __imp__sub_002F7650)

X86_FUNC(__imp__sub_002F7670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7670 movss xmm0, dword ptr [0x006499BC]
	{ uint32_t ea = (uint32_t)(0x6499BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7678 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F7680 movss [0x00649998], xmm0
	{ uint32_t ea = (uint32_t)(0x649998u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7688 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7670, __imp__sub_002F7670)

X86_FUNC(__imp__sub_002F7690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7690 movss xmm0, dword ptr [0x006499BC]
	{ uint32_t ea = (uint32_t)(0x6499BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7698 subss xmm0, [0x00649998]
	{ uint32_t ea = (uint32_t)(0x649998u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F76A0 movss [0x0064997C], xmm0
	{ uint32_t ea = (uint32_t)(0x64997Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F76A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7690, __imp__sub_002F7690)

X86_FUNC(__imp__sub_002F76B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F76B0 movss xmm0, dword ptr [0x0042B870]
	{ uint32_t ea = (uint32_t)(0x42B870u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F76B8 movaps xmm1, xmm0
	{ ctx.xmm[1] = ctx.xmm[0]; }
	// 002F76BB mulss xmm1, xmm0
	{ float a = ctx.xmm[1].f[0], b = ctx.xmm[0].f[0]; (void)a; ctx.xmm[1].f[0] = a * b; }
	// 002F76BF movss [0x006499B8], xmm1
	{ uint32_t ea = (uint32_t)(0x6499B8u); X86_MEM32(ea) = ctx.xmm[1].u[0]; }
	// 002F76C7 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F76B0, __imp__sub_002F76B0)

X86_FUNC(__imp__sub_002F76D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F76D0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F76D8 movss [0x00649A10], xmm0
	{ uint32_t ea = (uint32_t)(0x649A10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F76E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F76D0, __imp__sub_002F76D0)

X86_FUNC(__imp__sub_002F76F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F76F0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F76F8 movss [0x00649A24], xmm0
	{ uint32_t ea = (uint32_t)(0x649A24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F76F0, __imp__sub_002F76F0)

X86_FUNC(__imp__sub_002F7710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7710 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7718 movss [0x006499FC], xmm0
	{ uint32_t ea = (uint32_t)(0x6499FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7710, __imp__sub_002F7710)

X86_FUNC(__imp__sub_002F7730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7730 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7738 movss [0x006499F0], xmm0
	{ uint32_t ea = (uint32_t)(0x6499F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7730, __imp__sub_002F7730)

X86_FUNC(__imp__sub_002F7750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7750 movss xmm0, dword ptr [0x006499F0]
	{ uint32_t ea = (uint32_t)(0x6499F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7758 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F7760 movss [0x00649A40], xmm0
	{ uint32_t ea = (uint32_t)(0x649A40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7768 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7750, __imp__sub_002F7750)

X86_FUNC(__imp__sub_002F7770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7770 movss xmm0, dword ptr [0x006499F0]
	{ uint32_t ea = (uint32_t)(0x6499F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7778 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F7780 movss [0x00649A34], xmm0
	{ uint32_t ea = (uint32_t)(0x649A34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7788 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7770, __imp__sub_002F7770)

X86_FUNC(__imp__sub_002F7790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7790 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7798 movss [0x00649A1C], xmm0
	{ uint32_t ea = (uint32_t)(0x649A1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F77A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7790, __imp__sub_002F7790)

X86_FUNC(__imp__sub_002F77B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F77B0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F77B8 movss [0x00649A2C], xmm0
	{ uint32_t ea = (uint32_t)(0x649A2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F77C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F77B0, __imp__sub_002F77B0)

X86_FUNC(__imp__sub_002F77D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F77D0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F77D8 movss [0x006499F8], xmm0
	{ uint32_t ea = (uint32_t)(0x6499F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F77E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F77D0, __imp__sub_002F77D0)

X86_FUNC(__imp__sub_002F77F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F77F0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F77F8 movss [0x00649A28], xmm0
	{ uint32_t ea = (uint32_t)(0x649A28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F77F0, __imp__sub_002F77F0)

X86_FUNC(__imp__sub_002F7810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7810 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7818 movss [0x00649A18], xmm0
	{ uint32_t ea = (uint32_t)(0x649A18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7810, __imp__sub_002F7810)

X86_FUNC(__imp__sub_002F7830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7830 movss xmm0, dword ptr [0x00649A18]
	{ uint32_t ea = (uint32_t)(0x649A18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7838 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F7840 movss [0x006499E4], xmm0
	{ uint32_t ea = (uint32_t)(0x6499E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7848 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7830, __imp__sub_002F7830)

X86_FUNC(__imp__sub_002F7850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7850 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7858 movss [0x00649A3C], xmm0
	{ uint32_t ea = (uint32_t)(0x649A3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7850, __imp__sub_002F7850)

X86_FUNC(__imp__sub_002F7870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7870 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7878 movss [0x00649A14], xmm0
	{ uint32_t ea = (uint32_t)(0x649A14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7880 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7870, __imp__sub_002F7870)

X86_FUNC(__imp__sub_002F7890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7890 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7898 movss [0x006499F4], xmm0
	{ uint32_t ea = (uint32_t)(0x6499F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F78A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7890, __imp__sub_002F7890)

X86_FUNC(__imp__sub_002F78B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F78B0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F78B8 movss [0x00649A20], xmm0
	{ uint32_t ea = (uint32_t)(0x649A20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F78C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F78B0, __imp__sub_002F78B0)

X86_FUNC(__imp__sub_002F78D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F78D0 movss xmm0, dword ptr [0x006499F4]
	{ uint32_t ea = (uint32_t)(0x6499F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F78D8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F78E0 movss [0x00649A44], xmm0
	{ uint32_t ea = (uint32_t)(0x649A44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F78E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F78D0, __imp__sub_002F78D0)

X86_FUNC(__imp__sub_002F78F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F78F0 movss xmm0, dword ptr [0x00649A20]
	{ uint32_t ea = (uint32_t)(0x649A20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F78F8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F7900 movss [0x00649A08], xmm0
	{ uint32_t ea = (uint32_t)(0x649A08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7908 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F78F0, __imp__sub_002F78F0)

X86_FUNC(__imp__sub_002F7910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7910 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7918 movss [0x00649A30], xmm0
	{ uint32_t ea = (uint32_t)(0x649A30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7910, __imp__sub_002F7910)

X86_FUNC(__imp__sub_002F7930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7930 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7938 movss [0x00649A38], xmm0
	{ uint32_t ea = (uint32_t)(0x649A38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7930, __imp__sub_002F7930)

X86_FUNC(__imp__sub_002F7950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7950 movss xmm0, dword ptr [0x00649A38]
	{ uint32_t ea = (uint32_t)(0x649A38u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7958 movss [0x006499EC], xmm0
	{ uint32_t ea = (uint32_t)(0x6499ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7950, __imp__sub_002F7950)

X86_FUNC(__imp__sub_002F7967) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7967 int3
	x86_trap(ctx, 0x2F7967, "int3");
}
X86_WEAK_FUNC(sub_002F7967, __imp__sub_002F7967)

X86_FUNC(__imp__sub_002F7970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7970 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7978 movss [0x00649A00], xmm0
	{ uint32_t ea = (uint32_t)(0x649A00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7970, __imp__sub_002F7970)

X86_FUNC(__imp__sub_002F7990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7990 movss xmm0, dword ptr [0x00649A20]
	{ uint32_t ea = (uint32_t)(0x649A20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7998 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F79A0 movss [0x00649A0C], xmm0
	{ uint32_t ea = (uint32_t)(0x649A0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F79A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7990, __imp__sub_002F7990)

X86_FUNC(__imp__sub_002F79B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F79B0 movss xmm0, dword ptr [0x00649A20]
	{ uint32_t ea = (uint32_t)(0x649A20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F79B8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F79C0 movss [0x00649A04], xmm0
	{ uint32_t ea = (uint32_t)(0x649A04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F79C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F79B0, __imp__sub_002F79B0)

X86_FUNC(__imp__sub_002F79D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F79D0 movss xmm0, dword ptr [0x00649A20]
	{ uint32_t ea = (uint32_t)(0x649A20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F79D8 subss xmm0, [0x00649A04]
	{ uint32_t ea = (uint32_t)(0x649A04u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F79E0 movss [0x006499E8], xmm0
	{ uint32_t ea = (uint32_t)(0x6499E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F79E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F79D0, __imp__sub_002F79D0)

X86_FUNC(__imp__sub_002F79F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F79F0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F79F8 movss [0x00649A58], xmm0
	{ uint32_t ea = (uint32_t)(0x649A58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7A00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F79F0, __imp__sub_002F79F0)

X86_FUNC(__imp__sub_002F7A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7A10 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7A18 movss [0x00649A68], xmm0
	{ uint32_t ea = (uint32_t)(0x649A68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7A20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7A10, __imp__sub_002F7A10)

X86_FUNC(__imp__sub_002F7A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7A30 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7A38 movss [0x00649A54], xmm0
	{ uint32_t ea = (uint32_t)(0x649A54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7A40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7A30, __imp__sub_002F7A30)

X86_FUNC(__imp__sub_002F7A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7A50 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7A58 movss [0x00649A4C], xmm0
	{ uint32_t ea = (uint32_t)(0x649A4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7A60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7A50, __imp__sub_002F7A50)

X86_FUNC(__imp__sub_002F7A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7A70 movss xmm0, dword ptr [0x00649A4C]
	{ uint32_t ea = (uint32_t)(0x649A4Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7A78 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F7A80 movss [0x00649A7C], xmm0
	{ uint32_t ea = (uint32_t)(0x649A7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7A88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7A70, __imp__sub_002F7A70)

X86_FUNC(__imp__sub_002F7A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7A90 movss xmm0, dword ptr [0x00649A4C]
	{ uint32_t ea = (uint32_t)(0x649A4Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7A98 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F7AA0 movss [0x00649A74], xmm0
	{ uint32_t ea = (uint32_t)(0x649A74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7AA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7A90, __imp__sub_002F7A90)

X86_FUNC(__imp__sub_002F7AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7AB0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7AB8 movss [0x00649A64], xmm0
	{ uint32_t ea = (uint32_t)(0x649A64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7AC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7AB0, __imp__sub_002F7AB0)

X86_FUNC(__imp__sub_002F7AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7AD0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7AD8 movss [0x00649A70], xmm0
	{ uint32_t ea = (uint32_t)(0x649A70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7AE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7AD0, __imp__sub_002F7AD0)

X86_FUNC(__imp__sub_002F7AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7AF0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7AF8 movss [0x00649A50], xmm0
	{ uint32_t ea = (uint32_t)(0x649A50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7B00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7AF0, __imp__sub_002F7AF0)

X86_FUNC(__imp__sub_002F7B10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7B10 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7B18 movss [0x00649A6C], xmm0
	{ uint32_t ea = (uint32_t)(0x649A6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7B20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7B10, __imp__sub_002F7B10)

X86_FUNC(__imp__sub_002F7B30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7B30 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7B38 movss [0x00649A60], xmm0
	{ uint32_t ea = (uint32_t)(0x649A60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7B40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7B30, __imp__sub_002F7B30)

X86_FUNC(__imp__sub_002F7B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7B50 movss xmm0, dword ptr [0x00649A60]
	{ uint32_t ea = (uint32_t)(0x649A60u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7B58 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F7B60 movss [0x00649A48], xmm0
	{ uint32_t ea = (uint32_t)(0x649A48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7B68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7B50, __imp__sub_002F7B50)

X86_FUNC(__imp__sub_002F7B70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7B70 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7B78 movss [0x00649A78], xmm0
	{ uint32_t ea = (uint32_t)(0x649A78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7B80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7B70, __imp__sub_002F7B70)

X86_FUNC(__imp__sub_002F7B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7B90 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7B98 movss [0x00649A5C], xmm0
	{ uint32_t ea = (uint32_t)(0x649A5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7BA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7B90, __imp__sub_002F7B90)

X86_FUNC(__imp__sub_002F7BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7BB0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7BB8 movss [0x00649A8C], xmm0
	{ uint32_t ea = (uint32_t)(0x649A8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7BC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7BB0, __imp__sub_002F7BB0)

X86_FUNC(__imp__sub_002F7BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7BD0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7BD8 movss [0x00649A9C], xmm0
	{ uint32_t ea = (uint32_t)(0x649A9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7BE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7BD0, __imp__sub_002F7BD0)

X86_FUNC(__imp__sub_002F7BF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7BF0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7BF8 movss [0x00649A88], xmm0
	{ uint32_t ea = (uint32_t)(0x649A88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7C00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7BF0, __imp__sub_002F7BF0)

X86_FUNC(__imp__sub_002F7C10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7C10 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7C18 movss [0x00649A80], xmm0
	{ uint32_t ea = (uint32_t)(0x649A80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7C20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7C10, __imp__sub_002F7C10)

X86_FUNC(__imp__sub_002F7C30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7C30 movss xmm0, dword ptr [0x00649A80]
	{ uint32_t ea = (uint32_t)(0x649A80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7C38 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F7C40 movss [0x00649AA8], xmm0
	{ uint32_t ea = (uint32_t)(0x649AA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7C48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7C30, __imp__sub_002F7C30)

X86_FUNC(__imp__sub_002F7C50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7C50 movss xmm0, dword ptr [0x00649A80]
	{ uint32_t ea = (uint32_t)(0x649A80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7C58 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F7C60 movss [0x00649AA4], xmm0
	{ uint32_t ea = (uint32_t)(0x649AA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7C68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7C50, __imp__sub_002F7C50)

X86_FUNC(__imp__sub_002F7C70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7C70 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7C78 movss [0x00649A98], xmm0
	{ uint32_t ea = (uint32_t)(0x649A98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7C80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7C70, __imp__sub_002F7C70)

X86_FUNC(__imp__sub_002F7C90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7C90 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7C98 movss [0x00649A90], xmm0
	{ uint32_t ea = (uint32_t)(0x649A90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7CA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7C90, __imp__sub_002F7C90)

X86_FUNC(__imp__sub_002F7CB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7CB0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7CB8 movss [0x00649A84], xmm0
	{ uint32_t ea = (uint32_t)(0x649A84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7CC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7CB0, __imp__sub_002F7CB0)

X86_FUNC(__imp__sub_002F7CD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7CD0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7CD8 movss [0x00649AA0], xmm0
	{ uint32_t ea = (uint32_t)(0x649AA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7CE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7CD0, __imp__sub_002F7CD0)

X86_FUNC(__imp__sub_002F7CF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7CF0 movss xmm0, dword ptr [0x00649AA0]
	{ uint32_t ea = (uint32_t)(0x649AA0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7CF8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F7D00 movss [0x00649A94], xmm0
	{ uint32_t ea = (uint32_t)(0x649A94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7D08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7CF0, __imp__sub_002F7CF0)

X86_FUNC(__imp__sub_002F7D10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7D10 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7D18 movss [0x00649ABC], xmm0
	{ uint32_t ea = (uint32_t)(0x649ABCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7D20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7D10, __imp__sub_002F7D10)

X86_FUNC(__imp__sub_002F7D30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7D30 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7D38 movss [0x00649ACC], xmm0
	{ uint32_t ea = (uint32_t)(0x649ACCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7D40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7D30, __imp__sub_002F7D30)

X86_FUNC(__imp__sub_002F7D50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7D50 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7D58 movss [0x00649AB8], xmm0
	{ uint32_t ea = (uint32_t)(0x649AB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7D60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7D50, __imp__sub_002F7D50)

X86_FUNC(__imp__sub_002F7D70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7D70 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7D78 movss [0x00649AB0], xmm0
	{ uint32_t ea = (uint32_t)(0x649AB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7D80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7D70, __imp__sub_002F7D70)

X86_FUNC(__imp__sub_002F7D90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7D90 movss xmm0, dword ptr [0x00649AB0]
	{ uint32_t ea = (uint32_t)(0x649AB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7D98 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F7DA0 movss [0x00649AE0], xmm0
	{ uint32_t ea = (uint32_t)(0x649AE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7DA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7D90, __imp__sub_002F7D90)

X86_FUNC(__imp__sub_002F7DB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7DB0 movss xmm0, dword ptr [0x00649AB0]
	{ uint32_t ea = (uint32_t)(0x649AB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7DB8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F7DC0 movss [0x00649AD8], xmm0
	{ uint32_t ea = (uint32_t)(0x649AD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7DC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7DB0, __imp__sub_002F7DB0)

X86_FUNC(__imp__sub_002F7DD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7DD0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7DD8 movss [0x00649AC8], xmm0
	{ uint32_t ea = (uint32_t)(0x649AC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7DE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7DD0, __imp__sub_002F7DD0)

X86_FUNC(__imp__sub_002F7DF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7DF0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7DF8 movss [0x00649AD4], xmm0
	{ uint32_t ea = (uint32_t)(0x649AD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7E00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7DF0, __imp__sub_002F7DF0)

X86_FUNC(__imp__sub_002F7E10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7E10 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7E18 movss [0x00649AB4], xmm0
	{ uint32_t ea = (uint32_t)(0x649AB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7E20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7E10, __imp__sub_002F7E10)

X86_FUNC(__imp__sub_002F7E30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7E30 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7E38 movss [0x00649AD0], xmm0
	{ uint32_t ea = (uint32_t)(0x649AD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7E40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7E30, __imp__sub_002F7E30)

X86_FUNC(__imp__sub_002F7E50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7E50 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7E58 movss [0x00649AC4], xmm0
	{ uint32_t ea = (uint32_t)(0x649AC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7E60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7E50, __imp__sub_002F7E50)

X86_FUNC(__imp__sub_002F7E70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7E70 movss xmm0, dword ptr [0x00649AC4]
	{ uint32_t ea = (uint32_t)(0x649AC4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7E78 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F7E80 movss [0x00649AAC], xmm0
	{ uint32_t ea = (uint32_t)(0x649AACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7E88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7E70, __imp__sub_002F7E70)

X86_FUNC(__imp__sub_002F7E90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7E90 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7E98 movss [0x00649ADC], xmm0
	{ uint32_t ea = (uint32_t)(0x649ADCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7EA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7E90, __imp__sub_002F7E90)

X86_FUNC(__imp__sub_002F7EB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7EB0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7EB8 movss [0x00649AC0], xmm0
	{ uint32_t ea = (uint32_t)(0x649AC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7EC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7EB0, __imp__sub_002F7EB0)

X86_FUNC(__imp__sub_002F7ED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7ED0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7ED8 movss [0x00649AF4], xmm0
	{ uint32_t ea = (uint32_t)(0x649AF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7EE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7ED0, __imp__sub_002F7ED0)

X86_FUNC(__imp__sub_002F7EF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7EF0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7EF8 movss [0x00649B04], xmm0
	{ uint32_t ea = (uint32_t)(0x649B04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7F00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7EF0, __imp__sub_002F7EF0)

X86_FUNC(__imp__sub_002F7F10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7F10 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7F18 movss [0x00649AF0], xmm0
	{ uint32_t ea = (uint32_t)(0x649AF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7F20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7F10, __imp__sub_002F7F10)

X86_FUNC(__imp__sub_002F7F30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7F30 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7F38 movss [0x00649AE8], xmm0
	{ uint32_t ea = (uint32_t)(0x649AE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7F40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7F30, __imp__sub_002F7F30)

X86_FUNC(__imp__sub_002F7F50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7F50 movss xmm0, dword ptr [0x00649AE8]
	{ uint32_t ea = (uint32_t)(0x649AE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7F58 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F7F60 movss [0x00649B18], xmm0
	{ uint32_t ea = (uint32_t)(0x649B18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7F68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7F50, __imp__sub_002F7F50)

X86_FUNC(__imp__sub_002F7F70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7F70 movss xmm0, dword ptr [0x00649AE8]
	{ uint32_t ea = (uint32_t)(0x649AE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7F78 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F7F80 movss [0x00649B10], xmm0
	{ uint32_t ea = (uint32_t)(0x649B10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7F88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7F70, __imp__sub_002F7F70)

X86_FUNC(__imp__sub_002F7F90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7F90 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7F98 movss [0x00649B00], xmm0
	{ uint32_t ea = (uint32_t)(0x649B00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7FA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7F90, __imp__sub_002F7F90)

X86_FUNC(__imp__sub_002F7FB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7FB0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7FB8 movss [0x00649B0C], xmm0
	{ uint32_t ea = (uint32_t)(0x649B0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7FC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7FB0, __imp__sub_002F7FB0)

X86_FUNC(__imp__sub_002F7FD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7FD0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7FD8 movss [0x00649AEC], xmm0
	{ uint32_t ea = (uint32_t)(0x649AECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F7FE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7FD0, __imp__sub_002F7FD0)

X86_FUNC(__imp__sub_002F7FF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F7FF0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F7FF8 movss [0x00649B08], xmm0
	{ uint32_t ea = (uint32_t)(0x649B08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F7FF0, __imp__sub_002F7FF0)

X86_FUNC(__imp__sub_002F8010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8010 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8018 movss [0x00649AFC], xmm0
	{ uint32_t ea = (uint32_t)(0x649AFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8010, __imp__sub_002F8010)

X86_FUNC(__imp__sub_002F8030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8030 movss xmm0, dword ptr [0x00649AFC]
	{ uint32_t ea = (uint32_t)(0x649AFCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8038 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F8040 movss [0x00649AE4], xmm0
	{ uint32_t ea = (uint32_t)(0x649AE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8048 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8030, __imp__sub_002F8030)

X86_FUNC(__imp__sub_002F8050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8050 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8058 movss [0x00649B14], xmm0
	{ uint32_t ea = (uint32_t)(0x649B14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8050, __imp__sub_002F8050)

X86_FUNC(__imp__sub_002F8070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8070 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8078 movss [0x00649AF8], xmm0
	{ uint32_t ea = (uint32_t)(0x649AF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8070, __imp__sub_002F8070)

X86_FUNC(__imp__sub_002F8090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8090 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8098 movss [0x00649B48], xmm0
	{ uint32_t ea = (uint32_t)(0x649B48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F80A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8090, __imp__sub_002F8090)

X86_FUNC(__imp__sub_002F80B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F80B0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F80B8 movss [0x00649B5C], xmm0
	{ uint32_t ea = (uint32_t)(0x649B5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F80C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F80B0, __imp__sub_002F80B0)

X86_FUNC(__imp__sub_002F80D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F80D0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F80D8 movss [0x00649B34], xmm0
	{ uint32_t ea = (uint32_t)(0x649B34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F80E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F80D0, __imp__sub_002F80D0)

X86_FUNC(__imp__sub_002F80F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F80F0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F80F8 movss [0x00649B28], xmm0
	{ uint32_t ea = (uint32_t)(0x649B28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F80F0, __imp__sub_002F80F0)

X86_FUNC(__imp__sub_002F8110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8110 movss xmm0, dword ptr [0x00649B28]
	{ uint32_t ea = (uint32_t)(0x649B28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8118 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F8120 movss [0x00649B78], xmm0
	{ uint32_t ea = (uint32_t)(0x649B78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8128 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8110, __imp__sub_002F8110)

X86_FUNC(__imp__sub_002F8130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8130 movss xmm0, dword ptr [0x00649B28]
	{ uint32_t ea = (uint32_t)(0x649B28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8138 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F8140 movss [0x00649B6C], xmm0
	{ uint32_t ea = (uint32_t)(0x649B6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8148 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8130, __imp__sub_002F8130)

X86_FUNC(__imp__sub_002F8150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8150 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8158 movss [0x00649B54], xmm0
	{ uint32_t ea = (uint32_t)(0x649B54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8150, __imp__sub_002F8150)

X86_FUNC(__imp__sub_002F8170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8170 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8178 movss [0x00649B64], xmm0
	{ uint32_t ea = (uint32_t)(0x649B64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8170, __imp__sub_002F8170)

X86_FUNC(__imp__sub_002F8190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8190 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8198 movss [0x00649B30], xmm0
	{ uint32_t ea = (uint32_t)(0x649B30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F81A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8190, __imp__sub_002F8190)

X86_FUNC(__imp__sub_002F81B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F81B0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F81B8 movss [0x00649B60], xmm0
	{ uint32_t ea = (uint32_t)(0x649B60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F81C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F81B0, __imp__sub_002F81B0)

X86_FUNC(__imp__sub_002F81D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F81D0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F81D8 movss [0x00649B50], xmm0
	{ uint32_t ea = (uint32_t)(0x649B50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F81E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F81D0, __imp__sub_002F81D0)

X86_FUNC(__imp__sub_002F81F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F81F0 movss xmm0, dword ptr [0x00649B50]
	{ uint32_t ea = (uint32_t)(0x649B50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F81F8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F8200 movss [0x00649B1C], xmm0
	{ uint32_t ea = (uint32_t)(0x649B1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8208 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F81F0, __imp__sub_002F81F0)

X86_FUNC(__imp__sub_002F8210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8210 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8218 movss [0x00649B74], xmm0
	{ uint32_t ea = (uint32_t)(0x649B74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8220 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8210, __imp__sub_002F8210)

X86_FUNC(__imp__sub_002F8230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8230 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8238 movss [0x00649B4C], xmm0
	{ uint32_t ea = (uint32_t)(0x649B4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8230, __imp__sub_002F8230)

X86_FUNC(__imp__sub_002F8250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8250 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8258 movss [0x00649B2C], xmm0
	{ uint32_t ea = (uint32_t)(0x649B2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8250, __imp__sub_002F8250)

X86_FUNC(__imp__sub_002F8270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8270 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8278 movss [0x00649B58], xmm0
	{ uint32_t ea = (uint32_t)(0x649B58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8280 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8270, __imp__sub_002F8270)

X86_FUNC(__imp__sub_002F8290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8290 movss xmm0, dword ptr [0x00649B2C]
	{ uint32_t ea = (uint32_t)(0x649B2Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8298 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F82A0 movss [0x00649B7C], xmm0
	{ uint32_t ea = (uint32_t)(0x649B7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F82A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8290, __imp__sub_002F8290)

X86_FUNC(__imp__sub_002F82B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F82B0 movss xmm0, dword ptr [0x00649B58]
	{ uint32_t ea = (uint32_t)(0x649B58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F82B8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F82C0 movss [0x00649B40], xmm0
	{ uint32_t ea = (uint32_t)(0x649B40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F82C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F82B0, __imp__sub_002F82B0)

X86_FUNC(__imp__sub_002F82D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F82D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F82D8 movss [0x00649B68], xmm0
	{ uint32_t ea = (uint32_t)(0x649B68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F82E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F82D0, __imp__sub_002F82D0)

X86_FUNC(__imp__sub_002F82F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F82F0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F82F8 movss [0x00649B70], xmm0
	{ uint32_t ea = (uint32_t)(0x649B70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8300 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F82F0, __imp__sub_002F82F0)

X86_FUNC(__imp__sub_002F8310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8310 movss xmm0, dword ptr [0x00649B70]
	{ uint32_t ea = (uint32_t)(0x649B70u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8318 movss [0x00649B24], xmm0
	{ uint32_t ea = (uint32_t)(0x649B24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8320 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8310, __imp__sub_002F8310)

X86_FUNC(__imp__sub_002F8330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8330 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8338 movss [0x00649B38], xmm0
	{ uint32_t ea = (uint32_t)(0x649B38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8330, __imp__sub_002F8330)

X86_FUNC(__imp__sub_002F8350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8350 movss xmm0, dword ptr [0x00649B58]
	{ uint32_t ea = (uint32_t)(0x649B58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8358 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F8360 movss [0x00649B44], xmm0
	{ uint32_t ea = (uint32_t)(0x649B44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8368 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8350, __imp__sub_002F8350)

X86_FUNC(__imp__sub_002F8370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8370 movss xmm0, dword ptr [0x00649B58]
	{ uint32_t ea = (uint32_t)(0x649B58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8378 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F8380 movss [0x00649B3C], xmm0
	{ uint32_t ea = (uint32_t)(0x649B3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8388 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8370, __imp__sub_002F8370)

X86_FUNC(__imp__sub_002F8390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8390 movss xmm0, dword ptr [0x00649B58]
	{ uint32_t ea = (uint32_t)(0x649B58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8398 subss xmm0, [0x00649B3C]
	{ uint32_t ea = (uint32_t)(0x649B3Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F83A0 movss [0x00649B20], xmm0
	{ uint32_t ea = (uint32_t)(0x649B20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F83A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8390, __imp__sub_002F8390)

X86_FUNC(__imp__sub_002F83B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F83B0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F83B8 movss [0x00649BAC], xmm0
	{ uint32_t ea = (uint32_t)(0x649BACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F83C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F83B0, __imp__sub_002F83B0)

X86_FUNC(__imp__sub_002F83D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F83D0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F83D8 movss [0x00649BC0], xmm0
	{ uint32_t ea = (uint32_t)(0x649BC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F83E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F83D0, __imp__sub_002F83D0)

X86_FUNC(__imp__sub_002F83F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F83F0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F83F8 movss [0x00649B98], xmm0
	{ uint32_t ea = (uint32_t)(0x649B98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8400 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F83F0, __imp__sub_002F83F0)

X86_FUNC(__imp__sub_002F8410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8410 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8418 movss [0x00649B8C], xmm0
	{ uint32_t ea = (uint32_t)(0x649B8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8410, __imp__sub_002F8410)

X86_FUNC(__imp__sub_002F8430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8430 movss xmm0, dword ptr [0x00649B8C]
	{ uint32_t ea = (uint32_t)(0x649B8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8438 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F8440 movss [0x00649BDC], xmm0
	{ uint32_t ea = (uint32_t)(0x649BDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8448 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8430, __imp__sub_002F8430)

X86_FUNC(__imp__sub_002F8450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8450 movss xmm0, dword ptr [0x00649B8C]
	{ uint32_t ea = (uint32_t)(0x649B8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8458 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F8460 movss [0x00649BD0], xmm0
	{ uint32_t ea = (uint32_t)(0x649BD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8468 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8450, __imp__sub_002F8450)

X86_FUNC(__imp__sub_002F8470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8470 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8478 movss [0x00649BB8], xmm0
	{ uint32_t ea = (uint32_t)(0x649BB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8470, __imp__sub_002F8470)

X86_FUNC(__imp__sub_002F8490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8490 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8498 movss [0x00649BC8], xmm0
	{ uint32_t ea = (uint32_t)(0x649BC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F84A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8490, __imp__sub_002F8490)

X86_FUNC(__imp__sub_002F84B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F84B0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F84B8 movss [0x00649B94], xmm0
	{ uint32_t ea = (uint32_t)(0x649B94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F84C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F84B0, __imp__sub_002F84B0)

X86_FUNC(__imp__sub_002F84D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F84D0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F84D8 movss [0x00649BC4], xmm0
	{ uint32_t ea = (uint32_t)(0x649BC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F84E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F84D0, __imp__sub_002F84D0)

X86_FUNC(__imp__sub_002F84F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F84F0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F84F8 movss [0x00649BB4], xmm0
	{ uint32_t ea = (uint32_t)(0x649BB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F84F0, __imp__sub_002F84F0)

X86_FUNC(__imp__sub_002F8510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8510 movss xmm0, dword ptr [0x00649BB4]
	{ uint32_t ea = (uint32_t)(0x649BB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8518 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F8520 movss [0x00649B80], xmm0
	{ uint32_t ea = (uint32_t)(0x649B80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8528 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8510, __imp__sub_002F8510)

X86_FUNC(__imp__sub_002F8530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8530 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8538 movss [0x00649BD8], xmm0
	{ uint32_t ea = (uint32_t)(0x649BD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8540 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8530, __imp__sub_002F8530)

X86_FUNC(__imp__sub_002F8550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8550 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8558 movss [0x00649BB0], xmm0
	{ uint32_t ea = (uint32_t)(0x649BB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8550, __imp__sub_002F8550)

X86_FUNC(__imp__sub_002F8570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8570 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8578 movss [0x00649B90], xmm0
	{ uint32_t ea = (uint32_t)(0x649B90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8570, __imp__sub_002F8570)

X86_FUNC(__imp__sub_002F8590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8590 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8598 movss [0x00649BBC], xmm0
	{ uint32_t ea = (uint32_t)(0x649BBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F85A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8590, __imp__sub_002F8590)

X86_FUNC(__imp__sub_002F85B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F85B0 movss xmm0, dword ptr [0x00649B90]
	{ uint32_t ea = (uint32_t)(0x649B90u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F85B8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F85C0 movss [0x00649BE0], xmm0
	{ uint32_t ea = (uint32_t)(0x649BE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F85C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F85B0, __imp__sub_002F85B0)

X86_FUNC(__imp__sub_002F85D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F85D0 movss xmm0, dword ptr [0x00649BBC]
	{ uint32_t ea = (uint32_t)(0x649BBCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F85D8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F85E0 movss [0x00649BA4], xmm0
	{ uint32_t ea = (uint32_t)(0x649BA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F85E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F85D0, __imp__sub_002F85D0)

X86_FUNC(__imp__sub_002F85F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F85F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F85F8 movss [0x00649BCC], xmm0
	{ uint32_t ea = (uint32_t)(0x649BCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F85F0, __imp__sub_002F85F0)

X86_FUNC(__imp__sub_002F8610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8610 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8618 movss [0x00649BD4], xmm0
	{ uint32_t ea = (uint32_t)(0x649BD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8610, __imp__sub_002F8610)

X86_FUNC(__imp__sub_002F8630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8630 movss xmm0, dword ptr [0x00649BD4]
	{ uint32_t ea = (uint32_t)(0x649BD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8638 movss [0x00649B88], xmm0
	{ uint32_t ea = (uint32_t)(0x649B88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8630, __imp__sub_002F8630)

X86_FUNC(__imp__sub_002F8650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8650 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8658 movss [0x00649B9C], xmm0
	{ uint32_t ea = (uint32_t)(0x649B9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8650, __imp__sub_002F8650)

X86_FUNC(__imp__sub_002F8670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8670 movss xmm0, dword ptr [0x00649BBC]
	{ uint32_t ea = (uint32_t)(0x649BBCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8678 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F8680 movss [0x00649BA8], xmm0
	{ uint32_t ea = (uint32_t)(0x649BA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8688 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8670, __imp__sub_002F8670)

X86_FUNC(__imp__sub_002F8690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8690 movss xmm0, dword ptr [0x00649BBC]
	{ uint32_t ea = (uint32_t)(0x649BBCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8698 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F86A0 movss [0x00649BA0], xmm0
	{ uint32_t ea = (uint32_t)(0x649BA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F86A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8690, __imp__sub_002F8690)

X86_FUNC(__imp__sub_002F86B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F86B0 movss xmm0, dword ptr [0x00649BBC]
	{ uint32_t ea = (uint32_t)(0x649BBCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F86B8 subss xmm0, [0x00649BA0]
	{ uint32_t ea = (uint32_t)(0x649BA0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F86C0 movss [0x00649B84], xmm0
	{ uint32_t ea = (uint32_t)(0x649B84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F86C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F86B0, __imp__sub_002F86B0)

X86_FUNC(__imp__sub_002F86D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F86D0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F86D8 movss [0x00649C10], xmm0
	{ uint32_t ea = (uint32_t)(0x649C10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F86E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F86D0, __imp__sub_002F86D0)

X86_FUNC(__imp__sub_002F86F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F86F0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F86F8 movss [0x00649C24], xmm0
	{ uint32_t ea = (uint32_t)(0x649C24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F86F0, __imp__sub_002F86F0)

X86_FUNC(__imp__sub_002F8710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8710 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8718 movss [0x00649BF8], xmm0
	{ uint32_t ea = (uint32_t)(0x649BF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8710, __imp__sub_002F8710)

X86_FUNC(__imp__sub_002F8730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8730 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8738 movss [0x00649BEC], xmm0
	{ uint32_t ea = (uint32_t)(0x649BECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8730, __imp__sub_002F8730)

X86_FUNC(__imp__sub_002F8750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8750 movss xmm0, dword ptr [0x00649BEC]
	{ uint32_t ea = (uint32_t)(0x649BECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8758 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F8760 movss [0x00649C40], xmm0
	{ uint32_t ea = (uint32_t)(0x649C40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8768 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8750, __imp__sub_002F8750)

X86_FUNC(__imp__sub_002F8770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8770 movss xmm0, dword ptr [0x00649BEC]
	{ uint32_t ea = (uint32_t)(0x649BECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8778 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F8780 movss [0x00649C34], xmm0
	{ uint32_t ea = (uint32_t)(0x649C34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8788 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8770, __imp__sub_002F8770)

X86_FUNC(__imp__sub_002F8790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8790 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8798 movss [0x00649C1C], xmm0
	{ uint32_t ea = (uint32_t)(0x649C1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F87A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8790, __imp__sub_002F8790)

X86_FUNC(__imp__sub_002F87B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F87B0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F87B8 movss [0x00649C08], xmm0
	{ uint32_t ea = (uint32_t)(0x649C08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F87C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F87B0, __imp__sub_002F87B0)

X86_FUNC(__imp__sub_002F87D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F87D0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F87D8 movss [0x00649C18], xmm0
	{ uint32_t ea = (uint32_t)(0x649C18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F87E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F87D0, __imp__sub_002F87D0)

X86_FUNC(__imp__sub_002F87F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F87F0 movss xmm0, dword ptr [0x00649C18]
	{ uint32_t ea = (uint32_t)(0x649C18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F87F8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F8800 movss [0x00649C28], xmm0
	{ uint32_t ea = (uint32_t)(0x649C28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8808 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F87F0, __imp__sub_002F87F0)

X86_FUNC(__imp__sub_002F8810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8810 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8818 movss [0x00649C14], xmm0
	{ uint32_t ea = (uint32_t)(0x649C14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8810, __imp__sub_002F8810)

X86_FUNC(__imp__sub_002F8830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8830 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8838 movss [0x00649C2C], xmm0
	{ uint32_t ea = (uint32_t)(0x649C2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8830, __imp__sub_002F8830)

X86_FUNC(__imp__sub_002F8850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8850 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8858 movss [0x00649C3C], xmm0
	{ uint32_t ea = (uint32_t)(0x649C3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8850, __imp__sub_002F8850)

X86_FUNC(__imp__sub_002F8870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8870 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8878 movss [0x00649BF4], xmm0
	{ uint32_t ea = (uint32_t)(0x649BF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8880 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8870, __imp__sub_002F8870)

X86_FUNC(__imp__sub_002F8890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8890 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8898 movss [0x00649BF0], xmm0
	{ uint32_t ea = (uint32_t)(0x649BF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F88A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8890, __imp__sub_002F8890)

X86_FUNC(__imp__sub_002F88B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F88B0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F88B8 movss [0x00649C20], xmm0
	{ uint32_t ea = (uint32_t)(0x649C20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F88C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F88B0, __imp__sub_002F88B0)

X86_FUNC(__imp__sub_002F88D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F88D0 movss xmm0, dword ptr [0x00649BF0]
	{ uint32_t ea = (uint32_t)(0x649BF0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F88D8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F88E0 movss [0x00649C44], xmm0
	{ uint32_t ea = (uint32_t)(0x649C44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F88E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F88D0, __imp__sub_002F88D0)

X86_FUNC(__imp__sub_002F88F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F88F0 movss xmm0, dword ptr [0x00649C20]
	{ uint32_t ea = (uint32_t)(0x649C20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F88F8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F8900 movss [0x00649C04], xmm0
	{ uint32_t ea = (uint32_t)(0x649C04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8908 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F88F0, __imp__sub_002F88F0)

X86_FUNC(__imp__sub_002F8910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8910 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8918 movss [0x00649C30], xmm0
	{ uint32_t ea = (uint32_t)(0x649C30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8910, __imp__sub_002F8910)

X86_FUNC(__imp__sub_002F8930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8930 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8938 movss [0x00649C38], xmm0
	{ uint32_t ea = (uint32_t)(0x649C38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8930, __imp__sub_002F8930)

X86_FUNC(__imp__sub_002F8950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8950 movss xmm0, dword ptr [0x00649C38]
	{ uint32_t ea = (uint32_t)(0x649C38u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8958 movss [0x00649BE8], xmm0
	{ uint32_t ea = (uint32_t)(0x649BE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8950, __imp__sub_002F8950)

X86_FUNC(__imp__sub_002F8970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8970 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8978 movss [0x00649BFC], xmm0
	{ uint32_t ea = (uint32_t)(0x649BFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8970, __imp__sub_002F8970)

X86_FUNC(__imp__sub_002F8990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8990 movss xmm0, dword ptr [0x00649C20]
	{ uint32_t ea = (uint32_t)(0x649C20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8998 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F89A0 movss [0x00649C0C], xmm0
	{ uint32_t ea = (uint32_t)(0x649C0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F89A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8990, __imp__sub_002F8990)

X86_FUNC(__imp__sub_002F89B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F89B0 movss xmm0, dword ptr [0x00649C20]
	{ uint32_t ea = (uint32_t)(0x649C20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F89B8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F89C0 movss [0x00649C00], xmm0
	{ uint32_t ea = (uint32_t)(0x649C00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F89C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F89B0, __imp__sub_002F89B0)

X86_FUNC(__imp__sub_002F89D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F89D0 movss xmm0, dword ptr [0x00649C20]
	{ uint32_t ea = (uint32_t)(0x649C20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F89D8 subss xmm0, [0x00649C00]
	{ uint32_t ea = (uint32_t)(0x649C00u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F89E0 movss [0x00649BE4], xmm0
	{ uint32_t ea = (uint32_t)(0x649BE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F89E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F89D0, __imp__sub_002F89D0)

X86_FUNC(__imp__sub_002F89F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F89F0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F89F8 movss [0x00649C74], xmm0
	{ uint32_t ea = (uint32_t)(0x649C74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8A00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F89F0, __imp__sub_002F89F0)

X86_FUNC(__imp__sub_002F8A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8A10 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8A18 movss [0x00649C88], xmm0
	{ uint32_t ea = (uint32_t)(0x649C88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8A20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8A10, __imp__sub_002F8A10)

X86_FUNC(__imp__sub_002F8A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8A30 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8A38 movss [0x00649C60], xmm0
	{ uint32_t ea = (uint32_t)(0x649C60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8A40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8A30, __imp__sub_002F8A30)

X86_FUNC(__imp__sub_002F8A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8A50 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8A58 movss [0x00649C54], xmm0
	{ uint32_t ea = (uint32_t)(0x649C54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8A60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8A50, __imp__sub_002F8A50)

X86_FUNC(__imp__sub_002F8A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8A70 movss xmm0, dword ptr [0x00649C54]
	{ uint32_t ea = (uint32_t)(0x649C54u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8A78 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F8A80 movss [0x00649CA4], xmm0
	{ uint32_t ea = (uint32_t)(0x649CA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8A88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8A70, __imp__sub_002F8A70)

X86_FUNC(__imp__sub_002F8A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8A90 movss xmm0, dword ptr [0x00649C54]
	{ uint32_t ea = (uint32_t)(0x649C54u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8A98 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F8AA0 movss [0x00649C98], xmm0
	{ uint32_t ea = (uint32_t)(0x649C98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8AA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8A90, __imp__sub_002F8A90)

X86_FUNC(__imp__sub_002F8AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8AB0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8AB8 movss [0x00649C80], xmm0
	{ uint32_t ea = (uint32_t)(0x649C80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8AC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8AB0, __imp__sub_002F8AB0)

X86_FUNC(__imp__sub_002F8AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8AD0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8AD8 movss [0x00649C90], xmm0
	{ uint32_t ea = (uint32_t)(0x649C90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8AE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8AD0, __imp__sub_002F8AD0)

X86_FUNC(__imp__sub_002F8AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8AF0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8AF8 movss [0x00649C5C], xmm0
	{ uint32_t ea = (uint32_t)(0x649C5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8B00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8AF0, __imp__sub_002F8AF0)

X86_FUNC(__imp__sub_002F8B10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8B10 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8B18 movss [0x00649C8C], xmm0
	{ uint32_t ea = (uint32_t)(0x649C8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8B20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8B10, __imp__sub_002F8B10)

X86_FUNC(__imp__sub_002F8B30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8B30 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8B38 movss [0x00649C7C], xmm0
	{ uint32_t ea = (uint32_t)(0x649C7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8B40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8B30, __imp__sub_002F8B30)

X86_FUNC(__imp__sub_002F8B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8B50 movss xmm0, dword ptr [0x00649C7C]
	{ uint32_t ea = (uint32_t)(0x649C7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8B58 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F8B60 movss [0x00649C48], xmm0
	{ uint32_t ea = (uint32_t)(0x649C48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8B68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8B50, __imp__sub_002F8B50)

X86_FUNC(__imp__sub_002F8B70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8B70 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8B78 movss [0x00649CA0], xmm0
	{ uint32_t ea = (uint32_t)(0x649CA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8B80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8B70, __imp__sub_002F8B70)

X86_FUNC(__imp__sub_002F8B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8B90 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8B98 movss [0x00649C78], xmm0
	{ uint32_t ea = (uint32_t)(0x649C78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8BA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8B90, __imp__sub_002F8B90)

X86_FUNC(__imp__sub_002F8BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8BB0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8BB8 movss [0x00649C58], xmm0
	{ uint32_t ea = (uint32_t)(0x649C58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8BC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8BB0, __imp__sub_002F8BB0)

X86_FUNC(__imp__sub_002F8BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8BD0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8BD8 movss [0x00649C84], xmm0
	{ uint32_t ea = (uint32_t)(0x649C84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8BE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8BD0, __imp__sub_002F8BD0)

X86_FUNC(__imp__sub_002F8BF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8BF0 movss xmm0, dword ptr [0x00649C58]
	{ uint32_t ea = (uint32_t)(0x649C58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8BF8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F8C00 movss [0x00649CA8], xmm0
	{ uint32_t ea = (uint32_t)(0x649CA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8C08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8BF0, __imp__sub_002F8BF0)

X86_FUNC(__imp__sub_002F8C10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8C10 movss xmm0, dword ptr [0x00649C84]
	{ uint32_t ea = (uint32_t)(0x649C84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8C18 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F8C20 movss [0x00649C6C], xmm0
	{ uint32_t ea = (uint32_t)(0x649C6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8C28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8C10, __imp__sub_002F8C10)

X86_FUNC(__imp__sub_002F8C30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8C30 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8C38 movss [0x00649C94], xmm0
	{ uint32_t ea = (uint32_t)(0x649C94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8C40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8C30, __imp__sub_002F8C30)

X86_FUNC(__imp__sub_002F8C50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8C50 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8C58 movss [0x00649C9C], xmm0
	{ uint32_t ea = (uint32_t)(0x649C9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8C60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8C50, __imp__sub_002F8C50)

X86_FUNC(__imp__sub_002F8C70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8C70 movss xmm0, dword ptr [0x00649C9C]
	{ uint32_t ea = (uint32_t)(0x649C9Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8C78 movss [0x00649C50], xmm0
	{ uint32_t ea = (uint32_t)(0x649C50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8C80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8C70, __imp__sub_002F8C70)

X86_FUNC(__imp__sub_002F8C90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8C90 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8C98 movss [0x00649C64], xmm0
	{ uint32_t ea = (uint32_t)(0x649C64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8CA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8C90, __imp__sub_002F8C90)

X86_FUNC(__imp__sub_002F8CB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8CB0 movss xmm0, dword ptr [0x00649C84]
	{ uint32_t ea = (uint32_t)(0x649C84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8CB8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F8CC0 movss [0x00649C70], xmm0
	{ uint32_t ea = (uint32_t)(0x649C70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8CC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8CB0, __imp__sub_002F8CB0)

X86_FUNC(__imp__sub_002F8CD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8CD0 movss xmm0, dword ptr [0x00649C84]
	{ uint32_t ea = (uint32_t)(0x649C84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8CD8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F8CE0 movss [0x00649C68], xmm0
	{ uint32_t ea = (uint32_t)(0x649C68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8CE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8CD0, __imp__sub_002F8CD0)

X86_FUNC(__imp__sub_002F8CF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8CF0 movss xmm0, dword ptr [0x00649C84]
	{ uint32_t ea = (uint32_t)(0x649C84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8CF8 subss xmm0, [0x00649C68]
	{ uint32_t ea = (uint32_t)(0x649C68u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F8D00 movss [0x00649C4C], xmm0
	{ uint32_t ea = (uint32_t)(0x649C4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8D08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8CF0, __imp__sub_002F8CF0)

X86_FUNC(__imp__sub_002F8D10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8D10 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8D18 movss [0x00649CDC], xmm0
	{ uint32_t ea = (uint32_t)(0x649CDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8D20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8D10, __imp__sub_002F8D10)

X86_FUNC(__imp__sub_002F8D30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8D30 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8D38 movss [0x00649CF0], xmm0
	{ uint32_t ea = (uint32_t)(0x649CF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8D40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8D30, __imp__sub_002F8D30)

X86_FUNC(__imp__sub_002F8D50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8D50 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8D58 movss [0x00649CC4], xmm0
	{ uint32_t ea = (uint32_t)(0x649CC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8D60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8D50, __imp__sub_002F8D50)

X86_FUNC(__imp__sub_002F8D70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8D70 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8D78 movss [0x00649CB8], xmm0
	{ uint32_t ea = (uint32_t)(0x649CB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8D80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8D70, __imp__sub_002F8D70)

X86_FUNC(__imp__sub_002F8D90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8D90 movss xmm0, dword ptr [0x00649CB8]
	{ uint32_t ea = (uint32_t)(0x649CB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8D98 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F8DA0 movss [0x00649D0C], xmm0
	{ uint32_t ea = (uint32_t)(0x649D0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8DA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8D90, __imp__sub_002F8D90)

X86_FUNC(__imp__sub_002F8DB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8DB0 movss xmm0, dword ptr [0x00649CB8]
	{ uint32_t ea = (uint32_t)(0x649CB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8DB8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F8DC0 movss [0x00649D00], xmm0
	{ uint32_t ea = (uint32_t)(0x649D00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8DC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8DB0, __imp__sub_002F8DB0)

X86_FUNC(__imp__sub_002F8DD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8DD0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8DD8 movss [0x00649CE8], xmm0
	{ uint32_t ea = (uint32_t)(0x649CE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8DE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8DD0, __imp__sub_002F8DD0)

X86_FUNC(__imp__sub_002F8DF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8DF0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8DF8 movss [0x00649CF8], xmm0
	{ uint32_t ea = (uint32_t)(0x649CF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8E00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8DF0, __imp__sub_002F8DF0)

X86_FUNC(__imp__sub_002F8E10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8E10 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8E18 movss [0x00649CC0], xmm0
	{ uint32_t ea = (uint32_t)(0x649CC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8E20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8E10, __imp__sub_002F8E10)

X86_FUNC(__imp__sub_002F8E30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8E30 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8E38 movss [0x00649CF4], xmm0
	{ uint32_t ea = (uint32_t)(0x649CF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8E40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8E30, __imp__sub_002F8E30)

X86_FUNC(__imp__sub_002F8E50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8E50 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8E58 movss [0x00649CE4], xmm0
	{ uint32_t ea = (uint32_t)(0x649CE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8E60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8E50, __imp__sub_002F8E50)

X86_FUNC(__imp__sub_002F8E70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8E70 movss xmm0, dword ptr [0x00649CE4]
	{ uint32_t ea = (uint32_t)(0x649CE4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8E78 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F8E80 movss [0x00649CAC], xmm0
	{ uint32_t ea = (uint32_t)(0x649CACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8E88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8E70, __imp__sub_002F8E70)

X86_FUNC(__imp__sub_002F8E90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8E90 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8E98 movss [0x00649D08], xmm0
	{ uint32_t ea = (uint32_t)(0x649D08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8EA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8E90, __imp__sub_002F8E90)

X86_FUNC(__imp__sub_002F8EB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8EB0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8EB8 movss [0x00649CE0], xmm0
	{ uint32_t ea = (uint32_t)(0x649CE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8EC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8EB0, __imp__sub_002F8EB0)

X86_FUNC(__imp__sub_002F8ED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8ED0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8ED8 movss [0x00649CBC], xmm0
	{ uint32_t ea = (uint32_t)(0x649CBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8EE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8ED0, __imp__sub_002F8ED0)

X86_FUNC(__imp__sub_002F8EF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8EF0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8EF8 movss [0x00649CEC], xmm0
	{ uint32_t ea = (uint32_t)(0x649CECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8F00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8EF0, __imp__sub_002F8EF0)

X86_FUNC(__imp__sub_002F8F10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8F10 movss xmm0, dword ptr [0x00649CBC]
	{ uint32_t ea = (uint32_t)(0x649CBCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8F18 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F8F20 movss [0x00649D10], xmm0
	{ uint32_t ea = (uint32_t)(0x649D10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8F28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8F10, __imp__sub_002F8F10)

X86_FUNC(__imp__sub_002F8F30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8F30 movss xmm0, dword ptr [0x00649CEC]
	{ uint32_t ea = (uint32_t)(0x649CECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8F38 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F8F40 movss [0x00649CD4], xmm0
	{ uint32_t ea = (uint32_t)(0x649CD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8F48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8F30, __imp__sub_002F8F30)

X86_FUNC(__imp__sub_002F8F50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8F50 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8F58 movss [0x00649CFC], xmm0
	{ uint32_t ea = (uint32_t)(0x649CFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8F60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8F50, __imp__sub_002F8F50)

X86_FUNC(__imp__sub_002F8F70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8F70 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8F78 movss [0x00649D04], xmm0
	{ uint32_t ea = (uint32_t)(0x649D04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8F80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8F70, __imp__sub_002F8F70)

X86_FUNC(__imp__sub_002F8F90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8F90 movss xmm0, dword ptr [0x00649D04]
	{ uint32_t ea = (uint32_t)(0x649D04u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8F98 movss [0x00649CB4], xmm0
	{ uint32_t ea = (uint32_t)(0x649CB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8FA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8F90, __imp__sub_002F8F90)

X86_FUNC(__imp__sub_002F8FB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8FB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8FB8 movss [0x00649CC8], xmm0
	{ uint32_t ea = (uint32_t)(0x649CC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8FC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8FB0, __imp__sub_002F8FB0)

X86_FUNC(__imp__sub_002F8FD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8FD0 movss xmm0, dword ptr [0x00649CEC]
	{ uint32_t ea = (uint32_t)(0x649CECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8FD8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F8FE0 movss [0x00649CD8], xmm0
	{ uint32_t ea = (uint32_t)(0x649CD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F8FE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8FD0, __imp__sub_002F8FD0)

X86_FUNC(__imp__sub_002F8FF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F8FF0 movss xmm0, dword ptr [0x00649CEC]
	{ uint32_t ea = (uint32_t)(0x649CECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F8FF8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F9000 movss [0x00649CD0], xmm0
	{ uint32_t ea = (uint32_t)(0x649CD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9008 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F8FF0, __imp__sub_002F8FF0)

X86_FUNC(__imp__sub_002F9010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9010 movss xmm0, dword ptr [0x00649CEC]
	{ uint32_t ea = (uint32_t)(0x649CECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9018 subss xmm0, [0x00649CD0]
	{ uint32_t ea = (uint32_t)(0x649CD0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F9020 movss [0x00649CB0], xmm0
	{ uint32_t ea = (uint32_t)(0x649CB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9028 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9010, __imp__sub_002F9010)

X86_FUNC(__imp__sub_002F9030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9030 movss xmm0, dword ptr [0x0042B8A8]
	{ uint32_t ea = (uint32_t)(0x42B8A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9038 movss [0x00649CCC], xmm0
	{ uint32_t ea = (uint32_t)(0x649CCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9030, __imp__sub_002F9030)

X86_FUNC(__imp__sub_002F9050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9050 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9058 movss [0x00649D40], xmm0
	{ uint32_t ea = (uint32_t)(0x649D40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9050, __imp__sub_002F9050)

X86_FUNC(__imp__sub_002F9070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9070 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9078 movss [0x00649D54], xmm0
	{ uint32_t ea = (uint32_t)(0x649D54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9070, __imp__sub_002F9070)

X86_FUNC(__imp__sub_002F9090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9090 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9098 movss [0x00649D28], xmm0
	{ uint32_t ea = (uint32_t)(0x649D28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F90A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9090, __imp__sub_002F9090)

X86_FUNC(__imp__sub_002F90B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F90B0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F90B8 movss [0x00649D1C], xmm0
	{ uint32_t ea = (uint32_t)(0x649D1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F90C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F90B0, __imp__sub_002F90B0)

X86_FUNC(__imp__sub_002F90D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F90D0 movss xmm0, dword ptr [0x00649D1C]
	{ uint32_t ea = (uint32_t)(0x649D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F90D8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F90E0 movss [0x00649D70], xmm0
	{ uint32_t ea = (uint32_t)(0x649D70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F90E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F90D0, __imp__sub_002F90D0)

X86_FUNC(__imp__sub_002F90F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F90F0 movss xmm0, dword ptr [0x00649D1C]
	{ uint32_t ea = (uint32_t)(0x649D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F90F8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F9100 movss [0x00649D64], xmm0
	{ uint32_t ea = (uint32_t)(0x649D64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9108 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F90F0, __imp__sub_002F90F0)

X86_FUNC(__imp__sub_002F9110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9110 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9118 movss [0x00649D4C], xmm0
	{ uint32_t ea = (uint32_t)(0x649D4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9110, __imp__sub_002F9110)

X86_FUNC(__imp__sub_002F9130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9130 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9138 movss [0x00649D38], xmm0
	{ uint32_t ea = (uint32_t)(0x649D38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9140 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9130, __imp__sub_002F9130)

X86_FUNC(__imp__sub_002F9150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9150 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9158 movss [0x00649D48], xmm0
	{ uint32_t ea = (uint32_t)(0x649D48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9150, __imp__sub_002F9150)

X86_FUNC(__imp__sub_002F9170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9170 movss xmm0, dword ptr [0x00649D48]
	{ uint32_t ea = (uint32_t)(0x649D48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9178 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F9180 movss [0x00649D58], xmm0
	{ uint32_t ea = (uint32_t)(0x649D58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9188 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9170, __imp__sub_002F9170)

X86_FUNC(__imp__sub_002F9190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9190 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9198 movss [0x00649D44], xmm0
	{ uint32_t ea = (uint32_t)(0x649D44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F91A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9190, __imp__sub_002F9190)

X86_FUNC(__imp__sub_002F91B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F91B0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F91B8 movss [0x00649D5C], xmm0
	{ uint32_t ea = (uint32_t)(0x649D5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F91C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F91B0, __imp__sub_002F91B0)

X86_FUNC(__imp__sub_002F91D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F91D0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F91D8 movss [0x00649D6C], xmm0
	{ uint32_t ea = (uint32_t)(0x649D6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F91E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F91D0, __imp__sub_002F91D0)

X86_FUNC(__imp__sub_002F91F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F91F0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F91F8 movss [0x00649D24], xmm0
	{ uint32_t ea = (uint32_t)(0x649D24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9200 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F91F0, __imp__sub_002F91F0)

X86_FUNC(__imp__sub_002F9210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9210 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9218 movss [0x00649D20], xmm0
	{ uint32_t ea = (uint32_t)(0x649D20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9220 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9210, __imp__sub_002F9210)

X86_FUNC(__imp__sub_002F9230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9230 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9238 movss [0x00649D50], xmm0
	{ uint32_t ea = (uint32_t)(0x649D50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9230, __imp__sub_002F9230)

X86_FUNC(__imp__sub_002F9250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9250 movss xmm0, dword ptr [0x00649D20]
	{ uint32_t ea = (uint32_t)(0x649D20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9258 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F9260 movss [0x00649D74], xmm0
	{ uint32_t ea = (uint32_t)(0x649D74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9268 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9250, __imp__sub_002F9250)

X86_FUNC(__imp__sub_002F9270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9270 movss xmm0, dword ptr [0x00649D50]
	{ uint32_t ea = (uint32_t)(0x649D50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9278 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F9280 movss [0x00649D34], xmm0
	{ uint32_t ea = (uint32_t)(0x649D34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9288 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9270, __imp__sub_002F9270)

X86_FUNC(__imp__sub_002F9290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9290 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9298 movss [0x00649D60], xmm0
	{ uint32_t ea = (uint32_t)(0x649D60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F92A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9290, __imp__sub_002F9290)

X86_FUNC(__imp__sub_002F92B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F92B0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F92B8 movss [0x00649D68], xmm0
	{ uint32_t ea = (uint32_t)(0x649D68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F92C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F92B0, __imp__sub_002F92B0)

X86_FUNC(__imp__sub_002F92D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F92D0 movss xmm0, dword ptr [0x00649D68]
	{ uint32_t ea = (uint32_t)(0x649D68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F92D8 movss [0x00649D18], xmm0
	{ uint32_t ea = (uint32_t)(0x649D18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F92E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F92D0, __imp__sub_002F92D0)

X86_FUNC(__imp__sub_002F92F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F92F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F92F8 movss [0x00649D2C], xmm0
	{ uint32_t ea = (uint32_t)(0x649D2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9300 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F92F0, __imp__sub_002F92F0)

X86_FUNC(__imp__sub_002F9310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9310 movss xmm0, dword ptr [0x00649D50]
	{ uint32_t ea = (uint32_t)(0x649D50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9318 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F9320 movss [0x00649D3C], xmm0
	{ uint32_t ea = (uint32_t)(0x649D3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9328 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9310, __imp__sub_002F9310)

X86_FUNC(__imp__sub_002F9330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9330 movss xmm0, dword ptr [0x00649D50]
	{ uint32_t ea = (uint32_t)(0x649D50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9338 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F9340 movss [0x00649D30], xmm0
	{ uint32_t ea = (uint32_t)(0x649D30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9348 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9330, __imp__sub_002F9330)

X86_FUNC(__imp__sub_002F9350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9350 movss xmm0, dword ptr [0x00649D50]
	{ uint32_t ea = (uint32_t)(0x649D50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9358 subss xmm0, [0x00649D30]
	{ uint32_t ea = (uint32_t)(0x649D30u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F9360 movss [0x00649D14], xmm0
	{ uint32_t ea = (uint32_t)(0x649D14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9368 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9350, __imp__sub_002F9350)

X86_FUNC(__imp__sub_002F9370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9370 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9378 movss [0x00649DA0], xmm0
	{ uint32_t ea = (uint32_t)(0x649DA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9370, __imp__sub_002F9370)

X86_FUNC(__imp__sub_002F9390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9390 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9398 movss [0x00649DB8], xmm0
	{ uint32_t ea = (uint32_t)(0x649DB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F93A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9390, __imp__sub_002F9390)

X86_FUNC(__imp__sub_002F93B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F93B0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F93B8 movss [0x00649D8C], xmm0
	{ uint32_t ea = (uint32_t)(0x649D8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F93C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F93B0, __imp__sub_002F93B0)

X86_FUNC(__imp__sub_002F93D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F93D0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F93D8 movss [0x00649D80], xmm0
	{ uint32_t ea = (uint32_t)(0x649D80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F93E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F93D0, __imp__sub_002F93D0)

X86_FUNC(__imp__sub_002F93F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F93F0 movss xmm0, dword ptr [0x00649D80]
	{ uint32_t ea = (uint32_t)(0x649D80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F93F8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F9400 movss [0x00649DD4], xmm0
	{ uint32_t ea = (uint32_t)(0x649DD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9408 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F93F0, __imp__sub_002F93F0)

X86_FUNC(__imp__sub_002F9410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9410 movss xmm0, dword ptr [0x00649D80]
	{ uint32_t ea = (uint32_t)(0x649D80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9418 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F9420 movss [0x00649DC8], xmm0
	{ uint32_t ea = (uint32_t)(0x649DC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9428 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9410, __imp__sub_002F9410)

X86_FUNC(__imp__sub_002F9430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9430 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9438 movss [0x00649DB0], xmm0
	{ uint32_t ea = (uint32_t)(0x649DB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9430, __imp__sub_002F9430)

X86_FUNC(__imp__sub_002F9450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9450 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9458 movss [0x00649DA4], xmm0
	{ uint32_t ea = (uint32_t)(0x649DA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9450, __imp__sub_002F9450)

X86_FUNC(__imp__sub_002F9470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9470 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9478 movss [0x00649D88], xmm0
	{ uint32_t ea = (uint32_t)(0x649D88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9470, __imp__sub_002F9470)

X86_FUNC(__imp__sub_002F9490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9490 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9498 movss [0x00649DBC], xmm0
	{ uint32_t ea = (uint32_t)(0x649DBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F94A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9490, __imp__sub_002F9490)

X86_FUNC(__imp__sub_002F94B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F94B0 movss xmm0, dword ptr [0x00649DBC]
	{ uint32_t ea = (uint32_t)(0x649DBCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F94B8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F94C0 movss [0x00649DAC], xmm0
	{ uint32_t ea = (uint32_t)(0x649DACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F94C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F94B0, __imp__sub_002F94B0)

X86_FUNC(__imp__sub_002F94D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F94D0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F94D8 movss [0x00649DC0], xmm0
	{ uint32_t ea = (uint32_t)(0x649DC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F94E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F94D0, __imp__sub_002F94D0)

X86_FUNC(__imp__sub_002F94F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F94F0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F94F8 movss [0x00649DD0], xmm0
	{ uint32_t ea = (uint32_t)(0x649DD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F94F0, __imp__sub_002F94F0)

X86_FUNC(__imp__sub_002F9510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9510 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9518 movss [0x00649DA8], xmm0
	{ uint32_t ea = (uint32_t)(0x649DA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9510, __imp__sub_002F9510)

X86_FUNC(__imp__sub_002F9530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9530 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9538 movss [0x00649D84], xmm0
	{ uint32_t ea = (uint32_t)(0x649D84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9540 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9530, __imp__sub_002F9530)

X86_FUNC(__imp__sub_002F9550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9550 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9558 movss [0x00649DB4], xmm0
	{ uint32_t ea = (uint32_t)(0x649DB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9550, __imp__sub_002F9550)

X86_FUNC(__imp__sub_002F9570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9570 movss xmm0, dword ptr [0x00649D84]
	{ uint32_t ea = (uint32_t)(0x649D84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9578 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F9580 movss [0x00649DD8], xmm0
	{ uint32_t ea = (uint32_t)(0x649DD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9588 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9570, __imp__sub_002F9570)

X86_FUNC(__imp__sub_002F9590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9590 movss xmm0, dword ptr [0x00649DB4]
	{ uint32_t ea = (uint32_t)(0x649DB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9598 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F95A0 movss [0x00649D98], xmm0
	{ uint32_t ea = (uint32_t)(0x649D98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F95A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9590, __imp__sub_002F9590)

X86_FUNC(__imp__sub_002F95B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F95B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F95B8 movss [0x00649DC4], xmm0
	{ uint32_t ea = (uint32_t)(0x649DC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F95C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F95B0, __imp__sub_002F95B0)

X86_FUNC(__imp__sub_002F95D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F95D0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F95D8 movss [0x00649DCC], xmm0
	{ uint32_t ea = (uint32_t)(0x649DCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F95E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F95D0, __imp__sub_002F95D0)

X86_FUNC(__imp__sub_002F95F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F95F0 movss xmm0, dword ptr [0x00649DCC]
	{ uint32_t ea = (uint32_t)(0x649DCCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F95F8 movss [0x00649D7C], xmm0
	{ uint32_t ea = (uint32_t)(0x649D7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F95F0, __imp__sub_002F95F0)

X86_FUNC(__imp__sub_002F9610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9610 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9618 movss [0x00649D90], xmm0
	{ uint32_t ea = (uint32_t)(0x649D90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9610, __imp__sub_002F9610)

X86_FUNC(__imp__sub_002F9630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9630 movss xmm0, dword ptr [0x00649DB4]
	{ uint32_t ea = (uint32_t)(0x649DB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9638 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F9640 movss [0x00649D9C], xmm0
	{ uint32_t ea = (uint32_t)(0x649D9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9648 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9630, __imp__sub_002F9630)

X86_FUNC(__imp__sub_002F9650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9650 movss xmm0, dword ptr [0x00649DB4]
	{ uint32_t ea = (uint32_t)(0x649DB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9658 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F9660 movss [0x00649D94], xmm0
	{ uint32_t ea = (uint32_t)(0x649D94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9668 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9650, __imp__sub_002F9650)

X86_FUNC(__imp__sub_002F9670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9670 movss xmm0, dword ptr [0x00649DB4]
	{ uint32_t ea = (uint32_t)(0x649DB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9678 subss xmm0, [0x00649D94]
	{ uint32_t ea = (uint32_t)(0x649D94u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F9680 movss [0x00649D78], xmm0
	{ uint32_t ea = (uint32_t)(0x649D78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9688 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9670, __imp__sub_002F9670)

X86_FUNC(__imp__sub_002F9690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9690 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9698 movss [0x00649E04], xmm0
	{ uint32_t ea = (uint32_t)(0x649E04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F96A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9690, __imp__sub_002F9690)

X86_FUNC(__imp__sub_002F96B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F96B0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F96B8 movss [0x00649E1C], xmm0
	{ uint32_t ea = (uint32_t)(0x649E1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F96C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F96B0, __imp__sub_002F96B0)

X86_FUNC(__imp__sub_002F96D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F96D0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F96D8 movss [0x00649DF0], xmm0
	{ uint32_t ea = (uint32_t)(0x649DF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F96E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F96D0, __imp__sub_002F96D0)

X86_FUNC(__imp__sub_002F96F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F96F0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F96F8 movss [0x00649DE4], xmm0
	{ uint32_t ea = (uint32_t)(0x649DE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F96F0, __imp__sub_002F96F0)

X86_FUNC(__imp__sub_002F9710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9710 movss xmm0, dword ptr [0x00649DE4]
	{ uint32_t ea = (uint32_t)(0x649DE4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9718 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F9720 movss [0x00649E38], xmm0
	{ uint32_t ea = (uint32_t)(0x649E38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9728 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9710, __imp__sub_002F9710)

X86_FUNC(__imp__sub_002F9730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9730 movss xmm0, dword ptr [0x00649DE4]
	{ uint32_t ea = (uint32_t)(0x649DE4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9738 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F9740 movss [0x00649E2C], xmm0
	{ uint32_t ea = (uint32_t)(0x649E2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9748 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9730, __imp__sub_002F9730)

X86_FUNC(__imp__sub_002F9750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9750 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9758 movss [0x00649E14], xmm0
	{ uint32_t ea = (uint32_t)(0x649E14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9750, __imp__sub_002F9750)

X86_FUNC(__imp__sub_002F9770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9770 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9778 movss [0x00649E08], xmm0
	{ uint32_t ea = (uint32_t)(0x649E08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9780 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9770, __imp__sub_002F9770)

X86_FUNC(__imp__sub_002F9790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9790 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9798 movss [0x00649DEC], xmm0
	{ uint32_t ea = (uint32_t)(0x649DECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F97A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9790, __imp__sub_002F9790)

X86_FUNC(__imp__sub_002F97B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F97B0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F97B8 movss [0x00649E20], xmm0
	{ uint32_t ea = (uint32_t)(0x649E20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F97C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F97B0, __imp__sub_002F97B0)

X86_FUNC(__imp__sub_002F97D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F97D0 movss xmm0, dword ptr [0x00649E20]
	{ uint32_t ea = (uint32_t)(0x649E20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F97D8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F97E0 movss [0x00649E10], xmm0
	{ uint32_t ea = (uint32_t)(0x649E10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F97E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F97D0, __imp__sub_002F97D0)

X86_FUNC(__imp__sub_002F97F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F97F0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F97F8 movss [0x00649E24], xmm0
	{ uint32_t ea = (uint32_t)(0x649E24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F97F0, __imp__sub_002F97F0)

X86_FUNC(__imp__sub_002F9810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9810 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9818 movss [0x00649E34], xmm0
	{ uint32_t ea = (uint32_t)(0x649E34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9810, __imp__sub_002F9810)

X86_FUNC(__imp__sub_002F9830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9830 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9838 movss [0x00649E0C], xmm0
	{ uint32_t ea = (uint32_t)(0x649E0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9830, __imp__sub_002F9830)

X86_FUNC(__imp__sub_002F9850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9850 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9858 movss [0x00649DE8], xmm0
	{ uint32_t ea = (uint32_t)(0x649DE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9850, __imp__sub_002F9850)

X86_FUNC(__imp__sub_002F9870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9870 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9878 movss [0x00649E18], xmm0
	{ uint32_t ea = (uint32_t)(0x649E18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9880 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9870, __imp__sub_002F9870)

X86_FUNC(__imp__sub_002F9890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9890 movss xmm0, dword ptr [0x00649DE8]
	{ uint32_t ea = (uint32_t)(0x649DE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9898 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F98A0 movss [0x00649E3C], xmm0
	{ uint32_t ea = (uint32_t)(0x649E3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F98A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9890, __imp__sub_002F9890)

X86_FUNC(__imp__sub_002F98B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F98B0 movss xmm0, dword ptr [0x00649E18]
	{ uint32_t ea = (uint32_t)(0x649E18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F98B8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F98C0 movss [0x00649DFC], xmm0
	{ uint32_t ea = (uint32_t)(0x649DFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F98C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F98B0, __imp__sub_002F98B0)

X86_FUNC(__imp__sub_002F98D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F98D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F98D8 movss [0x00649E28], xmm0
	{ uint32_t ea = (uint32_t)(0x649E28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F98E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F98D0, __imp__sub_002F98D0)

X86_FUNC(__imp__sub_002F98F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F98F0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F98F8 movss [0x00649E30], xmm0
	{ uint32_t ea = (uint32_t)(0x649E30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F98F0, __imp__sub_002F98F0)

X86_FUNC(__imp__sub_002F9910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9910 movss xmm0, dword ptr [0x00649E30]
	{ uint32_t ea = (uint32_t)(0x649E30u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9918 movss [0x00649DE0], xmm0
	{ uint32_t ea = (uint32_t)(0x649DE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9910, __imp__sub_002F9910)

X86_FUNC(__imp__sub_002F9930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9930 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9938 movss [0x00649DF4], xmm0
	{ uint32_t ea = (uint32_t)(0x649DF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9930, __imp__sub_002F9930)

X86_FUNC(__imp__sub_002F9950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9950 movss xmm0, dword ptr [0x00649E18]
	{ uint32_t ea = (uint32_t)(0x649E18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9958 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F9960 movss [0x00649E00], xmm0
	{ uint32_t ea = (uint32_t)(0x649E00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9968 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9950, __imp__sub_002F9950)

X86_FUNC(__imp__sub_002F9970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9970 movss xmm0, dword ptr [0x00649E18]
	{ uint32_t ea = (uint32_t)(0x649E18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9978 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F9980 movss [0x00649DF8], xmm0
	{ uint32_t ea = (uint32_t)(0x649DF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9988 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9970, __imp__sub_002F9970)

X86_FUNC(__imp__sub_002F9990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9990 movss xmm0, dword ptr [0x00649E18]
	{ uint32_t ea = (uint32_t)(0x649E18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9998 subss xmm0, [0x00649DF8]
	{ uint32_t ea = (uint32_t)(0x649DF8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F99A0 movss [0x00649DDC], xmm0
	{ uint32_t ea = (uint32_t)(0x649DDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F99A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9990, __imp__sub_002F9990)

X86_FUNC(__imp__sub_002F99B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F99B0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F99B8 movss [0x00649E6C], xmm0
	{ uint32_t ea = (uint32_t)(0x649E6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F99C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F99B0, __imp__sub_002F99B0)

X86_FUNC(__imp__sub_002F99D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F99D0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F99D8 movss [0x00649E80], xmm0
	{ uint32_t ea = (uint32_t)(0x649E80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F99E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F99D0, __imp__sub_002F99D0)

X86_FUNC(__imp__sub_002F99F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F99F0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F99F8 movss [0x00649E54], xmm0
	{ uint32_t ea = (uint32_t)(0x649E54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9A00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F99F0, __imp__sub_002F99F0)

X86_FUNC(__imp__sub_002F9A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9A10 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9A18 movss [0x00649E48], xmm0
	{ uint32_t ea = (uint32_t)(0x649E48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9A20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9A10, __imp__sub_002F9A10)

X86_FUNC(__imp__sub_002F9A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9A30 movss xmm0, dword ptr [0x00649E48]
	{ uint32_t ea = (uint32_t)(0x649E48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9A38 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F9A40 movss [0x00649E9C], xmm0
	{ uint32_t ea = (uint32_t)(0x649E9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9A48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9A30, __imp__sub_002F9A30)

X86_FUNC(__imp__sub_002F9A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9A50 movss xmm0, dword ptr [0x00649E48]
	{ uint32_t ea = (uint32_t)(0x649E48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9A58 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F9A60 movss [0x00649E90], xmm0
	{ uint32_t ea = (uint32_t)(0x649E90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9A68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9A50, __imp__sub_002F9A50)

X86_FUNC(__imp__sub_002F9A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9A70 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9A78 movss [0x00649E78], xmm0
	{ uint32_t ea = (uint32_t)(0x649E78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9A80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9A70, __imp__sub_002F9A70)

X86_FUNC(__imp__sub_002F9A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9A90 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9A98 movss [0x00649E64], xmm0
	{ uint32_t ea = (uint32_t)(0x649E64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9AA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9A90, __imp__sub_002F9A90)

X86_FUNC(__imp__sub_002F9AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9AB0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9AB8 movss [0x00649E74], xmm0
	{ uint32_t ea = (uint32_t)(0x649E74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9AC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9AB0, __imp__sub_002F9AB0)

X86_FUNC(__imp__sub_002F9AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9AD0 movss xmm0, dword ptr [0x00649E74]
	{ uint32_t ea = (uint32_t)(0x649E74u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9AD8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F9AE0 movss [0x00649E84], xmm0
	{ uint32_t ea = (uint32_t)(0x649E84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9AE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9AD0, __imp__sub_002F9AD0)

X86_FUNC(__imp__sub_002F9AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9AF0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9AF8 movss [0x00649E70], xmm0
	{ uint32_t ea = (uint32_t)(0x649E70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9B00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9AF0, __imp__sub_002F9AF0)

X86_FUNC(__imp__sub_002F9B10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9B10 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9B18 movss [0x00649E88], xmm0
	{ uint32_t ea = (uint32_t)(0x649E88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9B20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9B10, __imp__sub_002F9B10)

X86_FUNC(__imp__sub_002F9B30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9B30 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9B38 movss [0x00649E98], xmm0
	{ uint32_t ea = (uint32_t)(0x649E98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9B40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9B30, __imp__sub_002F9B30)

X86_FUNC(__imp__sub_002F9B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9B50 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9B58 movss [0x00649E50], xmm0
	{ uint32_t ea = (uint32_t)(0x649E50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9B60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9B50, __imp__sub_002F9B50)

X86_FUNC(__imp__sub_002F9B70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9B70 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9B78 movss [0x00649E4C], xmm0
	{ uint32_t ea = (uint32_t)(0x649E4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9B80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9B70, __imp__sub_002F9B70)

X86_FUNC(__imp__sub_002F9B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9B90 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9B98 movss [0x00649E7C], xmm0
	{ uint32_t ea = (uint32_t)(0x649E7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9BA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9B90, __imp__sub_002F9B90)

X86_FUNC(__imp__sub_002F9BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9BB0 movss xmm0, dword ptr [0x00649E4C]
	{ uint32_t ea = (uint32_t)(0x649E4Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9BB8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F9BC0 movss [0x00649EA0], xmm0
	{ uint32_t ea = (uint32_t)(0x649EA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9BC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9BB0, __imp__sub_002F9BB0)

X86_FUNC(__imp__sub_002F9BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9BD0 movss xmm0, dword ptr [0x00649E7C]
	{ uint32_t ea = (uint32_t)(0x649E7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9BD8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F9BE0 movss [0x00649E60], xmm0
	{ uint32_t ea = (uint32_t)(0x649E60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9BE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9BD0, __imp__sub_002F9BD0)

X86_FUNC(__imp__sub_002F9BF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9BF0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9BF8 movss [0x00649E8C], xmm0
	{ uint32_t ea = (uint32_t)(0x649E8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9C00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9BF0, __imp__sub_002F9BF0)

X86_FUNC(__imp__sub_002F9C10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9C10 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9C18 movss [0x00649E94], xmm0
	{ uint32_t ea = (uint32_t)(0x649E94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9C20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9C10, __imp__sub_002F9C10)

X86_FUNC(__imp__sub_002F9C30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9C30 movss xmm0, dword ptr [0x00649E94]
	{ uint32_t ea = (uint32_t)(0x649E94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9C38 movss [0x00649E44], xmm0
	{ uint32_t ea = (uint32_t)(0x649E44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9C40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9C30, __imp__sub_002F9C30)

X86_FUNC(__imp__sub_002F9C50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9C50 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9C58 movss [0x00649E58], xmm0
	{ uint32_t ea = (uint32_t)(0x649E58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9C60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9C50, __imp__sub_002F9C50)

X86_FUNC(__imp__sub_002F9C70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9C70 movss xmm0, dword ptr [0x00649E7C]
	{ uint32_t ea = (uint32_t)(0x649E7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9C78 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F9C80 movss [0x00649E68], xmm0
	{ uint32_t ea = (uint32_t)(0x649E68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9C88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9C70, __imp__sub_002F9C70)

X86_FUNC(__imp__sub_002F9C90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9C90 movss xmm0, dword ptr [0x00649E7C]
	{ uint32_t ea = (uint32_t)(0x649E7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9C98 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F9CA0 movss [0x00649E5C], xmm0
	{ uint32_t ea = (uint32_t)(0x649E5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9CA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9C90, __imp__sub_002F9C90)

X86_FUNC(__imp__sub_002F9CB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9CB0 movss xmm0, dword ptr [0x00649E7C]
	{ uint32_t ea = (uint32_t)(0x649E7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9CB8 subss xmm0, [0x00649E5C]
	{ uint32_t ea = (uint32_t)(0x649E5Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F9CC0 movss [0x00649E40], xmm0
	{ uint32_t ea = (uint32_t)(0x649E40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9CC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9CB0, __imp__sub_002F9CB0)

X86_FUNC(__imp__sub_002F9CD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9CD0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9CD8 movss [0x00649ED0], xmm0
	{ uint32_t ea = (uint32_t)(0x649ED0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9CE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9CD0, __imp__sub_002F9CD0)

X86_FUNC(__imp__sub_002F9CF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9CF0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9CF8 movss [0x00649EE4], xmm0
	{ uint32_t ea = (uint32_t)(0x649EE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9D00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9CF0, __imp__sub_002F9CF0)

X86_FUNC(__imp__sub_002F9D10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9D10 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9D18 movss [0x00649EBC], xmm0
	{ uint32_t ea = (uint32_t)(0x649EBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9D20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9D10, __imp__sub_002F9D10)

X86_FUNC(__imp__sub_002F9D30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9D30 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9D38 movss [0x00649EB0], xmm0
	{ uint32_t ea = (uint32_t)(0x649EB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9D40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9D30, __imp__sub_002F9D30)

X86_FUNC(__imp__sub_002F9D50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9D50 movss xmm0, dword ptr [0x00649EB0]
	{ uint32_t ea = (uint32_t)(0x649EB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9D58 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F9D60 movss [0x00649F00], xmm0
	{ uint32_t ea = (uint32_t)(0x649F00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9D68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9D50, __imp__sub_002F9D50)

X86_FUNC(__imp__sub_002F9D70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9D70 movss xmm0, dword ptr [0x00649EB0]
	{ uint32_t ea = (uint32_t)(0x649EB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9D78 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F9D80 movss [0x00649EF4], xmm0
	{ uint32_t ea = (uint32_t)(0x649EF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9D88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9D70, __imp__sub_002F9D70)

X86_FUNC(__imp__sub_002F9D90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9D90 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9D98 movss [0x00649EDC], xmm0
	{ uint32_t ea = (uint32_t)(0x649EDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9DA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9D90, __imp__sub_002F9D90)

X86_FUNC(__imp__sub_002F9DB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9DB0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9DB8 movss [0x00649EEC], xmm0
	{ uint32_t ea = (uint32_t)(0x649EECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9DC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9DB0, __imp__sub_002F9DB0)

X86_FUNC(__imp__sub_002F9DD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9DD0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9DD8 movss [0x00649EB8], xmm0
	{ uint32_t ea = (uint32_t)(0x649EB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9DE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9DD0, __imp__sub_002F9DD0)

X86_FUNC(__imp__sub_002F9DF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9DF0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9DF8 movss [0x00649EE8], xmm0
	{ uint32_t ea = (uint32_t)(0x649EE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9E00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9DF0, __imp__sub_002F9DF0)

X86_FUNC(__imp__sub_002F9E10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9E10 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9E18 movss [0x00649ED8], xmm0
	{ uint32_t ea = (uint32_t)(0x649ED8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9E20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9E10, __imp__sub_002F9E10)

X86_FUNC(__imp__sub_002F9E30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9E30 movss xmm0, dword ptr [0x00649ED8]
	{ uint32_t ea = (uint32_t)(0x649ED8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9E38 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F9E40 movss [0x00649EA4], xmm0
	{ uint32_t ea = (uint32_t)(0x649EA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9E48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9E30, __imp__sub_002F9E30)

X86_FUNC(__imp__sub_002F9E50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9E50 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9E58 movss [0x00649EFC], xmm0
	{ uint32_t ea = (uint32_t)(0x649EFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9E60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9E50, __imp__sub_002F9E50)

X86_FUNC(__imp__sub_002F9E70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9E70 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9E78 movss [0x00649ED4], xmm0
	{ uint32_t ea = (uint32_t)(0x649ED4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9E80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9E70, __imp__sub_002F9E70)

X86_FUNC(__imp__sub_002F9E90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9E90 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9E98 movss [0x00649EB4], xmm0
	{ uint32_t ea = (uint32_t)(0x649EB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9EA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9E90, __imp__sub_002F9E90)

X86_FUNC(__imp__sub_002F9EB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9EB0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9EB8 movss [0x00649EE0], xmm0
	{ uint32_t ea = (uint32_t)(0x649EE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9EC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9EB0, __imp__sub_002F9EB0)

X86_FUNC(__imp__sub_002F9ED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9ED0 movss xmm0, dword ptr [0x00649EB4]
	{ uint32_t ea = (uint32_t)(0x649EB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9ED8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F9EE0 movss [0x00649F04], xmm0
	{ uint32_t ea = (uint32_t)(0x649F04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9EE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9ED0, __imp__sub_002F9ED0)

X86_FUNC(__imp__sub_002F9EF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9EF0 movss xmm0, dword ptr [0x00649EE0]
	{ uint32_t ea = (uint32_t)(0x649EE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9EF8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F9F00 movss [0x00649EC8], xmm0
	{ uint32_t ea = (uint32_t)(0x649EC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9F08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9EF0, __imp__sub_002F9EF0)

X86_FUNC(__imp__sub_002F9F10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9F10 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9F18 movss [0x00649EF0], xmm0
	{ uint32_t ea = (uint32_t)(0x649EF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9F20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9F10, __imp__sub_002F9F10)

X86_FUNC(__imp__sub_002F9F30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9F30 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9F38 movss [0x00649EF8], xmm0
	{ uint32_t ea = (uint32_t)(0x649EF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9F40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9F30, __imp__sub_002F9F30)

X86_FUNC(__imp__sub_002F9F50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9F50 movss xmm0, dword ptr [0x00649EF8]
	{ uint32_t ea = (uint32_t)(0x649EF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9F58 movss [0x00649EAC], xmm0
	{ uint32_t ea = (uint32_t)(0x649EACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9F60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9F50, __imp__sub_002F9F50)

X86_FUNC(__imp__sub_002F9F70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9F70 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9F78 movss [0x00649EC0], xmm0
	{ uint32_t ea = (uint32_t)(0x649EC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9F80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9F70, __imp__sub_002F9F70)

X86_FUNC(__imp__sub_002F9F90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9F90 movss xmm0, dword ptr [0x00649EE0]
	{ uint32_t ea = (uint32_t)(0x649EE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9F98 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F9FA0 movss [0x00649ECC], xmm0
	{ uint32_t ea = (uint32_t)(0x649ECCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9FA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9F90, __imp__sub_002F9F90)

X86_FUNC(__imp__sub_002F9FB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9FB0 movss xmm0, dword ptr [0x00649EE0]
	{ uint32_t ea = (uint32_t)(0x649EE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9FB8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F9FC0 movss [0x00649EC4], xmm0
	{ uint32_t ea = (uint32_t)(0x649EC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9FC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9FB0, __imp__sub_002F9FB0)

X86_FUNC(__imp__sub_002F9FD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9FD0 movss xmm0, dword ptr [0x00649EE0]
	{ uint32_t ea = (uint32_t)(0x649EE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9FD8 subss xmm0, [0x00649EC4]
	{ uint32_t ea = (uint32_t)(0x649EC4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F9FE0 movss [0x00649EA8], xmm0
	{ uint32_t ea = (uint32_t)(0x649EA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F9FE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9FD0, __imp__sub_002F9FD0)

X86_FUNC(__imp__sub_002F9FF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F9FF0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F9FF8 movss [0x00649F34], xmm0
	{ uint32_t ea = (uint32_t)(0x649F34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F9FF0, __imp__sub_002F9FF0)

X86_FUNC(__imp__sub_002FA010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA010 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA018 movss [0x00649F48], xmm0
	{ uint32_t ea = (uint32_t)(0x649F48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA010, __imp__sub_002FA010)

X86_FUNC(__imp__sub_002FA030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA030 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA038 movss [0x00649F20], xmm0
	{ uint32_t ea = (uint32_t)(0x649F20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA030, __imp__sub_002FA030)

X86_FUNC(__imp__sub_002FA050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA050 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA058 movss [0x00649F14], xmm0
	{ uint32_t ea = (uint32_t)(0x649F14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA050, __imp__sub_002FA050)

X86_FUNC(__imp__sub_002FA070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA070 movss xmm0, dword ptr [0x00649F14]
	{ uint32_t ea = (uint32_t)(0x649F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA078 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FA080 movss [0x00649F64], xmm0
	{ uint32_t ea = (uint32_t)(0x649F64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA088 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA070, __imp__sub_002FA070)

X86_FUNC(__imp__sub_002FA090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA090 movss xmm0, dword ptr [0x00649F14]
	{ uint32_t ea = (uint32_t)(0x649F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA098 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FA0A0 movss [0x00649F58], xmm0
	{ uint32_t ea = (uint32_t)(0x649F58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA0A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA090, __imp__sub_002FA090)

X86_FUNC(__imp__sub_002FA0B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA0B0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA0B8 movss [0x00649F40], xmm0
	{ uint32_t ea = (uint32_t)(0x649F40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA0C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA0B0, __imp__sub_002FA0B0)

X86_FUNC(__imp__sub_002FA0D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA0D0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA0D8 movss [0x00649F50], xmm0
	{ uint32_t ea = (uint32_t)(0x649F50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA0E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA0D0, __imp__sub_002FA0D0)

X86_FUNC(__imp__sub_002FA0F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA0F0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA0F8 movss [0x00649F1C], xmm0
	{ uint32_t ea = (uint32_t)(0x649F1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA0F0, __imp__sub_002FA0F0)

X86_FUNC(__imp__sub_002FA110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA110 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA118 movss [0x00649F4C], xmm0
	{ uint32_t ea = (uint32_t)(0x649F4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA110, __imp__sub_002FA110)

X86_FUNC(__imp__sub_002FA130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA130 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA138 movss [0x00649F3C], xmm0
	{ uint32_t ea = (uint32_t)(0x649F3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA140 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA130, __imp__sub_002FA130)

X86_FUNC(__imp__sub_002FA150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA150 movss xmm0, dword ptr [0x00649F3C]
	{ uint32_t ea = (uint32_t)(0x649F3Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA158 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FA160 movss [0x00649F08], xmm0
	{ uint32_t ea = (uint32_t)(0x649F08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA168 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA150, __imp__sub_002FA150)

X86_FUNC(__imp__sub_002FA170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA170 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA178 movss [0x00649F60], xmm0
	{ uint32_t ea = (uint32_t)(0x649F60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA170, __imp__sub_002FA170)

X86_FUNC(__imp__sub_002FA190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA190 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA198 movss [0x00649F38], xmm0
	{ uint32_t ea = (uint32_t)(0x649F38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA1A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA190, __imp__sub_002FA190)

X86_FUNC(__imp__sub_002FA1B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA1B0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA1B8 movss [0x00649F18], xmm0
	{ uint32_t ea = (uint32_t)(0x649F18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA1C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA1B0, __imp__sub_002FA1B0)

X86_FUNC(__imp__sub_002FA1D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA1D0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA1D8 movss [0x00649F44], xmm0
	{ uint32_t ea = (uint32_t)(0x649F44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA1E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA1D0, __imp__sub_002FA1D0)

X86_FUNC(__imp__sub_002FA1F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA1F0 movss xmm0, dword ptr [0x00649F18]
	{ uint32_t ea = (uint32_t)(0x649F18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA1F8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FA200 movss [0x00649F68], xmm0
	{ uint32_t ea = (uint32_t)(0x649F68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA208 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA1F0, __imp__sub_002FA1F0)

X86_FUNC(__imp__sub_002FA210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA210 movss xmm0, dword ptr [0x00649F44]
	{ uint32_t ea = (uint32_t)(0x649F44u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA218 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FA220 movss [0x00649F2C], xmm0
	{ uint32_t ea = (uint32_t)(0x649F2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA228 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA210, __imp__sub_002FA210)

X86_FUNC(__imp__sub_002FA230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA230 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA238 movss [0x00649F54], xmm0
	{ uint32_t ea = (uint32_t)(0x649F54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA230, __imp__sub_002FA230)

X86_FUNC(__imp__sub_002FA250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA250 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA258 movss [0x00649F5C], xmm0
	{ uint32_t ea = (uint32_t)(0x649F5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA250, __imp__sub_002FA250)

X86_FUNC(__imp__sub_002FA270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA270 movss xmm0, dword ptr [0x00649F5C]
	{ uint32_t ea = (uint32_t)(0x649F5Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA278 movss [0x00649F10], xmm0
	{ uint32_t ea = (uint32_t)(0x649F10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA280 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA270, __imp__sub_002FA270)

X86_FUNC(__imp__sub_002FA290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA290 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA298 movss [0x00649F24], xmm0
	{ uint32_t ea = (uint32_t)(0x649F24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA2A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA290, __imp__sub_002FA290)

X86_FUNC(__imp__sub_002FA2B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA2B0 movss xmm0, dword ptr [0x00649F44]
	{ uint32_t ea = (uint32_t)(0x649F44u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA2B8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FA2C0 movss [0x00649F30], xmm0
	{ uint32_t ea = (uint32_t)(0x649F30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA2C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA2B0, __imp__sub_002FA2B0)

X86_FUNC(__imp__sub_002FA2D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA2D0 movss xmm0, dword ptr [0x00649F44]
	{ uint32_t ea = (uint32_t)(0x649F44u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA2D8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FA2E0 movss [0x00649F28], xmm0
	{ uint32_t ea = (uint32_t)(0x649F28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA2E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA2D0, __imp__sub_002FA2D0)

X86_FUNC(__imp__sub_002FA2F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA2F0 movss xmm0, dword ptr [0x00649F44]
	{ uint32_t ea = (uint32_t)(0x649F44u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA2F8 subss xmm0, [0x00649F28]
	{ uint32_t ea = (uint32_t)(0x649F28u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FA300 movss [0x00649F0C], xmm0
	{ uint32_t ea = (uint32_t)(0x649F0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA308 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA2F0, __imp__sub_002FA2F0)

X86_FUNC(__imp__sub_002FA310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA310 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA318 movss [0x00649F78], xmm0
	{ uint32_t ea = (uint32_t)(0x649F78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA320 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA310, __imp__sub_002FA310)

X86_FUNC(__imp__sub_002FA330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA330 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA338 movss [0x00649F88], xmm0
	{ uint32_t ea = (uint32_t)(0x649F88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA330, __imp__sub_002FA330)

X86_FUNC(__imp__sub_002FA350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA350 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA358 movss [0x00649F74], xmm0
	{ uint32_t ea = (uint32_t)(0x649F74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA350, __imp__sub_002FA350)

X86_FUNC(__imp__sub_002FA370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA370 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA378 movss [0x00649F6C], xmm0
	{ uint32_t ea = (uint32_t)(0x649F6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA370, __imp__sub_002FA370)

X86_FUNC(__imp__sub_002FA390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA390 movss xmm0, dword ptr [0x00649F6C]
	{ uint32_t ea = (uint32_t)(0x649F6Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA398 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FA3A0 movss [0x00649F94], xmm0
	{ uint32_t ea = (uint32_t)(0x649F94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA3A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA390, __imp__sub_002FA390)

X86_FUNC(__imp__sub_002FA3B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA3B0 movss xmm0, dword ptr [0x00649F6C]
	{ uint32_t ea = (uint32_t)(0x649F6Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA3B8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FA3C0 movss [0x00649F90], xmm0
	{ uint32_t ea = (uint32_t)(0x649F90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA3C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA3B0, __imp__sub_002FA3B0)

X86_FUNC(__imp__sub_002FA3D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA3D0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA3D8 movss [0x00649F84], xmm0
	{ uint32_t ea = (uint32_t)(0x649F84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA3E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA3D0, __imp__sub_002FA3D0)

X86_FUNC(__imp__sub_002FA3F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA3F0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA3F8 movss [0x00649F7C], xmm0
	{ uint32_t ea = (uint32_t)(0x649F7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA400 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA3F0, __imp__sub_002FA3F0)

X86_FUNC(__imp__sub_002FA410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA410 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA418 movss [0x00649F70], xmm0
	{ uint32_t ea = (uint32_t)(0x649F70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA410, __imp__sub_002FA410)

X86_FUNC(__imp__sub_002FA430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA430 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA438 movss [0x00649F8C], xmm0
	{ uint32_t ea = (uint32_t)(0x649F8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA430, __imp__sub_002FA430)

X86_FUNC(__imp__sub_002FA450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA450 movss xmm0, dword ptr [0x00649F8C]
	{ uint32_t ea = (uint32_t)(0x649F8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA458 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FA460 movss [0x00649F80], xmm0
	{ uint32_t ea = (uint32_t)(0x649F80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA468 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA450, __imp__sub_002FA450)

X86_FUNC(__imp__sub_002FA470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA470 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA478 movss [0x00649FC4], xmm0
	{ uint32_t ea = (uint32_t)(0x649FC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA470, __imp__sub_002FA470)

X86_FUNC(__imp__sub_002FA490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA490 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA498 movss [0x00649FD8], xmm0
	{ uint32_t ea = (uint32_t)(0x649FD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA4A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA490, __imp__sub_002FA490)

X86_FUNC(__imp__sub_002FA4B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA4B0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA4B8 movss [0x00649FAC], xmm0
	{ uint32_t ea = (uint32_t)(0x649FACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA4C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA4B0, __imp__sub_002FA4B0)

X86_FUNC(__imp__sub_002FA4D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA4D0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA4D8 movss [0x00649FA0], xmm0
	{ uint32_t ea = (uint32_t)(0x649FA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA4E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA4D0, __imp__sub_002FA4D0)

X86_FUNC(__imp__sub_002FA4F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA4F0 movss xmm0, dword ptr [0x00649FA0]
	{ uint32_t ea = (uint32_t)(0x649FA0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA4F8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FA500 movss [0x00649FF4], xmm0
	{ uint32_t ea = (uint32_t)(0x649FF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA508 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA4F0, __imp__sub_002FA4F0)

X86_FUNC(__imp__sub_002FA510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA510 movss xmm0, dword ptr [0x00649FA0]
	{ uint32_t ea = (uint32_t)(0x649FA0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA518 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FA520 movss [0x00649FE8], xmm0
	{ uint32_t ea = (uint32_t)(0x649FE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA528 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA510, __imp__sub_002FA510)

X86_FUNC(__imp__sub_002FA530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA530 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA538 movss [0x00649FD0], xmm0
	{ uint32_t ea = (uint32_t)(0x649FD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA540 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA530, __imp__sub_002FA530)

X86_FUNC(__imp__sub_002FA550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA550 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA558 movss [0x00649FBC], xmm0
	{ uint32_t ea = (uint32_t)(0x649FBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA550, __imp__sub_002FA550)

X86_FUNC(__imp__sub_002FA570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA570 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA578 movss [0x00649FCC], xmm0
	{ uint32_t ea = (uint32_t)(0x649FCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA570, __imp__sub_002FA570)

X86_FUNC(__imp__sub_002FA590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA590 movss xmm0, dword ptr [0x00649FCC]
	{ uint32_t ea = (uint32_t)(0x649FCCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA598 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FA5A0 movss [0x00649FDC], xmm0
	{ uint32_t ea = (uint32_t)(0x649FDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA5A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA590, __imp__sub_002FA590)

X86_FUNC(__imp__sub_002FA5B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA5B0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA5B8 movss [0x00649FC8], xmm0
	{ uint32_t ea = (uint32_t)(0x649FC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA5C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA5B0, __imp__sub_002FA5B0)

X86_FUNC(__imp__sub_002FA5D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA5D0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA5D8 movss [0x00649FE0], xmm0
	{ uint32_t ea = (uint32_t)(0x649FE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA5E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA5D0, __imp__sub_002FA5D0)

X86_FUNC(__imp__sub_002FA5F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA5F0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA5F8 movss [0x00649FF0], xmm0
	{ uint32_t ea = (uint32_t)(0x649FF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA5F0, __imp__sub_002FA5F0)

X86_FUNC(__imp__sub_002FA610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA610 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA618 movss [0x00649FA8], xmm0
	{ uint32_t ea = (uint32_t)(0x649FA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA610, __imp__sub_002FA610)

X86_FUNC(__imp__sub_002FA630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA630 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA638 movss [0x00649FA4], xmm0
	{ uint32_t ea = (uint32_t)(0x649FA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA630, __imp__sub_002FA630)

X86_FUNC(__imp__sub_002FA650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA650 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA658 movss [0x00649FD4], xmm0
	{ uint32_t ea = (uint32_t)(0x649FD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA650, __imp__sub_002FA650)

X86_FUNC(__imp__sub_002FA670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA670 movss xmm0, dword ptr [0x00649FA4]
	{ uint32_t ea = (uint32_t)(0x649FA4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA678 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FA680 movss [0x00649FF8], xmm0
	{ uint32_t ea = (uint32_t)(0x649FF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA688 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA670, __imp__sub_002FA670)

X86_FUNC(__imp__sub_002FA690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA690 movss xmm0, dword ptr [0x00649FD4]
	{ uint32_t ea = (uint32_t)(0x649FD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA698 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FA6A0 movss [0x00649FB8], xmm0
	{ uint32_t ea = (uint32_t)(0x649FB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA6A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA690, __imp__sub_002FA690)

X86_FUNC(__imp__sub_002FA6B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA6B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA6B8 movss [0x00649FE4], xmm0
	{ uint32_t ea = (uint32_t)(0x649FE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA6C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA6B0, __imp__sub_002FA6B0)

X86_FUNC(__imp__sub_002FA6D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA6D0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA6D8 movss [0x00649FEC], xmm0
	{ uint32_t ea = (uint32_t)(0x649FECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA6E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA6D0, __imp__sub_002FA6D0)

X86_FUNC(__imp__sub_002FA6F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA6F0 movss xmm0, dword ptr [0x00649FEC]
	{ uint32_t ea = (uint32_t)(0x649FECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA6F8 movss [0x00649F9C], xmm0
	{ uint32_t ea = (uint32_t)(0x649F9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA6F0, __imp__sub_002FA6F0)

X86_FUNC(__imp__sub_002FA710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA710 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA718 movss [0x00649FB0], xmm0
	{ uint32_t ea = (uint32_t)(0x649FB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA710, __imp__sub_002FA710)

X86_FUNC(__imp__sub_002FA730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA730 movss xmm0, dword ptr [0x00649FD4]
	{ uint32_t ea = (uint32_t)(0x649FD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA738 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FA740 movss [0x00649FC0], xmm0
	{ uint32_t ea = (uint32_t)(0x649FC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA748 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA730, __imp__sub_002FA730)

X86_FUNC(__imp__sub_002FA750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA750 movss xmm0, dword ptr [0x00649FD4]
	{ uint32_t ea = (uint32_t)(0x649FD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA758 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FA760 movss [0x00649FB4], xmm0
	{ uint32_t ea = (uint32_t)(0x649FB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA768 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA750, __imp__sub_002FA750)

X86_FUNC(__imp__sub_002FA770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA770 movss xmm0, dword ptr [0x00649FD4]
	{ uint32_t ea = (uint32_t)(0x649FD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA778 subss xmm0, [0x00649FB4]
	{ uint32_t ea = (uint32_t)(0x649FB4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FA780 movss [0x00649F98], xmm0
	{ uint32_t ea = (uint32_t)(0x649F98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA788 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA770, __imp__sub_002FA770)

X86_FUNC(__imp__sub_002FA790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA790 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA798 movss [0x0064A028], xmm0
	{ uint32_t ea = (uint32_t)(0x64A028u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA7A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA790, __imp__sub_002FA790)

X86_FUNC(__imp__sub_002FA7B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA7B0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA7B8 movss [0x0064A03C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A03Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA7C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA7B0, __imp__sub_002FA7B0)

X86_FUNC(__imp__sub_002FA7D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA7D0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA7D8 movss [0x0064A014], xmm0
	{ uint32_t ea = (uint32_t)(0x64A014u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA7E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA7D0, __imp__sub_002FA7D0)

X86_FUNC(__imp__sub_002FA7F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA7F0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA7F8 movss [0x0064A008], xmm0
	{ uint32_t ea = (uint32_t)(0x64A008u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA7F0, __imp__sub_002FA7F0)

X86_FUNC(__imp__sub_002FA810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA810 movss xmm0, dword ptr [0x0064A008]
	{ uint32_t ea = (uint32_t)(0x64A008u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA818 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FA820 movss [0x0064A058], xmm0
	{ uint32_t ea = (uint32_t)(0x64A058u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA828 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA810, __imp__sub_002FA810)

X86_FUNC(__imp__sub_002FA830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA830 movss xmm0, dword ptr [0x0064A008]
	{ uint32_t ea = (uint32_t)(0x64A008u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA838 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FA840 movss [0x0064A04C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A04Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA848 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA830, __imp__sub_002FA830)

X86_FUNC(__imp__sub_002FA850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA850 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA858 movss [0x0064A034], xmm0
	{ uint32_t ea = (uint32_t)(0x64A034u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA850, __imp__sub_002FA850)

X86_FUNC(__imp__sub_002FA870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA870 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA878 movss [0x0064A044], xmm0
	{ uint32_t ea = (uint32_t)(0x64A044u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA880 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA870, __imp__sub_002FA870)

X86_FUNC(__imp__sub_002FA890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA890 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA898 movss [0x0064A010], xmm0
	{ uint32_t ea = (uint32_t)(0x64A010u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA8A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA890, __imp__sub_002FA890)

X86_FUNC(__imp__sub_002FA8B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA8B0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA8B8 movss [0x0064A040], xmm0
	{ uint32_t ea = (uint32_t)(0x64A040u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA8C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA8B0, __imp__sub_002FA8B0)

X86_FUNC(__imp__sub_002FA8D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA8D0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA8D8 movss [0x0064A030], xmm0
	{ uint32_t ea = (uint32_t)(0x64A030u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA8E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA8D0, __imp__sub_002FA8D0)

X86_FUNC(__imp__sub_002FA8F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA8F0 movss xmm0, dword ptr [0x0064A030]
	{ uint32_t ea = (uint32_t)(0x64A030u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA8F8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FA900 movss [0x00649FFC], xmm0
	{ uint32_t ea = (uint32_t)(0x649FFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA908 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA8F0, __imp__sub_002FA8F0)

X86_FUNC(__imp__sub_002FA910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA910 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA918 movss [0x0064A054], xmm0
	{ uint32_t ea = (uint32_t)(0x64A054u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA910, __imp__sub_002FA910)

X86_FUNC(__imp__sub_002FA930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA930 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA938 movss [0x0064A02C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A02Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA930, __imp__sub_002FA930)

X86_FUNC(__imp__sub_002FA950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA950 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA958 movss [0x0064A00C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A00Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA950, __imp__sub_002FA950)

X86_FUNC(__imp__sub_002FA970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA970 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA978 movss [0x0064A038], xmm0
	{ uint32_t ea = (uint32_t)(0x64A038u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA970, __imp__sub_002FA970)

X86_FUNC(__imp__sub_002FA990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA990 movss xmm0, dword ptr [0x0064A00C]
	{ uint32_t ea = (uint32_t)(0x64A00Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA998 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FA9A0 movss [0x0064A05C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A05Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA9A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA990, __imp__sub_002FA990)

X86_FUNC(__imp__sub_002FA9B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA9B0 movss xmm0, dword ptr [0x0064A038]
	{ uint32_t ea = (uint32_t)(0x64A038u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA9B8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FA9C0 movss [0x0064A020], xmm0
	{ uint32_t ea = (uint32_t)(0x64A020u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA9C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA9B0, __imp__sub_002FA9B0)

X86_FUNC(__imp__sub_002FA9D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA9D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA9D8 movss [0x0064A048], xmm0
	{ uint32_t ea = (uint32_t)(0x64A048u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FA9E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA9D0, __imp__sub_002FA9D0)

X86_FUNC(__imp__sub_002FA9F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FA9F0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FA9F8 movss [0x0064A050], xmm0
	{ uint32_t ea = (uint32_t)(0x64A050u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAA00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FA9F0, __imp__sub_002FA9F0)

X86_FUNC(__imp__sub_002FAA10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAA10 movss xmm0, dword ptr [0x0064A050]
	{ uint32_t ea = (uint32_t)(0x64A050u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAA18 movss [0x0064A004], xmm0
	{ uint32_t ea = (uint32_t)(0x64A004u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAA20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAA10, __imp__sub_002FAA10)

X86_FUNC(__imp__sub_002FAA30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAA30 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAA38 movss [0x0064A018], xmm0
	{ uint32_t ea = (uint32_t)(0x64A018u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAA40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAA30, __imp__sub_002FAA30)

X86_FUNC(__imp__sub_002FAA50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAA50 movss xmm0, dword ptr [0x0064A038]
	{ uint32_t ea = (uint32_t)(0x64A038u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAA58 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FAA60 movss [0x0064A024], xmm0
	{ uint32_t ea = (uint32_t)(0x64A024u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAA68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAA50, __imp__sub_002FAA50)

X86_FUNC(__imp__sub_002FAA70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAA70 movss xmm0, dword ptr [0x0064A038]
	{ uint32_t ea = (uint32_t)(0x64A038u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAA78 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FAA80 movss [0x0064A01C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A01Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAA88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAA70, __imp__sub_002FAA70)

X86_FUNC(__imp__sub_002FAA90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAA90 movss xmm0, dword ptr [0x0064A038]
	{ uint32_t ea = (uint32_t)(0x64A038u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAA98 subss xmm0, [0x0064A01C]
	{ uint32_t ea = (uint32_t)(0x64A01Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FAAA0 movss [0x0064A000], xmm0
	{ uint32_t ea = (uint32_t)(0x64A000u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAAA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAA90, __imp__sub_002FAA90)

X86_FUNC(__imp__sub_002FAAB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAAB0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAAB8 movss [0x0064A06C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A06Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAAC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAAB0, __imp__sub_002FAAB0)

X86_FUNC(__imp__sub_002FAAD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAAD0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAAD8 movss [0x0064A07C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A07Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAAE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAAD0, __imp__sub_002FAAD0)

X86_FUNC(__imp__sub_002FAAF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAAF0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAAF8 movss [0x0064A068], xmm0
	{ uint32_t ea = (uint32_t)(0x64A068u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAB00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAAF0, __imp__sub_002FAAF0)

X86_FUNC(__imp__sub_002FAB10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAB10 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAB18 movss [0x0064A060], xmm0
	{ uint32_t ea = (uint32_t)(0x64A060u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAB20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAB10, __imp__sub_002FAB10)

X86_FUNC(__imp__sub_002FAB30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAB30 movss xmm0, dword ptr [0x0064A060]
	{ uint32_t ea = (uint32_t)(0x64A060u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAB38 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FAB40 movss [0x0064A088], xmm0
	{ uint32_t ea = (uint32_t)(0x64A088u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAB48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAB30, __imp__sub_002FAB30)

X86_FUNC(__imp__sub_002FAB50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAB50 movss xmm0, dword ptr [0x0064A060]
	{ uint32_t ea = (uint32_t)(0x64A060u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAB58 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FAB60 movss [0x0064A084], xmm0
	{ uint32_t ea = (uint32_t)(0x64A084u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAB68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAB50, __imp__sub_002FAB50)

X86_FUNC(__imp__sub_002FAB70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAB70 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAB78 movss [0x0064A078], xmm0
	{ uint32_t ea = (uint32_t)(0x64A078u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAB80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAB70, __imp__sub_002FAB70)

X86_FUNC(__imp__sub_002FAB90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAB90 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAB98 movss [0x0064A070], xmm0
	{ uint32_t ea = (uint32_t)(0x64A070u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FABA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAB90, __imp__sub_002FAB90)

X86_FUNC(__imp__sub_002FABB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FABB0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FABB8 movss [0x0064A064], xmm0
	{ uint32_t ea = (uint32_t)(0x64A064u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FABC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FABB0, __imp__sub_002FABB0)

X86_FUNC(__imp__sub_002FABD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FABD0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FABD8 movss [0x0064A080], xmm0
	{ uint32_t ea = (uint32_t)(0x64A080u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FABE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FABD0, __imp__sub_002FABD0)

X86_FUNC(__imp__sub_002FABF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FABF0 movss xmm0, dword ptr [0x0064A080]
	{ uint32_t ea = (uint32_t)(0x64A080u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FABF8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FAC00 movss [0x0064A074], xmm0
	{ uint32_t ea = (uint32_t)(0x64A074u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAC08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FABF0, __imp__sub_002FABF0)

X86_FUNC(__imp__sub_002FAC10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAC10 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAC18 movss [0x0064A0B8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A0B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAC20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAC10, __imp__sub_002FAC10)

X86_FUNC(__imp__sub_002FAC30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAC30 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAC38 movss [0x0064A0CC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A0CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAC40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAC30, __imp__sub_002FAC30)

X86_FUNC(__imp__sub_002FAC50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAC50 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAC58 movss [0x0064A0A4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A0A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAC60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAC50, __imp__sub_002FAC50)

X86_FUNC(__imp__sub_002FAC70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAC70 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAC78 movss [0x0064A098], xmm0
	{ uint32_t ea = (uint32_t)(0x64A098u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAC80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAC70, __imp__sub_002FAC70)

X86_FUNC(__imp__sub_002FAC90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAC90 movss xmm0, dword ptr [0x0064A098]
	{ uint32_t ea = (uint32_t)(0x64A098u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAC98 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FACA0 movss [0x0064A0E8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A0E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FACA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAC90, __imp__sub_002FAC90)

X86_FUNC(__imp__sub_002FACB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FACB0 movss xmm0, dword ptr [0x0064A098]
	{ uint32_t ea = (uint32_t)(0x64A098u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FACB8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FACC0 movss [0x0064A0DC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A0DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FACC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FACB0, __imp__sub_002FACB0)

X86_FUNC(__imp__sub_002FACD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FACD0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FACD8 movss [0x0064A0C4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A0C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FACE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FACD0, __imp__sub_002FACD0)

X86_FUNC(__imp__sub_002FACF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FACF0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FACF8 movss [0x0064A0D4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A0D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAD00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FACF0, __imp__sub_002FACF0)

X86_FUNC(__imp__sub_002FAD10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAD10 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAD18 movss [0x0064A0A0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A0A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAD20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAD10, __imp__sub_002FAD10)

X86_FUNC(__imp__sub_002FAD30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAD30 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAD38 movss [0x0064A0D0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A0D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAD40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAD30, __imp__sub_002FAD30)

X86_FUNC(__imp__sub_002FAD50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAD50 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAD58 movss [0x0064A0C0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A0C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAD60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAD50, __imp__sub_002FAD50)

X86_FUNC(__imp__sub_002FAD70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAD70 movss xmm0, dword ptr [0x0064A0C0]
	{ uint32_t ea = (uint32_t)(0x64A0C0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAD78 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FAD80 movss [0x0064A08C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A08Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAD88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAD70, __imp__sub_002FAD70)

X86_FUNC(__imp__sub_002FAD90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAD90 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAD98 movss [0x0064A0E4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A0E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FADA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAD90, __imp__sub_002FAD90)

X86_FUNC(__imp__sub_002FADB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FADB0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FADB8 movss [0x0064A0BC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A0BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FADC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FADB0, __imp__sub_002FADB0)

X86_FUNC(__imp__sub_002FADD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FADD0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FADD8 movss [0x0064A09C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A09Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FADE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FADD0, __imp__sub_002FADD0)

X86_FUNC(__imp__sub_002FADF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FADF0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FADF8 movss [0x0064A0C8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A0C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAE00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FADF0, __imp__sub_002FADF0)

X86_FUNC(__imp__sub_002FAE10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAE10 movss xmm0, dword ptr [0x0064A09C]
	{ uint32_t ea = (uint32_t)(0x64A09Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAE18 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FAE20 movss [0x0064A0EC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A0ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAE28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAE10, __imp__sub_002FAE10)

X86_FUNC(__imp__sub_002FAE30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAE30 movss xmm0, dword ptr [0x0064A0C8]
	{ uint32_t ea = (uint32_t)(0x64A0C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAE38 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FAE40 movss [0x0064A0B0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A0B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAE48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAE30, __imp__sub_002FAE30)

X86_FUNC(__imp__sub_002FAE50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAE50 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAE58 movss [0x0064A0D8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A0D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAE60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAE50, __imp__sub_002FAE50)

X86_FUNC(__imp__sub_002FAE70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAE70 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAE78 movss [0x0064A0E0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A0E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAE80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAE70, __imp__sub_002FAE70)

X86_FUNC(__imp__sub_002FAE90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAE90 movss xmm0, dword ptr [0x0064A0E0]
	{ uint32_t ea = (uint32_t)(0x64A0E0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAE98 movss [0x0064A094], xmm0
	{ uint32_t ea = (uint32_t)(0x64A094u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAEA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAE90, __imp__sub_002FAE90)

X86_FUNC(__imp__sub_002FAEB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAEB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAEB8 movss [0x0064A0A8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A0A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAEC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAEB0, __imp__sub_002FAEB0)

X86_FUNC(__imp__sub_002FAED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAED0 movss xmm0, dword ptr [0x0064A0C8]
	{ uint32_t ea = (uint32_t)(0x64A0C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAED8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FAEE0 movss [0x0064A0B4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A0B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAEE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAED0, __imp__sub_002FAED0)

X86_FUNC(__imp__sub_002FAEF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAEF0 movss xmm0, dword ptr [0x0064A0C8]
	{ uint32_t ea = (uint32_t)(0x64A0C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAEF8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FAF00 movss [0x0064A0AC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A0ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAF08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAEF0, __imp__sub_002FAEF0)

X86_FUNC(__imp__sub_002FAF10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAF10 movss xmm0, dword ptr [0x0064A0C8]
	{ uint32_t ea = (uint32_t)(0x64A0C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAF18 subss xmm0, [0x0064A0AC]
	{ uint32_t ea = (uint32_t)(0x64A0ACu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FAF20 movss [0x0064A090], xmm0
	{ uint32_t ea = (uint32_t)(0x64A090u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAF28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAF10, __imp__sub_002FAF10)

X86_FUNC(__imp__sub_002FAF30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAF30 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAF38 movss [0x0064A120], xmm0
	{ uint32_t ea = (uint32_t)(0x64A120u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAF40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAF30, __imp__sub_002FAF30)

X86_FUNC(__imp__sub_002FAF50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAF50 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAF58 movss [0x0064A134], xmm0
	{ uint32_t ea = (uint32_t)(0x64A134u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAF60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAF50, __imp__sub_002FAF50)

X86_FUNC(__imp__sub_002FAF70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAF70 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAF78 movss [0x0064A108], xmm0
	{ uint32_t ea = (uint32_t)(0x64A108u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAF80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAF70, __imp__sub_002FAF70)

X86_FUNC(__imp__sub_002FAF90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAF90 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAF98 movss [0x0064A0F8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A0F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAFA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAF90, __imp__sub_002FAF90)

X86_FUNC(__imp__sub_002FAFB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAFB0 movss xmm0, dword ptr [0x0064A0F8]
	{ uint32_t ea = (uint32_t)(0x64A0F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAFB8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FAFC0 movss [0x0064A158], xmm0
	{ uint32_t ea = (uint32_t)(0x64A158u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAFC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAFB0, __imp__sub_002FAFB0)

X86_FUNC(__imp__sub_002FAFD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAFD0 movss xmm0, dword ptr [0x0064A0F8]
	{ uint32_t ea = (uint32_t)(0x64A0F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAFD8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FAFE0 movss [0x0064A148], xmm0
	{ uint32_t ea = (uint32_t)(0x64A148u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FAFE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAFD0, __imp__sub_002FAFD0)

X86_FUNC(__imp__sub_002FAFF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FAFF0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FAFF8 movss [0x0064A12C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A12Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FAFF0, __imp__sub_002FAFF0)

X86_FUNC(__imp__sub_002FB010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB010 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB018 movss [0x0064A118], xmm0
	{ uint32_t ea = (uint32_t)(0x64A118u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB010, __imp__sub_002FB010)

X86_FUNC(__imp__sub_002FB030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB030 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB038 movss [0x0064A128], xmm0
	{ uint32_t ea = (uint32_t)(0x64A128u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB030, __imp__sub_002FB030)

X86_FUNC(__imp__sub_002FB050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB050 movss xmm0, dword ptr [0x0064A128]
	{ uint32_t ea = (uint32_t)(0x64A128u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB058 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FB060 movss [0x0064A13C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A13Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB068 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB050, __imp__sub_002FB050)

X86_FUNC(__imp__sub_002FB070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB070 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB078 movss [0x0064A124], xmm0
	{ uint32_t ea = (uint32_t)(0x64A124u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB070, __imp__sub_002FB070)

X86_FUNC(__imp__sub_002FB090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB090 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB098 movss [0x0064A140], xmm0
	{ uint32_t ea = (uint32_t)(0x64A140u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB0A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB090, __imp__sub_002FB090)

X86_FUNC(__imp__sub_002FB0B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB0B0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB0B8 movss [0x0064A150], xmm0
	{ uint32_t ea = (uint32_t)(0x64A150u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB0C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB0B0, __imp__sub_002FB0B0)

X86_FUNC(__imp__sub_002FB0D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB0D0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB0D8 movss [0x0064A104], xmm0
	{ uint32_t ea = (uint32_t)(0x64A104u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB0E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB0D0, __imp__sub_002FB0D0)

X86_FUNC(__imp__sub_002FB0F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB0F0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB0F8 movss [0x0064A0FC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A0FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB0F0, __imp__sub_002FB0F0)

X86_FUNC(__imp__sub_002FB110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB110 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB118 movss [0x0064A130], xmm0
	{ uint32_t ea = (uint32_t)(0x64A130u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB110, __imp__sub_002FB110)

X86_FUNC(__imp__sub_002FB130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB130 movss xmm0, dword ptr [0x0064A0FC]
	{ uint32_t ea = (uint32_t)(0x64A0FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB138 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FB140 movss [0x0064A15C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A15Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB148 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB130, __imp__sub_002FB130)

X86_FUNC(__imp__sub_002FB150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB150 movss xmm0, dword ptr [0x0064A130]
	{ uint32_t ea = (uint32_t)(0x64A130u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB158 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FB160 movss [0x0064A114], xmm0
	{ uint32_t ea = (uint32_t)(0x64A114u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB168 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB150, __imp__sub_002FB150)

X86_FUNC(__imp__sub_002FB170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB170 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB178 movss [0x0064A144], xmm0
	{ uint32_t ea = (uint32_t)(0x64A144u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB170, __imp__sub_002FB170)

X86_FUNC(__imp__sub_002FB190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB190 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB198 movss [0x0064A14C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A14Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB1A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB190, __imp__sub_002FB190)

X86_FUNC(__imp__sub_002FB1B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB1B0 movss xmm0, dword ptr [0x0064A14C]
	{ uint32_t ea = (uint32_t)(0x64A14Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB1B8 movss [0x0064A0F4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A0F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB1C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB1B0, __imp__sub_002FB1B0)

X86_FUNC(__imp__sub_002FB1D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB1D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB1D8 movss [0x0064A10C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A10Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB1E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB1D0, __imp__sub_002FB1D0)

X86_FUNC(__imp__sub_002FB1F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB1F0 movss xmm0, dword ptr [0x0064A130]
	{ uint32_t ea = (uint32_t)(0x64A130u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB1F8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FB200 movss [0x0064A11C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A11Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB208 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB1F0, __imp__sub_002FB1F0)

X86_FUNC(__imp__sub_002FB210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB210 movss xmm0, dword ptr [0x0064A130]
	{ uint32_t ea = (uint32_t)(0x64A130u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB218 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FB220 movss [0x0064A110], xmm0
	{ uint32_t ea = (uint32_t)(0x64A110u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB228 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB210, __imp__sub_002FB210)

X86_FUNC(__imp__sub_002FB230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB230 movss xmm0, dword ptr [0x0064A130]
	{ uint32_t ea = (uint32_t)(0x64A130u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB238 subss xmm0, [0x0064A110]
	{ uint32_t ea = (uint32_t)(0x64A110u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FB240 movss [0x0064A0F0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A0F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB248 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB230, __imp__sub_002FB230)

X86_FUNC(__imp__sub_002FB250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB250 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB258 movss [0x0064A160], xmm0
	{ uint32_t ea = (uint32_t)(0x64A160u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB260 movss xmm0, dword ptr [0x0040750C]
	{ uint32_t ea = (uint32_t)(0x40750Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB268 movss [0x0064A164], xmm0
	{ uint32_t ea = (uint32_t)(0x64A164u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB270 movss xmm0, dword ptr [0x003E3258]
	{ uint32_t ea = (uint32_t)(0x3E3258u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB278 movss [0x0064A168], xmm0
	{ uint32_t ea = (uint32_t)(0x64A168u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB280 movss xmm0, dword ptr [0x00407514]
	{ uint32_t ea = (uint32_t)(0x407514u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB288 movss [0x0064A16C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A16Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB290 movss xmm0, dword ptr [0x003E8630]
	{ uint32_t ea = (uint32_t)(0x3E8630u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB298 movss [0x0064A170], xmm0
	{ uint32_t ea = (uint32_t)(0x64A170u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB2A0 movss xmm0, dword ptr [0x00407C5C]
	{ uint32_t ea = (uint32_t)(0x407C5Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB2A8 movss [0x0064A174], xmm0
	{ uint32_t ea = (uint32_t)(0x64A174u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB2B0 movss xmm0, dword ptr [0x003E6ED4]
	{ uint32_t ea = (uint32_t)(0x3E6ED4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB2B8 movss [0x0064A178], xmm0
	{ uint32_t ea = (uint32_t)(0x64A178u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB2C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB250, __imp__sub_002FB250)

X86_FUNC(__imp__sub_002FB2D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB2D0 movss xmm0, dword ptr [0x0064A160]
	{ uint32_t ea = (uint32_t)(0x64A160u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB2D8 movss [0x0064A100], xmm0
	{ uint32_t ea = (uint32_t)(0x64A100u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB2E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB2D0, __imp__sub_002FB2D0)

X86_FUNC(__imp__sub_002FB2F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB2F0 movss xmm0, dword ptr [0x0064A168]
	{ uint32_t ea = (uint32_t)(0x64A168u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB2F8 subss xmm0, [0x0064A164]
	{ uint32_t ea = (uint32_t)(0x64A164u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FB300 movss [0x0064A154], xmm0
	{ uint32_t ea = (uint32_t)(0x64A154u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB308 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB2F0, __imp__sub_002FB2F0)

X86_FUNC(__imp__sub_002FB310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB310 movss xmm0, dword ptr [0x0064A178]
	{ uint32_t ea = (uint32_t)(0x64A178u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB318 subss xmm0, [0x0064A174]
	{ uint32_t ea = (uint32_t)(0x64A174u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FB320 movss [0x0064A138], xmm0
	{ uint32_t ea = (uint32_t)(0x64A138u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB328 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB310, __imp__sub_002FB310)

X86_FUNC(__imp__sub_002FB330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB330 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB338 movss [0x0064A1A8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A1A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB330, __imp__sub_002FB330)

X86_FUNC(__imp__sub_002FB350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB350 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB358 movss [0x0064A1BC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A1BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB350, __imp__sub_002FB350)

X86_FUNC(__imp__sub_002FB370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB370 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB378 movss [0x0064A190], xmm0
	{ uint32_t ea = (uint32_t)(0x64A190u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB370, __imp__sub_002FB370)

X86_FUNC(__imp__sub_002FB390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB390 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB398 movss [0x0064A184], xmm0
	{ uint32_t ea = (uint32_t)(0x64A184u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB3A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB390, __imp__sub_002FB390)

X86_FUNC(__imp__sub_002FB3B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB3B0 movss xmm0, dword ptr [0x0064A184]
	{ uint32_t ea = (uint32_t)(0x64A184u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB3B8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FB3C0 movss [0x0064A1D8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A1D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB3C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB3B0, __imp__sub_002FB3B0)

X86_FUNC(__imp__sub_002FB3D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB3D0 movss xmm0, dword ptr [0x0064A184]
	{ uint32_t ea = (uint32_t)(0x64A184u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB3D8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FB3E0 movss [0x0064A1CC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A1CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB3E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB3D0, __imp__sub_002FB3D0)

X86_FUNC(__imp__sub_002FB3F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB3F0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB3F8 movss [0x0064A1B4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A1B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB400 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB3F0, __imp__sub_002FB3F0)

X86_FUNC(__imp__sub_002FB410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB410 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB418 movss [0x0064A1A0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A1A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB410, __imp__sub_002FB410)

X86_FUNC(__imp__sub_002FB430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB430 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB438 movss [0x0064A1B0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A1B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB430, __imp__sub_002FB430)

X86_FUNC(__imp__sub_002FB450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB450 movss xmm0, dword ptr [0x0064A1B0]
	{ uint32_t ea = (uint32_t)(0x64A1B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB458 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FB460 movss [0x0064A1C0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A1C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB468 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB450, __imp__sub_002FB450)

X86_FUNC(__imp__sub_002FB470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB470 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB478 movss [0x0064A1AC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A1ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB470, __imp__sub_002FB470)

X86_FUNC(__imp__sub_002FB490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB490 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB498 movss [0x0064A1C4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A1C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB4A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB490, __imp__sub_002FB490)

X86_FUNC(__imp__sub_002FB4B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB4B0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB4B8 movss [0x0064A1D4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A1D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB4C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB4B0, __imp__sub_002FB4B0)

X86_FUNC(__imp__sub_002FB4D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB4D0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB4D8 movss [0x0064A18C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A18Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB4E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB4D0, __imp__sub_002FB4D0)

X86_FUNC(__imp__sub_002FB4F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB4F0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB4F8 movss [0x0064A188], xmm0
	{ uint32_t ea = (uint32_t)(0x64A188u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB4F0, __imp__sub_002FB4F0)

X86_FUNC(__imp__sub_002FB510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB510 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB518 movss [0x0064A1B8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A1B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB510, __imp__sub_002FB510)

X86_FUNC(__imp__sub_002FB530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB530 movss xmm0, dword ptr [0x0064A188]
	{ uint32_t ea = (uint32_t)(0x64A188u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB538 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FB540 movss [0x0064A1DC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A1DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB548 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB530, __imp__sub_002FB530)

X86_FUNC(__imp__sub_002FB550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB550 movss xmm0, dword ptr [0x0064A1B8]
	{ uint32_t ea = (uint32_t)(0x64A1B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB558 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FB560 movss [0x0064A19C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A19Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB568 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB550, __imp__sub_002FB550)

X86_FUNC(__imp__sub_002FB570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB570 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB578 movss [0x0064A1C8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A1C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB570, __imp__sub_002FB570)

X86_FUNC(__imp__sub_002FB590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB590 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB598 movss [0x0064A1D0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A1D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB5A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB590, __imp__sub_002FB590)

X86_FUNC(__imp__sub_002FB5B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB5B0 movss xmm0, dword ptr [0x0064A1D0]
	{ uint32_t ea = (uint32_t)(0x64A1D0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB5B8 movss [0x0064A180], xmm0
	{ uint32_t ea = (uint32_t)(0x64A180u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB5C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB5B0, __imp__sub_002FB5B0)

X86_FUNC(__imp__sub_002FB5D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB5D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB5D8 movss [0x0064A194], xmm0
	{ uint32_t ea = (uint32_t)(0x64A194u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB5E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB5D0, __imp__sub_002FB5D0)

X86_FUNC(__imp__sub_002FB5F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB5F0 movss xmm0, dword ptr [0x0064A1B8]
	{ uint32_t ea = (uint32_t)(0x64A1B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB5F8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FB600 movss [0x0064A1A4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A1A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB608 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB5F0, __imp__sub_002FB5F0)

X86_FUNC(__imp__sub_002FB610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB610 movss xmm0, dword ptr [0x0064A1B8]
	{ uint32_t ea = (uint32_t)(0x64A1B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB618 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FB620 movss [0x0064A198], xmm0
	{ uint32_t ea = (uint32_t)(0x64A198u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB628 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB610, __imp__sub_002FB610)

X86_FUNC(__imp__sub_002FB630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB630 movss xmm0, dword ptr [0x0064A1B8]
	{ uint32_t ea = (uint32_t)(0x64A1B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB638 subss xmm0, [0x0064A198]
	{ uint32_t ea = (uint32_t)(0x64A198u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FB640 movss [0x0064A17C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A17Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB648 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB630, __imp__sub_002FB630)

X86_FUNC(__imp__sub_002FB650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB650 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB658 movss [0x0064A20C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A20Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB650, __imp__sub_002FB650)

X86_FUNC(__imp__sub_002FB670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB670 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB678 movss [0x0064A220], xmm0
	{ uint32_t ea = (uint32_t)(0x64A220u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB670, __imp__sub_002FB670)

X86_FUNC(__imp__sub_002FB690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB690 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB698 movss [0x0064A1F4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A1F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB6A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB690, __imp__sub_002FB690)

X86_FUNC(__imp__sub_002FB6B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB6B0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB6B8 movss [0x0064A1E8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A1E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB6C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB6B0, __imp__sub_002FB6B0)

X86_FUNC(__imp__sub_002FB6D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB6D0 movss xmm0, dword ptr [0x0064A1E8]
	{ uint32_t ea = (uint32_t)(0x64A1E8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB6D8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FB6E0 movss [0x0064A23C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A23Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB6E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB6D0, __imp__sub_002FB6D0)

X86_FUNC(__imp__sub_002FB6F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB6F0 movss xmm0, dword ptr [0x0064A1E8]
	{ uint32_t ea = (uint32_t)(0x64A1E8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB6F8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FB700 movss [0x0064A230], xmm0
	{ uint32_t ea = (uint32_t)(0x64A230u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB708 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB6F0, __imp__sub_002FB6F0)

X86_FUNC(__imp__sub_002FB710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB710 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB718 movss [0x0064A218], xmm0
	{ uint32_t ea = (uint32_t)(0x64A218u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB710, __imp__sub_002FB710)

X86_FUNC(__imp__sub_002FB730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB730 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB738 movss [0x0064A204], xmm0
	{ uint32_t ea = (uint32_t)(0x64A204u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB730, __imp__sub_002FB730)

X86_FUNC(__imp__sub_002FB750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB750 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB758 movss [0x0064A214], xmm0
	{ uint32_t ea = (uint32_t)(0x64A214u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB750, __imp__sub_002FB750)

X86_FUNC(__imp__sub_002FB770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB770 movss xmm0, dword ptr [0x0064A214]
	{ uint32_t ea = (uint32_t)(0x64A214u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB778 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FB780 movss [0x0064A224], xmm0
	{ uint32_t ea = (uint32_t)(0x64A224u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB788 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB770, __imp__sub_002FB770)

X86_FUNC(__imp__sub_002FB790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB790 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB798 movss [0x0064A210], xmm0
	{ uint32_t ea = (uint32_t)(0x64A210u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB7A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB790, __imp__sub_002FB790)

X86_FUNC(__imp__sub_002FB7B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB7B0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB7B8 movss [0x0064A228], xmm0
	{ uint32_t ea = (uint32_t)(0x64A228u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB7C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB7B0, __imp__sub_002FB7B0)

X86_FUNC(__imp__sub_002FB7D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB7D0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB7D8 movss [0x0064A238], xmm0
	{ uint32_t ea = (uint32_t)(0x64A238u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB7E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB7D0, __imp__sub_002FB7D0)

X86_FUNC(__imp__sub_002FB7F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB7F0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB7F8 movss [0x0064A1F0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A1F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB7F0, __imp__sub_002FB7F0)

X86_FUNC(__imp__sub_002FB810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB810 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB818 movss [0x0064A1EC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A1ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB810, __imp__sub_002FB810)

X86_FUNC(__imp__sub_002FB830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB830 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB838 movss [0x0064A21C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A21Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB830, __imp__sub_002FB830)

X86_FUNC(__imp__sub_002FB850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB850 movss xmm0, dword ptr [0x0064A1EC]
	{ uint32_t ea = (uint32_t)(0x64A1ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB858 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FB860 movss [0x0064A240], xmm0
	{ uint32_t ea = (uint32_t)(0x64A240u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB868 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB850, __imp__sub_002FB850)

X86_FUNC(__imp__sub_002FB870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB870 movss xmm0, dword ptr [0x0064A21C]
	{ uint32_t ea = (uint32_t)(0x64A21Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB878 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FB880 movss [0x0064A200], xmm0
	{ uint32_t ea = (uint32_t)(0x64A200u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB888 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB870, __imp__sub_002FB870)

X86_FUNC(__imp__sub_002FB890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB890 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB898 movss [0x0064A22C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A22Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB8A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB890, __imp__sub_002FB890)

X86_FUNC(__imp__sub_002FB8B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB8B0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB8B8 movss [0x0064A234], xmm0
	{ uint32_t ea = (uint32_t)(0x64A234u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB8C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB8B0, __imp__sub_002FB8B0)

X86_FUNC(__imp__sub_002FB8D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB8D0 movss xmm0, dword ptr [0x0064A234]
	{ uint32_t ea = (uint32_t)(0x64A234u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB8D8 movss [0x0064A1E4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A1E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB8E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB8D0, __imp__sub_002FB8D0)

X86_FUNC(__imp__sub_002FB8F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB8F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB8F8 movss [0x0064A1F8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A1F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB8F0, __imp__sub_002FB8F0)

X86_FUNC(__imp__sub_002FB910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB910 movss xmm0, dword ptr [0x0064A21C]
	{ uint32_t ea = (uint32_t)(0x64A21Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB918 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FB920 movss [0x0064A208], xmm0
	{ uint32_t ea = (uint32_t)(0x64A208u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB928 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB910, __imp__sub_002FB910)

X86_FUNC(__imp__sub_002FB930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB930 movss xmm0, dword ptr [0x0064A21C]
	{ uint32_t ea = (uint32_t)(0x64A21Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB938 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FB940 movss [0x0064A1FC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A1FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB948 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB930, __imp__sub_002FB930)

X86_FUNC(__imp__sub_002FB950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB950 movss xmm0, dword ptr [0x0064A21C]
	{ uint32_t ea = (uint32_t)(0x64A21Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB958 subss xmm0, [0x0064A1FC]
	{ uint32_t ea = (uint32_t)(0x64A1FCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FB960 movss [0x0064A1E0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A1E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB968 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB950, __imp__sub_002FB950)

X86_FUNC(__imp__sub_002FB970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB970 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB978 movss [0x0064A270], xmm0
	{ uint32_t ea = (uint32_t)(0x64A270u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB970, __imp__sub_002FB970)

X86_FUNC(__imp__sub_002FB990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB990 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB998 movss [0x0064A284], xmm0
	{ uint32_t ea = (uint32_t)(0x64A284u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB9A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB990, __imp__sub_002FB990)

X86_FUNC(__imp__sub_002FB9B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB9B0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB9B8 movss [0x0064A258], xmm0
	{ uint32_t ea = (uint32_t)(0x64A258u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB9C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB9B0, __imp__sub_002FB9B0)

X86_FUNC(__imp__sub_002FB9D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB9D0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB9D8 movss [0x0064A24C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A24Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FB9E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB9D0, __imp__sub_002FB9D0)

X86_FUNC(__imp__sub_002FB9F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FB9F0 movss xmm0, dword ptr [0x0064A24C]
	{ uint32_t ea = (uint32_t)(0x64A24Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FB9F8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FBA00 movss [0x0064A2A0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A2A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBA08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FB9F0, __imp__sub_002FB9F0)

X86_FUNC(__imp__sub_002FBA10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBA10 movss xmm0, dword ptr [0x0064A24C]
	{ uint32_t ea = (uint32_t)(0x64A24Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBA18 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FBA20 movss [0x0064A294], xmm0
	{ uint32_t ea = (uint32_t)(0x64A294u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBA28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBA10, __imp__sub_002FBA10)

X86_FUNC(__imp__sub_002FBA30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBA30 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBA38 movss [0x0064A27C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A27Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBA40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBA30, __imp__sub_002FBA30)

X86_FUNC(__imp__sub_002FBA50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBA50 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBA58 movss [0x0064A268], xmm0
	{ uint32_t ea = (uint32_t)(0x64A268u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBA60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBA50, __imp__sub_002FBA50)

X86_FUNC(__imp__sub_002FBA70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBA70 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBA78 movss [0x0064A278], xmm0
	{ uint32_t ea = (uint32_t)(0x64A278u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBA80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBA70, __imp__sub_002FBA70)

X86_FUNC(__imp__sub_002FBA90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBA90 movss xmm0, dword ptr [0x0064A278]
	{ uint32_t ea = (uint32_t)(0x64A278u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBA98 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FBAA0 movss [0x0064A288], xmm0
	{ uint32_t ea = (uint32_t)(0x64A288u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBAA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBA90, __imp__sub_002FBA90)

X86_FUNC(__imp__sub_002FBAB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBAB0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBAB8 movss [0x0064A274], xmm0
	{ uint32_t ea = (uint32_t)(0x64A274u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBAC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBAB0, __imp__sub_002FBAB0)

X86_FUNC(__imp__sub_002FBAD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBAD0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBAD8 movss [0x0064A28C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A28Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBAE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBAD0, __imp__sub_002FBAD0)

X86_FUNC(__imp__sub_002FBAF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBAF0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBAF8 movss [0x0064A29C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A29Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBB00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBAF0, __imp__sub_002FBAF0)

X86_FUNC(__imp__sub_002FBB10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBB10 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBB18 movss [0x0064A254], xmm0
	{ uint32_t ea = (uint32_t)(0x64A254u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBB20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBB10, __imp__sub_002FBB10)

X86_FUNC(__imp__sub_002FBB30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBB30 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBB38 movss [0x0064A250], xmm0
	{ uint32_t ea = (uint32_t)(0x64A250u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBB40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBB30, __imp__sub_002FBB30)

X86_FUNC(__imp__sub_002FBB50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBB50 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBB58 movss [0x0064A280], xmm0
	{ uint32_t ea = (uint32_t)(0x64A280u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBB60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBB50, __imp__sub_002FBB50)

X86_FUNC(__imp__sub_002FBB70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBB70 movss xmm0, dword ptr [0x0064A250]
	{ uint32_t ea = (uint32_t)(0x64A250u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBB78 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FBB80 movss [0x0064A2A4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A2A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBB88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBB70, __imp__sub_002FBB70)

X86_FUNC(__imp__sub_002FBB90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBB90 movss xmm0, dword ptr [0x0064A280]
	{ uint32_t ea = (uint32_t)(0x64A280u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBB98 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FBBA0 movss [0x0064A264], xmm0
	{ uint32_t ea = (uint32_t)(0x64A264u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBBA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBB90, __imp__sub_002FBB90)

X86_FUNC(__imp__sub_002FBBB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBBB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBBB8 movss [0x0064A290], xmm0
	{ uint32_t ea = (uint32_t)(0x64A290u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBBC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBBB0, __imp__sub_002FBBB0)

X86_FUNC(__imp__sub_002FBBD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBBD0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBBD8 movss [0x0064A298], xmm0
	{ uint32_t ea = (uint32_t)(0x64A298u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBBE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBBD0, __imp__sub_002FBBD0)

X86_FUNC(__imp__sub_002FBBF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBBF0 movss xmm0, dword ptr [0x0064A298]
	{ uint32_t ea = (uint32_t)(0x64A298u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBBF8 movss [0x0064A248], xmm0
	{ uint32_t ea = (uint32_t)(0x64A248u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBC00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBBF0, __imp__sub_002FBBF0)

X86_FUNC(__imp__sub_002FBC10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBC10 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBC18 movss [0x0064A25C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A25Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBC20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBC10, __imp__sub_002FBC10)

X86_FUNC(__imp__sub_002FBC30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBC30 movss xmm0, dword ptr [0x0064A280]
	{ uint32_t ea = (uint32_t)(0x64A280u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBC38 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FBC40 movss [0x0064A26C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A26Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBC48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBC30, __imp__sub_002FBC30)

X86_FUNC(__imp__sub_002FBC50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBC50 movss xmm0, dword ptr [0x0064A280]
	{ uint32_t ea = (uint32_t)(0x64A280u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBC58 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FBC60 movss [0x0064A260], xmm0
	{ uint32_t ea = (uint32_t)(0x64A260u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBC68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBC50, __imp__sub_002FBC50)

X86_FUNC(__imp__sub_002FBC70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBC70 movss xmm0, dword ptr [0x0064A280]
	{ uint32_t ea = (uint32_t)(0x64A280u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBC78 subss xmm0, [0x0064A260]
	{ uint32_t ea = (uint32_t)(0x64A260u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FBC80 movss [0x0064A244], xmm0
	{ uint32_t ea = (uint32_t)(0x64A244u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBC88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBC70, __imp__sub_002FBC70)

X86_FUNC(__imp__sub_002FBC90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBC90 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBC98 movss [0x0064A2D4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A2D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBCA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBC90, __imp__sub_002FBC90)

X86_FUNC(__imp__sub_002FBCB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBCB0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBCB8 movss [0x0064A2D8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A2D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBCC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBCB0, __imp__sub_002FBCB0)

X86_FUNC(__imp__sub_002FBCD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBCD0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBCD8 movss [0x0064A2BC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A2BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBCE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBCD0, __imp__sub_002FBCD0)

X86_FUNC(__imp__sub_002FBCF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBCF0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBCF8 movss [0x0064A2B0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A2B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBD00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBCF0, __imp__sub_002FBCF0)

X86_FUNC(__imp__sub_002FBD10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBD10 movss xmm0, dword ptr [0x0064A2B0]
	{ uint32_t ea = (uint32_t)(0x64A2B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBD18 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FBD20 movss [0x0064A300], xmm0
	{ uint32_t ea = (uint32_t)(0x64A300u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBD28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBD10, __imp__sub_002FBD10)

X86_FUNC(__imp__sub_002FBD30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBD30 movss xmm0, dword ptr [0x0064A2B0]
	{ uint32_t ea = (uint32_t)(0x64A2B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBD38 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FBD40 movss [0x0064A2F4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A2F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBD48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBD30, __imp__sub_002FBD30)

X86_FUNC(__imp__sub_002FBD50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBD50 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBD58 movss [0x0064A304], xmm0
	{ uint32_t ea = (uint32_t)(0x64A304u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBD60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBD50, __imp__sub_002FBD50)

X86_FUNC(__imp__sub_002FBD70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBD70 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBD78 movss [0x0064A2CC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A2CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBD80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBD70, __imp__sub_002FBD70)

X86_FUNC(__imp__sub_002FBD90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBD90 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBD98 movss [0x0064A2E0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A2E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBDA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBD90, __imp__sub_002FBD90)

X86_FUNC(__imp__sub_002FBDB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBDB0 movss xmm0, dword ptr [0x0064A2E0]
	{ uint32_t ea = (uint32_t)(0x64A2E0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBDB8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FBDC0 movss [0x0064A2E8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A2E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBDC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBDB0, __imp__sub_002FBDB0)

X86_FUNC(__imp__sub_002FBDD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBDD0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBDD8 movss [0x0064A2DC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A2DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBDE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBDD0, __imp__sub_002FBDD0)

X86_FUNC(__imp__sub_002FBDF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBDF0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBDF8 movss [0x0064A2EC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A2ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBE00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBDF0, __imp__sub_002FBDF0)

X86_FUNC(__imp__sub_002FBE10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBE10 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBE18 movss [0x0064A2FC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A2FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBE20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBE10, __imp__sub_002FBE10)

X86_FUNC(__imp__sub_002FBE30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBE30 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBE38 movss [0x0064A2B8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A2B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBE40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBE30, __imp__sub_002FBE30)

X86_FUNC(__imp__sub_002FBE50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBE50 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBE58 movss [0x0064A2B4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A2B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBE60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBE50, __imp__sub_002FBE50)

X86_FUNC(__imp__sub_002FBE70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBE70 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBE78 movss [0x0064A2E4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A2E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBE80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBE70, __imp__sub_002FBE70)

X86_FUNC(__imp__sub_002FBE90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBE90 movss xmm0, dword ptr [0x0064A2B4]
	{ uint32_t ea = (uint32_t)(0x64A2B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBE98 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FBEA0 movss [0x0064A308], xmm0
	{ uint32_t ea = (uint32_t)(0x64A308u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBEA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBE90, __imp__sub_002FBE90)

X86_FUNC(__imp__sub_002FBEB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBEB0 movss xmm0, dword ptr [0x0064A2E4]
	{ uint32_t ea = (uint32_t)(0x64A2E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBEB8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FBEC0 movss [0x0064A2C8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A2C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBEC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBEB0, __imp__sub_002FBEB0)

X86_FUNC(__imp__sub_002FBED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBED0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBED8 movss [0x0064A2F0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A2F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBEE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBED0, __imp__sub_002FBED0)

X86_FUNC(__imp__sub_002FBEF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBEF0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBEF8 movss [0x0064A2F8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A2F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBF00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBEF0, __imp__sub_002FBEF0)

X86_FUNC(__imp__sub_002FBF10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBF10 movss xmm0, dword ptr [0x0064A2F8]
	{ uint32_t ea = (uint32_t)(0x64A2F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBF18 movss [0x0064A2AC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A2ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBF20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBF10, __imp__sub_002FBF10)

X86_FUNC(__imp__sub_002FBF30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBF30 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBF38 movss [0x0064A2C0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A2C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBF40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBF30, __imp__sub_002FBF30)

X86_FUNC(__imp__sub_002FBF50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBF50 movss xmm0, dword ptr [0x0064A2E4]
	{ uint32_t ea = (uint32_t)(0x64A2E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBF58 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FBF60 movss [0x0064A2D0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A2D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBF68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBF50, __imp__sub_002FBF50)

X86_FUNC(__imp__sub_002FBF70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBF70 movss xmm0, dword ptr [0x0064A2E4]
	{ uint32_t ea = (uint32_t)(0x64A2E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBF78 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FBF80 movss [0x0064A2C4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A2C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBF88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBF70, __imp__sub_002FBF70)

X86_FUNC(__imp__sub_002FBF90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBF90 movss xmm0, dword ptr [0x0064A2E4]
	{ uint32_t ea = (uint32_t)(0x64A2E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBF98 subss xmm0, [0x0064A2C4]
	{ uint32_t ea = (uint32_t)(0x64A2C4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FBFA0 movss [0x0064A2A8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A2A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBFA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBF90, __imp__sub_002FBF90)

X86_FUNC(__imp__sub_002FBFB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBFB0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBFB8 movss [0x0064A338], xmm0
	{ uint32_t ea = (uint32_t)(0x64A338u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBFC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBFB0, __imp__sub_002FBFB0)

X86_FUNC(__imp__sub_002FBFD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBFD0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBFD8 movss [0x0064A34C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A34Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FBFE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBFD0, __imp__sub_002FBFD0)

X86_FUNC(__imp__sub_002FBFF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FBFF0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FBFF8 movss [0x0064A320], xmm0
	{ uint32_t ea = (uint32_t)(0x64A320u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FBFF0, __imp__sub_002FBFF0)

X86_FUNC(__imp__sub_002FC010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC010 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC018 movss [0x0064A314], xmm0
	{ uint32_t ea = (uint32_t)(0x64A314u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC010, __imp__sub_002FC010)

X86_FUNC(__imp__sub_002FC030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC030 movss xmm0, dword ptr [0x0064A314]
	{ uint32_t ea = (uint32_t)(0x64A314u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC038 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FC040 movss [0x0064A368], xmm0
	{ uint32_t ea = (uint32_t)(0x64A368u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC048 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC030, __imp__sub_002FC030)

X86_FUNC(__imp__sub_002FC050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC050 movss xmm0, dword ptr [0x0064A314]
	{ uint32_t ea = (uint32_t)(0x64A314u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC058 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FC060 movss [0x0064A35C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A35Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC068 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC050, __imp__sub_002FC050)

X86_FUNC(__imp__sub_002FC070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC070 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC078 movss [0x0064A344], xmm0
	{ uint32_t ea = (uint32_t)(0x64A344u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC070, __imp__sub_002FC070)

X86_FUNC(__imp__sub_002FC090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC090 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC098 movss [0x0064A330], xmm0
	{ uint32_t ea = (uint32_t)(0x64A330u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC0A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC090, __imp__sub_002FC090)

X86_FUNC(__imp__sub_002FC0B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC0B0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC0B8 movss [0x0064A340], xmm0
	{ uint32_t ea = (uint32_t)(0x64A340u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC0C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC0B0, __imp__sub_002FC0B0)

X86_FUNC(__imp__sub_002FC0D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC0D0 movss xmm0, dword ptr [0x0064A340]
	{ uint32_t ea = (uint32_t)(0x64A340u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC0D8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FC0E0 movss [0x0064A350], xmm0
	{ uint32_t ea = (uint32_t)(0x64A350u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC0E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC0D0, __imp__sub_002FC0D0)

X86_FUNC(__imp__sub_002FC0F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC0F0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC0F8 movss [0x0064A33C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A33Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC0F0, __imp__sub_002FC0F0)

X86_FUNC(__imp__sub_002FC110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC110 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC118 movss [0x0064A354], xmm0
	{ uint32_t ea = (uint32_t)(0x64A354u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC110, __imp__sub_002FC110)

X86_FUNC(__imp__sub_002FC130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC130 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC138 movss [0x0064A364], xmm0
	{ uint32_t ea = (uint32_t)(0x64A364u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC140 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC130, __imp__sub_002FC130)

X86_FUNC(__imp__sub_002FC150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC150 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC158 movss [0x0064A31C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A31Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC150, __imp__sub_002FC150)

X86_FUNC(__imp__sub_002FC170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC170 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC178 movss [0x0064A318], xmm0
	{ uint32_t ea = (uint32_t)(0x64A318u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC170, __imp__sub_002FC170)

X86_FUNC(__imp__sub_002FC190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC190 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC198 movss [0x0064A348], xmm0
	{ uint32_t ea = (uint32_t)(0x64A348u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC1A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC190, __imp__sub_002FC190)

X86_FUNC(__imp__sub_002FC1B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC1B0 movss xmm0, dword ptr [0x0064A318]
	{ uint32_t ea = (uint32_t)(0x64A318u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC1B8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FC1C0 movss [0x0064A36C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A36Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC1C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC1B0, __imp__sub_002FC1B0)

X86_FUNC(__imp__sub_002FC1D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC1D0 movss xmm0, dword ptr [0x0064A348]
	{ uint32_t ea = (uint32_t)(0x64A348u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC1D8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FC1E0 movss [0x0064A32C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A32Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC1E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC1D0, __imp__sub_002FC1D0)

X86_FUNC(__imp__sub_002FC1F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC1F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC1F8 movss [0x0064A358], xmm0
	{ uint32_t ea = (uint32_t)(0x64A358u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC200 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC1F0, __imp__sub_002FC1F0)

X86_FUNC(__imp__sub_002FC210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC210 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC218 movss [0x0064A360], xmm0
	{ uint32_t ea = (uint32_t)(0x64A360u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC220 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC210, __imp__sub_002FC210)

X86_FUNC(__imp__sub_002FC230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC230 movss xmm0, dword ptr [0x0064A360]
	{ uint32_t ea = (uint32_t)(0x64A360u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC238 movss [0x0064A310], xmm0
	{ uint32_t ea = (uint32_t)(0x64A310u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC230, __imp__sub_002FC230)

X86_FUNC(__imp__sub_002FC250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC250 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC258 movss [0x0064A324], xmm0
	{ uint32_t ea = (uint32_t)(0x64A324u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC250, __imp__sub_002FC250)

X86_FUNC(__imp__sub_002FC270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC270 movss xmm0, dword ptr [0x0064A348]
	{ uint32_t ea = (uint32_t)(0x64A348u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC278 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FC280 movss [0x0064A334], xmm0
	{ uint32_t ea = (uint32_t)(0x64A334u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC288 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC270, __imp__sub_002FC270)

X86_FUNC(__imp__sub_002FC290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC290 movss xmm0, dword ptr [0x0064A348]
	{ uint32_t ea = (uint32_t)(0x64A348u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC298 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FC2A0 movss [0x0064A328], xmm0
	{ uint32_t ea = (uint32_t)(0x64A328u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC2A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC290, __imp__sub_002FC290)

X86_FUNC(__imp__sub_002FC2B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC2B0 movss xmm0, dword ptr [0x0064A348]
	{ uint32_t ea = (uint32_t)(0x64A348u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC2B8 subss xmm0, [0x0064A328]
	{ uint32_t ea = (uint32_t)(0x64A328u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FC2C0 movss [0x0064A30C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A30Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC2C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC2B0, __imp__sub_002FC2B0)

X86_FUNC(__imp__sub_002FC2D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC2D0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC2D8 movss [0x0064A39C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A39Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC2E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC2D0, __imp__sub_002FC2D0)

X86_FUNC(__imp__sub_002FC2F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC2F0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC2F8 movss [0x0064A3B0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A3B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC300 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC2F0, __imp__sub_002FC2F0)

X86_FUNC(__imp__sub_002FC310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC310 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC318 movss [0x0064A384], xmm0
	{ uint32_t ea = (uint32_t)(0x64A384u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC320 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC310, __imp__sub_002FC310)

X86_FUNC(__imp__sub_002FC330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC330 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC338 movss [0x0064A378], xmm0
	{ uint32_t ea = (uint32_t)(0x64A378u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC330, __imp__sub_002FC330)

X86_FUNC(__imp__sub_002FC350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC350 movss xmm0, dword ptr [0x0064A378]
	{ uint32_t ea = (uint32_t)(0x64A378u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC358 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FC360 movss [0x0064A3D4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A3D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC368 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC350, __imp__sub_002FC350)

X86_FUNC(__imp__sub_002FC370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC370 movss xmm0, dword ptr [0x0064A378]
	{ uint32_t ea = (uint32_t)(0x64A378u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC378 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FC380 movss [0x0064A3C4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A3C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC388 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC370, __imp__sub_002FC370)

X86_FUNC(__imp__sub_002FC390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC390 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC398 movss [0x0064A3A8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A3A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC3A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC390, __imp__sub_002FC390)

X86_FUNC(__imp__sub_002FC3B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC3B0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC3B8 movss [0x0064A394], xmm0
	{ uint32_t ea = (uint32_t)(0x64A394u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC3C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC3B0, __imp__sub_002FC3B0)

X86_FUNC(__imp__sub_002FC3D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC3D0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC3D8 movss [0x0064A3A4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A3A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC3E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC3D0, __imp__sub_002FC3D0)

X86_FUNC(__imp__sub_002FC3F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC3F0 movss xmm0, dword ptr [0x0064A3A4]
	{ uint32_t ea = (uint32_t)(0x64A3A4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC3F8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FC400 movss [0x0064A3B8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A3B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC408 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC3F0, __imp__sub_002FC3F0)

X86_FUNC(__imp__sub_002FC410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC410 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC418 movss [0x0064A3A0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A3A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC410, __imp__sub_002FC410)

X86_FUNC(__imp__sub_002FC430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC430 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC438 movss [0x0064A3BC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A3BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC430, __imp__sub_002FC430)

X86_FUNC(__imp__sub_002FC450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC450 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC458 movss [0x0064A3CC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A3CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC450, __imp__sub_002FC450)

X86_FUNC(__imp__sub_002FC470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC470 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC478 movss [0x0064A380], xmm0
	{ uint32_t ea = (uint32_t)(0x64A380u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC470, __imp__sub_002FC470)

X86_FUNC(__imp__sub_002FC490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC490 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC498 movss [0x0064A37C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A37Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC4A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC490, __imp__sub_002FC490)

X86_FUNC(__imp__sub_002FC4B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC4B0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC4B8 movss [0x0064A3AC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A3ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC4C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC4B0, __imp__sub_002FC4B0)

X86_FUNC(__imp__sub_002FC4D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC4D0 movss xmm0, dword ptr [0x0064A37C]
	{ uint32_t ea = (uint32_t)(0x64A37Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC4D8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FC4E0 movss [0x0064A3D8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A3D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC4E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC4D0, __imp__sub_002FC4D0)

X86_FUNC(__imp__sub_002FC4F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC4F0 movss xmm0, dword ptr [0x0064A3AC]
	{ uint32_t ea = (uint32_t)(0x64A3ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC4F8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FC500 movss [0x0064A390], xmm0
	{ uint32_t ea = (uint32_t)(0x64A390u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC508 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC4F0, __imp__sub_002FC4F0)

X86_FUNC(__imp__sub_002FC510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC510 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC518 movss [0x0064A3C0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A3C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC510, __imp__sub_002FC510)

X86_FUNC(__imp__sub_002FC530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC530 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC538 movss [0x0064A3C8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A3C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC540 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC530, __imp__sub_002FC530)

X86_FUNC(__imp__sub_002FC550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC550 movss xmm0, dword ptr [0x0064A3C8]
	{ uint32_t ea = (uint32_t)(0x64A3C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC558 movss [0x0064A374], xmm0
	{ uint32_t ea = (uint32_t)(0x64A374u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC550, __imp__sub_002FC550)

X86_FUNC(__imp__sub_002FC570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC570 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC578 movss [0x0064A388], xmm0
	{ uint32_t ea = (uint32_t)(0x64A388u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC570, __imp__sub_002FC570)

X86_FUNC(__imp__sub_002FC590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC590 movss xmm0, dword ptr [0x0064A3AC]
	{ uint32_t ea = (uint32_t)(0x64A3ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC598 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FC5A0 movss [0x0064A398], xmm0
	{ uint32_t ea = (uint32_t)(0x64A398u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC5A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC590, __imp__sub_002FC590)

X86_FUNC(__imp__sub_002FC5B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC5B0 movss xmm0, dword ptr [0x0064A3AC]
	{ uint32_t ea = (uint32_t)(0x64A3ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC5B8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FC5C0 movss [0x0064A38C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A38Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC5C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC5B0, __imp__sub_002FC5B0)

X86_FUNC(__imp__sub_002FC5D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC5D0 movss xmm0, dword ptr [0x0064A3AC]
	{ uint32_t ea = (uint32_t)(0x64A3ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC5D8 subss xmm0, [0x0064A38C]
	{ uint32_t ea = (uint32_t)(0x64A38Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FC5E0 movss [0x0064A370], xmm0
	{ uint32_t ea = (uint32_t)(0x64A370u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC5E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC5D0, __imp__sub_002FC5D0)

X86_FUNC(__imp__sub_002FC5F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC5F0 movss xmm0, dword ptr [0x0040807C]
	{ uint32_t ea = (uint32_t)(0x40807Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC5F8 movss [0x0064A3B4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A3B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC5F0, __imp__sub_002FC5F0)

X86_FUNC(__imp__sub_002FC610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC610 movss xmm0, dword ptr [0x003EEE44]
	{ uint32_t ea = (uint32_t)(0x3EEE44u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC618 movss [0x0064A3D0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A3D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC610, __imp__sub_002FC610)

X86_FUNC(__imp__sub_002FC630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC630 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC638 movss [0x0064A3EC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A3ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC630, __imp__sub_002FC630)

X86_FUNC(__imp__sub_002FC650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC650 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC658 movss [0x0064A3FC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A3FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC650, __imp__sub_002FC650)

X86_FUNC(__imp__sub_002FC670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC670 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC678 movss [0x0064A3E8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A3E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC670, __imp__sub_002FC670)

X86_FUNC(__imp__sub_002FC690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC690 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC698 movss [0x0064A3E0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A3E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC6A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC690, __imp__sub_002FC690)

X86_FUNC(__imp__sub_002FC6B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC6B0 movss xmm0, dword ptr [0x0064A3E0]
	{ uint32_t ea = (uint32_t)(0x64A3E0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC6B8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FC6C0 movss [0x0064A410], xmm0
	{ uint32_t ea = (uint32_t)(0x64A410u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC6C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC6B0, __imp__sub_002FC6B0)

X86_FUNC(__imp__sub_002FC6D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC6D0 movss xmm0, dword ptr [0x0064A3E0]
	{ uint32_t ea = (uint32_t)(0x64A3E0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC6D8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FC6E0 movss [0x0064A408], xmm0
	{ uint32_t ea = (uint32_t)(0x64A408u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC6E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC6D0, __imp__sub_002FC6D0)

X86_FUNC(__imp__sub_002FC6F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC6F0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC6F8 movss [0x0064A3F8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A3F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC6F0, __imp__sub_002FC6F0)

X86_FUNC(__imp__sub_002FC710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC710 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC718 movss [0x0064A404], xmm0
	{ uint32_t ea = (uint32_t)(0x64A404u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC710, __imp__sub_002FC710)

X86_FUNC(__imp__sub_002FC730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC730 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC738 movss [0x0064A3E4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A3E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC730, __imp__sub_002FC730)

X86_FUNC(__imp__sub_002FC750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC750 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC758 movss [0x0064A400], xmm0
	{ uint32_t ea = (uint32_t)(0x64A400u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC750, __imp__sub_002FC750)

X86_FUNC(__imp__sub_002FC770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC770 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC778 movss [0x0064A3F4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A3F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC780 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC770, __imp__sub_002FC770)

X86_FUNC(__imp__sub_002FC790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC790 movss xmm0, dword ptr [0x0064A3F4]
	{ uint32_t ea = (uint32_t)(0x64A3F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC798 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FC7A0 movss [0x0064A3DC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A3DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC7A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC790, __imp__sub_002FC790)

X86_FUNC(__imp__sub_002FC7B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC7B0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC7B8 movss [0x0064A40C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A40Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC7C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC7B0, __imp__sub_002FC7B0)

X86_FUNC(__imp__sub_002FC7D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC7D0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC7D8 movss [0x0064A3F0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A3F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC7E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC7D0, __imp__sub_002FC7D0)

X86_FUNC(__imp__sub_002FC7F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC7F0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC7F8 movss [0x0064A41C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A41Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC7F0, __imp__sub_002FC7F0)

X86_FUNC(__imp__sub_002FC810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC810 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC818 movss [0x0064A424], xmm0
	{ uint32_t ea = (uint32_t)(0x64A424u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC810, __imp__sub_002FC810)

X86_FUNC(__imp__sub_002FC830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC830 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC838 movss [0x0064A418], xmm0
	{ uint32_t ea = (uint32_t)(0x64A418u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC830, __imp__sub_002FC830)

X86_FUNC(__imp__sub_002FC850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC850 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC858 movss [0x0064A414], xmm0
	{ uint32_t ea = (uint32_t)(0x64A414u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC850, __imp__sub_002FC850)

X86_FUNC(__imp__sub_002FC870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC870 movss xmm0, dword ptr [0x0064A414]
	{ uint32_t ea = (uint32_t)(0x64A414u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC878 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FC880 movss [0x0064A430], xmm0
	{ uint32_t ea = (uint32_t)(0x64A430u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC888 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC870, __imp__sub_002FC870)

X86_FUNC(__imp__sub_002FC890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC890 movss xmm0, dword ptr [0x0064A414]
	{ uint32_t ea = (uint32_t)(0x64A414u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC898 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FC8A0 movss [0x0064A42C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A42Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC8A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC890, __imp__sub_002FC890)

X86_FUNC(__imp__sub_002FC8B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC8B0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC8B8 movss [0x0064A420], xmm0
	{ uint32_t ea = (uint32_t)(0x64A420u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC8C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC8B0, __imp__sub_002FC8B0)

X86_FUNC(__imp__sub_002FC8D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC8D0 movss xmm0, dword ptr [0x003E8A74]
	{ uint32_t ea = (uint32_t)(0x3E8A74u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC8D8 movss [0x0064A428], xmm0
	{ uint32_t ea = (uint32_t)(0x64A428u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC8E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC8D0, __imp__sub_002FC8D0)

X86_FUNC(__imp__sub_002FC8F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC8F0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC8F8 movss [0x0064A460], xmm0
	{ uint32_t ea = (uint32_t)(0x64A460u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC8F0, __imp__sub_002FC8F0)

X86_FUNC(__imp__sub_002FC910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC910 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC918 movss [0x0064A474], xmm0
	{ uint32_t ea = (uint32_t)(0x64A474u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC910, __imp__sub_002FC910)

X86_FUNC(__imp__sub_002FC930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC930 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC938 movss [0x0064A44C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A44Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC930, __imp__sub_002FC930)

X86_FUNC(__imp__sub_002FC950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC950 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC958 movss [0x0064A440], xmm0
	{ uint32_t ea = (uint32_t)(0x64A440u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC950, __imp__sub_002FC950)

X86_FUNC(__imp__sub_002FC970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC970 movss xmm0, dword ptr [0x0064A440]
	{ uint32_t ea = (uint32_t)(0x64A440u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC978 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FC980 movss [0x0064A490], xmm0
	{ uint32_t ea = (uint32_t)(0x64A490u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC988 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC970, __imp__sub_002FC970)

X86_FUNC(__imp__sub_002FC990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC990 movss xmm0, dword ptr [0x0064A440]
	{ uint32_t ea = (uint32_t)(0x64A440u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC998 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FC9A0 movss [0x0064A484], xmm0
	{ uint32_t ea = (uint32_t)(0x64A484u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC9A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC990, __imp__sub_002FC990)

X86_FUNC(__imp__sub_002FC9B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC9B0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC9B8 movss [0x0064A46C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A46Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC9C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC9B0, __imp__sub_002FC9B0)

X86_FUNC(__imp__sub_002FC9D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC9D0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC9D8 movss [0x0064A47C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A47Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FC9E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC9D0, __imp__sub_002FC9D0)

X86_FUNC(__imp__sub_002FC9F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FC9F0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FC9F8 movss [0x0064A448], xmm0
	{ uint32_t ea = (uint32_t)(0x64A448u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCA00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FC9F0, __imp__sub_002FC9F0)

X86_FUNC(__imp__sub_002FCA10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCA10 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCA18 movss [0x0064A478], xmm0
	{ uint32_t ea = (uint32_t)(0x64A478u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCA20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCA10, __imp__sub_002FCA10)

X86_FUNC(__imp__sub_002FCA30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCA30 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCA38 movss [0x0064A468], xmm0
	{ uint32_t ea = (uint32_t)(0x64A468u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCA40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCA30, __imp__sub_002FCA30)

X86_FUNC(__imp__sub_002FCA50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCA50 movss xmm0, dword ptr [0x0064A468]
	{ uint32_t ea = (uint32_t)(0x64A468u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCA58 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FCA60 movss [0x0064A434], xmm0
	{ uint32_t ea = (uint32_t)(0x64A434u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCA68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCA50, __imp__sub_002FCA50)

X86_FUNC(__imp__sub_002FCA70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCA70 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCA78 movss [0x0064A48C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A48Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCA80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCA70, __imp__sub_002FCA70)

X86_FUNC(__imp__sub_002FCA90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCA90 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCA98 movss [0x0064A464], xmm0
	{ uint32_t ea = (uint32_t)(0x64A464u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCAA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCA90, __imp__sub_002FCA90)

X86_FUNC(__imp__sub_002FCAB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCAB0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCAB8 movss [0x0064A444], xmm0
	{ uint32_t ea = (uint32_t)(0x64A444u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCAC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCAB0, __imp__sub_002FCAB0)

X86_FUNC(__imp__sub_002FCAD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCAD0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCAD8 movss [0x0064A470], xmm0
	{ uint32_t ea = (uint32_t)(0x64A470u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCAE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCAD0, __imp__sub_002FCAD0)

X86_FUNC(__imp__sub_002FCAF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCAF0 movss xmm0, dword ptr [0x0064A444]
	{ uint32_t ea = (uint32_t)(0x64A444u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCAF8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FCB00 movss [0x0064A494], xmm0
	{ uint32_t ea = (uint32_t)(0x64A494u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCB08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCAF0, __imp__sub_002FCAF0)

X86_FUNC(__imp__sub_002FCB10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCB10 movss xmm0, dword ptr [0x0064A470]
	{ uint32_t ea = (uint32_t)(0x64A470u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCB18 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FCB20 movss [0x0064A458], xmm0
	{ uint32_t ea = (uint32_t)(0x64A458u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCB28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCB10, __imp__sub_002FCB10)

X86_FUNC(__imp__sub_002FCB30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCB30 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCB38 movss [0x0064A480], xmm0
	{ uint32_t ea = (uint32_t)(0x64A480u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCB40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCB30, __imp__sub_002FCB30)

X86_FUNC(__imp__sub_002FCB50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCB50 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCB58 movss [0x0064A488], xmm0
	{ uint32_t ea = (uint32_t)(0x64A488u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCB60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCB50, __imp__sub_002FCB50)

X86_FUNC(__imp__sub_002FCB70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCB70 movss xmm0, dword ptr [0x0064A488]
	{ uint32_t ea = (uint32_t)(0x64A488u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCB78 movss [0x0064A43C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A43Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCB80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCB70, __imp__sub_002FCB70)

X86_FUNC(__imp__sub_002FCB90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCB90 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCB98 movss [0x0064A450], xmm0
	{ uint32_t ea = (uint32_t)(0x64A450u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCBA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCB90, __imp__sub_002FCB90)

X86_FUNC(__imp__sub_002FCBB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCBB0 movss xmm0, dword ptr [0x0064A470]
	{ uint32_t ea = (uint32_t)(0x64A470u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCBB8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FCBC0 movss [0x0064A45C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A45Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCBC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCBB0, __imp__sub_002FCBB0)

X86_FUNC(__imp__sub_002FCBD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCBD0 movss xmm0, dword ptr [0x0064A470]
	{ uint32_t ea = (uint32_t)(0x64A470u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCBD8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FCBE0 movss [0x0064A454], xmm0
	{ uint32_t ea = (uint32_t)(0x64A454u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCBE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCBD0, __imp__sub_002FCBD0)

X86_FUNC(__imp__sub_002FCBF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCBF0 movss xmm0, dword ptr [0x0064A470]
	{ uint32_t ea = (uint32_t)(0x64A470u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCBF8 subss xmm0, [0x0064A454]
	{ uint32_t ea = (uint32_t)(0x64A454u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FCC00 movss [0x0064A438], xmm0
	{ uint32_t ea = (uint32_t)(0x64A438u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCC08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCBF0, __imp__sub_002FCBF0)

X86_FUNC(__imp__sub_002FCC10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCC10 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCC18 movss [0x0064A4C4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A4C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCC20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCC10, __imp__sub_002FCC10)

X86_FUNC(__imp__sub_002FCC30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCC30 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCC38 movss [0x0064A4D8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A4D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCC40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCC30, __imp__sub_002FCC30)

X86_FUNC(__imp__sub_002FCC50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCC50 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCC58 movss [0x0064A4AC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A4ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCC60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCC50, __imp__sub_002FCC50)

X86_FUNC(__imp__sub_002FCC70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCC70 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCC78 movss [0x0064A4A0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A4A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCC80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCC70, __imp__sub_002FCC70)

X86_FUNC(__imp__sub_002FCC90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCC90 movss xmm0, dword ptr [0x0064A4A0]
	{ uint32_t ea = (uint32_t)(0x64A4A0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCC98 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FCCA0 movss [0x0064A4F4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A4F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCCA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCC90, __imp__sub_002FCC90)

X86_FUNC(__imp__sub_002FCCB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCCB0 movss xmm0, dword ptr [0x0064A4A0]
	{ uint32_t ea = (uint32_t)(0x64A4A0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCCB8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FCCC0 movss [0x0064A4E8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A4E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCCC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCCB0, __imp__sub_002FCCB0)

X86_FUNC(__imp__sub_002FCCD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCCD0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCCD8 movss [0x0064A4D0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A4D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCCE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCCD0, __imp__sub_002FCCD0)

X86_FUNC(__imp__sub_002FCCF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCCF0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCCF8 movss [0x0064A4BC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A4BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCD00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCCF0, __imp__sub_002FCCF0)

X86_FUNC(__imp__sub_002FCD10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCD10 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCD18 movss [0x0064A4CC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A4CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCD20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCD10, __imp__sub_002FCD10)

X86_FUNC(__imp__sub_002FCD30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCD30 movss xmm0, dword ptr [0x0064A4CC]
	{ uint32_t ea = (uint32_t)(0x64A4CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCD38 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FCD40 movss [0x0064A4DC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A4DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCD48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCD30, __imp__sub_002FCD30)

X86_FUNC(__imp__sub_002FCD50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCD50 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCD58 movss [0x0064A4C8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A4C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCD60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCD50, __imp__sub_002FCD50)

X86_FUNC(__imp__sub_002FCD70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCD70 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCD78 movss [0x0064A4E0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A4E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCD80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCD70, __imp__sub_002FCD70)

X86_FUNC(__imp__sub_002FCD90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCD90 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCD98 movss [0x0064A4F0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A4F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCDA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCD90, __imp__sub_002FCD90)

X86_FUNC(__imp__sub_002FCDB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCDB0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCDB8 movss [0x0064A4A8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A4A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCDC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCDB0, __imp__sub_002FCDB0)

X86_FUNC(__imp__sub_002FCDD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCDD0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCDD8 movss [0x0064A4A4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A4A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCDE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCDD0, __imp__sub_002FCDD0)

X86_FUNC(__imp__sub_002FCDF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCDF0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCDF8 movss [0x0064A4D4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A4D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCE00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCDF0, __imp__sub_002FCDF0)

X86_FUNC(__imp__sub_002FCE10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCE10 movss xmm0, dword ptr [0x0064A4A4]
	{ uint32_t ea = (uint32_t)(0x64A4A4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCE18 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FCE20 movss [0x0064A4F8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A4F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCE28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCE10, __imp__sub_002FCE10)

X86_FUNC(__imp__sub_002FCE30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCE30 movss xmm0, dword ptr [0x0064A4D4]
	{ uint32_t ea = (uint32_t)(0x64A4D4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCE38 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FCE40 movss [0x0064A4B8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A4B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCE48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCE30, __imp__sub_002FCE30)

X86_FUNC(__imp__sub_002FCE50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCE50 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCE58 movss [0x0064A4E4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A4E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCE60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCE50, __imp__sub_002FCE50)

X86_FUNC(__imp__sub_002FCE70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCE70 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCE78 movss [0x0064A4EC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A4ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCE80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCE70, __imp__sub_002FCE70)

X86_FUNC(__imp__sub_002FCE90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCE90 movss xmm0, dword ptr [0x0064A4EC]
	{ uint32_t ea = (uint32_t)(0x64A4ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCE98 movss [0x0064A49C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A49Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCEA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCE90, __imp__sub_002FCE90)

X86_FUNC(__imp__sub_002FCEB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCEB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCEB8 movss [0x0064A4B0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A4B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCEC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCEB0, __imp__sub_002FCEB0)

X86_FUNC(__imp__sub_002FCED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCED0 movss xmm0, dword ptr [0x0064A4D4]
	{ uint32_t ea = (uint32_t)(0x64A4D4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCED8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FCEE0 movss [0x0064A4C0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A4C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCEE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCED0, __imp__sub_002FCED0)

X86_FUNC(__imp__sub_002FCEF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCEF0 movss xmm0, dword ptr [0x0064A4D4]
	{ uint32_t ea = (uint32_t)(0x64A4D4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCEF8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FCF00 movss [0x0064A4B4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A4B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCF08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCEF0, __imp__sub_002FCEF0)

X86_FUNC(__imp__sub_002FCF10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCF10 movss xmm0, dword ptr [0x0064A4D4]
	{ uint32_t ea = (uint32_t)(0x64A4D4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCF18 subss xmm0, [0x0064A4B4]
	{ uint32_t ea = (uint32_t)(0x64A4B4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FCF20 movss [0x0064A498], xmm0
	{ uint32_t ea = (uint32_t)(0x64A498u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCF28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCF10, __imp__sub_002FCF10)

X86_FUNC(__imp__sub_002FCF30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCF30 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCF38 movss [0x0064A528], xmm0
	{ uint32_t ea = (uint32_t)(0x64A528u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCF40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCF30, __imp__sub_002FCF30)

X86_FUNC(__imp__sub_002FCF50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCF50 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCF58 movss [0x0064A53C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A53Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCF60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCF50, __imp__sub_002FCF50)

X86_FUNC(__imp__sub_002FCF70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCF70 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCF78 movss [0x0064A510], xmm0
	{ uint32_t ea = (uint32_t)(0x64A510u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCF80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCF70, __imp__sub_002FCF70)

X86_FUNC(__imp__sub_002FCF90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCF90 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCF98 movss [0x0064A504], xmm0
	{ uint32_t ea = (uint32_t)(0x64A504u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCFA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCF90, __imp__sub_002FCF90)

X86_FUNC(__imp__sub_002FCFB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCFB0 movss xmm0, dword ptr [0x0064A504]
	{ uint32_t ea = (uint32_t)(0x64A504u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCFB8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FCFC0 movss [0x0064A558], xmm0
	{ uint32_t ea = (uint32_t)(0x64A558u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCFC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCFB0, __imp__sub_002FCFB0)

X86_FUNC(__imp__sub_002FCFD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCFD0 movss xmm0, dword ptr [0x0064A504]
	{ uint32_t ea = (uint32_t)(0x64A504u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCFD8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FCFE0 movss [0x0064A54C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A54Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FCFE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCFD0, __imp__sub_002FCFD0)

X86_FUNC(__imp__sub_002FCFF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FCFF0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FCFF8 movss [0x0064A534], xmm0
	{ uint32_t ea = (uint32_t)(0x64A534u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FCFF0, __imp__sub_002FCFF0)

X86_FUNC(__imp__sub_002FD010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD010 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD018 movss [0x0064A520], xmm0
	{ uint32_t ea = (uint32_t)(0x64A520u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD010, __imp__sub_002FD010)

X86_FUNC(__imp__sub_002FD030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD030 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD038 movss [0x0064A530], xmm0
	{ uint32_t ea = (uint32_t)(0x64A530u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD030, __imp__sub_002FD030)

X86_FUNC(__imp__sub_002FD050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD050 movss xmm0, dword ptr [0x0064A530]
	{ uint32_t ea = (uint32_t)(0x64A530u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD058 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FD060 movss [0x0064A540], xmm0
	{ uint32_t ea = (uint32_t)(0x64A540u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD068 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD050, __imp__sub_002FD050)

X86_FUNC(__imp__sub_002FD070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD070 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD078 movss [0x0064A52C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A52Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD070, __imp__sub_002FD070)

X86_FUNC(__imp__sub_002FD090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD090 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD098 movss [0x0064A544], xmm0
	{ uint32_t ea = (uint32_t)(0x64A544u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD0A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD090, __imp__sub_002FD090)

X86_FUNC(__imp__sub_002FD0B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD0B0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD0B8 movss [0x0064A554], xmm0
	{ uint32_t ea = (uint32_t)(0x64A554u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD0C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD0B0, __imp__sub_002FD0B0)

X86_FUNC(__imp__sub_002FD0D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD0D0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD0D8 movss [0x0064A50C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A50Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD0E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD0D0, __imp__sub_002FD0D0)

X86_FUNC(__imp__sub_002FD0F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD0F0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD0F8 movss [0x0064A508], xmm0
	{ uint32_t ea = (uint32_t)(0x64A508u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD0F0, __imp__sub_002FD0F0)

X86_FUNC(__imp__sub_002FD110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD110 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD118 movss [0x0064A538], xmm0
	{ uint32_t ea = (uint32_t)(0x64A538u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD110, __imp__sub_002FD110)

X86_FUNC(__imp__sub_002FD130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD130 movss xmm0, dword ptr [0x0064A508]
	{ uint32_t ea = (uint32_t)(0x64A508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD138 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FD140 movss [0x0064A55C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A55Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD148 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD130, __imp__sub_002FD130)

X86_FUNC(__imp__sub_002FD150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD150 movss xmm0, dword ptr [0x0064A538]
	{ uint32_t ea = (uint32_t)(0x64A538u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD158 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FD160 movss [0x0064A51C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A51Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD168 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD150, __imp__sub_002FD150)

X86_FUNC(__imp__sub_002FD170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD170 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD178 movss [0x0064A548], xmm0
	{ uint32_t ea = (uint32_t)(0x64A548u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD170, __imp__sub_002FD170)

X86_FUNC(__imp__sub_002FD190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD190 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD198 movss [0x0064A550], xmm0
	{ uint32_t ea = (uint32_t)(0x64A550u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD1A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD190, __imp__sub_002FD190)

X86_FUNC(__imp__sub_002FD1B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD1B0 movss xmm0, dword ptr [0x0064A550]
	{ uint32_t ea = (uint32_t)(0x64A550u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD1B8 movss [0x0064A500], xmm0
	{ uint32_t ea = (uint32_t)(0x64A500u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD1C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD1B0, __imp__sub_002FD1B0)

X86_FUNC(__imp__sub_002FD1D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD1D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD1D8 movss [0x0064A514], xmm0
	{ uint32_t ea = (uint32_t)(0x64A514u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD1E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD1D0, __imp__sub_002FD1D0)

X86_FUNC(__imp__sub_002FD1F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD1F0 movss xmm0, dword ptr [0x0064A538]
	{ uint32_t ea = (uint32_t)(0x64A538u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD1F8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FD200 movss [0x0064A524], xmm0
	{ uint32_t ea = (uint32_t)(0x64A524u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD208 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD1F0, __imp__sub_002FD1F0)

X86_FUNC(__imp__sub_002FD210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD210 movss xmm0, dword ptr [0x0064A538]
	{ uint32_t ea = (uint32_t)(0x64A538u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD218 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FD220 movss [0x0064A518], xmm0
	{ uint32_t ea = (uint32_t)(0x64A518u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD228 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD210, __imp__sub_002FD210)

X86_FUNC(__imp__sub_002FD230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD230 movss xmm0, dword ptr [0x0064A538]
	{ uint32_t ea = (uint32_t)(0x64A538u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD238 subss xmm0, [0x0064A518]
	{ uint32_t ea = (uint32_t)(0x64A518u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FD240 movss [0x0064A4FC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A4FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD248 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD230, __imp__sub_002FD230)

X86_FUNC(__imp__sub_002FD250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD250 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD258 movss [0x0064A584], xmm0
	{ uint32_t ea = (uint32_t)(0x64A584u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD250, __imp__sub_002FD250)

X86_FUNC(__imp__sub_002FD270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD270 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD278 movss [0x0064A5A0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A5A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD280 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD270, __imp__sub_002FD270)

X86_FUNC(__imp__sub_002FD290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD290 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD298 movss [0x0064A570], xmm0
	{ uint32_t ea = (uint32_t)(0x64A570u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD2A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD290, __imp__sub_002FD290)

X86_FUNC(__imp__sub_002FD2B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD2B0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD2B8 movss [0x0064A568], xmm0
	{ uint32_t ea = (uint32_t)(0x64A568u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD2C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD2B0, __imp__sub_002FD2B0)

X86_FUNC(__imp__sub_002FD2D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD2D0 movss xmm0, dword ptr [0x0064A568]
	{ uint32_t ea = (uint32_t)(0x64A568u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD2D8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FD2E0 movss [0x0064A5BC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A5BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD2E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD2D0, __imp__sub_002FD2D0)

X86_FUNC(__imp__sub_002FD2F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD2F0 movss xmm0, dword ptr [0x0064A568]
	{ uint32_t ea = (uint32_t)(0x64A568u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD2F8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FD300 movss [0x0064A5B0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A5B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD308 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD2F0, __imp__sub_002FD2F0)

X86_FUNC(__imp__sub_002FD310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD310 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD318 movss [0x0064A598], xmm0
	{ uint32_t ea = (uint32_t)(0x64A598u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD320 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD310, __imp__sub_002FD310)

X86_FUNC(__imp__sub_002FD330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD330 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD338 movss [0x0064A588], xmm0
	{ uint32_t ea = (uint32_t)(0x64A588u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD330, __imp__sub_002FD330)

X86_FUNC(__imp__sub_002FD350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD350 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD358 movss [0x0064A5A8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A5A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD350, __imp__sub_002FD350)

X86_FUNC(__imp__sub_002FD370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD370 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD378 movss [0x0064A5A4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A5A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD370, __imp__sub_002FD370)

X86_FUNC(__imp__sub_002FD390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD390 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD398 movss [0x0064A590], xmm0
	{ uint32_t ea = (uint32_t)(0x64A590u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD3A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD390, __imp__sub_002FD390)

X86_FUNC(__imp__sub_002FD3B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD3B0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD3B8 movss [0x0064A594], xmm0
	{ uint32_t ea = (uint32_t)(0x64A594u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD3C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD3B0, __imp__sub_002FD3B0)

X86_FUNC(__imp__sub_002FD3D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD3D0 movss xmm0, dword ptr [0x0064A594]
	{ uint32_t ea = (uint32_t)(0x64A594u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD3D8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FD3E0 movss [0x0064A5B8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A5B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD3E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD3D0, __imp__sub_002FD3D0)

X86_FUNC(__imp__sub_002FD3F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD3F0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD3F8 movss [0x0064A58C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A58Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD400 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD3F0, __imp__sub_002FD3F0)

X86_FUNC(__imp__sub_002FD410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD410 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD418 movss [0x0064A56C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A56Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD410, __imp__sub_002FD410)

X86_FUNC(__imp__sub_002FD430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD430 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD438 movss [0x0064A59C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A59Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD430, __imp__sub_002FD430)

X86_FUNC(__imp__sub_002FD450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD450 movss xmm0, dword ptr [0x0064A56C]
	{ uint32_t ea = (uint32_t)(0x64A56Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD458 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FD460 movss [0x0064A5C0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A5C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD468 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD450, __imp__sub_002FD450)

X86_FUNC(__imp__sub_002FD470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD470 movss xmm0, dword ptr [0x0064A59C]
	{ uint32_t ea = (uint32_t)(0x64A59Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD478 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FD480 movss [0x0064A57C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A57Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD488 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD470, __imp__sub_002FD470)

X86_FUNC(__imp__sub_002FD490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD490 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD498 movss [0x0064A5AC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A5ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD4A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD490, __imp__sub_002FD490)

X86_FUNC(__imp__sub_002FD4B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD4B0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD4B8 movss [0x0064A5B4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A5B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD4C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD4B0, __imp__sub_002FD4B0)

X86_FUNC(__imp__sub_002FD4D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD4D0 movss xmm0, dword ptr [0x0064A5B4]
	{ uint32_t ea = (uint32_t)(0x64A5B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD4D8 movss [0x0064A564], xmm0
	{ uint32_t ea = (uint32_t)(0x64A564u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD4E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD4D0, __imp__sub_002FD4D0)

X86_FUNC(__imp__sub_002FD4F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD4F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD4F8 movss [0x0064A574], xmm0
	{ uint32_t ea = (uint32_t)(0x64A574u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD4F0, __imp__sub_002FD4F0)

X86_FUNC(__imp__sub_002FD510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD510 movss xmm0, dword ptr [0x0064A59C]
	{ uint32_t ea = (uint32_t)(0x64A59Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD518 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FD520 movss [0x0064A580], xmm0
	{ uint32_t ea = (uint32_t)(0x64A580u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD528 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD510, __imp__sub_002FD510)

X86_FUNC(__imp__sub_002FD530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD530 movss xmm0, dword ptr [0x0064A59C]
	{ uint32_t ea = (uint32_t)(0x64A59Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD538 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FD540 movss [0x0064A578], xmm0
	{ uint32_t ea = (uint32_t)(0x64A578u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD548 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD530, __imp__sub_002FD530)

X86_FUNC(__imp__sub_002FD550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD550 movss xmm0, dword ptr [0x0064A59C]
	{ uint32_t ea = (uint32_t)(0x64A59Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD558 subss xmm0, [0x0064A578]
	{ uint32_t ea = (uint32_t)(0x64A578u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FD560 movss [0x0064A560], xmm0
	{ uint32_t ea = (uint32_t)(0x64A560u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD568 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD550, __imp__sub_002FD550)

X86_FUNC(__imp__sub_002FD570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD570 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD578 movss [0x0064A5EC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A5ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD570, __imp__sub_002FD570)

X86_FUNC(__imp__sub_002FD590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD590 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD598 movss [0x0064A604], xmm0
	{ uint32_t ea = (uint32_t)(0x64A604u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD5A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD590, __imp__sub_002FD590)

X86_FUNC(__imp__sub_002FD5B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD5B0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD5B8 movss [0x0064A5D8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A5D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD5C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD5B0, __imp__sub_002FD5B0)

X86_FUNC(__imp__sub_002FD5D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD5D0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD5D8 movss [0x0064A5CC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A5CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD5E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD5D0, __imp__sub_002FD5D0)

X86_FUNC(__imp__sub_002FD5F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD5F0 movss xmm0, dword ptr [0x0064A5CC]
	{ uint32_t ea = (uint32_t)(0x64A5CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD5F8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FD600 movss [0x0064A620], xmm0
	{ uint32_t ea = (uint32_t)(0x64A620u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD608 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD5F0, __imp__sub_002FD5F0)

X86_FUNC(__imp__sub_002FD610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD610 movss xmm0, dword ptr [0x0064A5CC]
	{ uint32_t ea = (uint32_t)(0x64A5CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD618 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FD620 movss [0x0064A614], xmm0
	{ uint32_t ea = (uint32_t)(0x64A614u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD628 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD610, __imp__sub_002FD610)

X86_FUNC(__imp__sub_002FD630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD630 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD638 movss [0x0064A5FC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A5FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD630, __imp__sub_002FD630)

X86_FUNC(__imp__sub_002FD650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD650 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD658 movss [0x0064A5F0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A5F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD650, __imp__sub_002FD650)

X86_FUNC(__imp__sub_002FD670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD670 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD678 movss [0x0064A5D4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A5D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD670, __imp__sub_002FD670)

X86_FUNC(__imp__sub_002FD690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD690 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD698 movss [0x0064A608], xmm0
	{ uint32_t ea = (uint32_t)(0x64A608u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD6A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD690, __imp__sub_002FD690)

X86_FUNC(__imp__sub_002FD6B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD6B0 movss xmm0, dword ptr [0x0064A608]
	{ uint32_t ea = (uint32_t)(0x64A608u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD6B8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FD6C0 movss [0x0064A5F8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A5F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD6C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD6B0, __imp__sub_002FD6B0)

X86_FUNC(__imp__sub_002FD6D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD6D0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD6D8 movss [0x0064A60C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A60Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD6E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD6D0, __imp__sub_002FD6D0)

X86_FUNC(__imp__sub_002FD6F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD6F0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD6F8 movss [0x0064A61C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A61Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD6F0, __imp__sub_002FD6F0)

X86_FUNC(__imp__sub_002FD710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD710 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD718 movss [0x0064A5F4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A5F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD710, __imp__sub_002FD710)

X86_FUNC(__imp__sub_002FD730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD730 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD738 movss [0x0064A5D0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A5D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD730, __imp__sub_002FD730)

X86_FUNC(__imp__sub_002FD750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD750 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD758 movss [0x0064A600], xmm0
	{ uint32_t ea = (uint32_t)(0x64A600u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD750, __imp__sub_002FD750)

X86_FUNC(__imp__sub_002FD770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD770 movss xmm0, dword ptr [0x0064A5D0]
	{ uint32_t ea = (uint32_t)(0x64A5D0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD778 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FD780 movss [0x0064A624], xmm0
	{ uint32_t ea = (uint32_t)(0x64A624u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD788 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD770, __imp__sub_002FD770)

X86_FUNC(__imp__sub_002FD790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD790 movss xmm0, dword ptr [0x0064A600]
	{ uint32_t ea = (uint32_t)(0x64A600u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD798 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FD7A0 movss [0x0064A5E4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A5E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD7A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD790, __imp__sub_002FD790)

X86_FUNC(__imp__sub_002FD7B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD7B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD7B8 movss [0x0064A610], xmm0
	{ uint32_t ea = (uint32_t)(0x64A610u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD7C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD7B0, __imp__sub_002FD7B0)

X86_FUNC(__imp__sub_002FD7D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD7D0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD7D8 movss [0x0064A618], xmm0
	{ uint32_t ea = (uint32_t)(0x64A618u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD7E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD7D0, __imp__sub_002FD7D0)

X86_FUNC(__imp__sub_002FD7F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD7F0 movss xmm0, dword ptr [0x0064A618]
	{ uint32_t ea = (uint32_t)(0x64A618u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD7F8 movss [0x0064A5C8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A5C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD7F0, __imp__sub_002FD7F0)

X86_FUNC(__imp__sub_002FD810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD810 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD818 movss [0x0064A5DC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A5DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD810, __imp__sub_002FD810)

X86_FUNC(__imp__sub_002FD830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD830 movss xmm0, dword ptr [0x0064A600]
	{ uint32_t ea = (uint32_t)(0x64A600u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD838 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FD840 movss [0x0064A5E8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A5E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD848 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD830, __imp__sub_002FD830)

X86_FUNC(__imp__sub_002FD850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD850 movss xmm0, dword ptr [0x0064A600]
	{ uint32_t ea = (uint32_t)(0x64A600u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD858 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FD860 movss [0x0064A5E0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A5E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD868 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD850, __imp__sub_002FD850)

X86_FUNC(__imp__sub_002FD870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD870 movss xmm0, dword ptr [0x0064A600]
	{ uint32_t ea = (uint32_t)(0x64A600u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD878 subss xmm0, [0x0064A5E0]
	{ uint32_t ea = (uint32_t)(0x64A5E0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FD880 movss [0x0064A5C4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A5C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD888 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD870, __imp__sub_002FD870)

X86_FUNC(__imp__sub_002FD890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD890 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD898 movss [0x0064A64C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A64Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD8A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD890, __imp__sub_002FD890)

X86_FUNC(__imp__sub_002FD8B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD8B0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD8B8 movss [0x0064A668], xmm0
	{ uint32_t ea = (uint32_t)(0x64A668u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD8C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD8B0, __imp__sub_002FD8B0)

X86_FUNC(__imp__sub_002FD8D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD8D0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD8D8 movss [0x0064A638], xmm0
	{ uint32_t ea = (uint32_t)(0x64A638u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD8E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD8D0, __imp__sub_002FD8D0)

X86_FUNC(__imp__sub_002FD8F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD8F0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD8F8 movss [0x0064A630], xmm0
	{ uint32_t ea = (uint32_t)(0x64A630u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD8F0, __imp__sub_002FD8F0)

X86_FUNC(__imp__sub_002FD910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD910 movss xmm0, dword ptr [0x0064A630]
	{ uint32_t ea = (uint32_t)(0x64A630u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD918 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FD920 movss [0x0064A684], xmm0
	{ uint32_t ea = (uint32_t)(0x64A684u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD928 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD910, __imp__sub_002FD910)

X86_FUNC(__imp__sub_002FD930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD930 movss xmm0, dword ptr [0x0064A630]
	{ uint32_t ea = (uint32_t)(0x64A630u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD938 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FD940 movss [0x0064A678], xmm0
	{ uint32_t ea = (uint32_t)(0x64A678u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD948 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD930, __imp__sub_002FD930)

X86_FUNC(__imp__sub_002FD950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD950 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD958 movss [0x0064A660], xmm0
	{ uint32_t ea = (uint32_t)(0x64A660u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD950, __imp__sub_002FD950)

X86_FUNC(__imp__sub_002FD970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD970 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD978 movss [0x0064A650], xmm0
	{ uint32_t ea = (uint32_t)(0x64A650u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD970, __imp__sub_002FD970)

X86_FUNC(__imp__sub_002FD990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD990 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD998 movss [0x0064A670], xmm0
	{ uint32_t ea = (uint32_t)(0x64A670u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD9A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD990, __imp__sub_002FD990)

X86_FUNC(__imp__sub_002FD9B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD9B0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD9B8 movss [0x0064A66C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A66Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD9C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD9B0, __imp__sub_002FD9B0)

X86_FUNC(__imp__sub_002FD9D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD9D0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD9D8 movss [0x0064A658], xmm0
	{ uint32_t ea = (uint32_t)(0x64A658u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FD9E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD9D0, __imp__sub_002FD9D0)

X86_FUNC(__imp__sub_002FD9F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FD9F0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FD9F8 movss [0x0064A65C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A65Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDA00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FD9F0, __imp__sub_002FD9F0)

X86_FUNC(__imp__sub_002FDA10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDA10 movss xmm0, dword ptr [0x0064A65C]
	{ uint32_t ea = (uint32_t)(0x64A65Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDA18 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FDA20 movss [0x0064A680], xmm0
	{ uint32_t ea = (uint32_t)(0x64A680u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDA28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDA10, __imp__sub_002FDA10)

X86_FUNC(__imp__sub_002FDA30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDA30 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDA38 movss [0x0064A654], xmm0
	{ uint32_t ea = (uint32_t)(0x64A654u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDA40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDA30, __imp__sub_002FDA30)

X86_FUNC(__imp__sub_002FDA50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDA50 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDA58 movss [0x0064A634], xmm0
	{ uint32_t ea = (uint32_t)(0x64A634u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDA60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDA50, __imp__sub_002FDA50)

X86_FUNC(__imp__sub_002FDA70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDA70 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDA78 movss [0x0064A664], xmm0
	{ uint32_t ea = (uint32_t)(0x64A664u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDA80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDA70, __imp__sub_002FDA70)

X86_FUNC(__imp__sub_002FDA90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDA90 movss xmm0, dword ptr [0x0064A634]
	{ uint32_t ea = (uint32_t)(0x64A634u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDA98 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FDAA0 movss [0x0064A688], xmm0
	{ uint32_t ea = (uint32_t)(0x64A688u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDAA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDA90, __imp__sub_002FDA90)

X86_FUNC(__imp__sub_002FDAB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDAB0 movss xmm0, dword ptr [0x0064A664]
	{ uint32_t ea = (uint32_t)(0x64A664u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDAB8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FDAC0 movss [0x0064A644], xmm0
	{ uint32_t ea = (uint32_t)(0x64A644u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDAC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDAB0, __imp__sub_002FDAB0)

X86_FUNC(__imp__sub_002FDAD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDAD0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDAD8 movss [0x0064A674], xmm0
	{ uint32_t ea = (uint32_t)(0x64A674u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDAE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDAD0, __imp__sub_002FDAD0)

X86_FUNC(__imp__sub_002FDAF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDAF0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDAF8 movss [0x0064A67C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A67Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDB00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDAF0, __imp__sub_002FDAF0)

X86_FUNC(__imp__sub_002FDB10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDB10 movss xmm0, dword ptr [0x0064A67C]
	{ uint32_t ea = (uint32_t)(0x64A67Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDB18 movss [0x0064A62C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A62Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDB20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDB10, __imp__sub_002FDB10)

X86_FUNC(__imp__sub_002FDB30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDB30 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDB38 movss [0x0064A63C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A63Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDB40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDB30, __imp__sub_002FDB30)

X86_FUNC(__imp__sub_002FDB50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDB50 movss xmm0, dword ptr [0x0064A664]
	{ uint32_t ea = (uint32_t)(0x64A664u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDB58 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FDB60 movss [0x0064A648], xmm0
	{ uint32_t ea = (uint32_t)(0x64A648u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDB68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDB50, __imp__sub_002FDB50)

X86_FUNC(__imp__sub_002FDB70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDB70 movss xmm0, dword ptr [0x0064A664]
	{ uint32_t ea = (uint32_t)(0x64A664u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDB78 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FDB80 movss [0x0064A640], xmm0
	{ uint32_t ea = (uint32_t)(0x64A640u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDB88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDB70, __imp__sub_002FDB70)

X86_FUNC(__imp__sub_002FDB90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDB90 movss xmm0, dword ptr [0x0064A664]
	{ uint32_t ea = (uint32_t)(0x64A664u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDB98 subss xmm0, [0x0064A640]
	{ uint32_t ea = (uint32_t)(0x64A640u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FDBA0 movss [0x0064A628], xmm0
	{ uint32_t ea = (uint32_t)(0x64A628u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDBA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDB90, __imp__sub_002FDB90)

X86_FUNC(__imp__sub_002FDBB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDBB0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDBB8 movss [0x0064A6B4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A6B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDBC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDBB0, __imp__sub_002FDBB0)

X86_FUNC(__imp__sub_002FDBD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDBD0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDBD8 movss [0x0064A6CC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A6CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDBE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDBD0, __imp__sub_002FDBD0)

X86_FUNC(__imp__sub_002FDBF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDBF0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDBF8 movss [0x0064A6A0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A6A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDC00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDBF0, __imp__sub_002FDBF0)

X86_FUNC(__imp__sub_002FDC10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDC10 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDC18 movss [0x0064A694], xmm0
	{ uint32_t ea = (uint32_t)(0x64A694u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDC20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDC10, __imp__sub_002FDC10)

X86_FUNC(__imp__sub_002FDC30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDC30 movss xmm0, dword ptr [0x0064A694]
	{ uint32_t ea = (uint32_t)(0x64A694u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDC38 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FDC40 movss [0x0064A6E8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A6E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDC48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDC30, __imp__sub_002FDC30)

X86_FUNC(__imp__sub_002FDC50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDC50 movss xmm0, dword ptr [0x0064A694]
	{ uint32_t ea = (uint32_t)(0x64A694u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDC58 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FDC60 movss [0x0064A6DC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A6DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDC68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDC50, __imp__sub_002FDC50)

X86_FUNC(__imp__sub_002FDC70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDC70 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDC78 movss [0x0064A6C4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A6C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDC80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDC70, __imp__sub_002FDC70)

X86_FUNC(__imp__sub_002FDC90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDC90 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDC98 movss [0x0064A6B8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A6B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDCA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDC90, __imp__sub_002FDC90)

X86_FUNC(__imp__sub_002FDCB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDCB0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDCB8 movss [0x0064A69C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A69Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDCC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDCB0, __imp__sub_002FDCB0)

X86_FUNC(__imp__sub_002FDCD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDCD0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDCD8 movss [0x0064A6D0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A6D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDCE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDCD0, __imp__sub_002FDCD0)

X86_FUNC(__imp__sub_002FDCF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDCF0 movss xmm0, dword ptr [0x0064A6D0]
	{ uint32_t ea = (uint32_t)(0x64A6D0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDCF8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FDD00 movss [0x0064A6C0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A6C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDD08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDCF0, __imp__sub_002FDCF0)

X86_FUNC(__imp__sub_002FDD10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDD10 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDD18 movss [0x0064A6D4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A6D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDD20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDD10, __imp__sub_002FDD10)

X86_FUNC(__imp__sub_002FDD30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDD30 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDD38 movss [0x0064A6E4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A6E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDD40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDD30, __imp__sub_002FDD30)

X86_FUNC(__imp__sub_002FDD50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDD50 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDD58 movss [0x0064A6BC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A6BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDD60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDD50, __imp__sub_002FDD50)

X86_FUNC(__imp__sub_002FDD70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDD70 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDD78 movss [0x0064A698], xmm0
	{ uint32_t ea = (uint32_t)(0x64A698u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDD80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDD70, __imp__sub_002FDD70)

X86_FUNC(__imp__sub_002FDD90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDD90 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDD98 movss [0x0064A6C8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A6C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDDA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDD90, __imp__sub_002FDD90)

X86_FUNC(__imp__sub_002FDDB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDDB0 movss xmm0, dword ptr [0x0064A698]
	{ uint32_t ea = (uint32_t)(0x64A698u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDDB8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FDDC0 movss [0x0064A6EC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A6ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDDC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDDB0, __imp__sub_002FDDB0)

X86_FUNC(__imp__sub_002FDDD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDDD0 movss xmm0, dword ptr [0x0064A6C8]
	{ uint32_t ea = (uint32_t)(0x64A6C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDDD8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FDDE0 movss [0x0064A6AC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A6ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDDE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDDD0, __imp__sub_002FDDD0)

X86_FUNC(__imp__sub_002FDDF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDDF0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDDF8 movss [0x0064A6D8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A6D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDE00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDDF0, __imp__sub_002FDDF0)

X86_FUNC(__imp__sub_002FDE10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDE10 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDE18 movss [0x0064A6E0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A6E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDE20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDE10, __imp__sub_002FDE10)

X86_FUNC(__imp__sub_002FDE30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDE30 movss xmm0, dword ptr [0x0064A6E0]
	{ uint32_t ea = (uint32_t)(0x64A6E0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDE38 movss [0x0064A690], xmm0
	{ uint32_t ea = (uint32_t)(0x64A690u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDE40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDE30, __imp__sub_002FDE30)

X86_FUNC(__imp__sub_002FDE50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDE50 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDE58 movss [0x0064A6A4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A6A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDE60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDE50, __imp__sub_002FDE50)

X86_FUNC(__imp__sub_002FDE70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDE70 movss xmm0, dword ptr [0x0064A6C8]
	{ uint32_t ea = (uint32_t)(0x64A6C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDE78 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FDE80 movss [0x0064A6B0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A6B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDE88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDE70, __imp__sub_002FDE70)

X86_FUNC(__imp__sub_002FDE90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDE90 movss xmm0, dword ptr [0x0064A6C8]
	{ uint32_t ea = (uint32_t)(0x64A6C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDE98 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FDEA0 movss [0x0064A6A8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A6A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDEA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDE90, __imp__sub_002FDE90)

X86_FUNC(__imp__sub_002FDEB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDEB0 movss xmm0, dword ptr [0x0064A6C8]
	{ uint32_t ea = (uint32_t)(0x64A6C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDEB8 subss xmm0, [0x0064A6A8]
	{ uint32_t ea = (uint32_t)(0x64A6A8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FDEC0 movss [0x0064A68C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A68Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDEC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDEB0, __imp__sub_002FDEB0)

X86_FUNC(__imp__sub_002FDED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDED0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDED8 movss [0x0064A71C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A71Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDEE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDED0, __imp__sub_002FDED0)

X86_FUNC(__imp__sub_002FDEF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDEF0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDEF8 movss [0x0064A734], xmm0
	{ uint32_t ea = (uint32_t)(0x64A734u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDF00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDEF0, __imp__sub_002FDEF0)

X86_FUNC(__imp__sub_002FDF10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDF10 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDF18 movss [0x0064A708], xmm0
	{ uint32_t ea = (uint32_t)(0x64A708u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDF20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDF10, __imp__sub_002FDF10)

X86_FUNC(__imp__sub_002FDF30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDF30 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDF38 movss [0x0064A6F8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A6F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDF40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDF30, __imp__sub_002FDF30)

X86_FUNC(__imp__sub_002FDF50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDF50 movss xmm0, dword ptr [0x0064A6F8]
	{ uint32_t ea = (uint32_t)(0x64A6F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDF58 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FDF60 movss [0x0064A74C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A74Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDF68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDF50, __imp__sub_002FDF50)

X86_FUNC(__imp__sub_002FDF70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDF70 movss xmm0, dword ptr [0x0064A6F8]
	{ uint32_t ea = (uint32_t)(0x64A6F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDF78 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FDF80 movss [0x0064A740], xmm0
	{ uint32_t ea = (uint32_t)(0x64A740u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDF88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDF70, __imp__sub_002FDF70)

X86_FUNC(__imp__sub_002FDF90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDF90 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDF98 movss [0x0064A72C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A72Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDFA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDF90, __imp__sub_002FDF90)

X86_FUNC(__imp__sub_002FDFB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDFB0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDFB8 movss [0x0064A720], xmm0
	{ uint32_t ea = (uint32_t)(0x64A720u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDFC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDFB0, __imp__sub_002FDFB0)

X86_FUNC(__imp__sub_002FDFD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDFD0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDFD8 movss [0x0064A700], xmm0
	{ uint32_t ea = (uint32_t)(0x64A700u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FDFE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDFD0, __imp__sub_002FDFD0)

X86_FUNC(__imp__sub_002FDFF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FDFF0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FDFF8 movss [0x0064A738], xmm0
	{ uint32_t ea = (uint32_t)(0x64A738u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FDFF0, __imp__sub_002FDFF0)

X86_FUNC(__imp__sub_002FE010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE010 movss xmm0, dword ptr [0x0064A738]
	{ uint32_t ea = (uint32_t)(0x64A738u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE018 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FE020 movss [0x0064A728], xmm0
	{ uint32_t ea = (uint32_t)(0x64A728u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE028 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE010, __imp__sub_002FE010)

X86_FUNC(__imp__sub_002FE030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE030 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE038 movss [0x0064A724], xmm0
	{ uint32_t ea = (uint32_t)(0x64A724u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE030, __imp__sub_002FE030)

X86_FUNC(__imp__sub_002FE050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE050 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE058 movss [0x0064A748], xmm0
	{ uint32_t ea = (uint32_t)(0x64A748u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE050, __imp__sub_002FE050)

X86_FUNC(__imp__sub_002FE070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE070 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE078 movss [0x0064A704], xmm0
	{ uint32_t ea = (uint32_t)(0x64A704u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE070, __imp__sub_002FE070)

X86_FUNC(__imp__sub_002FE090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE090 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE098 movss [0x0064A6FC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A6FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE0A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE090, __imp__sub_002FE090)

X86_FUNC(__imp__sub_002FE0B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE0B0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE0B8 movss [0x0064A730], xmm0
	{ uint32_t ea = (uint32_t)(0x64A730u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE0C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE0B0, __imp__sub_002FE0B0)

X86_FUNC(__imp__sub_002FE0D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE0D0 movss xmm0, dword ptr [0x0064A6FC]
	{ uint32_t ea = (uint32_t)(0x64A6FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE0D8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FE0E0 movss [0x0064A750], xmm0
	{ uint32_t ea = (uint32_t)(0x64A750u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE0E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE0D0, __imp__sub_002FE0D0)

X86_FUNC(__imp__sub_002FE0F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE0F0 movss xmm0, dword ptr [0x0064A730]
	{ uint32_t ea = (uint32_t)(0x64A730u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE0F8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FE100 movss [0x0064A714], xmm0
	{ uint32_t ea = (uint32_t)(0x64A714u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE108 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE0F0, __imp__sub_002FE0F0)

X86_FUNC(__imp__sub_002FE110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE110 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE118 movss [0x0064A73C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A73Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE110, __imp__sub_002FE110)

X86_FUNC(__imp__sub_002FE130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE130 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE138 movss [0x0064A744], xmm0
	{ uint32_t ea = (uint32_t)(0x64A744u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE140 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE130, __imp__sub_002FE130)

X86_FUNC(__imp__sub_002FE150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE150 movss xmm0, dword ptr [0x0064A744]
	{ uint32_t ea = (uint32_t)(0x64A744u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE158 movss [0x0064A6F4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A6F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE150, __imp__sub_002FE150)

X86_FUNC(__imp__sub_002FE170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE170 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE178 movss [0x0064A70C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A70Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE170, __imp__sub_002FE170)

X86_FUNC(__imp__sub_002FE190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE190 movss xmm0, dword ptr [0x0064A730]
	{ uint32_t ea = (uint32_t)(0x64A730u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE198 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FE1A0 movss [0x0064A718], xmm0
	{ uint32_t ea = (uint32_t)(0x64A718u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE1A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE190, __imp__sub_002FE190)

X86_FUNC(__imp__sub_002FE1B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE1B0 movss xmm0, dword ptr [0x0064A730]
	{ uint32_t ea = (uint32_t)(0x64A730u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE1B8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FE1C0 movss [0x0064A710], xmm0
	{ uint32_t ea = (uint32_t)(0x64A710u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE1C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE1B0, __imp__sub_002FE1B0)

X86_FUNC(__imp__sub_002FE1D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE1D0 movss xmm0, dword ptr [0x0064A730]
	{ uint32_t ea = (uint32_t)(0x64A730u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE1D8 subss xmm0, [0x0064A710]
	{ uint32_t ea = (uint32_t)(0x64A710u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FE1E0 movss [0x0064A6F0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A6F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE1E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE1D0, __imp__sub_002FE1D0)

X86_FUNC(__imp__sub_002FE1F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE1F0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE1F8 movss [0x0064A788], xmm0
	{ uint32_t ea = (uint32_t)(0x64A788u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE200 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE1F0, __imp__sub_002FE1F0)

X86_FUNC(__imp__sub_002FE210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE210 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE218 movss [0x0064A79C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A79Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE220 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE210, __imp__sub_002FE210)

X86_FUNC(__imp__sub_002FE230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE230 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE238 movss [0x0064A76C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A76Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE230, __imp__sub_002FE230)

X86_FUNC(__imp__sub_002FE250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE250 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE258 movss [0x0064A75C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A75Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE250, __imp__sub_002FE250)

X86_FUNC(__imp__sub_002FE270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE270 movss xmm0, dword ptr [0x0064A75C]
	{ uint32_t ea = (uint32_t)(0x64A75Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE278 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FE280 movss [0x0064A7B8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A7B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE288 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE270, __imp__sub_002FE270)

X86_FUNC(__imp__sub_002FE290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE290 movss xmm0, dword ptr [0x0064A75C]
	{ uint32_t ea = (uint32_t)(0x64A75Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE298 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FE2A0 movss [0x0064A7AC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A7ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE2A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE290, __imp__sub_002FE290)

X86_FUNC(__imp__sub_002FE2B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE2B0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE2B8 movss [0x0064A794], xmm0
	{ uint32_t ea = (uint32_t)(0x64A794u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE2C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE2B0, __imp__sub_002FE2B0)

X86_FUNC(__imp__sub_002FE2D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE2D0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE2D8 movss [0x0064A780], xmm0
	{ uint32_t ea = (uint32_t)(0x64A780u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE2E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE2D0, __imp__sub_002FE2D0)

X86_FUNC(__imp__sub_002FE2F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE2F0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE2F8 movss [0x0064A790], xmm0
	{ uint32_t ea = (uint32_t)(0x64A790u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE300 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE2F0, __imp__sub_002FE2F0)

X86_FUNC(__imp__sub_002FE310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE310 movss xmm0, dword ptr [0x0064A790]
	{ uint32_t ea = (uint32_t)(0x64A790u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE318 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FE320 movss [0x0064A7A0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A7A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE328 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE310, __imp__sub_002FE310)

X86_FUNC(__imp__sub_002FE330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE330 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE338 movss [0x0064A78C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A78Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE330, __imp__sub_002FE330)

X86_FUNC(__imp__sub_002FE350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE350 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE358 movss [0x0064A7A4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A7A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE350, __imp__sub_002FE350)

X86_FUNC(__imp__sub_002FE370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE370 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE378 movss [0x0064A7B4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A7B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE370, __imp__sub_002FE370)

X86_FUNC(__imp__sub_002FE390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE390 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE398 movss [0x0064A768], xmm0
	{ uint32_t ea = (uint32_t)(0x64A768u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE3A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE390, __imp__sub_002FE390)

X86_FUNC(__imp__sub_002FE3B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE3B0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE3B8 movss [0x0064A760], xmm0
	{ uint32_t ea = (uint32_t)(0x64A760u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE3C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE3B0, __imp__sub_002FE3B0)

X86_FUNC(__imp__sub_002FE3D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE3D0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE3D8 movss [0x0064A798], xmm0
	{ uint32_t ea = (uint32_t)(0x64A798u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE3E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE3D0, __imp__sub_002FE3D0)

X86_FUNC(__imp__sub_002FE3F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE3F0 movss xmm0, dword ptr [0x0064A760]
	{ uint32_t ea = (uint32_t)(0x64A760u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE3F8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FE400 movss [0x0064A7BC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A7BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE408 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE3F0, __imp__sub_002FE3F0)

X86_FUNC(__imp__sub_002FE410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE410 movss xmm0, dword ptr [0x0064A798]
	{ uint32_t ea = (uint32_t)(0x64A798u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE418 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FE420 movss [0x0064A77C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A77Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE428 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE410, __imp__sub_002FE410)

X86_FUNC(__imp__sub_002FE430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE430 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE438 movss [0x0064A7A8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A7A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE430, __imp__sub_002FE430)

X86_FUNC(__imp__sub_002FE450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE450 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE458 movss [0x0064A7B0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A7B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE450, __imp__sub_002FE450)

X86_FUNC(__imp__sub_002FE470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE470 movss xmm0, dword ptr [0x0064A7B0]
	{ uint32_t ea = (uint32_t)(0x64A7B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE478 movss [0x0064A758], xmm0
	{ uint32_t ea = (uint32_t)(0x64A758u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE470, __imp__sub_002FE470)

X86_FUNC(__imp__sub_002FE490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE490 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE498 movss [0x0064A770], xmm0
	{ uint32_t ea = (uint32_t)(0x64A770u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE4A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE490, __imp__sub_002FE490)

X86_FUNC(__imp__sub_002FE4B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE4B0 movss xmm0, dword ptr [0x0064A798]
	{ uint32_t ea = (uint32_t)(0x64A798u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE4B8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FE4C0 movss [0x0064A784], xmm0
	{ uint32_t ea = (uint32_t)(0x64A784u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE4C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE4B0, __imp__sub_002FE4B0)

X86_FUNC(__imp__sub_002FE4D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE4D0 movss xmm0, dword ptr [0x0064A798]
	{ uint32_t ea = (uint32_t)(0x64A798u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE4D8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FE4E0 movss [0x0064A778], xmm0
	{ uint32_t ea = (uint32_t)(0x64A778u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE4E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE4D0, __imp__sub_002FE4D0)

X86_FUNC(__imp__sub_002FE4F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE4F0 movss xmm0, dword ptr [0x0064A798]
	{ uint32_t ea = (uint32_t)(0x64A798u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE4F8 subss xmm0, [0x0064A778]
	{ uint32_t ea = (uint32_t)(0x64A778u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FE500 movss [0x0064A754], xmm0
	{ uint32_t ea = (uint32_t)(0x64A754u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE508 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE4F0, __imp__sub_002FE4F0)

X86_FUNC(__imp__sub_002FE510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE510 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE518 movss [0x0064A764], xmm0
	{ uint32_t ea = (uint32_t)(0x64A764u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE510, __imp__sub_002FE510)

X86_FUNC(__imp__sub_002FE530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE530 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE538 divss xmm0, [0x0064A764]
	{ uint32_t ea = (uint32_t)(0x64A764u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002FE540 movss [0x0064A774], xmm0
	{ uint32_t ea = (uint32_t)(0x64A774u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE548 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE530, __imp__sub_002FE530)

X86_FUNC(__imp__sub_002FE550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE550 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE558 movss [0x0064A7EC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A7ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE550, __imp__sub_002FE550)

X86_FUNC(__imp__sub_002FE570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE570 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE578 movss [0x0064A800], xmm0
	{ uint32_t ea = (uint32_t)(0x64A800u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE570, __imp__sub_002FE570)

X86_FUNC(__imp__sub_002FE590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE590 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE598 movss [0x0064A7D4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A7D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE5A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE590, __imp__sub_002FE590)

X86_FUNC(__imp__sub_002FE5B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE5B0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE5B8 movss [0x0064A7C8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A7C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE5C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE5B0, __imp__sub_002FE5B0)

X86_FUNC(__imp__sub_002FE5D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE5D0 movss xmm0, dword ptr [0x0064A7C8]
	{ uint32_t ea = (uint32_t)(0x64A7C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE5D8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FE5E0 movss [0x0064A81C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A81Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE5E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE5D0, __imp__sub_002FE5D0)

X86_FUNC(__imp__sub_002FE5F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE5F0 movss xmm0, dword ptr [0x0064A7C8]
	{ uint32_t ea = (uint32_t)(0x64A7C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE5F8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FE600 movss [0x0064A810], xmm0
	{ uint32_t ea = (uint32_t)(0x64A810u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE608 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE5F0, __imp__sub_002FE5F0)

X86_FUNC(__imp__sub_002FE610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE610 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE618 movss [0x0064A7F8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A7F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE610, __imp__sub_002FE610)

X86_FUNC(__imp__sub_002FE630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE630 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE638 movss [0x0064A7E4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A7E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE630, __imp__sub_002FE630)

X86_FUNC(__imp__sub_002FE650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE650 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE658 movss [0x0064A7F4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A7F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE650, __imp__sub_002FE650)

X86_FUNC(__imp__sub_002FE670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE670 movss xmm0, dword ptr [0x0064A7F4]
	{ uint32_t ea = (uint32_t)(0x64A7F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE678 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FE680 movss [0x0064A804], xmm0
	{ uint32_t ea = (uint32_t)(0x64A804u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE688 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE670, __imp__sub_002FE670)

X86_FUNC(__imp__sub_002FE690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE690 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE698 movss [0x0064A7F0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A7F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE6A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE690, __imp__sub_002FE690)

X86_FUNC(__imp__sub_002FE6B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE6B0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE6B8 movss [0x0064A808], xmm0
	{ uint32_t ea = (uint32_t)(0x64A808u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE6C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE6B0, __imp__sub_002FE6B0)

X86_FUNC(__imp__sub_002FE6D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE6D0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE6D8 movss [0x0064A818], xmm0
	{ uint32_t ea = (uint32_t)(0x64A818u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE6E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE6D0, __imp__sub_002FE6D0)

X86_FUNC(__imp__sub_002FE6F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE6F0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE6F8 movss [0x0064A7D0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A7D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE6F0, __imp__sub_002FE6F0)

X86_FUNC(__imp__sub_002FE710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE710 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE718 movss [0x0064A7CC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A7CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE710, __imp__sub_002FE710)

X86_FUNC(__imp__sub_002FE730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE730 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE738 movss [0x0064A7FC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A7FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE730, __imp__sub_002FE730)

X86_FUNC(__imp__sub_002FE750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE750 movss xmm0, dword ptr [0x0064A7CC]
	{ uint32_t ea = (uint32_t)(0x64A7CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE758 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FE760 movss [0x0064A820], xmm0
	{ uint32_t ea = (uint32_t)(0x64A820u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE768 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE750, __imp__sub_002FE750)

X86_FUNC(__imp__sub_002FE770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE770 movss xmm0, dword ptr [0x0064A7FC]
	{ uint32_t ea = (uint32_t)(0x64A7FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE778 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FE780 movss [0x0064A7E0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A7E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE788 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE770, __imp__sub_002FE770)

X86_FUNC(__imp__sub_002FE790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE790 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE798 movss [0x0064A80C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A80Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE7A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE790, __imp__sub_002FE790)

X86_FUNC(__imp__sub_002FE7B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE7B0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE7B8 movss [0x0064A814], xmm0
	{ uint32_t ea = (uint32_t)(0x64A814u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE7C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE7B0, __imp__sub_002FE7B0)

X86_FUNC(__imp__sub_002FE7D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE7D0 movss xmm0, dword ptr [0x0064A814]
	{ uint32_t ea = (uint32_t)(0x64A814u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE7D8 movss [0x0064A7C4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A7C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE7E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE7D0, __imp__sub_002FE7D0)

X86_FUNC(__imp__sub_002FE7F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE7F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE7F8 movss [0x0064A7D8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A7D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE7F0, __imp__sub_002FE7F0)

X86_FUNC(__imp__sub_002FE810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE810 movss xmm0, dword ptr [0x0064A7FC]
	{ uint32_t ea = (uint32_t)(0x64A7FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE818 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FE820 movss [0x0064A7E8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A7E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE828 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE810, __imp__sub_002FE810)

X86_FUNC(__imp__sub_002FE830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE830 movss xmm0, dword ptr [0x0064A7FC]
	{ uint32_t ea = (uint32_t)(0x64A7FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE838 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FE840 movss [0x0064A7DC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A7DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE848 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE830, __imp__sub_002FE830)

X86_FUNC(__imp__sub_002FE850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE850 movss xmm0, dword ptr [0x0064A7FC]
	{ uint32_t ea = (uint32_t)(0x64A7FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE858 subss xmm0, [0x0064A7DC]
	{ uint32_t ea = (uint32_t)(0x64A7DCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FE860 movss [0x0064A7C0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A7C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE868 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE850, __imp__sub_002FE850)

X86_FUNC(__imp__sub_002FE870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE870 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE878 movss [0x0064A850], xmm0
	{ uint32_t ea = (uint32_t)(0x64A850u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE880 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE870, __imp__sub_002FE870)

X86_FUNC(__imp__sub_002FE890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE890 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE898 movss [0x0064A864], xmm0
	{ uint32_t ea = (uint32_t)(0x64A864u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE8A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE890, __imp__sub_002FE890)

X86_FUNC(__imp__sub_002FE8B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE8B0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE8B8 movss [0x0064A838], xmm0
	{ uint32_t ea = (uint32_t)(0x64A838u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE8C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE8B0, __imp__sub_002FE8B0)

X86_FUNC(__imp__sub_002FE8D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE8D0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE8D8 movss [0x0064A82C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A82Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE8E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE8D0, __imp__sub_002FE8D0)

X86_FUNC(__imp__sub_002FE8F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE8F0 movss xmm0, dword ptr [0x0064A82C]
	{ uint32_t ea = (uint32_t)(0x64A82Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE8F8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FE900 movss [0x0064A880], xmm0
	{ uint32_t ea = (uint32_t)(0x64A880u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE908 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE8F0, __imp__sub_002FE8F0)

X86_FUNC(__imp__sub_002FE910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE910 movss xmm0, dword ptr [0x0064A82C]
	{ uint32_t ea = (uint32_t)(0x64A82Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE918 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FE920 movss [0x0064A874], xmm0
	{ uint32_t ea = (uint32_t)(0x64A874u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE928 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE910, __imp__sub_002FE910)

X86_FUNC(__imp__sub_002FE930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE930 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE938 movss [0x0064A85C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A85Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE930, __imp__sub_002FE930)

X86_FUNC(__imp__sub_002FE950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE950 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE958 movss [0x0064A848], xmm0
	{ uint32_t ea = (uint32_t)(0x64A848u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE950, __imp__sub_002FE950)

X86_FUNC(__imp__sub_002FE970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE970 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE978 movss [0x0064A858], xmm0
	{ uint32_t ea = (uint32_t)(0x64A858u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE970, __imp__sub_002FE970)

X86_FUNC(__imp__sub_002FE990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE990 movss xmm0, dword ptr [0x0064A858]
	{ uint32_t ea = (uint32_t)(0x64A858u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE998 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FE9A0 movss [0x0064A868], xmm0
	{ uint32_t ea = (uint32_t)(0x64A868u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE9A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE990, __imp__sub_002FE990)

X86_FUNC(__imp__sub_002FE9B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE9B0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE9B8 movss [0x0064A854], xmm0
	{ uint32_t ea = (uint32_t)(0x64A854u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE9C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE9B0, __imp__sub_002FE9B0)

X86_FUNC(__imp__sub_002FE9D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE9D0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE9D8 movss [0x0064A86C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A86Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FE9E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE9D0, __imp__sub_002FE9D0)

X86_FUNC(__imp__sub_002FE9F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FE9F0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FE9F8 movss [0x0064A87C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A87Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEA00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FE9F0, __imp__sub_002FE9F0)

X86_FUNC(__imp__sub_002FEA10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEA10 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEA18 movss [0x0064A834], xmm0
	{ uint32_t ea = (uint32_t)(0x64A834u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEA20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEA10, __imp__sub_002FEA10)

X86_FUNC(__imp__sub_002FEA30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEA30 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEA38 movss [0x0064A830], xmm0
	{ uint32_t ea = (uint32_t)(0x64A830u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEA40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEA30, __imp__sub_002FEA30)

X86_FUNC(__imp__sub_002FEA50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEA50 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEA58 movss [0x0064A860], xmm0
	{ uint32_t ea = (uint32_t)(0x64A860u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEA60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEA50, __imp__sub_002FEA50)

X86_FUNC(__imp__sub_002FEA70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEA70 movss xmm0, dword ptr [0x0064A830]
	{ uint32_t ea = (uint32_t)(0x64A830u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEA78 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FEA80 movss [0x0064A884], xmm0
	{ uint32_t ea = (uint32_t)(0x64A884u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEA88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEA70, __imp__sub_002FEA70)

X86_FUNC(__imp__sub_002FEA90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEA90 movss xmm0, dword ptr [0x0064A860]
	{ uint32_t ea = (uint32_t)(0x64A860u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEA98 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FEAA0 movss [0x0064A844], xmm0
	{ uint32_t ea = (uint32_t)(0x64A844u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEAA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEA90, __imp__sub_002FEA90)

X86_FUNC(__imp__sub_002FEAB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEAB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEAB8 movss [0x0064A870], xmm0
	{ uint32_t ea = (uint32_t)(0x64A870u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEAC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEAB0, __imp__sub_002FEAB0)

X86_FUNC(__imp__sub_002FEAD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEAD0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEAD8 movss [0x0064A878], xmm0
	{ uint32_t ea = (uint32_t)(0x64A878u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEAE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEAD0, __imp__sub_002FEAD0)

X86_FUNC(__imp__sub_002FEAF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEAF0 movss xmm0, dword ptr [0x0064A878]
	{ uint32_t ea = (uint32_t)(0x64A878u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEAF8 movss [0x0064A828], xmm0
	{ uint32_t ea = (uint32_t)(0x64A828u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEB00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEAF0, __imp__sub_002FEAF0)

X86_FUNC(__imp__sub_002FEB10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEB10 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEB18 movss [0x0064A83C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A83Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEB20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEB10, __imp__sub_002FEB10)

X86_FUNC(__imp__sub_002FEB30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEB30 movss xmm0, dword ptr [0x0064A860]
	{ uint32_t ea = (uint32_t)(0x64A860u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEB38 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FEB40 movss [0x0064A84C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A84Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEB48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEB30, __imp__sub_002FEB30)

X86_FUNC(__imp__sub_002FEB50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEB50 movss xmm0, dword ptr [0x0064A860]
	{ uint32_t ea = (uint32_t)(0x64A860u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEB58 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FEB60 movss [0x0064A840], xmm0
	{ uint32_t ea = (uint32_t)(0x64A840u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEB68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEB50, __imp__sub_002FEB50)

X86_FUNC(__imp__sub_002FEB70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEB70 movss xmm0, dword ptr [0x0064A860]
	{ uint32_t ea = (uint32_t)(0x64A860u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEB78 subss xmm0, [0x0064A840]
	{ uint32_t ea = (uint32_t)(0x64A840u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FEB80 movss [0x0064A824], xmm0
	{ uint32_t ea = (uint32_t)(0x64A824u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEB88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEB70, __imp__sub_002FEB70)

X86_FUNC(__imp__sub_002FEB90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEB90 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEB98 movss [0x0064A8B4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A8B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEBA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEB90, __imp__sub_002FEB90)

X86_FUNC(__imp__sub_002FEBB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEBB0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEBB8 movss [0x0064A8C8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A8C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEBC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEBB0, __imp__sub_002FEBB0)

X86_FUNC(__imp__sub_002FEBD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEBD0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEBD8 movss [0x0064A8A0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A8A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEBE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEBD0, __imp__sub_002FEBD0)

X86_FUNC(__imp__sub_002FEBF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEBF0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEBF8 movss [0x0064A894], xmm0
	{ uint32_t ea = (uint32_t)(0x64A894u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEC00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEBF0, __imp__sub_002FEBF0)

X86_FUNC(__imp__sub_002FEC10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEC10 movss xmm0, dword ptr [0x0064A894]
	{ uint32_t ea = (uint32_t)(0x64A894u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEC18 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FEC20 movss [0x0064A8E4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A8E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEC28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEC10, __imp__sub_002FEC10)

X86_FUNC(__imp__sub_002FEC30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEC30 movss xmm0, dword ptr [0x0064A894]
	{ uint32_t ea = (uint32_t)(0x64A894u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEC38 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FEC40 movss [0x0064A8D8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A8D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEC48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEC30, __imp__sub_002FEC30)

X86_FUNC(__imp__sub_002FEC50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEC50 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEC58 movss [0x0064A8C0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A8C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEC60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEC50, __imp__sub_002FEC50)

X86_FUNC(__imp__sub_002FEC70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEC70 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEC78 movss [0x0064A8D0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A8D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEC80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEC70, __imp__sub_002FEC70)

X86_FUNC(__imp__sub_002FEC90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEC90 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEC98 movss [0x0064A89C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A89Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FECA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEC90, __imp__sub_002FEC90)

X86_FUNC(__imp__sub_002FECB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FECB0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FECB8 movss [0x0064A8CC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A8CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FECC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FECB0, __imp__sub_002FECB0)

X86_FUNC(__imp__sub_002FECD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FECD0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FECD8 movss [0x0064A8BC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A8BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FECE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FECD0, __imp__sub_002FECD0)

X86_FUNC(__imp__sub_002FECF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FECF0 movss xmm0, dword ptr [0x0064A8BC]
	{ uint32_t ea = (uint32_t)(0x64A8BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FECF8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FED00 movss [0x0064A888], xmm0
	{ uint32_t ea = (uint32_t)(0x64A888u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FED08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FECF0, __imp__sub_002FECF0)

X86_FUNC(__imp__sub_002FED10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FED10 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FED18 movss [0x0064A8E0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A8E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FED20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FED10, __imp__sub_002FED10)

X86_FUNC(__imp__sub_002FED30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FED30 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FED38 movss [0x0064A8B8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A8B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FED40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FED30, __imp__sub_002FED30)

X86_FUNC(__imp__sub_002FED50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FED50 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FED58 movss [0x0064A898], xmm0
	{ uint32_t ea = (uint32_t)(0x64A898u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FED60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FED50, __imp__sub_002FED50)

X86_FUNC(__imp__sub_002FED70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FED70 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FED78 movss [0x0064A8C4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A8C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FED80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FED70, __imp__sub_002FED70)

X86_FUNC(__imp__sub_002FED90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FED90 movss xmm0, dword ptr [0x0064A898]
	{ uint32_t ea = (uint32_t)(0x64A898u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FED98 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FEDA0 movss [0x0064A8E8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A8E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEDA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FED90, __imp__sub_002FED90)

X86_FUNC(__imp__sub_002FEDB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEDB0 movss xmm0, dword ptr [0x0064A8C4]
	{ uint32_t ea = (uint32_t)(0x64A8C4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEDB8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FEDC0 movss [0x0064A8AC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A8ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEDC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEDB0, __imp__sub_002FEDB0)

X86_FUNC(__imp__sub_002FEDD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEDD0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEDD8 movss [0x0064A8D4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A8D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEDE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEDD0, __imp__sub_002FEDD0)

X86_FUNC(__imp__sub_002FEDF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEDF0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEDF8 movss [0x0064A8DC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A8DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEE00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEDF0, __imp__sub_002FEDF0)

X86_FUNC(__imp__sub_002FEE10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEE10 movss xmm0, dword ptr [0x0064A8DC]
	{ uint32_t ea = (uint32_t)(0x64A8DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEE18 movss [0x0064A890], xmm0
	{ uint32_t ea = (uint32_t)(0x64A890u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEE20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEE10, __imp__sub_002FEE10)

X86_FUNC(__imp__sub_002FEE30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEE30 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEE38 movss [0x0064A8A4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A8A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEE40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEE30, __imp__sub_002FEE30)

X86_FUNC(__imp__sub_002FEE50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEE50 movss xmm0, dword ptr [0x0064A8C4]
	{ uint32_t ea = (uint32_t)(0x64A8C4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEE58 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FEE60 movss [0x0064A8B0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A8B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEE68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEE50, __imp__sub_002FEE50)

X86_FUNC(__imp__sub_002FEE70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEE70 movss xmm0, dword ptr [0x0064A8C4]
	{ uint32_t ea = (uint32_t)(0x64A8C4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEE78 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FEE80 movss [0x0064A8A8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A8A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEE88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEE70, __imp__sub_002FEE70)

X86_FUNC(__imp__sub_002FEE90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEE90 movss xmm0, dword ptr [0x0064A8C4]
	{ uint32_t ea = (uint32_t)(0x64A8C4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEE98 subss xmm0, [0x0064A8A8]
	{ uint32_t ea = (uint32_t)(0x64A8A8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FEEA0 movss [0x0064A88C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A88Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEEA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEE90, __imp__sub_002FEE90)

X86_FUNC(__imp__sub_002FEEB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEEB0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEEB8 movss [0x0064A8F4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A8F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEEC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEEB0, __imp__sub_002FEEB0)

X86_FUNC(__imp__sub_002FEED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEED0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEED8 movss [0x0064A8FC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A8FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEEE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEED0, __imp__sub_002FEED0)

X86_FUNC(__imp__sub_002FEEF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEEF0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEEF8 movss [0x0064A8F0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A8F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEF00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEEF0, __imp__sub_002FEEF0)

X86_FUNC(__imp__sub_002FEF10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEF10 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEF18 movss [0x0064A8EC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A8ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEF20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEF10, __imp__sub_002FEF10)

X86_FUNC(__imp__sub_002FEF30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEF30 movss xmm0, dword ptr [0x0064A8EC]
	{ uint32_t ea = (uint32_t)(0x64A8ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEF38 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FEF40 movss [0x0064A904], xmm0
	{ uint32_t ea = (uint32_t)(0x64A904u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEF48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEF30, __imp__sub_002FEF30)

X86_FUNC(__imp__sub_002FEF50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEF50 movss xmm0, dword ptr [0x0064A8EC]
	{ uint32_t ea = (uint32_t)(0x64A8ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEF58 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FEF60 movss [0x0064A900], xmm0
	{ uint32_t ea = (uint32_t)(0x64A900u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEF68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEF50, __imp__sub_002FEF50)

X86_FUNC(__imp__sub_002FEF70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEF70 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEF78 movss [0x0064A8F8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A8F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEF80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEF70, __imp__sub_002FEF70)

X86_FUNC(__imp__sub_002FEF90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEF90 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEF98 movss [0x0064A910], xmm0
	{ uint32_t ea = (uint32_t)(0x64A910u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEFA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEF90, __imp__sub_002FEF90)

X86_FUNC(__imp__sub_002FEFB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEFB0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEFB8 movss [0x0064A918], xmm0
	{ uint32_t ea = (uint32_t)(0x64A918u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEFC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEFB0, __imp__sub_002FEFB0)

X86_FUNC(__imp__sub_002FEFD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEFD0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEFD8 movss [0x0064A90C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A90Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FEFE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEFD0, __imp__sub_002FEFD0)

X86_FUNC(__imp__sub_002FEFF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FEFF0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FEFF8 movss [0x0064A908], xmm0
	{ uint32_t ea = (uint32_t)(0x64A908u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FEFF0, __imp__sub_002FEFF0)

X86_FUNC(__imp__sub_002FF010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF010 movss xmm0, dword ptr [0x0064A908]
	{ uint32_t ea = (uint32_t)(0x64A908u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF018 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FF020 movss [0x0064A920], xmm0
	{ uint32_t ea = (uint32_t)(0x64A920u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF028 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF010, __imp__sub_002FF010)

X86_FUNC(__imp__sub_002FF030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF030 movss xmm0, dword ptr [0x0064A908]
	{ uint32_t ea = (uint32_t)(0x64A908u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF038 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FF040 movss [0x0064A91C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A91Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF048 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF030, __imp__sub_002FF030)

X86_FUNC(__imp__sub_002FF050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF050 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF058 movss [0x0064A914], xmm0
	{ uint32_t ea = (uint32_t)(0x64A914u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF050, __imp__sub_002FF050)

X86_FUNC(__imp__sub_002FF070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF070 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF078 movss [0x0064A92C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A92Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF070, __imp__sub_002FF070)

X86_FUNC(__imp__sub_002FF090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF090 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF098 movss [0x0064A934], xmm0
	{ uint32_t ea = (uint32_t)(0x64A934u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF0A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF090, __imp__sub_002FF090)

X86_FUNC(__imp__sub_002FF0B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF0B0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF0B8 movss [0x0064A928], xmm0
	{ uint32_t ea = (uint32_t)(0x64A928u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF0C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF0B0, __imp__sub_002FF0B0)

X86_FUNC(__imp__sub_002FF0D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF0D0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF0D8 movss [0x0064A924], xmm0
	{ uint32_t ea = (uint32_t)(0x64A924u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF0E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF0D0, __imp__sub_002FF0D0)

X86_FUNC(__imp__sub_002FF0F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF0F0 movss xmm0, dword ptr [0x0064A924]
	{ uint32_t ea = (uint32_t)(0x64A924u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF0F8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FF100 movss [0x0064A93C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A93Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF108 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF0F0, __imp__sub_002FF0F0)

X86_FUNC(__imp__sub_002FF110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF110 movss xmm0, dword ptr [0x0064A924]
	{ uint32_t ea = (uint32_t)(0x64A924u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF118 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FF120 movss [0x0064A938], xmm0
	{ uint32_t ea = (uint32_t)(0x64A938u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF128 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF110, __imp__sub_002FF110)

X86_FUNC(__imp__sub_002FF130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF130 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF138 movss [0x0064A930], xmm0
	{ uint32_t ea = (uint32_t)(0x64A930u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF140 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF130, __imp__sub_002FF130)

X86_FUNC(__imp__sub_002FF150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF150 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF158 movss [0x0064A970], xmm0
	{ uint32_t ea = (uint32_t)(0x64A970u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF150, __imp__sub_002FF150)

X86_FUNC(__imp__sub_002FF170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF170 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF178 movss [0x0064A984], xmm0
	{ uint32_t ea = (uint32_t)(0x64A984u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF170, __imp__sub_002FF170)

X86_FUNC(__imp__sub_002FF190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF190 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF198 movss [0x0064A958], xmm0
	{ uint32_t ea = (uint32_t)(0x64A958u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF1A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF190, __imp__sub_002FF190)

X86_FUNC(__imp__sub_002FF1B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF1B0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF1B8 movss [0x0064A948], xmm0
	{ uint32_t ea = (uint32_t)(0x64A948u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF1C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF1B0, __imp__sub_002FF1B0)

X86_FUNC(__imp__sub_002FF1D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF1D0 movss xmm0, dword ptr [0x0064A948]
	{ uint32_t ea = (uint32_t)(0x64A948u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF1D8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FF1E0 movss [0x0064A9A0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A9A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF1E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF1D0, __imp__sub_002FF1D0)

X86_FUNC(__imp__sub_002FF1F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF1F0 movss xmm0, dword ptr [0x0064A948]
	{ uint32_t ea = (uint32_t)(0x64A948u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF1F8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FF200 movss [0x0064A994], xmm0
	{ uint32_t ea = (uint32_t)(0x64A994u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF208 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF1F0, __imp__sub_002FF1F0)

X86_FUNC(__imp__sub_002FF210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF210 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF218 movss [0x0064A97C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A97Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF220 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF210, __imp__sub_002FF210)

X86_FUNC(__imp__sub_002FF230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF230 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF238 movss [0x0064A968], xmm0
	{ uint32_t ea = (uint32_t)(0x64A968u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF230, __imp__sub_002FF230)

X86_FUNC(__imp__sub_002FF250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF250 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF258 movss [0x0064A978], xmm0
	{ uint32_t ea = (uint32_t)(0x64A978u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF250, __imp__sub_002FF250)

X86_FUNC(__imp__sub_002FF270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF270 movss xmm0, dword ptr [0x0064A978]
	{ uint32_t ea = (uint32_t)(0x64A978u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF278 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FF280 movss [0x0064A988], xmm0
	{ uint32_t ea = (uint32_t)(0x64A988u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF288 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF270, __imp__sub_002FF270)

X86_FUNC(__imp__sub_002FF290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF290 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF298 movss [0x0064A974], xmm0
	{ uint32_t ea = (uint32_t)(0x64A974u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF2A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF290, __imp__sub_002FF290)

X86_FUNC(__imp__sub_002FF2B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF2B0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF2B8 movss [0x0064A98C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A98Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF2C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF2B0, __imp__sub_002FF2B0)

X86_FUNC(__imp__sub_002FF2D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF2D0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF2D8 movss [0x0064A99C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A99Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF2E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF2D0, __imp__sub_002FF2D0)

X86_FUNC(__imp__sub_002FF2F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF2F0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF2F8 movss [0x0064A954], xmm0
	{ uint32_t ea = (uint32_t)(0x64A954u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF300 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF2F0, __imp__sub_002FF2F0)

X86_FUNC(__imp__sub_002FF310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF310 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF318 movss [0x0064A94C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A94Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF320 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF310, __imp__sub_002FF310)

X86_FUNC(__imp__sub_002FF330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF330 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF338 movss [0x0064A980], xmm0
	{ uint32_t ea = (uint32_t)(0x64A980u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF330, __imp__sub_002FF330)

X86_FUNC(__imp__sub_002FF350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF350 movss xmm0, dword ptr [0x0064A94C]
	{ uint32_t ea = (uint32_t)(0x64A94Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF358 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FF360 movss [0x0064A9A4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A9A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF368 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF350, __imp__sub_002FF350)

X86_FUNC(__imp__sub_002FF370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF370 movss xmm0, dword ptr [0x0064A980]
	{ uint32_t ea = (uint32_t)(0x64A980u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF378 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FF380 movss [0x0064A964], xmm0
	{ uint32_t ea = (uint32_t)(0x64A964u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF388 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF370, __imp__sub_002FF370)

X86_FUNC(__imp__sub_002FF390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF390 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF398 movss [0x0064A990], xmm0
	{ uint32_t ea = (uint32_t)(0x64A990u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF3A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF390, __imp__sub_002FF390)

X86_FUNC(__imp__sub_002FF3B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF3B0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF3B8 movss [0x0064A998], xmm0
	{ uint32_t ea = (uint32_t)(0x64A998u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF3C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF3B0, __imp__sub_002FF3B0)

X86_FUNC(__imp__sub_002FF3D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF3D0 movss xmm0, dword ptr [0x0064A998]
	{ uint32_t ea = (uint32_t)(0x64A998u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF3D8 movss [0x0064A944], xmm0
	{ uint32_t ea = (uint32_t)(0x64A944u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF3E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF3D0, __imp__sub_002FF3D0)

X86_FUNC(__imp__sub_002FF3F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF3F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF3F8 movss [0x0064A95C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A95Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF400 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF3F0, __imp__sub_002FF3F0)

X86_FUNC(__imp__sub_002FF410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF410 movss xmm0, dword ptr [0x0064A980]
	{ uint32_t ea = (uint32_t)(0x64A980u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF418 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FF420 movss [0x0064A96C], xmm0
	{ uint32_t ea = (uint32_t)(0x64A96Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF428 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF410, __imp__sub_002FF410)

X86_FUNC(__imp__sub_002FF430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF430 movss xmm0, dword ptr [0x0064A980]
	{ uint32_t ea = (uint32_t)(0x64A980u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF438 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FF440 movss [0x0064A960], xmm0
	{ uint32_t ea = (uint32_t)(0x64A960u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF448 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF430, __imp__sub_002FF430)

X86_FUNC(__imp__sub_002FF450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF450 movss xmm0, dword ptr [0x0064A980]
	{ uint32_t ea = (uint32_t)(0x64A980u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF458 subss xmm0, [0x0064A960]
	{ uint32_t ea = (uint32_t)(0x64A960u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FF460 movss [0x0064A940], xmm0
	{ uint32_t ea = (uint32_t)(0x64A940u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF468 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF450, __imp__sub_002FF450)

X86_FUNC(__imp__sub_002FF470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF470 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF478 movss [0x0064A950], xmm0
	{ uint32_t ea = (uint32_t)(0x64A950u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF470, __imp__sub_002FF470)

X86_FUNC(__imp__sub_002FF490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF490 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF498 movss [0x0064A9B8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A9B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF4A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF490, __imp__sub_002FF490)

X86_FUNC(__imp__sub_002FF4B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF4B0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF4B8 movss [0x0064A9C8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A9C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF4C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF4B0, __imp__sub_002FF4B0)

X86_FUNC(__imp__sub_002FF4D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF4D0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF4D8 movss [0x0064A9B0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A9B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF4E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF4D0, __imp__sub_002FF4D0)

X86_FUNC(__imp__sub_002FF4F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF4F0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF4F8 movss [0x0064A9A8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A9A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF4F0, __imp__sub_002FF4F0)

X86_FUNC(__imp__sub_002FF510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF510 movss xmm0, dword ptr [0x0064A9A8]
	{ uint32_t ea = (uint32_t)(0x64A9A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF518 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FF520 movss [0x0064A9DC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A9DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF528 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF510, __imp__sub_002FF510)

X86_FUNC(__imp__sub_002FF530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF530 movss xmm0, dword ptr [0x0064A9A8]
	{ uint32_t ea = (uint32_t)(0x64A9A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF538 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FF540 movss [0x0064A9D4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A9D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF548 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF530, __imp__sub_002FF530)

X86_FUNC(__imp__sub_002FF550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF550 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF558 movss [0x0064A9C4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A9C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF550, __imp__sub_002FF550)

X86_FUNC(__imp__sub_002FF570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF570 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF578 movss [0x0064A9B4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A9B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF570, __imp__sub_002FF570)

X86_FUNC(__imp__sub_002FF590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF590 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF598 movss [0x0064A9C0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A9C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF5A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF590, __imp__sub_002FF590)

X86_FUNC(__imp__sub_002FF5B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF5B0 movss xmm0, dword ptr [0x0064A9C0]
	{ uint32_t ea = (uint32_t)(0x64A9C0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF5B8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FF5C0 movss [0x0064A9CC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A9CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF5C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF5B0, __imp__sub_002FF5B0)

X86_FUNC(__imp__sub_002FF5D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF5D0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF5D8 movss [0x0064A9BC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A9BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF5E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF5D0, __imp__sub_002FF5D0)

X86_FUNC(__imp__sub_002FF5F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF5F0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF5F8 movss [0x0064A9D0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A9D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF5F0, __imp__sub_002FF5F0)

X86_FUNC(__imp__sub_002FF610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF610 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF618 movss [0x0064A9D8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A9D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF610, __imp__sub_002FF610)

X86_FUNC(__imp__sub_002FF630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF630 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF638 movss [0x0064A9AC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A9ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF630, __imp__sub_002FF630)

X86_FUNC(__imp__sub_002FF650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF650 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF658 movss [0x0064A9F0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A9F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF650, __imp__sub_002FF650)

X86_FUNC(__imp__sub_002FF670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF670 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF678 movss [0x0064AA00], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF670, __imp__sub_002FF670)

X86_FUNC(__imp__sub_002FF690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF690 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF698 movss [0x0064A9E8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A9E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF6A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF690, __imp__sub_002FF690)

X86_FUNC(__imp__sub_002FF6B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF6B0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF6B8 movss [0x0064A9E0], xmm0
	{ uint32_t ea = (uint32_t)(0x64A9E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF6C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF6B0, __imp__sub_002FF6B0)

X86_FUNC(__imp__sub_002FF6D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF6D0 movss xmm0, dword ptr [0x0064A9E0]
	{ uint32_t ea = (uint32_t)(0x64A9E0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF6D8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FF6E0 movss [0x0064AA14], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF6E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF6D0, __imp__sub_002FF6D0)

X86_FUNC(__imp__sub_002FF6F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF6F0 movss xmm0, dword ptr [0x0064A9E0]
	{ uint32_t ea = (uint32_t)(0x64A9E0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF6F8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FF700 movss [0x0064AA0C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF708 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF6F0, __imp__sub_002FF6F0)

X86_FUNC(__imp__sub_002FF710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF710 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF718 movss [0x0064A9FC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A9FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF710, __imp__sub_002FF710)

X86_FUNC(__imp__sub_002FF730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF730 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF738 movss [0x0064A9EC], xmm0
	{ uint32_t ea = (uint32_t)(0x64A9ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF730, __imp__sub_002FF730)

X86_FUNC(__imp__sub_002FF750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF750 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF758 movss [0x0064A9F8], xmm0
	{ uint32_t ea = (uint32_t)(0x64A9F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF750, __imp__sub_002FF750)

X86_FUNC(__imp__sub_002FF770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF770 movss xmm0, dword ptr [0x0064A9F8]
	{ uint32_t ea = (uint32_t)(0x64A9F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF778 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FF780 movss [0x0064AA04], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF788 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF770, __imp__sub_002FF770)

X86_FUNC(__imp__sub_002FF790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF790 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF798 movss [0x0064A9F4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A9F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF7A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF790, __imp__sub_002FF790)

X86_FUNC(__imp__sub_002FF7B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF7B0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF7B8 movss [0x0064AA08], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF7C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF7B0, __imp__sub_002FF7B0)

X86_FUNC(__imp__sub_002FF7D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF7D0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF7D8 movss [0x0064AA10], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF7E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF7D0, __imp__sub_002FF7D0)

X86_FUNC(__imp__sub_002FF7F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF7F0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF7F8 movss [0x0064A9E4], xmm0
	{ uint32_t ea = (uint32_t)(0x64A9E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF7F0, __imp__sub_002FF7F0)

X86_FUNC(__imp__sub_002FF810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF810 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF818 movss [0x0064AA28], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF810, __imp__sub_002FF810)

X86_FUNC(__imp__sub_002FF830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF830 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF838 movss [0x0064AA38], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF830, __imp__sub_002FF830)

X86_FUNC(__imp__sub_002FF850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF850 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF858 movss [0x0064AA24], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF850, __imp__sub_002FF850)

X86_FUNC(__imp__sub_002FF870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF870 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF878 movss [0x0064AA18], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF880 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF870, __imp__sub_002FF870)

X86_FUNC(__imp__sub_002FF890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF890 movss xmm0, dword ptr [0x0064AA18]
	{ uint32_t ea = (uint32_t)(0x64AA18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF898 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FF8A0 movss [0x0064AA4C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF8A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF890, __imp__sub_002FF890)

X86_FUNC(__imp__sub_002FF8B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF8B0 movss xmm0, dword ptr [0x0064AA18]
	{ uint32_t ea = (uint32_t)(0x64AA18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF8B8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FF8C0 movss [0x0064AA44], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF8C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF8B0, __imp__sub_002FF8B0)

X86_FUNC(__imp__sub_002FF8D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF8D0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF8D8 movss [0x0064AA34], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF8E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF8D0, __imp__sub_002FF8D0)

X86_FUNC(__imp__sub_002FF8F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF8F0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF8F8 movss [0x0064AA2C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF8F0, __imp__sub_002FF8F0)

X86_FUNC(__imp__sub_002FF910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF910 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF918 movss [0x0064AA1C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF910, __imp__sub_002FF910)

X86_FUNC(__imp__sub_002FF930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF930 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF938 movss [0x0064AA3C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF930, __imp__sub_002FF930)

X86_FUNC(__imp__sub_002FF950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF950 movss xmm0, dword ptr [0x0064AA3C]
	{ uint32_t ea = (uint32_t)(0x64AA3Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF958 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FF960 movss [0x0064AA30], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF968 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF950, __imp__sub_002FF950)

X86_FUNC(__imp__sub_002FF970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF970 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF978 movss [0x0064AA40], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF970, __imp__sub_002FF970)

X86_FUNC(__imp__sub_002FF990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF990 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF998 movss [0x0064AA48], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF9A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF990, __imp__sub_002FF990)

X86_FUNC(__imp__sub_002FF9B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF9B0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF9B8 movss [0x0064AA20], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF9C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF9B0, __imp__sub_002FF9B0)

X86_FUNC(__imp__sub_002FF9D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF9D0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF9D8 movss [0x0064AA80], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FF9E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF9D0, __imp__sub_002FF9D0)

X86_FUNC(__imp__sub_002FF9F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FF9F0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FF9F8 movss [0x0064AA98], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFA00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FF9F0, __imp__sub_002FF9F0)

X86_FUNC(__imp__sub_002FFA10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFA10 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFA18 movss [0x0064AA6C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFA20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFA10, __imp__sub_002FFA10)

X86_FUNC(__imp__sub_002FFA30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFA30 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFA38 movss [0x0064AA54], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFA40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFA30, __imp__sub_002FFA30)

X86_FUNC(__imp__sub_002FFA50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFA50 movss xmm0, dword ptr [0x0064AA54]
	{ uint32_t ea = (uint32_t)(0x64AA54u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFA58 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FFA60 movss [0x0064AAB4], xmm0
	{ uint32_t ea = (uint32_t)(0x64AAB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFA68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFA50, __imp__sub_002FFA50)

X86_FUNC(__imp__sub_002FFA70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFA70 movss xmm0, dword ptr [0x0064AA54]
	{ uint32_t ea = (uint32_t)(0x64AA54u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFA78 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FFA80 movss [0x0064AAA8], xmm0
	{ uint32_t ea = (uint32_t)(0x64AAA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFA88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFA70, __imp__sub_002FFA70)

X86_FUNC(__imp__sub_002FFA90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFA90 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFA98 movss [0x0064AA90], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFAA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFA90, __imp__sub_002FFA90)

X86_FUNC(__imp__sub_002FFAB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFAB0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFAB8 movss [0x0064AAA0], xmm0
	{ uint32_t ea = (uint32_t)(0x64AAA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFAC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFAB0, __imp__sub_002FFAB0)

X86_FUNC(__imp__sub_002FFAD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFAD0 movss xmm0, dword ptr [0x00407F18]
	{ uint32_t ea = (uint32_t)(0x407F18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFAD8 movss [0x0064AA5C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFAE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFAD0, __imp__sub_002FFAD0)

X86_FUNC(__imp__sub_002FFAF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFAF0 movss xmm0, dword ptr [0x00407F1C]
	{ uint32_t ea = (uint32_t)(0x407F1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFAF8 movss [0x0064AA9C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFB00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFAF0, __imp__sub_002FFAF0)

X86_FUNC(__imp__sub_002FFB10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFB10 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFB18 movss [0x0064AA88], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFB20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFB10, __imp__sub_002FFB10)

X86_FUNC(__imp__sub_002FFB30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFB30 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFB38 movss [0x0064AA8C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFB40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFB30, __imp__sub_002FFB30)

X86_FUNC(__imp__sub_002FFB50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFB50 movss xmm0, dword ptr [0x0064AA8C]
	{ uint32_t ea = (uint32_t)(0x64AA8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFB58 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FFB60 movss [0x0064AAB0], xmm0
	{ uint32_t ea = (uint32_t)(0x64AAB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFB68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFB50, __imp__sub_002FFB50)

X86_FUNC(__imp__sub_002FFB70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFB70 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFB78 movss [0x0064AA84], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFB80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFB70, __imp__sub_002FFB70)

X86_FUNC(__imp__sub_002FFB90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFB90 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFB98 movss [0x0064AA58], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFBA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFB90, __imp__sub_002FFB90)

X86_FUNC(__imp__sub_002FFBB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFBB0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFBB8 movss [0x0064AA94], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFBC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFBB0, __imp__sub_002FFBB0)

X86_FUNC(__imp__sub_002FFBD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFBD0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFBD8 movss [0x0064AA50], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFBE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFBD0, __imp__sub_002FFBD0)

X86_FUNC(__imp__sub_002FFBF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFBF0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFBF8 movss [0x0064AA70], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFC00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFBF0, __imp__sub_002FFBF0)

X86_FUNC(__imp__sub_002FFC10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFC10 movss xmm0, dword ptr [0x0064AA50]
	{ uint32_t ea = (uint32_t)(0x64AA50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFC18 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FFC20 movss [0x0064AAB8], xmm0
	{ uint32_t ea = (uint32_t)(0x64AAB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFC28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFC10, __imp__sub_002FFC10)

X86_FUNC(__imp__sub_002FFC30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFC30 movss xmm0, dword ptr [0x0064AA70]
	{ uint32_t ea = (uint32_t)(0x64AA70u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFC38 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FFC40 movss [0x0064AA78], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFC48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFC30, __imp__sub_002FFC30)

X86_FUNC(__imp__sub_002FFC50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFC50 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFC58 movss [0x0064AAA4], xmm0
	{ uint32_t ea = (uint32_t)(0x64AAA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFC60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFC50, __imp__sub_002FFC50)

X86_FUNC(__imp__sub_002FFC70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFC70 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFC78 movss [0x0064AAAC], xmm0
	{ uint32_t ea = (uint32_t)(0x64AAACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFC80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFC70, __imp__sub_002FFC70)

X86_FUNC(__imp__sub_002FFC90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFC90 movss xmm0, dword ptr [0x0064AAAC]
	{ uint32_t ea = (uint32_t)(0x64AAACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFC98 movss [0x0064AA7C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFCA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFC90, __imp__sub_002FFC90)

X86_FUNC(__imp__sub_002FFCB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFCB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFCB8 movss [0x0064AA74], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFCC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFCB0, __imp__sub_002FFCB0)

X86_FUNC(__imp__sub_002FFCD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFCD0 movss xmm0, dword ptr [0x0064AA70]
	{ uint32_t ea = (uint32_t)(0x64AA70u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFCD8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FFCE0 movss [0x0064AA60], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFCE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFCD0, __imp__sub_002FFCD0)

X86_FUNC(__imp__sub_002FFCF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFCF0 movss xmm0, dword ptr [0x0064AA70]
	{ uint32_t ea = (uint32_t)(0x64AA70u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFCF8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FFD00 movss [0x0064AA68], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFD08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFCF0, __imp__sub_002FFCF0)

X86_FUNC(__imp__sub_002FFD10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFD10 movss xmm0, dword ptr [0x0064AA70]
	{ uint32_t ea = (uint32_t)(0x64AA70u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFD18 subss xmm0, [0x0064AA68]
	{ uint32_t ea = (uint32_t)(0x64AA68u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002FFD20 movss [0x0064AA64], xmm0
	{ uint32_t ea = (uint32_t)(0x64AA64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFD28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFD10, __imp__sub_002FFD10)

X86_FUNC(__imp__sub_002FFD30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFD30 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFD38 movss [0x0064AACC], xmm0
	{ uint32_t ea = (uint32_t)(0x64AACCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFD40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFD30, __imp__sub_002FFD30)

X86_FUNC(__imp__sub_002FFD50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFD50 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFD58 movss [0x0064AADC], xmm0
	{ uint32_t ea = (uint32_t)(0x64AADCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFD60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFD50, __imp__sub_002FFD50)

X86_FUNC(__imp__sub_002FFD70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFD70 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFD78 movss [0x0064AAC8], xmm0
	{ uint32_t ea = (uint32_t)(0x64AAC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFD80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFD70, __imp__sub_002FFD70)

X86_FUNC(__imp__sub_002FFD90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFD90 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFD98 movss [0x0064AAC0], xmm0
	{ uint32_t ea = (uint32_t)(0x64AAC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFDA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFD90, __imp__sub_002FFD90)

X86_FUNC(__imp__sub_002FFDB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFDB0 movss xmm0, dword ptr [0x0064AAC0]
	{ uint32_t ea = (uint32_t)(0x64AAC0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFDB8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FFDC0 movss [0x0064AAF0], xmm0
	{ uint32_t ea = (uint32_t)(0x64AAF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFDC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFDB0, __imp__sub_002FFDB0)

X86_FUNC(__imp__sub_002FFDD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFDD0 movss xmm0, dword ptr [0x0064AAC0]
	{ uint32_t ea = (uint32_t)(0x64AAC0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFDD8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FFDE0 movss [0x0064AAE8], xmm0
	{ uint32_t ea = (uint32_t)(0x64AAE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFDE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFDD0, __imp__sub_002FFDD0)

X86_FUNC(__imp__sub_002FFDF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFDF0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFDF8 movss [0x0064AAD8], xmm0
	{ uint32_t ea = (uint32_t)(0x64AAD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFE00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFDF0, __imp__sub_002FFDF0)

X86_FUNC(__imp__sub_002FFE10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFE10 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFE18 movss [0x0064AAE4], xmm0
	{ uint32_t ea = (uint32_t)(0x64AAE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFE20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFE10, __imp__sub_002FFE10)

X86_FUNC(__imp__sub_002FFE30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFE30 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFE38 movss [0x0064AAC4], xmm0
	{ uint32_t ea = (uint32_t)(0x64AAC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFE40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFE30, __imp__sub_002FFE30)

X86_FUNC(__imp__sub_002FFE50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFE50 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFE58 movss [0x0064AAE0], xmm0
	{ uint32_t ea = (uint32_t)(0x64AAE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFE60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFE50, __imp__sub_002FFE50)

X86_FUNC(__imp__sub_002FFE70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFE70 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFE78 movss [0x0064AAD4], xmm0
	{ uint32_t ea = (uint32_t)(0x64AAD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFE80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFE70, __imp__sub_002FFE70)

X86_FUNC(__imp__sub_002FFE90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFE90 movss xmm0, dword ptr [0x0064AAD4]
	{ uint32_t ea = (uint32_t)(0x64AAD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFE98 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002FFEA0 movss [0x0064AABC], xmm0
	{ uint32_t ea = (uint32_t)(0x64AABCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFEA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFE90, __imp__sub_002FFE90)

X86_FUNC(__imp__sub_002FFEB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFEB0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFEB8 movss [0x0064AAEC], xmm0
	{ uint32_t ea = (uint32_t)(0x64AAECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFEC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFEB0, __imp__sub_002FFEB0)

X86_FUNC(__imp__sub_002FFED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFED0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFED8 movss [0x0064AAD0], xmm0
	{ uint32_t ea = (uint32_t)(0x64AAD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFEE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFED0, __imp__sub_002FFED0)

X86_FUNC(__imp__sub_002FFEF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFEF0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFEF8 movss [0x0064AB28], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFF00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFEF0, __imp__sub_002FFEF0)

X86_FUNC(__imp__sub_002FFF10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFF10 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFF18 movss [0x0064AB40], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFF20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFF10, __imp__sub_002FFF10)

X86_FUNC(__imp__sub_002FFF30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFF30 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFF38 movss [0x0064AB0C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFF40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFF30, __imp__sub_002FFF30)

X86_FUNC(__imp__sub_002FFF50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFF50 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFF58 movss [0x0064AAFC], xmm0
	{ uint32_t ea = (uint32_t)(0x64AAFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFF60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFF50, __imp__sub_002FFF50)

X86_FUNC(__imp__sub_002FFF70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFF70 movss xmm0, dword ptr [0x0064AAFC]
	{ uint32_t ea = (uint32_t)(0x64AAFCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFF78 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FFF80 movss [0x0064AB5C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFF88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFF70, __imp__sub_002FFF70)

X86_FUNC(__imp__sub_002FFF90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFF90 movss xmm0, dword ptr [0x0064AAFC]
	{ uint32_t ea = (uint32_t)(0x64AAFCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFF98 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002FFFA0 movss [0x0064AB50], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFFA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFF90, __imp__sub_002FFF90)

X86_FUNC(__imp__sub_002FFFB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFFB0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFFB8 movss [0x0064AB34], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFFC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFFB0, __imp__sub_002FFFB0)

X86_FUNC(__imp__sub_002FFFD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFFD0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFFD8 movss [0x0064AB20], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002FFFE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002FFFD0, __imp__sub_002FFFD0)

X86_FUNC(__imp__sub_002FFFF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002FFFF0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002FFFF8 movss [0x0064AB30], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	{ X86_SAVE_FLAGS(); sub_00300000(ctx, base); return; }
}
X86_WEAK_FUNC(sub_002FFFF0, __imp__sub_002FFFF0)

X86_FUNC(__imp__sub_00300000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300000, __imp__sub_00300000)

X86_FUNC(__imp__sub_00300010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300010 movss xmm0, dword ptr [0x0064AB30]
	{ uint32_t ea = (uint32_t)(0x64AB30u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300018 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 00300020 movss [0x0064AB44], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300028 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300010, __imp__sub_00300010)

X86_FUNC(__imp__sub_0030002F) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0030002F int3
	x86_trap(ctx, 0x30002F, "int3");
}
X86_WEAK_FUNC(sub_0030002F, __imp__sub_0030002F)

X86_FUNC(__imp__sub_00300030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300030 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300038 movss [0x0064AB2C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300030, __imp__sub_00300030)

X86_FUNC(__imp__sub_00300050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300050 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300058 movss [0x0064AB48], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300050, __imp__sub_00300050)

X86_FUNC(__imp__sub_00300070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300070 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300078 movss [0x0064AB58], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300070, __imp__sub_00300070)

X86_FUNC(__imp__sub_00300090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300090 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300098 movss [0x0064AB08], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003000A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300090, __imp__sub_00300090)

X86_FUNC(__imp__sub_003000B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003000B0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003000B8 movss [0x0064AB00], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003000C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003000B0, __imp__sub_003000B0)

X86_FUNC(__imp__sub_003000D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003000D0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003000D8 movss [0x0064AB3C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003000E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003000D0, __imp__sub_003000D0)

X86_FUNC(__imp__sub_003000F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003000F0 movss xmm0, dword ptr [0x0064AB00]
	{ uint32_t ea = (uint32_t)(0x64AB00u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003000F8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00300100 movss [0x0064AB60], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300108 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003000F0, __imp__sub_003000F0)

X86_FUNC(__imp__sub_00300110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300110 movss xmm0, dword ptr [0x0064AB3C]
	{ uint32_t ea = (uint32_t)(0x64AB3Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300118 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00300120 movss [0x0064AB1C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300128 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300110, __imp__sub_00300110)

X86_FUNC(__imp__sub_00300130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300130 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300138 movss [0x0064AB4C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300140 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300130, __imp__sub_00300130)

X86_FUNC(__imp__sub_00300150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300150 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300158 movss [0x0064AB54], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300150, __imp__sub_00300150)

X86_FUNC(__imp__sub_00300170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300170 movss xmm0, dword ptr [0x0064AB54]
	{ uint32_t ea = (uint32_t)(0x64AB54u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300178 movss [0x0064AAF8], xmm0
	{ uint32_t ea = (uint32_t)(0x64AAF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300170, __imp__sub_00300170)

X86_FUNC(__imp__sub_00300190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300190 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300198 movss [0x0064AB10], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003001A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300190, __imp__sub_00300190)

X86_FUNC(__imp__sub_003001B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003001B0 movss xmm0, dword ptr [0x0064AB3C]
	{ uint32_t ea = (uint32_t)(0x64AB3Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003001B8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 003001C0 movss [0x0064AB24], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003001C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003001B0, __imp__sub_003001B0)

X86_FUNC(__imp__sub_003001D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003001D0 movss xmm0, dword ptr [0x0064AB3C]
	{ uint32_t ea = (uint32_t)(0x64AB3Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003001D8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 003001E0 movss [0x0064AB18], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003001E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003001D0, __imp__sub_003001D0)

X86_FUNC(__imp__sub_003001F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003001F0 movss xmm0, dword ptr [0x0064AB3C]
	{ uint32_t ea = (uint32_t)(0x64AB3Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003001F8 subss xmm0, [0x0064AB18]
	{ uint32_t ea = (uint32_t)(0x64AB18u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	{ X86_SAVE_FLAGS(); sub_00300200(ctx, base); return; }
}
X86_WEAK_FUNC(sub_003001F0, __imp__sub_003001F0)

X86_FUNC(__imp__sub_00300200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300200 movss [0x0064AAF4], xmm0
	{ uint32_t ea = (uint32_t)(0x64AAF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300208 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300200, __imp__sub_00300200)

X86_FUNC(__imp__sub_00300210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300210 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300218 movss [0x0064AB04], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300220 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300210, __imp__sub_00300210)

X86_FUNC(__imp__sub_00300230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300230 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300238 divss xmm0, [0x0064AB04]
	{ uint32_t ea = (uint32_t)(0x64AB04u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 00300240 movss [0x0064AB14], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300248 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300230, __imp__sub_00300230)

X86_FUNC(__imp__sub_00300250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300250 movss xmm0, dword ptr [0x00407C10]
	{ uint32_t ea = (uint32_t)(0x407C10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300258 movss [0x0064AB38], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300250, __imp__sub_00300250)

X86_FUNC(__imp__sub_00300270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300270 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300278 movss [0x0064AB90], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300280 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300270, __imp__sub_00300270)

X86_FUNC(__imp__sub_00300290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300290 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300298 movss [0x0064ABA4], xmm0
	{ uint32_t ea = (uint32_t)(0x64ABA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003002A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300290, __imp__sub_00300290)

X86_FUNC(__imp__sub_003002B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003002B0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003002B8 movss [0x0064AB7C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003002C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003002B0, __imp__sub_003002B0)

X86_FUNC(__imp__sub_003002D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003002D0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003002D8 movss [0x0064AB70], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003002E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003002D0, __imp__sub_003002D0)

X86_FUNC(__imp__sub_003002F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003002F0 movss xmm0, dword ptr [0x0064AB70]
	{ uint32_t ea = (uint32_t)(0x64AB70u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003002F8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00300300 movss [0x0064ABC0], xmm0
	{ uint32_t ea = (uint32_t)(0x64ABC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300308 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003002F0, __imp__sub_003002F0)

X86_FUNC(__imp__sub_00300310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300310 movss xmm0, dword ptr [0x0064AB70]
	{ uint32_t ea = (uint32_t)(0x64AB70u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300318 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00300320 movss [0x0064ABB4], xmm0
	{ uint32_t ea = (uint32_t)(0x64ABB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300328 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300310, __imp__sub_00300310)

X86_FUNC(__imp__sub_00300330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300330 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300338 movss [0x0064AB9C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300330, __imp__sub_00300330)

X86_FUNC(__imp__sub_00300350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300350 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300358 movss [0x0064ABAC], xmm0
	{ uint32_t ea = (uint32_t)(0x64ABACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300350, __imp__sub_00300350)

X86_FUNC(__imp__sub_00300370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300370 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300378 movss [0x0064AB78], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300370, __imp__sub_00300370)

X86_FUNC(__imp__sub_00300390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300390 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300398 movss [0x0064ABA8], xmm0
	{ uint32_t ea = (uint32_t)(0x64ABA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003003A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300390, __imp__sub_00300390)

X86_FUNC(__imp__sub_003003B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003003B0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003003B8 movss [0x0064AB98], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003003C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003003B0, __imp__sub_003003B0)

X86_FUNC(__imp__sub_003003D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003003D0 movss xmm0, dword ptr [0x0064AB98]
	{ uint32_t ea = (uint32_t)(0x64AB98u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003003D8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 003003E0 movss [0x0064AB64], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003003E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003003D0, __imp__sub_003003D0)

X86_FUNC(__imp__sub_003003F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003003F0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003003F8 movss [0x0064ABBC], xmm0
	{ uint32_t ea = (uint32_t)(0x64ABBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	{ X86_SAVE_FLAGS(); sub_00300400(ctx, base); return; }
}
X86_WEAK_FUNC(sub_003003F0, __imp__sub_003003F0)

X86_FUNC(__imp__sub_00300400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300400 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300400, __imp__sub_00300400)

X86_FUNC(__imp__sub_00300410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300410 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300418 movss [0x0064AB94], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300410, __imp__sub_00300410)

X86_FUNC(__imp__sub_00300430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300430 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300438 movss [0x0064AB74], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300430, __imp__sub_00300430)

X86_FUNC(__imp__sub_00300450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300450 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300458 movss [0x0064ABA0], xmm0
	{ uint32_t ea = (uint32_t)(0x64ABA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300450, __imp__sub_00300450)

X86_FUNC(__imp__sub_00300470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300470 movss xmm0, dword ptr [0x0064AB74]
	{ uint32_t ea = (uint32_t)(0x64AB74u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300478 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00300480 movss [0x0064ABC4], xmm0
	{ uint32_t ea = (uint32_t)(0x64ABC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300488 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300470, __imp__sub_00300470)

X86_FUNC(__imp__sub_00300490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300490 movss xmm0, dword ptr [0x0064ABA0]
	{ uint32_t ea = (uint32_t)(0x64ABA0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300498 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 003004A0 movss [0x0064AB88], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003004A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300490, __imp__sub_00300490)

X86_FUNC(__imp__sub_003004B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003004B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003004B8 movss [0x0064ABB0], xmm0
	{ uint32_t ea = (uint32_t)(0x64ABB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003004C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003004B0, __imp__sub_003004B0)

X86_FUNC(__imp__sub_003004D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003004D0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003004D8 movss [0x0064ABB8], xmm0
	{ uint32_t ea = (uint32_t)(0x64ABB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003004E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003004D0, __imp__sub_003004D0)

X86_FUNC(__imp__sub_003004F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003004F0 movss xmm0, dword ptr [0x0064ABB8]
	{ uint32_t ea = (uint32_t)(0x64ABB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003004F8 movss [0x0064AB6C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003004F0, __imp__sub_003004F0)

X86_FUNC(__imp__sub_00300510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300510 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300518 movss [0x0064AB80], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300510, __imp__sub_00300510)

X86_FUNC(__imp__sub_00300530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300530 movss xmm0, dword ptr [0x0064ABA0]
	{ uint32_t ea = (uint32_t)(0x64ABA0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300538 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00300540 movss [0x0064AB8C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300548 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300530, __imp__sub_00300530)

X86_FUNC(__imp__sub_00300550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300550 movss xmm0, dword ptr [0x0064ABA0]
	{ uint32_t ea = (uint32_t)(0x64ABA0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300558 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00300560 movss [0x0064AB84], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300568 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300550, __imp__sub_00300550)

X86_FUNC(__imp__sub_00300570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300570 movss xmm0, dword ptr [0x0064ABA0]
	{ uint32_t ea = (uint32_t)(0x64ABA0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300578 subss xmm0, [0x0064AB84]
	{ uint32_t ea = (uint32_t)(0x64AB84u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00300580 movss [0x0064AB68], xmm0
	{ uint32_t ea = (uint32_t)(0x64AB68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300588 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300570, __imp__sub_00300570)

X86_FUNC(__imp__sub_00300590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300590 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300598 movss [0x0064ABD8], xmm0
	{ uint32_t ea = (uint32_t)(0x64ABD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003005A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300590, __imp__sub_00300590)

X86_FUNC(__imp__sub_003005B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003005B0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003005B8 movss [0x0064ABE8], xmm0
	{ uint32_t ea = (uint32_t)(0x64ABE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003005C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003005B0, __imp__sub_003005B0)

X86_FUNC(__imp__sub_003005D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003005D0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003005D8 movss [0x0064ABD4], xmm0
	{ uint32_t ea = (uint32_t)(0x64ABD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003005E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003005D0, __imp__sub_003005D0)

X86_FUNC(__imp__sub_003005F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003005F0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003005F8 movss [0x0064ABCC], xmm0
	{ uint32_t ea = (uint32_t)(0x64ABCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003005F0, __imp__sub_003005F0)

X86_FUNC(__imp__sub_00300610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300610 movss xmm0, dword ptr [0x0064ABCC]
	{ uint32_t ea = (uint32_t)(0x64ABCCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300618 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00300620 movss [0x0064ABFC], xmm0
	{ uint32_t ea = (uint32_t)(0x64ABFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300628 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300610, __imp__sub_00300610)

X86_FUNC(__imp__sub_00300630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300630 movss xmm0, dword ptr [0x0064ABCC]
	{ uint32_t ea = (uint32_t)(0x64ABCCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300638 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00300640 movss [0x0064ABF4], xmm0
	{ uint32_t ea = (uint32_t)(0x64ABF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300648 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300630, __imp__sub_00300630)

X86_FUNC(__imp__sub_00300650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300650 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300658 movss [0x0064ABE4], xmm0
	{ uint32_t ea = (uint32_t)(0x64ABE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300650, __imp__sub_00300650)

X86_FUNC(__imp__sub_00300670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300670 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300678 movss [0x0064ABF0], xmm0
	{ uint32_t ea = (uint32_t)(0x64ABF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300670, __imp__sub_00300670)

X86_FUNC(__imp__sub_00300690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300690 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300698 movss [0x0064ABD0], xmm0
	{ uint32_t ea = (uint32_t)(0x64ABD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003006A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300690, __imp__sub_00300690)

X86_FUNC(__imp__sub_003006B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003006B0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003006B8 movss [0x0064ABEC], xmm0
	{ uint32_t ea = (uint32_t)(0x64ABECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003006C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003006B0, __imp__sub_003006B0)

X86_FUNC(__imp__sub_003006D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003006D0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003006D8 movss [0x0064ABE0], xmm0
	{ uint32_t ea = (uint32_t)(0x64ABE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003006E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003006D0, __imp__sub_003006D0)

X86_FUNC(__imp__sub_003006F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003006F0 movss xmm0, dword ptr [0x0064ABE0]
	{ uint32_t ea = (uint32_t)(0x64ABE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003006F8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	{ X86_SAVE_FLAGS(); sub_00300700(ctx, base); return; }
}
X86_WEAK_FUNC(sub_003006F0, __imp__sub_003006F0)

X86_FUNC(__imp__sub_00300700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300700 movss [0x0064ABC8], xmm0
	{ uint32_t ea = (uint32_t)(0x64ABC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300708 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300700, __imp__sub_00300700)

X86_FUNC(__imp__sub_00300710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300710 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300718 movss [0x0064ABF8], xmm0
	{ uint32_t ea = (uint32_t)(0x64ABF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300710, __imp__sub_00300710)

X86_FUNC(__imp__sub_00300730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300730 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300738 movss [0x0064ABDC], xmm0
	{ uint32_t ea = (uint32_t)(0x64ABDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300730, __imp__sub_00300730)

X86_FUNC(__imp__sub_00300750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300750 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300758 movss [0x0064AC10], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300750, __imp__sub_00300750)

X86_FUNC(__imp__sub_00300770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300770 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300778 movss [0x0064AC20], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300780 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300770, __imp__sub_00300770)

X86_FUNC(__imp__sub_00300790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300790 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300798 movss [0x0064AC08], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003007A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300790, __imp__sub_00300790)

X86_FUNC(__imp__sub_003007B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003007B0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003007B8 movss [0x0064AC00], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003007C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003007B0, __imp__sub_003007B0)

X86_FUNC(__imp__sub_003007D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003007D0 movss xmm0, dword ptr [0x0064AC00]
	{ uint32_t ea = (uint32_t)(0x64AC00u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003007D8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 003007E0 movss [0x0064AC34], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003007E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003007D0, __imp__sub_003007D0)

X86_FUNC(__imp__sub_003007F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003007F0 movss xmm0, dword ptr [0x0064AC00]
	{ uint32_t ea = (uint32_t)(0x64AC00u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003007F8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00300800 movss [0x0064AC2C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300808 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003007F0, __imp__sub_003007F0)

X86_FUNC(__imp__sub_00300810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300810 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300818 movss [0x0064AC1C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300810, __imp__sub_00300810)

X86_FUNC(__imp__sub_00300830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300830 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300838 movss [0x0064AC0C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300830, __imp__sub_00300830)

X86_FUNC(__imp__sub_00300850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300850 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300858 movss [0x0064AC18], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300850, __imp__sub_00300850)

X86_FUNC(__imp__sub_00300870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300870 movss xmm0, dword ptr [0x0064AC18]
	{ uint32_t ea = (uint32_t)(0x64AC18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300878 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 00300880 movss [0x0064AC24], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300888 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300870, __imp__sub_00300870)

X86_FUNC(__imp__sub_00300890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300890 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300898 movss [0x0064AC14], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003008A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300890, __imp__sub_00300890)

X86_FUNC(__imp__sub_003008B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003008B0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003008B8 movss [0x0064AC28], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003008C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003008B0, __imp__sub_003008B0)

X86_FUNC(__imp__sub_003008D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003008D0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003008D8 movss [0x0064AC30], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003008E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003008D0, __imp__sub_003008D0)

X86_FUNC(__imp__sub_003008F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003008F0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003008F8 movss [0x0064AC04], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003008F0, __imp__sub_003008F0)

X86_FUNC(__imp__sub_00300910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300910 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300918 movss [0x0064AC64], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300910, __imp__sub_00300910)

X86_FUNC(__imp__sub_00300930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300930 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300938 movss [0x0064AC78], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300930, __imp__sub_00300930)

X86_FUNC(__imp__sub_00300950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300950 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300958 movss [0x0064AC4C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300950, __imp__sub_00300950)

X86_FUNC(__imp__sub_00300970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300970 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300978 movss [0x0064AC40], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300970, __imp__sub_00300970)

X86_FUNC(__imp__sub_00300990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300990 movss xmm0, dword ptr [0x0064AC40]
	{ uint32_t ea = (uint32_t)(0x64AC40u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300998 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 003009A0 movss [0x0064AC94], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003009A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300990, __imp__sub_00300990)

X86_FUNC(__imp__sub_003009B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003009B0 movss xmm0, dword ptr [0x0064AC40]
	{ uint32_t ea = (uint32_t)(0x64AC40u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003009B8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 003009C0 movss [0x0064AC88], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003009C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003009B0, __imp__sub_003009B0)

X86_FUNC(__imp__sub_003009D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003009D0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003009D8 movss [0x0064AC70], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003009E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003009D0, __imp__sub_003009D0)

X86_FUNC(__imp__sub_003009F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003009F0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003009F8 movss [0x0064AC5C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300A00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003009F0, __imp__sub_003009F0)

X86_FUNC(__imp__sub_00300A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300A10 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300A18 movss [0x0064AC6C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300A20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300A10, __imp__sub_00300A10)

X86_FUNC(__imp__sub_00300A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300A30 movss xmm0, dword ptr [0x0064AC6C]
	{ uint32_t ea = (uint32_t)(0x64AC6Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300A38 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 00300A40 movss [0x0064AC7C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300A48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300A30, __imp__sub_00300A30)

X86_FUNC(__imp__sub_00300A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300A50 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300A58 movss [0x0064AC68], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300A60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300A50, __imp__sub_00300A50)

X86_FUNC(__imp__sub_00300A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300A70 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300A78 movss [0x0064AC80], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300A80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300A70, __imp__sub_00300A70)

X86_FUNC(__imp__sub_00300A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300A90 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300A98 movss [0x0064AC90], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300AA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300A90, __imp__sub_00300A90)

X86_FUNC(__imp__sub_00300AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300AB0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300AB8 movss [0x0064AC48], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300AC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300AB0, __imp__sub_00300AB0)

X86_FUNC(__imp__sub_00300AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300AD0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300AD8 movss [0x0064AC44], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300AE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300AD0, __imp__sub_00300AD0)

X86_FUNC(__imp__sub_00300AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300AF0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300AF8 movss [0x0064AC74], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300B00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300AF0, __imp__sub_00300AF0)

X86_FUNC(__imp__sub_00300B10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300B10 movss xmm0, dword ptr [0x0064AC44]
	{ uint32_t ea = (uint32_t)(0x64AC44u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300B18 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00300B20 movss [0x0064AC98], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300B28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300B10, __imp__sub_00300B10)

X86_FUNC(__imp__sub_00300B30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300B30 movss xmm0, dword ptr [0x0064AC74]
	{ uint32_t ea = (uint32_t)(0x64AC74u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300B38 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00300B40 movss [0x0064AC58], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300B48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300B30, __imp__sub_00300B30)

X86_FUNC(__imp__sub_00300B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300B50 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300B58 movss [0x0064AC84], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300B60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300B50, __imp__sub_00300B50)

X86_FUNC(__imp__sub_00300B70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300B70 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300B78 movss [0x0064AC8C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300B80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300B70, __imp__sub_00300B70)

X86_FUNC(__imp__sub_00300B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300B90 movss xmm0, dword ptr [0x0064AC8C]
	{ uint32_t ea = (uint32_t)(0x64AC8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300B98 movss [0x0064AC3C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300BA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300B90, __imp__sub_00300B90)

X86_FUNC(__imp__sub_00300BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300BB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300BB8 movss [0x0064AC50], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300BC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300BB0, __imp__sub_00300BB0)

X86_FUNC(__imp__sub_00300BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300BD0 movss xmm0, dword ptr [0x0064AC74]
	{ uint32_t ea = (uint32_t)(0x64AC74u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300BD8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00300BE0 movss [0x0064AC60], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300BE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300BD0, __imp__sub_00300BD0)

X86_FUNC(__imp__sub_00300BF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300BF0 movss xmm0, dword ptr [0x0064AC74]
	{ uint32_t ea = (uint32_t)(0x64AC74u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300BF8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00300C00 movss [0x0064AC54], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300C08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300BF0, __imp__sub_00300BF0)

X86_FUNC(__imp__sub_00300C10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300C10 movss xmm0, dword ptr [0x0064AC74]
	{ uint32_t ea = (uint32_t)(0x64AC74u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300C18 subss xmm0, [0x0064AC54]
	{ uint32_t ea = (uint32_t)(0x64AC54u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00300C20 movss [0x0064AC38], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300C28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300C10, __imp__sub_00300C10)

X86_FUNC(__imp__sub_00300C30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300C30 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300C38 movss [0x0064ACD0], xmm0
	{ uint32_t ea = (uint32_t)(0x64ACD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300C40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300C30, __imp__sub_00300C30)

X86_FUNC(__imp__sub_00300C50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300C50 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300C58 movss [0x0064ACE4], xmm0
	{ uint32_t ea = (uint32_t)(0x64ACE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300C60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300C50, __imp__sub_00300C50)

X86_FUNC(__imp__sub_00300C70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300C70 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300C78 movss [0x0064ACB4], xmm0
	{ uint32_t ea = (uint32_t)(0x64ACB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300C80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300C70, __imp__sub_00300C70)

X86_FUNC(__imp__sub_00300C90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300C90 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300C98 movss [0x0064ACA4], xmm0
	{ uint32_t ea = (uint32_t)(0x64ACA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300CA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300C90, __imp__sub_00300C90)

X86_FUNC(__imp__sub_00300CB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300CB0 movss xmm0, dword ptr [0x0064ACA4]
	{ uint32_t ea = (uint32_t)(0x64ACA4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300CB8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00300CC0 movss [0x0064AD00], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300CC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300CB0, __imp__sub_00300CB0)

X86_FUNC(__imp__sub_00300CD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300CD0 movss xmm0, dword ptr [0x0064ACA4]
	{ uint32_t ea = (uint32_t)(0x64ACA4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300CD8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00300CE0 movss [0x0064ACF4], xmm0
	{ uint32_t ea = (uint32_t)(0x64ACF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300CE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300CD0, __imp__sub_00300CD0)

X86_FUNC(__imp__sub_00300CF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300CF0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300CF8 movss [0x0064ACDC], xmm0
	{ uint32_t ea = (uint32_t)(0x64ACDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300D00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300CF0, __imp__sub_00300CF0)

X86_FUNC(__imp__sub_00300D10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300D10 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300D18 movss [0x0064ACC8], xmm0
	{ uint32_t ea = (uint32_t)(0x64ACC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300D20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300D10, __imp__sub_00300D10)

X86_FUNC(__imp__sub_00300D30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300D30 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300D38 movss [0x0064ACD8], xmm0
	{ uint32_t ea = (uint32_t)(0x64ACD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300D40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300D30, __imp__sub_00300D30)

X86_FUNC(__imp__sub_00300D50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300D50 movss xmm0, dword ptr [0x0064ACD8]
	{ uint32_t ea = (uint32_t)(0x64ACD8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300D58 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 00300D60 movss [0x0064ACE8], xmm0
	{ uint32_t ea = (uint32_t)(0x64ACE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300D68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300D50, __imp__sub_00300D50)

X86_FUNC(__imp__sub_00300D70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300D70 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300D78 movss [0x0064ACD4], xmm0
	{ uint32_t ea = (uint32_t)(0x64ACD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300D80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300D70, __imp__sub_00300D70)

X86_FUNC(__imp__sub_00300D90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300D90 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300D98 movss [0x0064ACEC], xmm0
	{ uint32_t ea = (uint32_t)(0x64ACECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300DA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300D90, __imp__sub_00300D90)

X86_FUNC(__imp__sub_00300DB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300DB0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300DB8 movss [0x0064ACFC], xmm0
	{ uint32_t ea = (uint32_t)(0x64ACFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300DC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300DB0, __imp__sub_00300DB0)

X86_FUNC(__imp__sub_00300DD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300DD0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300DD8 movss [0x0064ACB0], xmm0
	{ uint32_t ea = (uint32_t)(0x64ACB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300DE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300DD0, __imp__sub_00300DD0)

X86_FUNC(__imp__sub_00300DF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300DF0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300DF8 movss [0x0064ACA8], xmm0
	{ uint32_t ea = (uint32_t)(0x64ACA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300E00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300DF0, __imp__sub_00300DF0)

X86_FUNC(__imp__sub_00300E10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300E10 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300E18 movss [0x0064ACE0], xmm0
	{ uint32_t ea = (uint32_t)(0x64ACE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300E20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300E10, __imp__sub_00300E10)

X86_FUNC(__imp__sub_00300E30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300E30 movss xmm0, dword ptr [0x0064ACA8]
	{ uint32_t ea = (uint32_t)(0x64ACA8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300E38 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00300E40 movss [0x0064AD04], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300E48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300E30, __imp__sub_00300E30)

X86_FUNC(__imp__sub_00300E50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300E50 movss xmm0, dword ptr [0x0064ACE0]
	{ uint32_t ea = (uint32_t)(0x64ACE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300E58 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00300E60 movss [0x0064ACC4], xmm0
	{ uint32_t ea = (uint32_t)(0x64ACC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300E68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300E50, __imp__sub_00300E50)

X86_FUNC(__imp__sub_00300E70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300E70 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300E78 movss [0x0064ACF0], xmm0
	{ uint32_t ea = (uint32_t)(0x64ACF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300E80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300E70, __imp__sub_00300E70)

X86_FUNC(__imp__sub_00300E90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300E90 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300E98 movss [0x0064ACF8], xmm0
	{ uint32_t ea = (uint32_t)(0x64ACF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300EA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300E90, __imp__sub_00300E90)

X86_FUNC(__imp__sub_00300EB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300EB0 movss xmm0, dword ptr [0x0064ACF8]
	{ uint32_t ea = (uint32_t)(0x64ACF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300EB8 movss [0x0064ACA0], xmm0
	{ uint32_t ea = (uint32_t)(0x64ACA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300EC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300EB0, __imp__sub_00300EB0)

X86_FUNC(__imp__sub_00300ED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300ED0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300ED8 movss [0x0064ACB8], xmm0
	{ uint32_t ea = (uint32_t)(0x64ACB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300EE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300ED0, __imp__sub_00300ED0)

X86_FUNC(__imp__sub_00300EF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300EF0 movss xmm0, dword ptr [0x0064ACE0]
	{ uint32_t ea = (uint32_t)(0x64ACE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300EF8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00300F00 movss [0x0064ACCC], xmm0
	{ uint32_t ea = (uint32_t)(0x64ACCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300F08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300EF0, __imp__sub_00300EF0)

X86_FUNC(__imp__sub_00300F10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300F10 movss xmm0, dword ptr [0x0064ACE0]
	{ uint32_t ea = (uint32_t)(0x64ACE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300F18 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00300F20 movss [0x0064ACC0], xmm0
	{ uint32_t ea = (uint32_t)(0x64ACC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300F28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300F10, __imp__sub_00300F10)

X86_FUNC(__imp__sub_00300F30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300F30 movss xmm0, dword ptr [0x0064ACE0]
	{ uint32_t ea = (uint32_t)(0x64ACE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300F38 subss xmm0, [0x0064ACC0]
	{ uint32_t ea = (uint32_t)(0x64ACC0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00300F40 movss [0x0064AC9C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AC9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300F48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300F30, __imp__sub_00300F30)

X86_FUNC(__imp__sub_00300F50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300F50 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300F58 movss [0x0064ACAC], xmm0
	{ uint32_t ea = (uint32_t)(0x64ACACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300F60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300F50, __imp__sub_00300F50)

X86_FUNC(__imp__sub_00300F70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300F70 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300F78 divss xmm0, [0x0064ACAC]
	{ uint32_t ea = (uint32_t)(0x64ACACu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 00300F80 movss [0x0064ACBC], xmm0
	{ uint32_t ea = (uint32_t)(0x64ACBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300F88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300F70, __imp__sub_00300F70)

X86_FUNC(__imp__sub_00300F90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300F90 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300F98 movss [0x0064AD34], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300FA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300F90, __imp__sub_00300F90)

X86_FUNC(__imp__sub_00300FB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300FB0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300FB8 movss [0x0064AD48], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300FC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300FB0, __imp__sub_00300FB0)

X86_FUNC(__imp__sub_00300FD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300FD0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300FD8 movss [0x0064AD1C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00300FE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300FD0, __imp__sub_00300FD0)

X86_FUNC(__imp__sub_00300FF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00300FF0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00300FF8 movss [0x0064AD10], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00300FF0, __imp__sub_00300FF0)

X86_FUNC(__imp__sub_00301010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301010 movss xmm0, dword ptr [0x0064AD10]
	{ uint32_t ea = (uint32_t)(0x64AD10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301018 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00301020 movss [0x0064AD64], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301028 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301010, __imp__sub_00301010)

X86_FUNC(__imp__sub_00301030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301030 movss xmm0, dword ptr [0x0064AD10]
	{ uint32_t ea = (uint32_t)(0x64AD10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301038 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00301040 movss [0x0064AD58], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301048 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301030, __imp__sub_00301030)

X86_FUNC(__imp__sub_00301050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301050 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301058 movss [0x0064AD40], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301050, __imp__sub_00301050)

X86_FUNC(__imp__sub_00301070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301070 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301078 movss [0x0064AD2C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301070, __imp__sub_00301070)

X86_FUNC(__imp__sub_00301090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301090 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301098 movss [0x0064AD3C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003010A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301090, __imp__sub_00301090)

X86_FUNC(__imp__sub_003010B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003010B0 movss xmm0, dword ptr [0x0064AD3C]
	{ uint32_t ea = (uint32_t)(0x64AD3Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003010B8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 003010C0 movss [0x0064AD4C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003010C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003010B0, __imp__sub_003010B0)

X86_FUNC(__imp__sub_003010D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003010D0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003010D8 movss [0x0064AD38], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003010E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003010D0, __imp__sub_003010D0)

X86_FUNC(__imp__sub_003010F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003010F0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003010F8 movss [0x0064AD50], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003010F0, __imp__sub_003010F0)

X86_FUNC(__imp__sub_00301110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301110 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301118 movss [0x0064AD60], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301110, __imp__sub_00301110)

X86_FUNC(__imp__sub_00301130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301130 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301138 movss [0x0064AD18], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301140 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301130, __imp__sub_00301130)

X86_FUNC(__imp__sub_00301150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301150 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301158 movss [0x0064AD14], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301150, __imp__sub_00301150)

X86_FUNC(__imp__sub_00301170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301170 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301178 movss [0x0064AD44], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301170, __imp__sub_00301170)

X86_FUNC(__imp__sub_00301190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301190 movss xmm0, dword ptr [0x0064AD14]
	{ uint32_t ea = (uint32_t)(0x64AD14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301198 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 003011A0 movss [0x0064AD68], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003011A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301190, __imp__sub_00301190)

X86_FUNC(__imp__sub_003011B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003011B0 movss xmm0, dword ptr [0x0064AD44]
	{ uint32_t ea = (uint32_t)(0x64AD44u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003011B8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 003011C0 movss [0x0064AD28], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003011C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003011B0, __imp__sub_003011B0)

X86_FUNC(__imp__sub_003011D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003011D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003011D8 movss [0x0064AD54], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003011E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003011D0, __imp__sub_003011D0)

X86_FUNC(__imp__sub_003011F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003011F0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003011F8 movss [0x0064AD5C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301200 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003011F0, __imp__sub_003011F0)

X86_FUNC(__imp__sub_00301210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301210 movss xmm0, dword ptr [0x0064AD5C]
	{ uint32_t ea = (uint32_t)(0x64AD5Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301218 movss [0x0064AD0C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301220 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301210, __imp__sub_00301210)

X86_FUNC(__imp__sub_00301230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301230 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301238 movss [0x0064AD20], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301230, __imp__sub_00301230)

X86_FUNC(__imp__sub_00301250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301250 movss xmm0, dword ptr [0x0064AD44]
	{ uint32_t ea = (uint32_t)(0x64AD44u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301258 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00301260 movss [0x0064AD30], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301268 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301250, __imp__sub_00301250)

X86_FUNC(__imp__sub_00301270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301270 movss xmm0, dword ptr [0x0064AD44]
	{ uint32_t ea = (uint32_t)(0x64AD44u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301278 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00301280 movss [0x0064AD24], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301288 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301270, __imp__sub_00301270)

X86_FUNC(__imp__sub_00301290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301290 movss xmm0, dword ptr [0x0064AD44]
	{ uint32_t ea = (uint32_t)(0x64AD44u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301298 subss xmm0, [0x0064AD24]
	{ uint32_t ea = (uint32_t)(0x64AD24u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 003012A0 movss [0x0064AD08], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003012A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301290, __imp__sub_00301290)

X86_FUNC(__imp__sub_003012B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003012B0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003012B8 movss [0x0064ADA0], xmm0
	{ uint32_t ea = (uint32_t)(0x64ADA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003012C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003012B0, __imp__sub_003012B0)

X86_FUNC(__imp__sub_003012D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003012D0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003012D8 movss [0x0064ADB4], xmm0
	{ uint32_t ea = (uint32_t)(0x64ADB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003012E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003012D0, __imp__sub_003012D0)

X86_FUNC(__imp__sub_003012F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003012F0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003012F8 movss [0x0064AD84], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301300 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003012F0, __imp__sub_003012F0)

X86_FUNC(__imp__sub_00301310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301310 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301318 movss [0x0064AD74], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301320 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301310, __imp__sub_00301310)

X86_FUNC(__imp__sub_00301330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301330 movss xmm0, dword ptr [0x0064AD74]
	{ uint32_t ea = (uint32_t)(0x64AD74u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301338 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00301340 movss [0x0064ADD0], xmm0
	{ uint32_t ea = (uint32_t)(0x64ADD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301348 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301330, __imp__sub_00301330)

X86_FUNC(__imp__sub_00301350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301350 movss xmm0, dword ptr [0x0064AD74]
	{ uint32_t ea = (uint32_t)(0x64AD74u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301358 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00301360 movss [0x0064ADC4], xmm0
	{ uint32_t ea = (uint32_t)(0x64ADC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301368 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301350, __imp__sub_00301350)

X86_FUNC(__imp__sub_00301370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301370 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301378 movss [0x0064ADAC], xmm0
	{ uint32_t ea = (uint32_t)(0x64ADACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301370, __imp__sub_00301370)

X86_FUNC(__imp__sub_00301390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301390 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301398 movss [0x0064AD98], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003013A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301390, __imp__sub_00301390)

X86_FUNC(__imp__sub_003013B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003013B0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003013B8 movss [0x0064ADA8], xmm0
	{ uint32_t ea = (uint32_t)(0x64ADA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003013C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003013B0, __imp__sub_003013B0)

X86_FUNC(__imp__sub_003013D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003013D0 movss xmm0, dword ptr [0x0064ADA8]
	{ uint32_t ea = (uint32_t)(0x64ADA8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003013D8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 003013E0 movss [0x0064ADB8], xmm0
	{ uint32_t ea = (uint32_t)(0x64ADB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003013E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003013D0, __imp__sub_003013D0)

X86_FUNC(__imp__sub_003013F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003013F0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003013F8 movss [0x0064ADA4], xmm0
	{ uint32_t ea = (uint32_t)(0x64ADA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301400 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003013F0, __imp__sub_003013F0)

X86_FUNC(__imp__sub_00301410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301410 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301418 movss [0x0064ADBC], xmm0
	{ uint32_t ea = (uint32_t)(0x64ADBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301410, __imp__sub_00301410)

X86_FUNC(__imp__sub_00301430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301430 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301438 movss [0x0064ADCC], xmm0
	{ uint32_t ea = (uint32_t)(0x64ADCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301430, __imp__sub_00301430)

X86_FUNC(__imp__sub_00301450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301450 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301458 movss [0x0064AD80], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301450, __imp__sub_00301450)

X86_FUNC(__imp__sub_00301470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301470 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301478 movss [0x0064AD78], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301470, __imp__sub_00301470)

X86_FUNC(__imp__sub_00301490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301490 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301498 movss [0x0064ADB0], xmm0
	{ uint32_t ea = (uint32_t)(0x64ADB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003014A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301490, __imp__sub_00301490)

X86_FUNC(__imp__sub_003014B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003014B0 movss xmm0, dword ptr [0x0064AD78]
	{ uint32_t ea = (uint32_t)(0x64AD78u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003014B8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 003014C0 movss [0x0064ADD4], xmm0
	{ uint32_t ea = (uint32_t)(0x64ADD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003014C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003014B0, __imp__sub_003014B0)

X86_FUNC(__imp__sub_003014D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003014D0 movss xmm0, dword ptr [0x0064ADB0]
	{ uint32_t ea = (uint32_t)(0x64ADB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003014D8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 003014E0 movss [0x0064AD94], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003014E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003014D0, __imp__sub_003014D0)

X86_FUNC(__imp__sub_003014F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003014F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003014F8 movss [0x0064ADC0], xmm0
	{ uint32_t ea = (uint32_t)(0x64ADC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003014F0, __imp__sub_003014F0)

X86_FUNC(__imp__sub_00301510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301510 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301518 movss [0x0064ADC8], xmm0
	{ uint32_t ea = (uint32_t)(0x64ADC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301510, __imp__sub_00301510)

X86_FUNC(__imp__sub_00301530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301530 movss xmm0, dword ptr [0x0064ADC8]
	{ uint32_t ea = (uint32_t)(0x64ADC8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301538 movss [0x0064AD70], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301540 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301530, __imp__sub_00301530)

X86_FUNC(__imp__sub_00301550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301550 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301558 movss [0x0064AD88], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301550, __imp__sub_00301550)

X86_FUNC(__imp__sub_00301570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301570 movss xmm0, dword ptr [0x0064ADB0]
	{ uint32_t ea = (uint32_t)(0x64ADB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301578 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00301580 movss [0x0064AD9C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301588 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301570, __imp__sub_00301570)

X86_FUNC(__imp__sub_00301590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301590 movss xmm0, dword ptr [0x0064ADB0]
	{ uint32_t ea = (uint32_t)(0x64ADB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301598 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 003015A0 movss [0x0064AD90], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003015A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301590, __imp__sub_00301590)

X86_FUNC(__imp__sub_003015B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003015B0 movss xmm0, dword ptr [0x0064ADB0]
	{ uint32_t ea = (uint32_t)(0x64ADB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003015B8 subss xmm0, [0x0064AD90]
	{ uint32_t ea = (uint32_t)(0x64AD90u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 003015C0 movss [0x0064AD6C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003015C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003015B0, __imp__sub_003015B0)

X86_FUNC(__imp__sub_003015D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003015D0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003015D8 movss [0x0064AD7C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003015E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003015D0, __imp__sub_003015D0)

X86_FUNC(__imp__sub_003015F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003015F0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003015F8 divss xmm0, [0x0064AD7C]
	{ uint32_t ea = (uint32_t)(0x64AD7Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 00301600 movss [0x0064AD8C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AD8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301608 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003015F0, __imp__sub_003015F0)

X86_FUNC(__imp__sub_00301610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301610 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301618 movss [0x0064AE0C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301610, __imp__sub_00301610)

X86_FUNC(__imp__sub_00301630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301630 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301638 movss [0x0064AE20], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301630, __imp__sub_00301630)

X86_FUNC(__imp__sub_00301650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301650 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301658 movss [0x0064ADF4], xmm0
	{ uint32_t ea = (uint32_t)(0x64ADF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301650, __imp__sub_00301650)

X86_FUNC(__imp__sub_00301670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301670 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301678 movss [0x0064ADE4], xmm0
	{ uint32_t ea = (uint32_t)(0x64ADE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301670, __imp__sub_00301670)

X86_FUNC(__imp__sub_00301690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301690 movss xmm0, dword ptr [0x0064ADE4]
	{ uint32_t ea = (uint32_t)(0x64ADE4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301698 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 003016A0 movss [0x0064AE3C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003016A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301690, __imp__sub_00301690)

X86_FUNC(__imp__sub_003016B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003016B0 movss xmm0, dword ptr [0x0064ADE4]
	{ uint32_t ea = (uint32_t)(0x64ADE4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003016B8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 003016C0 movss [0x0064AE30], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003016C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003016B0, __imp__sub_003016B0)

X86_FUNC(__imp__sub_003016D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003016D0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003016D8 movss [0x0064AE18], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003016E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003016D0, __imp__sub_003016D0)

X86_FUNC(__imp__sub_003016F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003016F0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003016F8 movss [0x0064AE28], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003016F0, __imp__sub_003016F0)

X86_FUNC(__imp__sub_00301710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301710 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301718 movss [0x0064ADEC], xmm0
	{ uint32_t ea = (uint32_t)(0x64ADECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301710, __imp__sub_00301710)

X86_FUNC(__imp__sub_00301730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301730 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301738 movss [0x0064AE24], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301730, __imp__sub_00301730)

X86_FUNC(__imp__sub_00301750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301750 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301758 movss [0x0064AE14], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301750, __imp__sub_00301750)

X86_FUNC(__imp__sub_00301770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301770 movss xmm0, dword ptr [0x0064AE14]
	{ uint32_t ea = (uint32_t)(0x64AE14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301778 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 00301780 movss [0x0064ADD8], xmm0
	{ uint32_t ea = (uint32_t)(0x64ADD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301788 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301770, __imp__sub_00301770)

X86_FUNC(__imp__sub_00301790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301790 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301798 movss [0x0064AE38], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003017A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301790, __imp__sub_00301790)

X86_FUNC(__imp__sub_003017B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003017B0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003017B8 movss [0x0064AE10], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003017C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003017B0, __imp__sub_003017B0)

X86_FUNC(__imp__sub_003017D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003017D0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003017D8 movss [0x0064ADE8], xmm0
	{ uint32_t ea = (uint32_t)(0x64ADE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003017E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003017D0, __imp__sub_003017D0)

X86_FUNC(__imp__sub_003017F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003017F0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003017F8 movss [0x0064AE1C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003017F0, __imp__sub_003017F0)

X86_FUNC(__imp__sub_00301810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301810 movss xmm0, dword ptr [0x0064ADE8]
	{ uint32_t ea = (uint32_t)(0x64ADE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301818 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00301820 movss [0x0064AE40], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301828 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301810, __imp__sub_00301810)

X86_FUNC(__imp__sub_00301830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301830 movss xmm0, dword ptr [0x0064AE1C]
	{ uint32_t ea = (uint32_t)(0x64AE1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301838 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00301840 movss [0x0064AE04], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301848 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301830, __imp__sub_00301830)

X86_FUNC(__imp__sub_00301850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301850 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301858 movss [0x0064AE2C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301850, __imp__sub_00301850)

X86_FUNC(__imp__sub_00301870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301870 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301878 movss [0x0064AE34], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301880 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301870, __imp__sub_00301870)

X86_FUNC(__imp__sub_00301890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301890 movss xmm0, dword ptr [0x0064AE34]
	{ uint32_t ea = (uint32_t)(0x64AE34u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301898 movss [0x0064ADE0], xmm0
	{ uint32_t ea = (uint32_t)(0x64ADE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003018A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301890, __imp__sub_00301890)

X86_FUNC(__imp__sub_003018B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003018B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003018B8 movss [0x0064ADF8], xmm0
	{ uint32_t ea = (uint32_t)(0x64ADF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003018C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003018B0, __imp__sub_003018B0)

X86_FUNC(__imp__sub_003018D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003018D0 movss xmm0, dword ptr [0x0064AE1C]
	{ uint32_t ea = (uint32_t)(0x64AE1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003018D8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 003018E0 movss [0x0064AE08], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003018E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003018D0, __imp__sub_003018D0)

X86_FUNC(__imp__sub_003018F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003018F0 movss xmm0, dword ptr [0x0064AE1C]
	{ uint32_t ea = (uint32_t)(0x64AE1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003018F8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00301900 movss [0x0064AE00], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301908 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003018F0, __imp__sub_003018F0)

X86_FUNC(__imp__sub_00301910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301910 movss xmm0, dword ptr [0x0064AE1C]
	{ uint32_t ea = (uint32_t)(0x64AE1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301918 subss xmm0, [0x0064AE00]
	{ uint32_t ea = (uint32_t)(0x64AE00u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00301920 movss [0x0064ADDC], xmm0
	{ uint32_t ea = (uint32_t)(0x64ADDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301928 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301910, __imp__sub_00301910)

X86_FUNC(__imp__sub_00301930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301930 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301938 movss [0x0064ADF0], xmm0
	{ uint32_t ea = (uint32_t)(0x64ADF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301930, __imp__sub_00301930)

X86_FUNC(__imp__sub_00301950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301950 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301958 divss xmm0, [0x0064ADF0]
	{ uint32_t ea = (uint32_t)(0x64ADF0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 00301960 movss [0x0064ADFC], xmm0
	{ uint32_t ea = (uint32_t)(0x64ADFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301968 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301950, __imp__sub_00301950)

X86_FUNC(__imp__sub_00301970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301970 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301978 movss [0x0064AE70], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301970, __imp__sub_00301970)

X86_FUNC(__imp__sub_00301990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301990 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301998 movss [0x0064AE84], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003019A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301990, __imp__sub_00301990)

X86_FUNC(__imp__sub_003019B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003019B0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003019B8 movss [0x0064AE58], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003019C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003019B0, __imp__sub_003019B0)

X86_FUNC(__imp__sub_003019D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003019D0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003019D8 movss [0x0064AE4C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003019E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003019D0, __imp__sub_003019D0)

X86_FUNC(__imp__sub_003019F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003019F0 movss xmm0, dword ptr [0x0064AE4C]
	{ uint32_t ea = (uint32_t)(0x64AE4Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003019F8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00301A00 movss [0x0064AEA0], xmm0
	{ uint32_t ea = (uint32_t)(0x64AEA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301A08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003019F0, __imp__sub_003019F0)

X86_FUNC(__imp__sub_00301A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301A10 movss xmm0, dword ptr [0x0064AE4C]
	{ uint32_t ea = (uint32_t)(0x64AE4Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301A18 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00301A20 movss [0x0064AE94], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301A28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301A10, __imp__sub_00301A10)

X86_FUNC(__imp__sub_00301A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301A30 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301A38 movss [0x0064AE7C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301A40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301A30, __imp__sub_00301A30)

X86_FUNC(__imp__sub_00301A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301A50 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301A58 movss [0x0064AE68], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301A60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301A50, __imp__sub_00301A50)

X86_FUNC(__imp__sub_00301A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301A70 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301A78 movss [0x0064AE78], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301A80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301A70, __imp__sub_00301A70)

X86_FUNC(__imp__sub_00301A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301A90 movss xmm0, dword ptr [0x0064AE78]
	{ uint32_t ea = (uint32_t)(0x64AE78u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301A98 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 00301AA0 movss [0x0064AE88], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301AA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301A90, __imp__sub_00301A90)

X86_FUNC(__imp__sub_00301AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301AB0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301AB8 movss [0x0064AE74], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301AC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301AB0, __imp__sub_00301AB0)

X86_FUNC(__imp__sub_00301AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301AD0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301AD8 movss [0x0064AE8C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301AE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301AD0, __imp__sub_00301AD0)

X86_FUNC(__imp__sub_00301AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301AF0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301AF8 movss [0x0064AE9C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301B00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301AF0, __imp__sub_00301AF0)

X86_FUNC(__imp__sub_00301B10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301B10 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301B18 movss [0x0064AE54], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301B20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301B10, __imp__sub_00301B10)

X86_FUNC(__imp__sub_00301B30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301B30 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301B38 movss [0x0064AE50], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301B40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301B30, __imp__sub_00301B30)

X86_FUNC(__imp__sub_00301B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301B50 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301B58 movss [0x0064AE80], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301B60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301B50, __imp__sub_00301B50)

X86_FUNC(__imp__sub_00301B70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301B70 movss xmm0, dword ptr [0x0064AE50]
	{ uint32_t ea = (uint32_t)(0x64AE50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301B78 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00301B80 movss [0x0064AEA4], xmm0
	{ uint32_t ea = (uint32_t)(0x64AEA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301B88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301B70, __imp__sub_00301B70)

X86_FUNC(__imp__sub_00301B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301B90 movss xmm0, dword ptr [0x0064AE80]
	{ uint32_t ea = (uint32_t)(0x64AE80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301B98 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00301BA0 movss [0x0064AE64], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301BA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301B90, __imp__sub_00301B90)

X86_FUNC(__imp__sub_00301BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301BB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301BB8 movss [0x0064AE90], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301BC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301BB0, __imp__sub_00301BB0)

X86_FUNC(__imp__sub_00301BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301BD0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301BD8 movss [0x0064AE98], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301BE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301BD0, __imp__sub_00301BD0)

X86_FUNC(__imp__sub_00301BF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301BF0 movss xmm0, dword ptr [0x0064AE98]
	{ uint32_t ea = (uint32_t)(0x64AE98u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301BF8 movss [0x0064AE48], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301C00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301BF0, __imp__sub_00301BF0)

X86_FUNC(__imp__sub_00301C10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301C10 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301C18 movss [0x0064AE5C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301C20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301C10, __imp__sub_00301C10)

X86_FUNC(__imp__sub_00301C30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301C30 movss xmm0, dword ptr [0x0064AE80]
	{ uint32_t ea = (uint32_t)(0x64AE80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301C38 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00301C40 movss [0x0064AE6C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301C48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301C30, __imp__sub_00301C30)

X86_FUNC(__imp__sub_00301C50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301C50 movss xmm0, dword ptr [0x0064AE80]
	{ uint32_t ea = (uint32_t)(0x64AE80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301C58 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00301C60 movss [0x0064AE60], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301C68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301C50, __imp__sub_00301C50)

X86_FUNC(__imp__sub_00301C70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301C70 movss xmm0, dword ptr [0x0064AE80]
	{ uint32_t ea = (uint32_t)(0x64AE80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301C78 subss xmm0, [0x0064AE60]
	{ uint32_t ea = (uint32_t)(0x64AE60u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00301C80 movss [0x0064AE44], xmm0
	{ uint32_t ea = (uint32_t)(0x64AE44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301C88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301C70, __imp__sub_00301C70)

X86_FUNC(__imp__sub_00301C90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301C90 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301C98 movss [0x0064AEDC], xmm0
	{ uint32_t ea = (uint32_t)(0x64AEDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301CA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301C90, __imp__sub_00301C90)

X86_FUNC(__imp__sub_00301CB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301CB0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301CB8 movss [0x0064AEF0], xmm0
	{ uint32_t ea = (uint32_t)(0x64AEF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301CC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301CB0, __imp__sub_00301CB0)

X86_FUNC(__imp__sub_00301CD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301CD0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301CD8 movss [0x0064AEC4], xmm0
	{ uint32_t ea = (uint32_t)(0x64AEC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301CE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301CD0, __imp__sub_00301CD0)

X86_FUNC(__imp__sub_00301CF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301CF0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301CF8 movss [0x0064AEB4], xmm0
	{ uint32_t ea = (uint32_t)(0x64AEB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301D00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301CF0, __imp__sub_00301CF0)

X86_FUNC(__imp__sub_00301D10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301D10 movss xmm0, dword ptr [0x0064AEB4]
	{ uint32_t ea = (uint32_t)(0x64AEB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301D18 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00301D20 movss [0x0064AF0C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301D28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301D10, __imp__sub_00301D10)

X86_FUNC(__imp__sub_00301D30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301D30 movss xmm0, dword ptr [0x0064AEB4]
	{ uint32_t ea = (uint32_t)(0x64AEB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301D38 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00301D40 movss [0x0064AF00], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301D48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301D30, __imp__sub_00301D30)

X86_FUNC(__imp__sub_00301D50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301D50 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301D58 movss [0x0064AEE8], xmm0
	{ uint32_t ea = (uint32_t)(0x64AEE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301D60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301D50, __imp__sub_00301D50)

X86_FUNC(__imp__sub_00301D70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301D70 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301D78 movss [0x0064AEF8], xmm0
	{ uint32_t ea = (uint32_t)(0x64AEF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301D80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301D70, __imp__sub_00301D70)

X86_FUNC(__imp__sub_00301D90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301D90 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301D98 movss [0x0064AEBC], xmm0
	{ uint32_t ea = (uint32_t)(0x64AEBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301DA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301D90, __imp__sub_00301D90)

X86_FUNC(__imp__sub_00301DB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301DB0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301DB8 movss [0x0064AEF4], xmm0
	{ uint32_t ea = (uint32_t)(0x64AEF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301DC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301DB0, __imp__sub_00301DB0)

X86_FUNC(__imp__sub_00301DD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301DD0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301DD8 movss [0x0064AEE4], xmm0
	{ uint32_t ea = (uint32_t)(0x64AEE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301DE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301DD0, __imp__sub_00301DD0)

X86_FUNC(__imp__sub_00301DF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301DF0 movss xmm0, dword ptr [0x0064AEE4]
	{ uint32_t ea = (uint32_t)(0x64AEE4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301DF8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 00301E00 movss [0x0064AEA8], xmm0
	{ uint32_t ea = (uint32_t)(0x64AEA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301E08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301DF0, __imp__sub_00301DF0)

X86_FUNC(__imp__sub_00301E10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301E10 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301E18 movss [0x0064AF08], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301E20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301E10, __imp__sub_00301E10)

X86_FUNC(__imp__sub_00301E30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301E30 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301E38 movss [0x0064AEE0], xmm0
	{ uint32_t ea = (uint32_t)(0x64AEE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301E40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301E30, __imp__sub_00301E30)

X86_FUNC(__imp__sub_00301E50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301E50 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301E58 movss [0x0064AEB8], xmm0
	{ uint32_t ea = (uint32_t)(0x64AEB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301E60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301E50, __imp__sub_00301E50)

X86_FUNC(__imp__sub_00301E70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301E70 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301E78 movss [0x0064AEEC], xmm0
	{ uint32_t ea = (uint32_t)(0x64AEECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301E80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301E70, __imp__sub_00301E70)

X86_FUNC(__imp__sub_00301E90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301E90 movss xmm0, dword ptr [0x0064AEB8]
	{ uint32_t ea = (uint32_t)(0x64AEB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301E98 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00301EA0 movss [0x0064AF10], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301EA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301E90, __imp__sub_00301E90)

X86_FUNC(__imp__sub_00301EB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301EB0 movss xmm0, dword ptr [0x0064AEEC]
	{ uint32_t ea = (uint32_t)(0x64AEECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301EB8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00301EC0 movss [0x0064AED4], xmm0
	{ uint32_t ea = (uint32_t)(0x64AED4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301EC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301EB0, __imp__sub_00301EB0)

X86_FUNC(__imp__sub_00301ED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301ED0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301ED8 movss [0x0064AEFC], xmm0
	{ uint32_t ea = (uint32_t)(0x64AEFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301EE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301ED0, __imp__sub_00301ED0)

X86_FUNC(__imp__sub_00301EF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301EF0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301EF8 movss [0x0064AF04], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301F00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301EF0, __imp__sub_00301EF0)

X86_FUNC(__imp__sub_00301F10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301F10 movss xmm0, dword ptr [0x0064AF04]
	{ uint32_t ea = (uint32_t)(0x64AF04u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301F18 movss [0x0064AEB0], xmm0
	{ uint32_t ea = (uint32_t)(0x64AEB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301F20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301F10, __imp__sub_00301F10)

X86_FUNC(__imp__sub_00301F30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301F30 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301F38 movss [0x0064AEC8], xmm0
	{ uint32_t ea = (uint32_t)(0x64AEC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301F40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301F30, __imp__sub_00301F30)

X86_FUNC(__imp__sub_00301F50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301F50 movss xmm0, dword ptr [0x0064AEEC]
	{ uint32_t ea = (uint32_t)(0x64AEECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301F58 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00301F60 movss [0x0064AED8], xmm0
	{ uint32_t ea = (uint32_t)(0x64AED8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301F68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301F50, __imp__sub_00301F50)

X86_FUNC(__imp__sub_00301F70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301F70 movss xmm0, dword ptr [0x0064AEEC]
	{ uint32_t ea = (uint32_t)(0x64AEECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301F78 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00301F80 movss [0x0064AED0], xmm0
	{ uint32_t ea = (uint32_t)(0x64AED0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301F88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301F70, __imp__sub_00301F70)

X86_FUNC(__imp__sub_00301F90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301F90 movss xmm0, dword ptr [0x0064AEEC]
	{ uint32_t ea = (uint32_t)(0x64AEECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301F98 subss xmm0, [0x0064AED0]
	{ uint32_t ea = (uint32_t)(0x64AED0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00301FA0 movss [0x0064AEAC], xmm0
	{ uint32_t ea = (uint32_t)(0x64AEACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301FA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301F90, __imp__sub_00301F90)

X86_FUNC(__imp__sub_00301FB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301FB0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301FB8 movss [0x0064AEC0], xmm0
	{ uint32_t ea = (uint32_t)(0x64AEC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301FC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301FB0, __imp__sub_00301FB0)

X86_FUNC(__imp__sub_00301FD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301FD0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301FD8 divss xmm0, [0x0064AEC0]
	{ uint32_t ea = (uint32_t)(0x64AEC0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 00301FE0 movss [0x0064AECC], xmm0
	{ uint32_t ea = (uint32_t)(0x64AECCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00301FE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301FD0, __imp__sub_00301FD0)

X86_FUNC(__imp__sub_00301FF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00301FF0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00301FF8 movss [0x0064AF48], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00301FF0, __imp__sub_00301FF0)

X86_FUNC(__imp__sub_00302010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302010 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302018 movss [0x0064AF5C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302010, __imp__sub_00302010)

X86_FUNC(__imp__sub_00302030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302030 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302038 movss [0x0064AF30], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302030, __imp__sub_00302030)

X86_FUNC(__imp__sub_00302050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302050 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302058 movss [0x0064AF20], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302050, __imp__sub_00302050)

X86_FUNC(__imp__sub_00302070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302070 movss xmm0, dword ptr [0x0064AF20]
	{ uint32_t ea = (uint32_t)(0x64AF20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302078 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00302080 movss [0x0064AF78], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302088 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302070, __imp__sub_00302070)

X86_FUNC(__imp__sub_00302090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302090 movss xmm0, dword ptr [0x0064AF20]
	{ uint32_t ea = (uint32_t)(0x64AF20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302098 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 003020A0 movss [0x0064AF6C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003020A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302090, __imp__sub_00302090)

X86_FUNC(__imp__sub_003020B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003020B0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003020B8 movss [0x0064AF54], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003020C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003020B0, __imp__sub_003020B0)

X86_FUNC(__imp__sub_003020D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003020D0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003020D8 movss [0x0064AF64], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003020E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003020D0, __imp__sub_003020D0)

X86_FUNC(__imp__sub_003020F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003020F0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003020F8 movss [0x0064AF28], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003020F0, __imp__sub_003020F0)

X86_FUNC(__imp__sub_00302110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302110 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302118 movss [0x0064AF60], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302110, __imp__sub_00302110)

X86_FUNC(__imp__sub_00302130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302130 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302138 movss [0x0064AF50], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302140 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302130, __imp__sub_00302130)

X86_FUNC(__imp__sub_00302150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302150 movss xmm0, dword ptr [0x0064AF50]
	{ uint32_t ea = (uint32_t)(0x64AF50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302158 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 00302160 movss [0x0064AF14], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302168 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302150, __imp__sub_00302150)

X86_FUNC(__imp__sub_00302170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302170 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302178 movss [0x0064AF74], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302170, __imp__sub_00302170)

X86_FUNC(__imp__sub_00302190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302190 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302198 movss [0x0064AF4C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003021A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302190, __imp__sub_00302190)

X86_FUNC(__imp__sub_003021B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003021B0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003021B8 movss [0x0064AF24], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003021C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003021B0, __imp__sub_003021B0)

X86_FUNC(__imp__sub_003021D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003021D0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003021D8 movss [0x0064AF58], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003021E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003021D0, __imp__sub_003021D0)

X86_FUNC(__imp__sub_003021F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003021F0 movss xmm0, dword ptr [0x0064AF24]
	{ uint32_t ea = (uint32_t)(0x64AF24u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003021F8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00302200 movss [0x0064AF7C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302208 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003021F0, __imp__sub_003021F0)

X86_FUNC(__imp__sub_00302210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302210 movss xmm0, dword ptr [0x0064AF58]
	{ uint32_t ea = (uint32_t)(0x64AF58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302218 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00302220 movss [0x0064AF40], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302228 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302210, __imp__sub_00302210)

X86_FUNC(__imp__sub_00302230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302230 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302238 movss [0x0064AF68], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302230, __imp__sub_00302230)

X86_FUNC(__imp__sub_00302250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302250 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302258 movss [0x0064AF70], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302250, __imp__sub_00302250)

X86_FUNC(__imp__sub_00302270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302270 movss xmm0, dword ptr [0x0064AF70]
	{ uint32_t ea = (uint32_t)(0x64AF70u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302278 movss [0x0064AF1C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302280 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302270, __imp__sub_00302270)

X86_FUNC(__imp__sub_00302290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302290 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302298 movss [0x0064AF34], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003022A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302290, __imp__sub_00302290)

X86_FUNC(__imp__sub_003022B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003022B0 movss xmm0, dword ptr [0x0064AF58]
	{ uint32_t ea = (uint32_t)(0x64AF58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003022B8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 003022C0 movss [0x0064AF44], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003022C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003022B0, __imp__sub_003022B0)

X86_FUNC(__imp__sub_003022D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003022D0 movss xmm0, dword ptr [0x0064AF58]
	{ uint32_t ea = (uint32_t)(0x64AF58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003022D8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 003022E0 movss [0x0064AF3C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003022E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003022D0, __imp__sub_003022D0)

X86_FUNC(__imp__sub_003022F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003022F0 movss xmm0, dword ptr [0x0064AF58]
	{ uint32_t ea = (uint32_t)(0x64AF58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003022F8 subss xmm0, [0x0064AF3C]
	{ uint32_t ea = (uint32_t)(0x64AF3Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00302300 movss [0x0064AF18], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302308 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003022F0, __imp__sub_003022F0)

X86_FUNC(__imp__sub_00302310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302310 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302318 movss [0x0064AF2C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302320 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302310, __imp__sub_00302310)

X86_FUNC(__imp__sub_00302330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302330 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302338 divss xmm0, [0x0064AF2C]
	{ uint32_t ea = (uint32_t)(0x64AF2Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 00302340 movss [0x0064AF38], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302348 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302330, __imp__sub_00302330)

X86_FUNC(__imp__sub_00302350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302350 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302358 movss [0x0064AF88], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302350, __imp__sub_00302350)

X86_FUNC(__imp__sub_00302370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302370 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302378 movss [0x0064AF90], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302370, __imp__sub_00302370)

X86_FUNC(__imp__sub_00302390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302390 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302398 movss [0x0064AF84], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003023A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302390, __imp__sub_00302390)

X86_FUNC(__imp__sub_003023B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003023B0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003023B8 movss [0x0064AF80], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003023C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003023B0, __imp__sub_003023B0)

X86_FUNC(__imp__sub_003023D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003023D0 movss xmm0, dword ptr [0x0064AF80]
	{ uint32_t ea = (uint32_t)(0x64AF80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003023D8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 003023E0 movss [0x0064AF98], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003023E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003023D0, __imp__sub_003023D0)

X86_FUNC(__imp__sub_003023F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003023F0 movss xmm0, dword ptr [0x0064AF80]
	{ uint32_t ea = (uint32_t)(0x64AF80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003023F8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00302400 movss [0x0064AF94], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302408 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003023F0, __imp__sub_003023F0)

X86_FUNC(__imp__sub_00302410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302410 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302418 movss [0x0064AF8C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302410, __imp__sub_00302410)

X86_FUNC(__imp__sub_00302430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302430 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302438 movss [0x0064AFC8], xmm0
	{ uint32_t ea = (uint32_t)(0x64AFC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302430, __imp__sub_00302430)

X86_FUNC(__imp__sub_00302450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302450 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302458 movss [0x0064AFDC], xmm0
	{ uint32_t ea = (uint32_t)(0x64AFDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302450, __imp__sub_00302450)

X86_FUNC(__imp__sub_00302470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302470 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302478 movss [0x0064AFB4], xmm0
	{ uint32_t ea = (uint32_t)(0x64AFB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302470, __imp__sub_00302470)

X86_FUNC(__imp__sub_00302490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302490 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302498 movss [0x0064AFA8], xmm0
	{ uint32_t ea = (uint32_t)(0x64AFA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003024A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302490, __imp__sub_00302490)

X86_FUNC(__imp__sub_003024B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003024B0 movss xmm0, dword ptr [0x0064AFA8]
	{ uint32_t ea = (uint32_t)(0x64AFA8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003024B8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 003024C0 movss [0x0064AFF8], xmm0
	{ uint32_t ea = (uint32_t)(0x64AFF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003024C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003024B0, __imp__sub_003024B0)

X86_FUNC(__imp__sub_003024D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003024D0 movss xmm0, dword ptr [0x0064AFA8]
	{ uint32_t ea = (uint32_t)(0x64AFA8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003024D8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 003024E0 movss [0x0064AFEC], xmm0
	{ uint32_t ea = (uint32_t)(0x64AFECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003024E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003024D0, __imp__sub_003024D0)

X86_FUNC(__imp__sub_003024F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003024F0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003024F8 movss [0x0064AFD4], xmm0
	{ uint32_t ea = (uint32_t)(0x64AFD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003024F0, __imp__sub_003024F0)

X86_FUNC(__imp__sub_00302510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302510 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302518 movss [0x0064AFE4], xmm0
	{ uint32_t ea = (uint32_t)(0x64AFE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302510, __imp__sub_00302510)

X86_FUNC(__imp__sub_00302530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302530 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302538 movss [0x0064AFB0], xmm0
	{ uint32_t ea = (uint32_t)(0x64AFB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302540 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302530, __imp__sub_00302530)

X86_FUNC(__imp__sub_00302550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302550 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302558 movss [0x0064AFE0], xmm0
	{ uint32_t ea = (uint32_t)(0x64AFE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302550, __imp__sub_00302550)

X86_FUNC(__imp__sub_00302570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302570 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302578 movss [0x0064AFD0], xmm0
	{ uint32_t ea = (uint32_t)(0x64AFD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302570, __imp__sub_00302570)

X86_FUNC(__imp__sub_00302590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302590 movss xmm0, dword ptr [0x0064AFD0]
	{ uint32_t ea = (uint32_t)(0x64AFD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302598 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 003025A0 movss [0x0064AF9C], xmm0
	{ uint32_t ea = (uint32_t)(0x64AF9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003025A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302590, __imp__sub_00302590)

X86_FUNC(__imp__sub_003025B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003025B0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003025B8 movss [0x0064AFF4], xmm0
	{ uint32_t ea = (uint32_t)(0x64AFF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003025C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003025B0, __imp__sub_003025B0)

X86_FUNC(__imp__sub_003025D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003025D0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003025D8 movss [0x0064AFCC], xmm0
	{ uint32_t ea = (uint32_t)(0x64AFCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003025E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003025D0, __imp__sub_003025D0)

X86_FUNC(__imp__sub_003025F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003025F0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003025F8 movss [0x0064AFAC], xmm0
	{ uint32_t ea = (uint32_t)(0x64AFACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003025F0, __imp__sub_003025F0)

X86_FUNC(__imp__sub_00302610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302610 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302618 movss [0x0064AFD8], xmm0
	{ uint32_t ea = (uint32_t)(0x64AFD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302610, __imp__sub_00302610)

X86_FUNC(__imp__sub_00302630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302630 movss xmm0, dword ptr [0x0064AFAC]
	{ uint32_t ea = (uint32_t)(0x64AFACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302638 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00302640 movss [0x0064AFFC], xmm0
	{ uint32_t ea = (uint32_t)(0x64AFFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302648 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302630, __imp__sub_00302630)

X86_FUNC(__imp__sub_00302650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302650 movss xmm0, dword ptr [0x0064AFD8]
	{ uint32_t ea = (uint32_t)(0x64AFD8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302658 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00302660 movss [0x0064AFC0], xmm0
	{ uint32_t ea = (uint32_t)(0x64AFC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302668 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302650, __imp__sub_00302650)

X86_FUNC(__imp__sub_00302670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302670 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302678 movss [0x0064AFE8], xmm0
	{ uint32_t ea = (uint32_t)(0x64AFE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302670, __imp__sub_00302670)

X86_FUNC(__imp__sub_00302690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302690 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302698 movss [0x0064AFF0], xmm0
	{ uint32_t ea = (uint32_t)(0x64AFF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003026A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302690, __imp__sub_00302690)

X86_FUNC(__imp__sub_003026B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003026B0 movss xmm0, dword ptr [0x0064AFF0]
	{ uint32_t ea = (uint32_t)(0x64AFF0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003026B8 movss [0x0064AFA4], xmm0
	{ uint32_t ea = (uint32_t)(0x64AFA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003026C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003026B0, __imp__sub_003026B0)

X86_FUNC(__imp__sub_003026D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003026D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003026D8 movss [0x0064AFB8], xmm0
	{ uint32_t ea = (uint32_t)(0x64AFB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003026E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003026D0, __imp__sub_003026D0)

X86_FUNC(__imp__sub_003026F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003026F0 movss xmm0, dword ptr [0x0064AFD8]
	{ uint32_t ea = (uint32_t)(0x64AFD8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003026F8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00302700 movss [0x0064AFC4], xmm0
	{ uint32_t ea = (uint32_t)(0x64AFC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302708 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003026F0, __imp__sub_003026F0)

X86_FUNC(__imp__sub_00302710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302710 movss xmm0, dword ptr [0x0064AFD8]
	{ uint32_t ea = (uint32_t)(0x64AFD8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302718 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00302720 movss [0x0064AFBC], xmm0
	{ uint32_t ea = (uint32_t)(0x64AFBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302728 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302710, __imp__sub_00302710)

X86_FUNC(__imp__sub_00302730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302730 movss xmm0, dword ptr [0x0064AFD8]
	{ uint32_t ea = (uint32_t)(0x64AFD8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302738 subss xmm0, [0x0064AFBC]
	{ uint32_t ea = (uint32_t)(0x64AFBCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00302740 movss [0x0064AFA0], xmm0
	{ uint32_t ea = (uint32_t)(0x64AFA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302748 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302730, __imp__sub_00302730)

X86_FUNC(__imp__sub_00302750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302750 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302758 movss [0x0064B034], xmm0
	{ uint32_t ea = (uint32_t)(0x64B034u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302750, __imp__sub_00302750)

X86_FUNC(__imp__sub_00302770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302770 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302778 movss [0x0064B048], xmm0
	{ uint32_t ea = (uint32_t)(0x64B048u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302780 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302770, __imp__sub_00302770)

X86_FUNC(__imp__sub_00302790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302790 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302798 movss [0x0064B018], xmm0
	{ uint32_t ea = (uint32_t)(0x64B018u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003027A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302790, __imp__sub_00302790)

X86_FUNC(__imp__sub_003027B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003027B0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003027B8 movss [0x0064B008], xmm0
	{ uint32_t ea = (uint32_t)(0x64B008u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003027C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003027B0, __imp__sub_003027B0)

X86_FUNC(__imp__sub_003027D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003027D0 movss xmm0, dword ptr [0x0064B008]
	{ uint32_t ea = (uint32_t)(0x64B008u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003027D8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 003027E0 movss [0x0064B064], xmm0
	{ uint32_t ea = (uint32_t)(0x64B064u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003027E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003027D0, __imp__sub_003027D0)

X86_FUNC(__imp__sub_003027F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003027F0 movss xmm0, dword ptr [0x0064B008]
	{ uint32_t ea = (uint32_t)(0x64B008u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003027F8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00302800 movss [0x0064B058], xmm0
	{ uint32_t ea = (uint32_t)(0x64B058u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302808 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003027F0, __imp__sub_003027F0)

X86_FUNC(__imp__sub_00302810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302810 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302818 movss [0x0064B040], xmm0
	{ uint32_t ea = (uint32_t)(0x64B040u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302810, __imp__sub_00302810)

X86_FUNC(__imp__sub_00302830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302830 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302838 movss [0x0064B02C], xmm0
	{ uint32_t ea = (uint32_t)(0x64B02Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302830, __imp__sub_00302830)

X86_FUNC(__imp__sub_00302850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302850 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302858 movss [0x0064B03C], xmm0
	{ uint32_t ea = (uint32_t)(0x64B03Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302850, __imp__sub_00302850)

X86_FUNC(__imp__sub_00302870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302870 movss xmm0, dword ptr [0x0064B03C]
	{ uint32_t ea = (uint32_t)(0x64B03Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302878 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 00302880 movss [0x0064B04C], xmm0
	{ uint32_t ea = (uint32_t)(0x64B04Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302888 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302870, __imp__sub_00302870)

X86_FUNC(__imp__sub_00302890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302890 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302898 movss [0x0064B038], xmm0
	{ uint32_t ea = (uint32_t)(0x64B038u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003028A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302890, __imp__sub_00302890)

X86_FUNC(__imp__sub_003028B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003028B0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003028B8 movss [0x0064B050], xmm0
	{ uint32_t ea = (uint32_t)(0x64B050u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003028C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003028B0, __imp__sub_003028B0)

X86_FUNC(__imp__sub_003028D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003028D0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003028D8 movss [0x0064B060], xmm0
	{ uint32_t ea = (uint32_t)(0x64B060u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003028E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003028D0, __imp__sub_003028D0)

X86_FUNC(__imp__sub_003028F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003028F0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003028F8 movss [0x0064B014], xmm0
	{ uint32_t ea = (uint32_t)(0x64B014u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003028F0, __imp__sub_003028F0)

X86_FUNC(__imp__sub_00302910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302910 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302918 movss [0x0064B00C], xmm0
	{ uint32_t ea = (uint32_t)(0x64B00Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302910, __imp__sub_00302910)

X86_FUNC(__imp__sub_00302930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302930 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302938 movss [0x0064B044], xmm0
	{ uint32_t ea = (uint32_t)(0x64B044u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302930, __imp__sub_00302930)

X86_FUNC(__imp__sub_00302950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302950 movss xmm0, dword ptr [0x0064B00C]
	{ uint32_t ea = (uint32_t)(0x64B00Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302958 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00302960 movss [0x0064B068], xmm0
	{ uint32_t ea = (uint32_t)(0x64B068u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302968 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302950, __imp__sub_00302950)

X86_FUNC(__imp__sub_00302970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302970 movss xmm0, dword ptr [0x0064B044]
	{ uint32_t ea = (uint32_t)(0x64B044u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302978 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00302980 movss [0x0064B028], xmm0
	{ uint32_t ea = (uint32_t)(0x64B028u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302988 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302970, __imp__sub_00302970)

X86_FUNC(__imp__sub_00302990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302990 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302998 movss [0x0064B054], xmm0
	{ uint32_t ea = (uint32_t)(0x64B054u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003029A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302990, __imp__sub_00302990)

X86_FUNC(__imp__sub_003029B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003029B0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003029B8 movss [0x0064B05C], xmm0
	{ uint32_t ea = (uint32_t)(0x64B05Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003029C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003029B0, __imp__sub_003029B0)

X86_FUNC(__imp__sub_003029D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003029D0 movss xmm0, dword ptr [0x0064B05C]
	{ uint32_t ea = (uint32_t)(0x64B05Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003029D8 movss [0x0064B004], xmm0
	{ uint32_t ea = (uint32_t)(0x64B004u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003029E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003029D0, __imp__sub_003029D0)

X86_FUNC(__imp__sub_003029F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003029F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003029F8 movss [0x0064B01C], xmm0
	{ uint32_t ea = (uint32_t)(0x64B01Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302A00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003029F0, __imp__sub_003029F0)

X86_FUNC(__imp__sub_00302A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302A10 movss xmm0, dword ptr [0x0064B044]
	{ uint32_t ea = (uint32_t)(0x64B044u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302A18 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00302A20 movss [0x0064B030], xmm0
	{ uint32_t ea = (uint32_t)(0x64B030u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302A28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302A10, __imp__sub_00302A10)

X86_FUNC(__imp__sub_00302A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302A30 movss xmm0, dword ptr [0x0064B044]
	{ uint32_t ea = (uint32_t)(0x64B044u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302A38 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00302A40 movss [0x0064B024], xmm0
	{ uint32_t ea = (uint32_t)(0x64B024u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302A48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302A30, __imp__sub_00302A30)

X86_FUNC(__imp__sub_00302A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302A50 movss xmm0, dword ptr [0x0064B044]
	{ uint32_t ea = (uint32_t)(0x64B044u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302A58 subss xmm0, [0x0064B024]
	{ uint32_t ea = (uint32_t)(0x64B024u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00302A60 movss [0x0064B000], xmm0
	{ uint32_t ea = (uint32_t)(0x64B000u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302A68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302A50, __imp__sub_00302A50)

X86_FUNC(__imp__sub_00302A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302A70 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302A78 movss [0x0064B010], xmm0
	{ uint32_t ea = (uint32_t)(0x64B010u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302A80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302A70, __imp__sub_00302A70)

X86_FUNC(__imp__sub_00302A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302A90 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302A98 divss xmm0, [0x0064B010]
	{ uint32_t ea = (uint32_t)(0x64B010u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 00302AA0 movss [0x0064B020], xmm0
	{ uint32_t ea = (uint32_t)(0x64B020u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302AA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302A90, __imp__sub_00302A90)

X86_FUNC(__imp__sub_00302AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302AB0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302AB8 movss [0x0064B094], xmm0
	{ uint32_t ea = (uint32_t)(0x64B094u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302AC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302AB0, __imp__sub_00302AB0)

X86_FUNC(__imp__sub_00302AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302AD0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302AD8 movss [0x0064B0AC], xmm0
	{ uint32_t ea = (uint32_t)(0x64B0ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302AE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302AD0, __imp__sub_00302AD0)

X86_FUNC(__imp__sub_00302AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302AF0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302AF8 movss [0x0064B080], xmm0
	{ uint32_t ea = (uint32_t)(0x64B080u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302B00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302AF0, __imp__sub_00302AF0)

X86_FUNC(__imp__sub_00302B10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302B10 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302B18 movss [0x0064B078], xmm0
	{ uint32_t ea = (uint32_t)(0x64B078u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302B20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302B10, __imp__sub_00302B10)

X86_FUNC(__imp__sub_00302B30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302B30 movss xmm0, dword ptr [0x0064B078]
	{ uint32_t ea = (uint32_t)(0x64B078u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302B38 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00302B40 movss [0x0064B0C8], xmm0
	{ uint32_t ea = (uint32_t)(0x64B0C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302B48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302B30, __imp__sub_00302B30)

X86_FUNC(__imp__sub_00302B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302B50 movss xmm0, dword ptr [0x0064B078]
	{ uint32_t ea = (uint32_t)(0x64B078u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302B58 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00302B60 movss [0x0064B0BC], xmm0
	{ uint32_t ea = (uint32_t)(0x64B0BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302B68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302B50, __imp__sub_00302B50)

X86_FUNC(__imp__sub_00302B70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302B70 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302B78 movss [0x0064B0A4], xmm0
	{ uint32_t ea = (uint32_t)(0x64B0A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302B80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302B70, __imp__sub_00302B70)

X86_FUNC(__imp__sub_00302B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302B90 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302B98 movss [0x0064B098], xmm0
	{ uint32_t ea = (uint32_t)(0x64B098u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302BA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302B90, __imp__sub_00302B90)

X86_FUNC(__imp__sub_00302BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302BB0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302BB8 movss [0x0064B0B4], xmm0
	{ uint32_t ea = (uint32_t)(0x64B0B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302BC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302BB0, __imp__sub_00302BB0)

X86_FUNC(__imp__sub_00302BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302BD0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302BD8 movss [0x0064B0B0], xmm0
	{ uint32_t ea = (uint32_t)(0x64B0B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302BE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302BD0, __imp__sub_00302BD0)

X86_FUNC(__imp__sub_00302BF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302BF0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302BF8 movss [0x0064B0A0], xmm0
	{ uint32_t ea = (uint32_t)(0x64B0A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302C00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302BF0, __imp__sub_00302BF0)

X86_FUNC(__imp__sub_00302C10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302C10 movss xmm0, dword ptr [0x0064B0A0]
	{ uint32_t ea = (uint32_t)(0x64B0A0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302C18 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 00302C20 movss [0x0064B06C], xmm0
	{ uint32_t ea = (uint32_t)(0x64B06Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302C28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302C10, __imp__sub_00302C10)

X86_FUNC(__imp__sub_00302C30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302C30 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302C38 movss [0x0064B0C4], xmm0
	{ uint32_t ea = (uint32_t)(0x64B0C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302C40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302C30, __imp__sub_00302C30)

X86_FUNC(__imp__sub_00302C50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302C50 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302C58 movss [0x0064B09C], xmm0
	{ uint32_t ea = (uint32_t)(0x64B09Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302C60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302C50, __imp__sub_00302C50)

X86_FUNC(__imp__sub_00302C70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302C70 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302C78 movss [0x0064B07C], xmm0
	{ uint32_t ea = (uint32_t)(0x64B07Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302C80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302C70, __imp__sub_00302C70)

X86_FUNC(__imp__sub_00302C90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302C90 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302C98 movss [0x0064B0A8], xmm0
	{ uint32_t ea = (uint32_t)(0x64B0A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302CA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302C90, __imp__sub_00302C90)

X86_FUNC(__imp__sub_00302CB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302CB0 movss xmm0, dword ptr [0x0064B07C]
	{ uint32_t ea = (uint32_t)(0x64B07Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302CB8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00302CC0 movss [0x0064B0CC], xmm0
	{ uint32_t ea = (uint32_t)(0x64B0CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302CC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302CB0, __imp__sub_00302CB0)

X86_FUNC(__imp__sub_00302CD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302CD0 movss xmm0, dword ptr [0x0064B0A8]
	{ uint32_t ea = (uint32_t)(0x64B0A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302CD8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00302CE0 movss [0x0064B08C], xmm0
	{ uint32_t ea = (uint32_t)(0x64B08Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302CE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302CD0, __imp__sub_00302CD0)

X86_FUNC(__imp__sub_00302CF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302CF0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302CF8 movss [0x0064B0B8], xmm0
	{ uint32_t ea = (uint32_t)(0x64B0B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302D00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302CF0, __imp__sub_00302CF0)

X86_FUNC(__imp__sub_00302D10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302D10 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302D18 movss [0x0064B0C0], xmm0
	{ uint32_t ea = (uint32_t)(0x64B0C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302D20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302D10, __imp__sub_00302D10)

X86_FUNC(__imp__sub_00302D30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302D30 movss xmm0, dword ptr [0x0064B0C0]
	{ uint32_t ea = (uint32_t)(0x64B0C0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302D38 movss [0x0064B074], xmm0
	{ uint32_t ea = (uint32_t)(0x64B074u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302D40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302D30, __imp__sub_00302D30)

X86_FUNC(__imp__sub_00302D50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302D50 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302D58 movss [0x0064B084], xmm0
	{ uint32_t ea = (uint32_t)(0x64B084u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302D60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302D50, __imp__sub_00302D50)

X86_FUNC(__imp__sub_00302D70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302D70 movss xmm0, dword ptr [0x0064B0A8]
	{ uint32_t ea = (uint32_t)(0x64B0A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302D78 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00302D80 movss [0x0064B090], xmm0
	{ uint32_t ea = (uint32_t)(0x64B090u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302D88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302D70, __imp__sub_00302D70)

X86_FUNC(__imp__sub_00302D90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302D90 movss xmm0, dword ptr [0x0064B0A8]
	{ uint32_t ea = (uint32_t)(0x64B0A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302D98 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00302DA0 movss [0x0064B088], xmm0
	{ uint32_t ea = (uint32_t)(0x64B088u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302DA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302D90, __imp__sub_00302D90)

X86_FUNC(__imp__sub_00302DB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302DB0 movss xmm0, dword ptr [0x0064B0A8]
	{ uint32_t ea = (uint32_t)(0x64B0A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302DB8 subss xmm0, [0x0064B088]
	{ uint32_t ea = (uint32_t)(0x64B088u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00302DC0 movss [0x0064B070], xmm0
	{ uint32_t ea = (uint32_t)(0x64B070u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302DC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302DB0, __imp__sub_00302DB0)

X86_FUNC(__imp__sub_00302DD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302DD0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302DD8 movss [0x0064B104], xmm0
	{ uint32_t ea = (uint32_t)(0x64B104u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302DE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302DD0, __imp__sub_00302DD0)

X86_FUNC(__imp__sub_00302DF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302DF0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302DF8 movss [0x0064B118], xmm0
	{ uint32_t ea = (uint32_t)(0x64B118u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302E00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302DF0, __imp__sub_00302DF0)

X86_FUNC(__imp__sub_00302E10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302E10 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302E18 movss [0x0064B0EC], xmm0
	{ uint32_t ea = (uint32_t)(0x64B0ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302E20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302E10, __imp__sub_00302E10)

X86_FUNC(__imp__sub_00302E30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302E30 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302E38 movss [0x0064B0DC], xmm0
	{ uint32_t ea = (uint32_t)(0x64B0DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302E40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302E30, __imp__sub_00302E30)

X86_FUNC(__imp__sub_00302E50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302E50 movss xmm0, dword ptr [0x0064B0DC]
	{ uint32_t ea = (uint32_t)(0x64B0DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302E58 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00302E60 movss [0x0064B134], xmm0
	{ uint32_t ea = (uint32_t)(0x64B134u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302E68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302E50, __imp__sub_00302E50)

X86_FUNC(__imp__sub_00302E70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302E70 movss xmm0, dword ptr [0x0064B0DC]
	{ uint32_t ea = (uint32_t)(0x64B0DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302E78 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00302E80 movss [0x0064B128], xmm0
	{ uint32_t ea = (uint32_t)(0x64B128u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302E88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302E70, __imp__sub_00302E70)

X86_FUNC(__imp__sub_00302E90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302E90 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302E98 movss [0x0064B110], xmm0
	{ uint32_t ea = (uint32_t)(0x64B110u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302EA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302E90, __imp__sub_00302E90)

X86_FUNC(__imp__sub_00302EB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302EB0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302EB8 movss [0x0064B120], xmm0
	{ uint32_t ea = (uint32_t)(0x64B120u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302EC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302EB0, __imp__sub_00302EB0)

X86_FUNC(__imp__sub_00302ED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302ED0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302ED8 movss [0x0064B0E4], xmm0
	{ uint32_t ea = (uint32_t)(0x64B0E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302EE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302ED0, __imp__sub_00302ED0)

X86_FUNC(__imp__sub_00302EF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302EF0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302EF8 movss [0x0064B11C], xmm0
	{ uint32_t ea = (uint32_t)(0x64B11Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302F00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302EF0, __imp__sub_00302EF0)

X86_FUNC(__imp__sub_00302F10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302F10 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302F18 movss [0x0064B10C], xmm0
	{ uint32_t ea = (uint32_t)(0x64B10Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302F20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302F10, __imp__sub_00302F10)

X86_FUNC(__imp__sub_00302F30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302F30 movss xmm0, dword ptr [0x0064B10C]
	{ uint32_t ea = (uint32_t)(0x64B10Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302F38 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 00302F40 movss [0x0064B0D0], xmm0
	{ uint32_t ea = (uint32_t)(0x64B0D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302F48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302F30, __imp__sub_00302F30)

X86_FUNC(__imp__sub_00302F50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302F50 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302F58 movss [0x0064B130], xmm0
	{ uint32_t ea = (uint32_t)(0x64B130u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302F60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302F50, __imp__sub_00302F50)

X86_FUNC(__imp__sub_00302F70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302F70 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302F78 movss [0x0064B108], xmm0
	{ uint32_t ea = (uint32_t)(0x64B108u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302F80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302F70, __imp__sub_00302F70)

X86_FUNC(__imp__sub_00302F90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302F90 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302F98 movss [0x0064B0E0], xmm0
	{ uint32_t ea = (uint32_t)(0x64B0E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302FA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302F90, __imp__sub_00302F90)

X86_FUNC(__imp__sub_00302FB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302FB0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302FB8 movss [0x0064B114], xmm0
	{ uint32_t ea = (uint32_t)(0x64B114u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302FC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302FB0, __imp__sub_00302FB0)

X86_FUNC(__imp__sub_00302FD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302FD0 movss xmm0, dword ptr [0x0064B0E0]
	{ uint32_t ea = (uint32_t)(0x64B0E0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302FD8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00302FE0 movss [0x0064B138], xmm0
	{ uint32_t ea = (uint32_t)(0x64B138u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00302FE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302FD0, __imp__sub_00302FD0)

X86_FUNC(__imp__sub_00302FF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00302FF0 movss xmm0, dword ptr [0x0064B114]
	{ uint32_t ea = (uint32_t)(0x64B114u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00302FF8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00303000 movss [0x0064B0FC], xmm0
	{ uint32_t ea = (uint32_t)(0x64B0FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303008 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00302FF0, __imp__sub_00302FF0)

X86_FUNC(__imp__sub_00303010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303010 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303018 movss [0x0064B124], xmm0
	{ uint32_t ea = (uint32_t)(0x64B124u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303010, __imp__sub_00303010)

X86_FUNC(__imp__sub_0030302E) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0030302E int3
	x86_trap(ctx, 0x30302E, "int3");
}
X86_WEAK_FUNC(sub_0030302E, __imp__sub_0030302E)

X86_FUNC(__imp__sub_00303030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303030 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303038 movss [0x0064B12C], xmm0
	{ uint32_t ea = (uint32_t)(0x64B12Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303030, __imp__sub_00303030)

X86_FUNC(__imp__sub_00303050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303050 movss xmm0, dword ptr [0x0064B12C]
	{ uint32_t ea = (uint32_t)(0x64B12Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303058 movss [0x0064B0D8], xmm0
	{ uint32_t ea = (uint32_t)(0x64B0D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303050, __imp__sub_00303050)

X86_FUNC(__imp__sub_00303070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303070 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303078 movss [0x0064B0F0], xmm0
	{ uint32_t ea = (uint32_t)(0x64B0F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303070, __imp__sub_00303070)

X86_FUNC(__imp__sub_00303090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303090 movss xmm0, dword ptr [0x0064B114]
	{ uint32_t ea = (uint32_t)(0x64B114u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303098 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 003030A0 movss [0x0064B100], xmm0
	{ uint32_t ea = (uint32_t)(0x64B100u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003030A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303090, __imp__sub_00303090)

X86_FUNC(__imp__sub_003030B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003030B0 movss xmm0, dword ptr [0x0064B114]
	{ uint32_t ea = (uint32_t)(0x64B114u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003030B8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 003030C0 movss [0x0064B0F8], xmm0
	{ uint32_t ea = (uint32_t)(0x64B0F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003030C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003030B0, __imp__sub_003030B0)

X86_FUNC(__imp__sub_003030D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003030D0 movss xmm0, dword ptr [0x0064B114]
	{ uint32_t ea = (uint32_t)(0x64B114u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003030D8 subss xmm0, [0x0064B0F8]
	{ uint32_t ea = (uint32_t)(0x64B0F8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 003030E0 movss [0x0064B0D4], xmm0
	{ uint32_t ea = (uint32_t)(0x64B0D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003030E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003030D0, __imp__sub_003030D0)

X86_FUNC(__imp__sub_003030F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003030F0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003030F8 movss [0x0064B0E8], xmm0
	{ uint32_t ea = (uint32_t)(0x64B0E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003030F0, __imp__sub_003030F0)

X86_FUNC(__imp__sub_00303110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303110 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303118 divss xmm0, [0x0064B0E8]
	{ uint32_t ea = (uint32_t)(0x64B0E8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 00303120 movss [0x0064B0F4], xmm0
	{ uint32_t ea = (uint32_t)(0x64B0F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303128 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303110, __imp__sub_00303110)

X86_FUNC(__imp__sub_00303130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303130 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303138 movss [0x0064B170], xmm0
	{ uint32_t ea = (uint32_t)(0x64B170u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303140 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303130, __imp__sub_00303130)

X86_FUNC(__imp__sub_00303150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303150 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303158 movss [0x0064B184], xmm0
	{ uint32_t ea = (uint32_t)(0x64B184u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303150, __imp__sub_00303150)

X86_FUNC(__imp__sub_00303167) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303167 int3
	x86_trap(ctx, 0x303167, "int3");
}
X86_WEAK_FUNC(sub_00303167, __imp__sub_00303167)

X86_FUNC(__imp__sub_00303170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303170 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303178 movss [0x0064B158], xmm0
	{ uint32_t ea = (uint32_t)(0x64B158u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303170, __imp__sub_00303170)

X86_FUNC(__imp__sub_00303190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303190 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303198 movss [0x0064B148], xmm0
	{ uint32_t ea = (uint32_t)(0x64B148u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003031A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303190, __imp__sub_00303190)

X86_FUNC(__imp__sub_003031B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003031B0 movss xmm0, dword ptr [0x0064B148]
	{ uint32_t ea = (uint32_t)(0x64B148u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003031B8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 003031C0 movss [0x0064B1A0], xmm0
	{ uint32_t ea = (uint32_t)(0x64B1A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003031C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003031B0, __imp__sub_003031B0)

X86_FUNC(__imp__sub_003031D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003031D0 movss xmm0, dword ptr [0x0064B148]
	{ uint32_t ea = (uint32_t)(0x64B148u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003031D8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 003031E0 movss [0x0064B194], xmm0
	{ uint32_t ea = (uint32_t)(0x64B194u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003031E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003031D0, __imp__sub_003031D0)

X86_FUNC(__imp__sub_003031F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003031F0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003031F8 movss [0x0064B17C], xmm0
	{ uint32_t ea = (uint32_t)(0x64B17Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303200 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003031F0, __imp__sub_003031F0)

X86_FUNC(__imp__sub_00303210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303210 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303218 movss [0x0064B18C], xmm0
	{ uint32_t ea = (uint32_t)(0x64B18Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303220 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303210, __imp__sub_00303210)

X86_FUNC(__imp__sub_00303230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303230 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303238 movss [0x0064B150], xmm0
	{ uint32_t ea = (uint32_t)(0x64B150u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303230, __imp__sub_00303230)

X86_FUNC(__imp__sub_00303250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303250 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303258 movss [0x0064B188], xmm0
	{ uint32_t ea = (uint32_t)(0x64B188u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303250, __imp__sub_00303250)

X86_FUNC(__imp__sub_00303270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303270 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303278 movss [0x0064B178], xmm0
	{ uint32_t ea = (uint32_t)(0x64B178u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303280 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303270, __imp__sub_00303270)

X86_FUNC(__imp__sub_00303290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303290 movss xmm0, dword ptr [0x0064B178]
	{ uint32_t ea = (uint32_t)(0x64B178u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303298 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 003032A0 movss [0x0064B13C], xmm0
	{ uint32_t ea = (uint32_t)(0x64B13Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003032A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303290, __imp__sub_00303290)

X86_FUNC(__imp__sub_003032B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003032B0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003032B8 movss [0x0064B19C], xmm0
	{ uint32_t ea = (uint32_t)(0x64B19Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003032C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003032B0, __imp__sub_003032B0)

X86_FUNC(__imp__sub_003032D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003032D0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003032D8 movss [0x0064B174], xmm0
	{ uint32_t ea = (uint32_t)(0x64B174u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003032E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003032D0, __imp__sub_003032D0)

X86_FUNC(__imp__sub_003032F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003032F0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003032F8 movss [0x0064B14C], xmm0
	{ uint32_t ea = (uint32_t)(0x64B14Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303300 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003032F0, __imp__sub_003032F0)

X86_FUNC(__imp__sub_00303310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303310 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303318 movss [0x0064B180], xmm0
	{ uint32_t ea = (uint32_t)(0x64B180u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303320 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303310, __imp__sub_00303310)

X86_FUNC(__imp__sub_00303330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303330 movss xmm0, dword ptr [0x0064B14C]
	{ uint32_t ea = (uint32_t)(0x64B14Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303338 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00303340 movss [0x0064B1A4], xmm0
	{ uint32_t ea = (uint32_t)(0x64B1A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303348 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303330, __imp__sub_00303330)

X86_FUNC(__imp__sub_00303350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303350 movss xmm0, dword ptr [0x0064B180]
	{ uint32_t ea = (uint32_t)(0x64B180u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303358 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00303360 movss [0x0064B168], xmm0
	{ uint32_t ea = (uint32_t)(0x64B168u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303368 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303350, __imp__sub_00303350)

X86_FUNC(__imp__sub_00303370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303370 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303378 movss [0x0064B190], xmm0
	{ uint32_t ea = (uint32_t)(0x64B190u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303370, __imp__sub_00303370)

X86_FUNC(__imp__sub_00303390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303390 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303398 movss [0x0064B198], xmm0
	{ uint32_t ea = (uint32_t)(0x64B198u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003033A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303390, __imp__sub_00303390)

X86_FUNC(__imp__sub_003033B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003033B0 movss xmm0, dword ptr [0x0064B198]
	{ uint32_t ea = (uint32_t)(0x64B198u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003033B8 movss [0x0064B144], xmm0
	{ uint32_t ea = (uint32_t)(0x64B144u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003033C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003033B0, __imp__sub_003033B0)

X86_FUNC(__imp__sub_003033D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003033D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003033D8 movss [0x0064B15C], xmm0
	{ uint32_t ea = (uint32_t)(0x64B15Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003033E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003033D0, __imp__sub_003033D0)

X86_FUNC(__imp__sub_003033F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003033F0 movss xmm0, dword ptr [0x0064B180]
	{ uint32_t ea = (uint32_t)(0x64B180u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003033F8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00303400 movss [0x0064B16C], xmm0
	{ uint32_t ea = (uint32_t)(0x64B16Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303408 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003033F0, __imp__sub_003033F0)

X86_FUNC(__imp__sub_00303410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303410 movss xmm0, dword ptr [0x0064B180]
	{ uint32_t ea = (uint32_t)(0x64B180u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303418 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00303420 movss [0x0064B164], xmm0
	{ uint32_t ea = (uint32_t)(0x64B164u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303428 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303410, __imp__sub_00303410)

X86_FUNC(__imp__sub_00303430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303430 movss xmm0, dword ptr [0x0064B180]
	{ uint32_t ea = (uint32_t)(0x64B180u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303438 subss xmm0, [0x0064B164]
	{ uint32_t ea = (uint32_t)(0x64B164u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00303440 movss [0x0064B140], xmm0
	{ uint32_t ea = (uint32_t)(0x64B140u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303448 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303430, __imp__sub_00303430)

X86_FUNC(__imp__sub_00303450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303450 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303458 movss [0x0064B154], xmm0
	{ uint32_t ea = (uint32_t)(0x64B154u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303450, __imp__sub_00303450)

X86_FUNC(__imp__sub_00303467) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303467 int3
	x86_trap(ctx, 0x303467, "int3");
}
X86_WEAK_FUNC(sub_00303467, __imp__sub_00303467)

X86_FUNC(__imp__sub_00303470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303470 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303478 divss xmm0, [0x0064B154]
	{ uint32_t ea = (uint32_t)(0x64B154u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 00303480 movss [0x0064B160], xmm0
	{ uint32_t ea = (uint32_t)(0x64B160u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303488 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303470, __imp__sub_00303470)

X86_FUNC(__imp__sub_00303490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303490 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303498 movss [0x006C0FA8], xmm0
	{ uint32_t ea = (uint32_t)(0x6C0FA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003034A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303490, __imp__sub_00303490)

X86_FUNC(__imp__sub_003034B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003034B0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003034B8 movss [0x006C0FBC], xmm0
	{ uint32_t ea = (uint32_t)(0x6C0FBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003034C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003034B0, __imp__sub_003034B0)

X86_FUNC(__imp__sub_003034D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003034D0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003034D8 movss [0x0064B1BC], xmm0
	{ uint32_t ea = (uint32_t)(0x64B1BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003034E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003034D0, __imp__sub_003034D0)

X86_FUNC(__imp__sub_003034F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003034F0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003034F8 movss [0x0064B1B4], xmm0
	{ uint32_t ea = (uint32_t)(0x64B1B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003034F0, __imp__sub_003034F0)

X86_FUNC(__imp__sub_00303505) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303505 int3
	x86_trap(ctx, 0x303505, "int3");
}
X86_WEAK_FUNC(sub_00303505, __imp__sub_00303505)

X86_FUNC(__imp__sub_00303510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303510 movss xmm0, dword ptr [0x0064B1B4]
	{ uint32_t ea = (uint32_t)(0x64B1B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303518 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00303520 movss [0x006C0FD8], xmm0
	{ uint32_t ea = (uint32_t)(0x6C0FD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303528 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303510, __imp__sub_00303510)

X86_FUNC(__imp__sub_00303530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303530 movss xmm0, dword ptr [0x0064B1B4]
	{ uint32_t ea = (uint32_t)(0x64B1B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303538 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00303540 movss [0x006C0FCC], xmm0
	{ uint32_t ea = (uint32_t)(0x6C0FCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303548 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303530, __imp__sub_00303530)

X86_FUNC(__imp__sub_00303550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303550 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303558 movss [0x006C0FB4], xmm0
	{ uint32_t ea = (uint32_t)(0x6C0FB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303550, __imp__sub_00303550)

X86_FUNC(__imp__sub_00303570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303570 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303578 movss [0x006C0FA0], xmm0
	{ uint32_t ea = (uint32_t)(0x6C0FA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303570, __imp__sub_00303570)

X86_FUNC(__imp__sub_00303590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303590 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303598 movss [0x006C0FB0], xmm0
	{ uint32_t ea = (uint32_t)(0x6C0FB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003035A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303590, __imp__sub_00303590)

X86_FUNC(__imp__sub_003035B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003035B0 movss xmm0, dword ptr [0x006C0FB0]
	{ uint32_t ea = (uint32_t)(0x6C0FB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003035B8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 003035C0 movss [0x006C0FC0], xmm0
	{ uint32_t ea = (uint32_t)(0x6C0FC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003035C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003035B0, __imp__sub_003035B0)

X86_FUNC(__imp__sub_003035D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003035D0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003035D8 movss [0x006C0FC4], xmm0
	{ uint32_t ea = (uint32_t)(0x6C0FC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003035E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003035D0, __imp__sub_003035D0)

X86_FUNC(__imp__sub_003035F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003035F0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003035F8 movss [0x0064B1B0], xmm0
	{ uint32_t ea = (uint32_t)(0x64B1B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003035F0, __imp__sub_003035F0)

X86_FUNC(__imp__sub_00303610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303610 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303618 movss [0x006C0FD4], xmm0
	{ uint32_t ea = (uint32_t)(0x6C0FD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303610, __imp__sub_00303610)

X86_FUNC(__imp__sub_00303630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303630 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303638 movss [0x006C0FAC], xmm0
	{ uint32_t ea = (uint32_t)(0x6C0FACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303630, __imp__sub_00303630)

X86_FUNC(__imp__sub_00303650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303650 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303658 movss [0x0064B1B8], xmm0
	{ uint32_t ea = (uint32_t)(0x64B1B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303650, __imp__sub_00303650)

X86_FUNC(__imp__sub_00303670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303670 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303678 movss [0x006C0FB8], xmm0
	{ uint32_t ea = (uint32_t)(0x6C0FB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303670, __imp__sub_00303670)

X86_FUNC(__imp__sub_00303690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303690 movss xmm0, dword ptr [0x0064B1B8]
	{ uint32_t ea = (uint32_t)(0x64B1B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303698 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 003036A0 movss [0x006C0FDC], xmm0
	{ uint32_t ea = (uint32_t)(0x6C0FDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003036A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303690, __imp__sub_00303690)

X86_FUNC(__imp__sub_003036B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003036B0 movss xmm0, dword ptr [0x006C0FB8]
	{ uint32_t ea = (uint32_t)(0x6C0FB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003036B8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 003036C0 movss [0x0064B1C8], xmm0
	{ uint32_t ea = (uint32_t)(0x64B1C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003036C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003036B0, __imp__sub_003036B0)

X86_FUNC(__imp__sub_003036D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003036D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003036D8 movss [0x006C0FC8], xmm0
	{ uint32_t ea = (uint32_t)(0x6C0FC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003036E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003036D0, __imp__sub_003036D0)

X86_FUNC(__imp__sub_003036F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003036F0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003036F8 movss [0x006C0FD0], xmm0
	{ uint32_t ea = (uint32_t)(0x6C0FD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003036F0, __imp__sub_003036F0)

X86_FUNC(__imp__sub_00303710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303710 movss xmm0, dword ptr [0x006C0FD0]
	{ uint32_t ea = (uint32_t)(0x6C0FD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303718 movss [0x0064B1AC], xmm0
	{ uint32_t ea = (uint32_t)(0x64B1ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303710, __imp__sub_00303710)

X86_FUNC(__imp__sub_00303730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303730 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303738 movss [0x0064B1C0], xmm0
	{ uint32_t ea = (uint32_t)(0x64B1C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303730, __imp__sub_00303730)

X86_FUNC(__imp__sub_00303750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303750 movss xmm0, dword ptr [0x006C0FB8]
	{ uint32_t ea = (uint32_t)(0x6C0FB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303758 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00303760 movss [0x006C0FA4], xmm0
	{ uint32_t ea = (uint32_t)(0x6C0FA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303768 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303750, __imp__sub_00303750)

X86_FUNC(__imp__sub_00303770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303770 movss xmm0, dword ptr [0x006C0FB8]
	{ uint32_t ea = (uint32_t)(0x6C0FB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303778 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00303780 movss [0x0064B1C4], xmm0
	{ uint32_t ea = (uint32_t)(0x64B1C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303788 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303770, __imp__sub_00303770)

X86_FUNC(__imp__sub_00303790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303790 movss xmm0, dword ptr [0x006C0FB8]
	{ uint32_t ea = (uint32_t)(0x6C0FB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303798 subss xmm0, [0x0064B1C4]
	{ uint32_t ea = (uint32_t)(0x64B1C4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 003037A0 movss [0x0064B1A8], xmm0
	{ uint32_t ea = (uint32_t)(0x64B1A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003037A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303790, __imp__sub_00303790)

X86_FUNC(__imp__sub_003037B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003037B0 movss xmm1, dword ptr [0x00407820]
	{ uint32_t ea = (uint32_t)(0x407820u); ctx.xmm[1].u[0] = X86_MEM32(ea); ctx.xmm[1].u[1] = ctx.xmm[1].u[2] = ctx.xmm[1].u[3] = 0; }
	// 003037B8 movss xmm0, dword ptr [0x00407540]
	{ uint32_t ea = (uint32_t)(0x407540u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003037C0 movss [0x006C1000], xmm1
	{ uint32_t ea = (uint32_t)(0x6C1000u); X86_MEM32(ea) = ctx.xmm[1].u[0]; }
	// 003037C8 movss xmm1, dword ptr [0x004075D0]
	{ uint32_t ea = (uint32_t)(0x4075D0u); ctx.xmm[1].u[0] = X86_MEM32(ea); ctx.xmm[1].u[1] = ctx.xmm[1].u[2] = ctx.xmm[1].u[3] = 0; }
	// 003037D0 movss [0x006C1004], xmm1
	{ uint32_t ea = (uint32_t)(0x6C1004u); X86_MEM32(ea) = ctx.xmm[1].u[0]; }
	// 003037D8 movss xmm1, dword ptr [0x0040751C]
	{ uint32_t ea = (uint32_t)(0x40751Cu); ctx.xmm[1].u[0] = X86_MEM32(ea); ctx.xmm[1].u[1] = ctx.xmm[1].u[2] = ctx.xmm[1].u[3] = 0; }
	// 003037E0 movss [0x006C100C], xmm1
	{ uint32_t ea = (uint32_t)(0x6C100Cu); X86_MEM32(ea) = ctx.xmm[1].u[0]; }
	// 003037E8 movss xmm1, dword ptr [0x004075A8]
	{ uint32_t ea = (uint32_t)(0x4075A8u); ctx.xmm[1].u[0] = X86_MEM32(ea); ctx.xmm[1].u[1] = ctx.xmm[1].u[2] = ctx.xmm[1].u[3] = 0; }
	// 003037F0 movss [0x006C0FF4], xmm0
	{ uint32_t ea = (uint32_t)(0x6C0FF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003037F8 movss [0x006C0FF8], xmm0
	{ uint32_t ea = (uint32_t)(0x6C0FF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303800 mov dword ptr [0x006C0FFC], 0x01
	{ uint32_t ea = (uint32_t)(0x6C0FFCu); X86_MEM32(ea) = (uint32_t)(0x1u); }
	// 0030380A mov dword ptr [0x006C1008], 0x02
	{ uint32_t ea = (uint32_t)(0x6C1008u); X86_MEM32(ea) = (uint32_t)(0x2u); }
	// 00303814 movss [0x006C1010], xmm1
	{ uint32_t ea = (uint32_t)(0x6C1010u); X86_MEM32(ea) = ctx.xmm[1].u[0]; }
	// 0030381C mov dword ptr [0x006C1014], 0x03
	{ uint32_t ea = (uint32_t)(0x6C1014u); X86_MEM32(ea) = (uint32_t)(0x3u); }
	// 00303826 movss [0x006C1018], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1018u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 0030382E movss [0x006C101C], xmm1
	{ uint32_t ea = (uint32_t)(0x6C101Cu); X86_MEM32(ea) = ctx.xmm[1].u[0]; }
	// 00303836 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003037B0, __imp__sub_003037B0)

X86_FUNC(__imp__sub_00303840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303840 movss xmm0, dword ptr [0x003EA4A8]
	{ uint32_t ea = (uint32_t)(0x3EA4A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303848 movss [0x006C1040], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1040u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303850 movss xmm0, dword ptr [0x003EA4AC]
	{ uint32_t ea = (uint32_t)(0x3EA4ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303858 movss [0x006C1044], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1044u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303860 movss xmm0, dword ptr [0x00407994]
	{ uint32_t ea = (uint32_t)(0x407994u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303868 movss [0x006C1048], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1048u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303870 movss xmm0, dword ptr [0x003F4EDC]
	{ uint32_t ea = (uint32_t)(0x3F4EDCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303878 movss [0x006C104C], xmm0
	{ uint32_t ea = (uint32_t)(0x6C104Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303880 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303840, __imp__sub_00303840)

X86_FUNC(__imp__sub_00303890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303890 movss xmm0, dword ptr [0x003EA4A8]
	{ uint32_t ea = (uint32_t)(0x3EA4A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303898 movss [0x006C1020], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1020u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003038A0 movss xmm0, dword ptr [0x003EA4AC]
	{ uint32_t ea = (uint32_t)(0x3EA4ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003038A8 movss [0x006C1024], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1024u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003038B0 movss xmm0, dword ptr [0x00407994]
	{ uint32_t ea = (uint32_t)(0x407994u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003038B8 movss [0x006C1028], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1028u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003038C0 movss xmm0, dword ptr [0x00407958]
	{ uint32_t ea = (uint32_t)(0x407958u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003038C8 movss [0x006C102C], xmm0
	{ uint32_t ea = (uint32_t)(0x6C102Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003038D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303890, __imp__sub_00303890)

X86_FUNC(__imp__sub_003038E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003038E0 movss xmm0, dword ptr [0x003EA4C8]
	{ uint32_t ea = (uint32_t)(0x3EA4C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003038E8 movss [0x006C0FE0], xmm0
	{ uint32_t ea = (uint32_t)(0x6C0FE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003038F0 movss xmm0, dword ptr [0x00405D8C]
	{ uint32_t ea = (uint32_t)(0x405D8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003038F8 movss [0x006C0FE4], xmm0
	{ uint32_t ea = (uint32_t)(0x6C0FE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303900 movss xmm0, dword ptr [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303908 movss [0x006C0FE8], xmm0
	{ uint32_t ea = (uint32_t)(0x6C0FE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303910 movss xmm0, dword ptr [0x00407568]
	{ uint32_t ea = (uint32_t)(0x407568u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303918 movss [0x006C0FEC], xmm0
	{ uint32_t ea = (uint32_t)(0x6C0FECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003038E0, __imp__sub_003038E0)

X86_FUNC(__imp__sub_00303930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303930 movss xmm0, dword ptr [0x003EA4A8]
	{ uint32_t ea = (uint32_t)(0x3EA4A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303938 movss [0x006C1030], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1030u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303940 movss xmm0, dword ptr [0x003EA4AC]
	{ uint32_t ea = (uint32_t)(0x3EA4ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303948 movss [0x006C1034], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1034u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303950 movss xmm0, dword ptr [0x00407994]
	{ uint32_t ea = (uint32_t)(0x407994u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303958 movss [0x006C1038], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1038u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303960 movss xmm0, dword ptr [0x003F4EDC]
	{ uint32_t ea = (uint32_t)(0x3F4EDCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303968 movss [0x006C103C], xmm0
	{ uint32_t ea = (uint32_t)(0x6C103Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303970 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303930, __imp__sub_00303930)

X86_FUNC(__imp__sub_00303980) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303980 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303988 movss [0x006C11F4], xmm0
	{ uint32_t ea = (uint32_t)(0x6C11F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303990 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303980, __imp__sub_00303980)

X86_FUNC(__imp__sub_003039A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003039A0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003039A8 movss [0x006C1208], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1208u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003039B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003039A0, __imp__sub_003039A0)

X86_FUNC(__imp__sub_003039C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003039C0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003039C8 movss [0x006C11D8], xmm0
	{ uint32_t ea = (uint32_t)(0x6C11D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003039D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003039C0, __imp__sub_003039C0)

X86_FUNC(__imp__sub_003039E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003039E0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003039E8 movss [0x006C1058], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1058u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003039F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003039E0, __imp__sub_003039E0)

X86_FUNC(__imp__sub_00303A00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303A00 movss xmm0, dword ptr [0x006C1058]
	{ uint32_t ea = (uint32_t)(0x6C1058u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303A08 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00303A10 movss [0x006C122C], xmm0
	{ uint32_t ea = (uint32_t)(0x6C122Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303A18 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303A00, __imp__sub_00303A00)

X86_FUNC(__imp__sub_00303A20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303A20 movss xmm0, dword ptr [0x006C1058]
	{ uint32_t ea = (uint32_t)(0x6C1058u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303A28 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00303A30 movss [0x006C1218], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1218u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303A38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303A20, __imp__sub_00303A20)

X86_FUNC(__imp__sub_00303A40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303A40 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303A48 movss [0x006C1200], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1200u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303A50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303A40, __imp__sub_00303A40)

X86_FUNC(__imp__sub_00303A60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303A60 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303A68 movss [0x006C11EC], xmm0
	{ uint32_t ea = (uint32_t)(0x6C11ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303A70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303A60, __imp__sub_00303A60)

X86_FUNC(__imp__sub_00303A80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303A80 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303A88 movss [0x006C11FC], xmm0
	{ uint32_t ea = (uint32_t)(0x6C11FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303A90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303A80, __imp__sub_00303A80)

X86_FUNC(__imp__sub_00303AA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303AA0 movss xmm0, dword ptr [0x006C11FC]
	{ uint32_t ea = (uint32_t)(0x6C11FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303AA8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 00303AB0 movss [0x006C120C], xmm0
	{ uint32_t ea = (uint32_t)(0x6C120Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303AB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303AA0, __imp__sub_00303AA0)

X86_FUNC(__imp__sub_00303AC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303AC0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303AC8 movss [0x006C11F8], xmm0
	{ uint32_t ea = (uint32_t)(0x6C11F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303AD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303AC0, __imp__sub_00303AC0)

X86_FUNC(__imp__sub_00303AE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303AE0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303AE8 movss [0x006C1210], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1210u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303AF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303AE0, __imp__sub_00303AE0)

X86_FUNC(__imp__sub_00303B00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303B00 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303B08 movss [0x006C1220], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1220u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303B10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303B00, __imp__sub_00303B00)

X86_FUNC(__imp__sub_00303B20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303B20 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303B28 movss [0x006C11D0], xmm0
	{ uint32_t ea = (uint32_t)(0x6C11D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303B30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303B20, __imp__sub_00303B20)

X86_FUNC(__imp__sub_00303B40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303B40 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303B48 movss [0x006C105C], xmm0
	{ uint32_t ea = (uint32_t)(0x6C105Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303B50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303B40, __imp__sub_00303B40)

X86_FUNC(__imp__sub_00303B60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303B60 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303B68 movss [0x006C1204], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1204u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303B70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303B60, __imp__sub_00303B60)

X86_FUNC(__imp__sub_00303B80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303B80 movss xmm0, dword ptr [0x006C105C]
	{ uint32_t ea = (uint32_t)(0x6C105Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303B88 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00303B90 movss [0x006C1230], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1230u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303B98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303B80, __imp__sub_00303B80)

X86_FUNC(__imp__sub_00303BA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303BA0 movss xmm0, dword ptr [0x006C1204]
	{ uint32_t ea = (uint32_t)(0x6C1204u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303BA8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00303BB0 movss [0x006C11E8], xmm0
	{ uint32_t ea = (uint32_t)(0x6C11E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303BB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303BA0, __imp__sub_00303BA0)

X86_FUNC(__imp__sub_00303BC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303BC0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303BC8 movss [0x006C1214], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1214u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303BD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303BC0, __imp__sub_00303BC0)

X86_FUNC(__imp__sub_00303BE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303BE0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303BE8 movss [0x006C121C], xmm0
	{ uint32_t ea = (uint32_t)(0x6C121Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303BF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303BE0, __imp__sub_00303BE0)

X86_FUNC(__imp__sub_00303C00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303C00 movss xmm0, dword ptr [0x006C121C]
	{ uint32_t ea = (uint32_t)(0x6C121Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303C08 movss [0x006C1054], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1054u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303C10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303C00, __imp__sub_00303C00)

X86_FUNC(__imp__sub_00303C20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303C20 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303C28 movss [0x006C11DC], xmm0
	{ uint32_t ea = (uint32_t)(0x6C11DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303C30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303C20, __imp__sub_00303C20)

X86_FUNC(__imp__sub_00303C40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303C40 movss xmm0, dword ptr [0x006C1204]
	{ uint32_t ea = (uint32_t)(0x6C1204u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303C48 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00303C50 movss [0x006C11F0], xmm0
	{ uint32_t ea = (uint32_t)(0x6C11F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303C58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303C40, __imp__sub_00303C40)

X86_FUNC(__imp__sub_00303C60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303C60 movss xmm0, dword ptr [0x006C1204]
	{ uint32_t ea = (uint32_t)(0x6C1204u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303C68 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00303C70 movss [0x006C11E4], xmm0
	{ uint32_t ea = (uint32_t)(0x6C11E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303C78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303C60, __imp__sub_00303C60)

X86_FUNC(__imp__sub_00303C80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303C80 movss xmm0, dword ptr [0x006C1204]
	{ uint32_t ea = (uint32_t)(0x6C1204u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303C88 subss xmm0, [0x006C11E4]
	{ uint32_t ea = (uint32_t)(0x6C11E4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00303C90 movss [0x006C1050], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1050u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303C98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303C80, __imp__sub_00303C80)

X86_FUNC(__imp__sub_00303CA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303CA0 movss xmm0, dword ptr [0x00407F50]
	{ uint32_t ea = (uint32_t)(0x407F50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303CA8 movss [0x006C11D4], xmm0
	{ uint32_t ea = (uint32_t)(0x6C11D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303CB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303CA0, __imp__sub_00303CA0)

X86_FUNC(__imp__sub_00303CC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303CC0 movss xmm0, dword ptr [0x00407940]
	{ uint32_t ea = (uint32_t)(0x407940u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303CC8 movss [0x006C11E0], xmm0
	{ uint32_t ea = (uint32_t)(0x6C11E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303CD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303CC0, __imp__sub_00303CC0)

X86_FUNC(__imp__sub_00303CE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303CE0 movss xmm0, dword ptr [0x00407F50]
	{ uint32_t ea = (uint32_t)(0x407F50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303CE8 movss [0x006C1224], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1224u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303CF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303CE0, __imp__sub_00303CE0)

X86_FUNC(__imp__sub_00303D00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303D00 movss xmm0, dword ptr [0x00407DF0]
	{ uint32_t ea = (uint32_t)(0x407DF0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303D08 movss [0x006C1228], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1228u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303D10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303D00, __imp__sub_00303D00)

X86_FUNC(__imp__sub_00303D20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303D20 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303D28 movss [0x006C1260], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1260u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303D30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303D20, __imp__sub_00303D20)

X86_FUNC(__imp__sub_00303D40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303D40 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303D48 movss [0x006C1264], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1264u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303D50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303D40, __imp__sub_00303D40)

X86_FUNC(__imp__sub_00303D60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303D60 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303D68 movss [0x006C1248], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1248u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303D70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303D60, __imp__sub_00303D60)

X86_FUNC(__imp__sub_00303D80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303D80 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303D88 movss [0x006C123C], xmm0
	{ uint32_t ea = (uint32_t)(0x6C123Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303D90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303D80, __imp__sub_00303D80)

X86_FUNC(__imp__sub_00303DA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303DA0 movss xmm0, dword ptr [0x006C123C]
	{ uint32_t ea = (uint32_t)(0x6C123Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303DA8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00303DB0 movss [0x006C139C], xmm0
	{ uint32_t ea = (uint32_t)(0x6C139Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303DB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303DA0, __imp__sub_00303DA0)

X86_FUNC(__imp__sub_00303DC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303DC0 movss xmm0, dword ptr [0x006C123C]
	{ uint32_t ea = (uint32_t)(0x6C123Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303DC8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00303DD0 movss [0x006C1390], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1390u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303DD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303DC0, __imp__sub_00303DC0)

X86_FUNC(__imp__sub_00303DE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303DE0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303DE8 movss [0x006C13A0], xmm0
	{ uint32_t ea = (uint32_t)(0x6C13A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303DF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303DE0, __imp__sub_00303DE0)

X86_FUNC(__imp__sub_00303E00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303E00 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303E08 movss [0x006C1258], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1258u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303E10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303E00, __imp__sub_00303E00)

X86_FUNC(__imp__sub_00303E20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303E20 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303E28 movss [0x006C126C], xmm0
	{ uint32_t ea = (uint32_t)(0x6C126Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303E30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303E20, __imp__sub_00303E20)

X86_FUNC(__imp__sub_00303E40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303E40 movss xmm0, dword ptr [0x006C126C]
	{ uint32_t ea = (uint32_t)(0x6C126Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303E48 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 00303E50 movss [0x006C1278], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1278u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303E58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303E40, __imp__sub_00303E40)

X86_FUNC(__imp__sub_00303E60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303E60 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303E68 movss [0x006C1268], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1268u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303E70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303E60, __imp__sub_00303E60)

X86_FUNC(__imp__sub_00303E80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303E80 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303E88 movss [0x006C127C], xmm0
	{ uint32_t ea = (uint32_t)(0x6C127Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303E90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303E80, __imp__sub_00303E80)

X86_FUNC(__imp__sub_00303EA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303EA0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303EA8 movss [0x006C1398], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1398u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303EB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303EA0, __imp__sub_00303EA0)

X86_FUNC(__imp__sub_00303EC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303EC0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303EC8 movss [0x006C1244], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1244u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303ED0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303EC0, __imp__sub_00303EC0)

X86_FUNC(__imp__sub_00303EE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303EE0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303EE8 movss [0x006C1240], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1240u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303EF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303EE0, __imp__sub_00303EE0)

X86_FUNC(__imp__sub_00303F00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303F00 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303F08 movss [0x006C1274], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1274u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303F10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303F00, __imp__sub_00303F00)

X86_FUNC(__imp__sub_00303F20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303F20 movss xmm0, dword ptr [0x006C1240]
	{ uint32_t ea = (uint32_t)(0x6C1240u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303F28 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00303F30 movss [0x006C13A4], xmm0
	{ uint32_t ea = (uint32_t)(0x6C13A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303F38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303F20, __imp__sub_00303F20)

X86_FUNC(__imp__sub_00303F40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303F40 movss xmm0, dword ptr [0x006C1274]
	{ uint32_t ea = (uint32_t)(0x6C1274u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303F48 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00303F50 movss [0x006C1254], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1254u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303F58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303F40, __imp__sub_00303F40)

X86_FUNC(__imp__sub_00303F60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303F60 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303F68 movss [0x006C1280], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1280u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303F70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303F60, __imp__sub_00303F60)

X86_FUNC(__imp__sub_00303F80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303F80 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303F88 movss [0x006C1394], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1394u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303F90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303F80, __imp__sub_00303F80)

X86_FUNC(__imp__sub_00303FA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303FA0 movss xmm0, dword ptr [0x006C1394]
	{ uint32_t ea = (uint32_t)(0x6C1394u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303FA8 movss [0x006C1238], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1238u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303FB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303FA0, __imp__sub_00303FA0)

X86_FUNC(__imp__sub_00303FC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303FC0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303FC8 movss [0x006C124C], xmm0
	{ uint32_t ea = (uint32_t)(0x6C124Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303FD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303FC0, __imp__sub_00303FC0)

X86_FUNC(__imp__sub_00303FE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00303FE0 movss xmm0, dword ptr [0x006C1274]
	{ uint32_t ea = (uint32_t)(0x6C1274u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00303FE8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00303FF0 movss [0x006C125C], xmm0
	{ uint32_t ea = (uint32_t)(0x6C125Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00303FF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00303FE0, __imp__sub_00303FE0)

X86_FUNC(__imp__sub_00304000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304000 movss xmm0, dword ptr [0x006C1274]
	{ uint32_t ea = (uint32_t)(0x6C1274u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304008 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00304010 movss [0x006C1250], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1250u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304018 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304000, __imp__sub_00304000)

X86_FUNC(__imp__sub_00304020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304020 movss xmm0, dword ptr [0x006C1274]
	{ uint32_t ea = (uint32_t)(0x6C1274u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304028 subss xmm0, [0x006C1250]
	{ uint32_t ea = (uint32_t)(0x6C1250u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00304030 movss [0x006C1234], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1234u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304038 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304020, __imp__sub_00304020)

X86_FUNC(__imp__sub_00304040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304040 movss xmm0, dword ptr [0x00408080]
	{ uint32_t ea = (uint32_t)(0x408080u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304048 movss [0x006C1270], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1270u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304050 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304040, __imp__sub_00304040)

X86_FUNC(__imp__sub_00304060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304060 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304068 movss [0x006C13DC], xmm0
	{ uint32_t ea = (uint32_t)(0x6C13DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304070 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304060, __imp__sub_00304060)

X86_FUNC(__imp__sub_00304080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304080 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304088 movss [0x006C13F0], xmm0
	{ uint32_t ea = (uint32_t)(0x6C13F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304090 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304080, __imp__sub_00304080)

X86_FUNC(__imp__sub_003040A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003040A0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003040A8 movss [0x006C13C0], xmm0
	{ uint32_t ea = (uint32_t)(0x6C13C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003040B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003040A0, __imp__sub_003040A0)

X86_FUNC(__imp__sub_003040C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003040C0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003040C8 movss [0x006C13B0], xmm0
	{ uint32_t ea = (uint32_t)(0x6C13B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003040D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003040C0, __imp__sub_003040C0)

X86_FUNC(__imp__sub_003040E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003040E0 movss xmm0, dword ptr [0x006C13B0]
	{ uint32_t ea = (uint32_t)(0x6C13B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003040E8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 003040F0 movss [0x006C140C], xmm0
	{ uint32_t ea = (uint32_t)(0x6C140Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003040F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003040E0, __imp__sub_003040E0)

X86_FUNC(__imp__sub_00304100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304100 movss xmm0, dword ptr [0x006C13B0]
	{ uint32_t ea = (uint32_t)(0x6C13B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304108 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00304110 movss [0x006C1400], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1400u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304118 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304100, __imp__sub_00304100)

X86_FUNC(__imp__sub_00304120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304120 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304128 movss [0x006C13E8], xmm0
	{ uint32_t ea = (uint32_t)(0x6C13E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304130 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304120, __imp__sub_00304120)

X86_FUNC(__imp__sub_00304140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304140 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304148 movss [0x006C13D4], xmm0
	{ uint32_t ea = (uint32_t)(0x6C13D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304150 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304140, __imp__sub_00304140)

X86_FUNC(__imp__sub_00304160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304160 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304168 movss [0x006C13E4], xmm0
	{ uint32_t ea = (uint32_t)(0x6C13E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304170 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304160, __imp__sub_00304160)

X86_FUNC(__imp__sub_00304180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304180 movss xmm0, dword ptr [0x006C13E4]
	{ uint32_t ea = (uint32_t)(0x6C13E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304188 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 00304190 movss [0x006C13F4], xmm0
	{ uint32_t ea = (uint32_t)(0x6C13F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304198 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304180, __imp__sub_00304180)

X86_FUNC(__imp__sub_003041A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003041A0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003041A8 movss [0x006C13E0], xmm0
	{ uint32_t ea = (uint32_t)(0x6C13E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003041B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003041A0, __imp__sub_003041A0)

X86_FUNC(__imp__sub_003041C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003041C0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003041C8 movss [0x006C13F8], xmm0
	{ uint32_t ea = (uint32_t)(0x6C13F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003041D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003041C0, __imp__sub_003041C0)

X86_FUNC(__imp__sub_003041E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003041E0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003041E8 movss [0x006C1408], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1408u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003041F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003041E0, __imp__sub_003041E0)

X86_FUNC(__imp__sub_00304200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304200 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304208 movss [0x006C13BC], xmm0
	{ uint32_t ea = (uint32_t)(0x6C13BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304210 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304200, __imp__sub_00304200)

X86_FUNC(__imp__sub_00304220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304220 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304228 movss [0x006C13B4], xmm0
	{ uint32_t ea = (uint32_t)(0x6C13B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304230 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304220, __imp__sub_00304220)

X86_FUNC(__imp__sub_00304240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304240 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304248 movss [0x006C13EC], xmm0
	{ uint32_t ea = (uint32_t)(0x6C13ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304250 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304240, __imp__sub_00304240)

X86_FUNC(__imp__sub_00304260) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304260 movss xmm0, dword ptr [0x006C13B4]
	{ uint32_t ea = (uint32_t)(0x6C13B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304268 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00304270 movss [0x006C1410], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1410u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304278 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304260, __imp__sub_00304260)

X86_FUNC(__imp__sub_00304280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304280 movss xmm0, dword ptr [0x006C13EC]
	{ uint32_t ea = (uint32_t)(0x6C13ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304288 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00304290 movss [0x006C13D0], xmm0
	{ uint32_t ea = (uint32_t)(0x6C13D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304298 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304280, __imp__sub_00304280)

X86_FUNC(__imp__sub_003042A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003042A0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003042A8 movss [0x006C13FC], xmm0
	{ uint32_t ea = (uint32_t)(0x6C13FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003042B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003042A0, __imp__sub_003042A0)

X86_FUNC(__imp__sub_003042C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003042C0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003042C8 movss [0x006C1404], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1404u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003042D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003042C0, __imp__sub_003042C0)

X86_FUNC(__imp__sub_003042E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003042E0 movss xmm0, dword ptr [0x006C1404]
	{ uint32_t ea = (uint32_t)(0x6C1404u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003042E8 movss [0x006C13AC], xmm0
	{ uint32_t ea = (uint32_t)(0x6C13ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003042F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003042E0, __imp__sub_003042E0)

X86_FUNC(__imp__sub_00304300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304300 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304308 movss [0x006C13C4], xmm0
	{ uint32_t ea = (uint32_t)(0x6C13C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304310 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304300, __imp__sub_00304300)

X86_FUNC(__imp__sub_00304320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304320 movss xmm0, dword ptr [0x006C13EC]
	{ uint32_t ea = (uint32_t)(0x6C13ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304328 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00304330 movss [0x006C13D8], xmm0
	{ uint32_t ea = (uint32_t)(0x6C13D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304338 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304320, __imp__sub_00304320)

X86_FUNC(__imp__sub_00304340) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304340 movss xmm0, dword ptr [0x006C13EC]
	{ uint32_t ea = (uint32_t)(0x6C13ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304348 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00304350 movss [0x006C13CC], xmm0
	{ uint32_t ea = (uint32_t)(0x6C13CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304358 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304340, __imp__sub_00304340)

X86_FUNC(__imp__sub_00304360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304360 movss xmm0, dword ptr [0x006C13EC]
	{ uint32_t ea = (uint32_t)(0x6C13ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304368 subss xmm0, [0x006C13CC]
	{ uint32_t ea = (uint32_t)(0x6C13CCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00304370 movss [0x006C13A8], xmm0
	{ uint32_t ea = (uint32_t)(0x6C13A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304378 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304360, __imp__sub_00304360)

X86_FUNC(__imp__sub_00304380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304380 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304388 movss [0x006C13B8], xmm0
	{ uint32_t ea = (uint32_t)(0x6C13B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304390 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304380, __imp__sub_00304380)

X86_FUNC(__imp__sub_003043A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003043A0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003043A8 divss xmm0, [0x006C13B8]
	{ uint32_t ea = (uint32_t)(0x6C13B8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 003043B0 movss [0x006C13C8], xmm0
	{ uint32_t ea = (uint32_t)(0x6C13C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003043B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003043A0, __imp__sub_003043A0)

X86_FUNC(__imp__sub_003043C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003043C0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003043C8 movss [0x006C1444], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1444u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003043D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003043C0, __imp__sub_003043C0)

X86_FUNC(__imp__sub_003043E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003043E0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003043E8 movss [0x006C1450], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1450u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003043F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003043E0, __imp__sub_003043E0)

X86_FUNC(__imp__sub_00304400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304400 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304408 movss [0x006C1428], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1428u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304410 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304400, __imp__sub_00304400)

X86_FUNC(__imp__sub_00304420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304420 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304428 movss [0x006C1418], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1418u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304430 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304420, __imp__sub_00304420)

X86_FUNC(__imp__sub_00304440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304440 movss xmm0, dword ptr [0x006C1418]
	{ uint32_t ea = (uint32_t)(0x6C1418u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304448 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00304450 movss [0x006C146C], xmm0
	{ uint32_t ea = (uint32_t)(0x6C146Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304458 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304440, __imp__sub_00304440)

X86_FUNC(__imp__sub_00304460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304460 movss xmm0, dword ptr [0x006C1418]
	{ uint32_t ea = (uint32_t)(0x6C1418u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304468 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00304470 movss [0x006C1460], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1460u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304478 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304460, __imp__sub_00304460)

X86_FUNC(__imp__sub_00304480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304480 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304488 movss [0x006C144C], xmm0
	{ uint32_t ea = (uint32_t)(0x6C144Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304490 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304480, __imp__sub_00304480)

X86_FUNC(__imp__sub_003044A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003044A0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003044A8 movss [0x006C143C], xmm0
	{ uint32_t ea = (uint32_t)(0x6C143Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003044B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003044A0, __imp__sub_003044A0)

X86_FUNC(__imp__sub_003044C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003044C0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003044C8 movss [0x006C1448], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1448u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003044D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003044C0, __imp__sub_003044C0)

X86_FUNC(__imp__sub_003044E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003044E0 movss xmm0, dword ptr [0x006C1448]
	{ uint32_t ea = (uint32_t)(0x6C1448u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003044E8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 003044F0 movss [0x006C1454], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1454u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003044F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003044E0, __imp__sub_003044E0)

X86_FUNC(__imp__sub_00304500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304500 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304508 movss [0x006C1458], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1458u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304510 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304500, __imp__sub_00304500)

X86_FUNC(__imp__sub_00304520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304520 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304528 movss [0x006C1414], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1414u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304530 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304520, __imp__sub_00304520)

X86_FUNC(__imp__sub_00304540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304540 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304548 movss [0x006C1468], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1468u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304550 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304540, __imp__sub_00304540)

X86_FUNC(__imp__sub_00304560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304560 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304568 movss [0x006C1420], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1420u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304570 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304560, __imp__sub_00304560)

X86_FUNC(__imp__sub_00304580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304580 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304588 movss [0x006C1430], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1430u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304590 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304580, __imp__sub_00304580)

X86_FUNC(__imp__sub_003045A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003045A0 movss xmm0, dword ptr [0x006C1420]
	{ uint32_t ea = (uint32_t)(0x6C1420u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003045A8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 003045B0 movss [0x006C1470], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1470u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003045B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003045A0, __imp__sub_003045A0)

X86_FUNC(__imp__sub_003045C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003045C0 movss xmm0, dword ptr [0x006C1430]
	{ uint32_t ea = (uint32_t)(0x6C1430u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003045C8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 003045D0 movss [0x006C1438], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1438u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003045D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003045C0, __imp__sub_003045C0)

X86_FUNC(__imp__sub_003045E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003045E0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003045E8 movss [0x006C145C], xmm0
	{ uint32_t ea = (uint32_t)(0x6C145Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003045F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003045E0, __imp__sub_003045E0)

X86_FUNC(__imp__sub_00304600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304600 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304608 movss [0x006C1464], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1464u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304610 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304600, __imp__sub_00304600)

X86_FUNC(__imp__sub_00304620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304620 movss xmm0, dword ptr [0x006C1464]
	{ uint32_t ea = (uint32_t)(0x6C1464u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304628 movss [0x006C1424], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1424u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304630 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304620, __imp__sub_00304620)

X86_FUNC(__imp__sub_00304640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304640 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304648 movss [0x006C142C], xmm0
	{ uint32_t ea = (uint32_t)(0x6C142Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304650 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304640, __imp__sub_00304640)

X86_FUNC(__imp__sub_00304660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304660 movss xmm0, dword ptr [0x006C1430]
	{ uint32_t ea = (uint32_t)(0x6C1430u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304668 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00304670 movss [0x006C141C], xmm0
	{ uint32_t ea = (uint32_t)(0x6C141Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304678 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304660, __imp__sub_00304660)

X86_FUNC(__imp__sub_00304680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304680 movss xmm0, dword ptr [0x006C1430]
	{ uint32_t ea = (uint32_t)(0x6C1430u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304688 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00304690 movss [0x006C1440], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1440u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304698 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304680, __imp__sub_00304680)

X86_FUNC(__imp__sub_003046A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003046A0 movss xmm0, dword ptr [0x006C1430]
	{ uint32_t ea = (uint32_t)(0x6C1430u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003046A8 subss xmm0, [0x006C1440]
	{ uint32_t ea = (uint32_t)(0x6C1440u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 003046B0 movss [0x006C1434], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1434u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003046B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003046A0, __imp__sub_003046A0)

X86_FUNC(__imp__sub_003046C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003046C0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003046C8 movss [0x006C1484], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1484u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003046D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003046C0, __imp__sub_003046C0)

X86_FUNC(__imp__sub_003046E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003046E0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003046E8 movss [0x006C1494], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1494u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003046F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003046E0, __imp__sub_003046E0)

X86_FUNC(__imp__sub_00304700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304700 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304708 movss [0x006C1480], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1480u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304710 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304700, __imp__sub_00304700)

X86_FUNC(__imp__sub_00304720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304720 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304728 movss [0x006C1478], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1478u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304730 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304720, __imp__sub_00304720)

X86_FUNC(__imp__sub_00304740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304740 movss xmm0, dword ptr [0x006C1478]
	{ uint32_t ea = (uint32_t)(0x6C1478u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304748 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00304750 movss [0x006C14A8], xmm0
	{ uint32_t ea = (uint32_t)(0x6C14A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304758 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304740, __imp__sub_00304740)

X86_FUNC(__imp__sub_00304760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304760 movss xmm0, dword ptr [0x006C1478]
	{ uint32_t ea = (uint32_t)(0x6C1478u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304768 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00304770 movss [0x006C14A0], xmm0
	{ uint32_t ea = (uint32_t)(0x6C14A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304778 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304760, __imp__sub_00304760)

X86_FUNC(__imp__sub_00304780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304780 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304788 movss [0x006C1490], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1490u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304790 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304780, __imp__sub_00304780)

X86_FUNC(__imp__sub_003047A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003047A0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003047A8 movss [0x006C149C], xmm0
	{ uint32_t ea = (uint32_t)(0x6C149Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003047B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003047A0, __imp__sub_003047A0)

X86_FUNC(__imp__sub_003047C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003047C0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003047C8 movss [0x006C147C], xmm0
	{ uint32_t ea = (uint32_t)(0x6C147Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003047D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003047C0, __imp__sub_003047C0)

X86_FUNC(__imp__sub_003047E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003047E0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003047E8 movss [0x006C1498], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1498u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003047F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003047E0, __imp__sub_003047E0)

X86_FUNC(__imp__sub_00304800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304800 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304808 movss [0x006C148C], xmm0
	{ uint32_t ea = (uint32_t)(0x6C148Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304810 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304800, __imp__sub_00304800)

X86_FUNC(__imp__sub_00304820) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304820 movss xmm0, dword ptr [0x006C148C]
	{ uint32_t ea = (uint32_t)(0x6C148Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304828 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 00304830 movss [0x006C1474], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1474u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304838 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304820, __imp__sub_00304820)

X86_FUNC(__imp__sub_00304840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304840 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304848 movss [0x006C14A4], xmm0
	{ uint32_t ea = (uint32_t)(0x6C14A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304850 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304840, __imp__sub_00304840)

X86_FUNC(__imp__sub_00304860) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304860 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304868 movss [0x006C1488], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1488u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304870 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304860, __imp__sub_00304860)

X86_FUNC(__imp__sub_00304880) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304880 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304888 movss [0x006C14DC], xmm0
	{ uint32_t ea = (uint32_t)(0x6C14DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304890 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304880, __imp__sub_00304880)

X86_FUNC(__imp__sub_003048A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003048A0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003048A8 movss [0x006C14F4], xmm0
	{ uint32_t ea = (uint32_t)(0x6C14F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003048B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003048A0, __imp__sub_003048A0)

X86_FUNC(__imp__sub_003048C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003048C0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003048C8 movss [0x006C14C4], xmm0
	{ uint32_t ea = (uint32_t)(0x6C14C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003048D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003048C0, __imp__sub_003048C0)

X86_FUNC(__imp__sub_003048E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003048E0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003048E8 movss [0x006C14B4], xmm0
	{ uint32_t ea = (uint32_t)(0x6C14B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003048F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003048E0, __imp__sub_003048E0)

X86_FUNC(__imp__sub_00304900) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304900 movss xmm0, dword ptr [0x006C14B4]
	{ uint32_t ea = (uint32_t)(0x6C14B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304908 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00304910 movss [0x006C1510], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1510u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304918 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304900, __imp__sub_00304900)

X86_FUNC(__imp__sub_00304920) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304920 movss xmm0, dword ptr [0x006C14B4]
	{ uint32_t ea = (uint32_t)(0x6C14B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304928 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00304930 movss [0x006C1504], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1504u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304938 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304920, __imp__sub_00304920)

X86_FUNC(__imp__sub_00304940) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304940 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304948 movss [0x006C14EC], xmm0
	{ uint32_t ea = (uint32_t)(0x6C14ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304950 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304940, __imp__sub_00304940)

X86_FUNC(__imp__sub_00304960) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304960 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304968 movss [0x006C14E0], xmm0
	{ uint32_t ea = (uint32_t)(0x6C14E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304970 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304960, __imp__sub_00304960)

X86_FUNC(__imp__sub_00304980) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304980 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304988 movss [0x006C14E8], xmm0
	{ uint32_t ea = (uint32_t)(0x6C14E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304990 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304980, __imp__sub_00304980)

X86_FUNC(__imp__sub_003049A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003049A0 movss xmm0, dword ptr [0x006C14E8]
	{ uint32_t ea = (uint32_t)(0x6C14E8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003049A8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 003049B0 movss [0x006C14F8], xmm0
	{ uint32_t ea = (uint32_t)(0x6C14F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003049B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003049A0, __imp__sub_003049A0)

X86_FUNC(__imp__sub_003049C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003049C0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003049C8 movss [0x006C14E4], xmm0
	{ uint32_t ea = (uint32_t)(0x6C14E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003049D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003049C0, __imp__sub_003049C0)

X86_FUNC(__imp__sub_003049E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 003049E0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 003049E8 movss [0x006C14FC], xmm0
	{ uint32_t ea = (uint32_t)(0x6C14FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 003049F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_003049E0, __imp__sub_003049E0)

X86_FUNC(__imp__sub_00304A00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304A00 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304A08 movss [0x006C150C], xmm0
	{ uint32_t ea = (uint32_t)(0x6C150Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304A10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304A00, __imp__sub_00304A00)

X86_FUNC(__imp__sub_00304A20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304A20 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304A28 movss [0x006C14C0], xmm0
	{ uint32_t ea = (uint32_t)(0x6C14C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304A30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304A20, __imp__sub_00304A20)

X86_FUNC(__imp__sub_00304A40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304A40 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304A48 movss [0x006C14B8], xmm0
	{ uint32_t ea = (uint32_t)(0x6C14B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304A50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304A40, __imp__sub_00304A40)

X86_FUNC(__imp__sub_00304A60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304A60 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304A68 movss [0x006C14F0], xmm0
	{ uint32_t ea = (uint32_t)(0x6C14F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304A70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304A60, __imp__sub_00304A60)

X86_FUNC(__imp__sub_00304A80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304A80 movss xmm0, dword ptr [0x006C14B8]
	{ uint32_t ea = (uint32_t)(0x6C14B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304A88 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00304A90 movss [0x006C1514], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1514u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304A98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304A80, __imp__sub_00304A80)

X86_FUNC(__imp__sub_00304AA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304AA0 movss xmm0, dword ptr [0x006C14F0]
	{ uint32_t ea = (uint32_t)(0x6C14F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304AA8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00304AB0 movss [0x006C14D4], xmm0
	{ uint32_t ea = (uint32_t)(0x6C14D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304AB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304AA0, __imp__sub_00304AA0)

X86_FUNC(__imp__sub_00304AC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304AC0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304AC8 movss [0x006C1500], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1500u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304AD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304AC0, __imp__sub_00304AC0)

X86_FUNC(__imp__sub_00304AE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304AE0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304AE8 movss [0x006C1508], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1508u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304AF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304AE0, __imp__sub_00304AE0)

X86_FUNC(__imp__sub_00304B00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304B00 movss xmm0, dword ptr [0x006C1508]
	{ uint32_t ea = (uint32_t)(0x6C1508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304B08 movss [0x006C14B0], xmm0
	{ uint32_t ea = (uint32_t)(0x6C14B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304B10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304B00, __imp__sub_00304B00)

X86_FUNC(__imp__sub_00304B20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304B20 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304B28 movss [0x006C14C8], xmm0
	{ uint32_t ea = (uint32_t)(0x6C14C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304B30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304B20, __imp__sub_00304B20)

X86_FUNC(__imp__sub_00304B40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304B40 movss xmm0, dword ptr [0x006C14F0]
	{ uint32_t ea = (uint32_t)(0x6C14F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	{ X86_SAVE_FLAGS(); sub_00304B48(ctx, base); return; }
}
X86_WEAK_FUNC(sub_00304B40, __imp__sub_00304B40)

X86_FUNC(__imp__sub_00304B48) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304B48 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00304B50 movss [0x006C14D8], xmm0
	{ uint32_t ea = (uint32_t)(0x6C14D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304B58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304B48, __imp__sub_00304B48)

X86_FUNC(__imp__sub_00304B60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304B60 movss xmm0, dword ptr [0x006C14F0]
	{ uint32_t ea = (uint32_t)(0x6C14F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304B68 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 00304B70 movss [0x006C14D0], xmm0
	{ uint32_t ea = (uint32_t)(0x6C14D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304B78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304B60, __imp__sub_00304B60)

X86_FUNC(__imp__sub_00304B80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304B80 movss xmm0, dword ptr [0x006C14F0]
	{ uint32_t ea = (uint32_t)(0x6C14F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304B88 subss xmm0, [0x006C14D0]
	{ uint32_t ea = (uint32_t)(0x6C14D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 00304B90 movss [0x006C14AC], xmm0
	{ uint32_t ea = (uint32_t)(0x6C14ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304B98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304B80, __imp__sub_00304B80)

X86_FUNC(__imp__sub_00304BA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304BA0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304BA8 movss [0x006C14BC], xmm0
	{ uint32_t ea = (uint32_t)(0x6C14BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304BB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304BA0, __imp__sub_00304BA0)

X86_FUNC(__imp__sub_00304BC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304BC0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304BC8 divss xmm0, [0x006C14BC]
	{ uint32_t ea = (uint32_t)(0x6C14BCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 00304BD0 movss [0x006C14CC], xmm0
	{ uint32_t ea = (uint32_t)(0x6C14CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304BD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304BC0, __imp__sub_00304BC0)

X86_FUNC(__imp__sub_00304BE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304BE0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304BE8 movss [0x006C1548], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1548u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304BF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304BE0, __imp__sub_00304BE0)

X86_FUNC(__imp__sub_00304C00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304C00 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304C08 movss [0x006C1558], xmm0
	{ uint32_t ea = (uint32_t)(0x6C1558u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304C10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304C00, __imp__sub_00304C00)

X86_FUNC(__imp__sub_00304C20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00304C20 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 00304C28 movss [0x006C152C], xmm0
	{ uint32_t ea = (uint32_t)(0x6C152Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 00304C30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00304C20, __imp__sub_00304C20)

