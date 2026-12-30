#include "x86_recomp_shared.h"

X86_FUNC(__imp__sub_002E8EC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8EC0 movss xmm0, dword ptr [0x00605AC4]
	{ uint32_t ea = (uint32_t)(0x605AC4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8EC8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E8ED0 movss [0x00605B18], xmm0
	{ uint32_t ea = (uint32_t)(0x605B18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8ED8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8EC0, __imp__sub_002E8EC0)

X86_FUNC(__imp__sub_002E8EE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8EE0 movss xmm0, dword ptr [0x00605AC4]
	{ uint32_t ea = (uint32_t)(0x605AC4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8EE8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E8EF0 movss [0x00605B0C], xmm0
	{ uint32_t ea = (uint32_t)(0x605B0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8EF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8EE0, __imp__sub_002E8EE0)

X86_FUNC(__imp__sub_002E8F00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8F00 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8F08 movss [0x00605AF4], xmm0
	{ uint32_t ea = (uint32_t)(0x605AF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8F10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8F00, __imp__sub_002E8F00)

X86_FUNC(__imp__sub_002E8F20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8F20 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8F28 movss [0x00605AE0], xmm0
	{ uint32_t ea = (uint32_t)(0x605AE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8F30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8F20, __imp__sub_002E8F20)

X86_FUNC(__imp__sub_002E8F40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8F40 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8F48 movss [0x00605AF0], xmm0
	{ uint32_t ea = (uint32_t)(0x605AF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8F50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8F40, __imp__sub_002E8F40)

X86_FUNC(__imp__sub_002E8F60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8F60 movss xmm0, dword ptr [0x00605AF0]
	{ uint32_t ea = (uint32_t)(0x605AF0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8F68 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E8F70 movss [0x00605B00], xmm0
	{ uint32_t ea = (uint32_t)(0x605B00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8F78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8F60, __imp__sub_002E8F60)

X86_FUNC(__imp__sub_002E8F80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8F80 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8F88 movss [0x00605AEC], xmm0
	{ uint32_t ea = (uint32_t)(0x605AECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8F90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8F80, __imp__sub_002E8F80)

X86_FUNC(__imp__sub_002E8FA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8FA0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8FA8 movss [0x00605B04], xmm0
	{ uint32_t ea = (uint32_t)(0x605B04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8FB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8FA0, __imp__sub_002E8FA0)

X86_FUNC(__imp__sub_002E8FC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8FC0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8FC8 movss [0x00605B14], xmm0
	{ uint32_t ea = (uint32_t)(0x605B14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8FD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8FC0, __imp__sub_002E8FC0)

X86_FUNC(__imp__sub_002E8FE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E8FE0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E8FE8 movss [0x00605ACC], xmm0
	{ uint32_t ea = (uint32_t)(0x605ACCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E8FF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E8FE0, __imp__sub_002E8FE0)

X86_FUNC(__imp__sub_002E9000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9000 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9008 movss [0x00605AC8], xmm0
	{ uint32_t ea = (uint32_t)(0x605AC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9010 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9000, __imp__sub_002E9000)

X86_FUNC(__imp__sub_002E9020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9020 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9028 movss [0x00605AF8], xmm0
	{ uint32_t ea = (uint32_t)(0x605AF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9030 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9020, __imp__sub_002E9020)

X86_FUNC(__imp__sub_002E9040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9040 movss xmm0, dword ptr [0x00605AC8]
	{ uint32_t ea = (uint32_t)(0x605AC8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9048 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E9050 movss [0x00605B1C], xmm0
	{ uint32_t ea = (uint32_t)(0x605B1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9058 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9040, __imp__sub_002E9040)

X86_FUNC(__imp__sub_002E9060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9060 movss xmm0, dword ptr [0x00605AF8]
	{ uint32_t ea = (uint32_t)(0x605AF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9068 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E9070 movss [0x00605ADC], xmm0
	{ uint32_t ea = (uint32_t)(0x605ADCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9078 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9060, __imp__sub_002E9060)

X86_FUNC(__imp__sub_002E9080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9080 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9088 movss [0x00605B08], xmm0
	{ uint32_t ea = (uint32_t)(0x605B08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9090 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9080, __imp__sub_002E9080)

X86_FUNC(__imp__sub_002E90A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E90A0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E90A8 movss [0x00605B10], xmm0
	{ uint32_t ea = (uint32_t)(0x605B10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E90B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E90A0, __imp__sub_002E90A0)

X86_FUNC(__imp__sub_002E90C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E90C0 movss xmm0, dword ptr [0x00605B10]
	{ uint32_t ea = (uint32_t)(0x605B10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E90C8 movss [0x00605AC0], xmm0
	{ uint32_t ea = (uint32_t)(0x605AC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E90D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E90C0, __imp__sub_002E90C0)

X86_FUNC(__imp__sub_002E90E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E90E0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E90E8 movss [0x00605AD4], xmm0
	{ uint32_t ea = (uint32_t)(0x605AD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E90F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E90E0, __imp__sub_002E90E0)

X86_FUNC(__imp__sub_002E9100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9100 movss xmm0, dword ptr [0x00605AF8]
	{ uint32_t ea = (uint32_t)(0x605AF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9108 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E9110 movss [0x00605AE4], xmm0
	{ uint32_t ea = (uint32_t)(0x605AE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9118 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9100, __imp__sub_002E9100)

X86_FUNC(__imp__sub_002E9120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9120 movss xmm0, dword ptr [0x00605AF8]
	{ uint32_t ea = (uint32_t)(0x605AF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9128 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E9130 movss [0x00605AD8], xmm0
	{ uint32_t ea = (uint32_t)(0x605AD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9138 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9120, __imp__sub_002E9120)

X86_FUNC(__imp__sub_002E9140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9140 movss xmm0, dword ptr [0x00605AF8]
	{ uint32_t ea = (uint32_t)(0x605AF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9148 subss xmm0, [0x00605AD8]
	{ uint32_t ea = (uint32_t)(0x605AD8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E9150 movss [0x00605ABC], xmm0
	{ uint32_t ea = (uint32_t)(0x605ABCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9158 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9140, __imp__sub_002E9140)

X86_FUNC(__imp__sub_002E9160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9160 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9168 movss [0x00605B54], xmm0
	{ uint32_t ea = (uint32_t)(0x605B54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9170 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9160, __imp__sub_002E9160)

X86_FUNC(__imp__sub_002E9180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9180 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9188 movss [0x00605B68], xmm0
	{ uint32_t ea = (uint32_t)(0x605B68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9190 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9180, __imp__sub_002E9180)

X86_FUNC(__imp__sub_002E91A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E91A0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E91A8 movss [0x00605B40], xmm0
	{ uint32_t ea = (uint32_t)(0x605B40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E91B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E91A0, __imp__sub_002E91A0)

X86_FUNC(__imp__sub_002E91C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E91C0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E91C8 movss [0x00605B28], xmm0
	{ uint32_t ea = (uint32_t)(0x605B28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E91D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E91C0, __imp__sub_002E91C0)

X86_FUNC(__imp__sub_002E91E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E91E0 movss xmm0, dword ptr [0x00605B28]
	{ uint32_t ea = (uint32_t)(0x605B28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E91E8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E91F0 movss [0x00605B90], xmm0
	{ uint32_t ea = (uint32_t)(0x605B90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E91F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E91E0, __imp__sub_002E91E0)

X86_FUNC(__imp__sub_002E9200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9200 movss xmm0, dword ptr [0x00605B28]
	{ uint32_t ea = (uint32_t)(0x605B28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9208 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E9210 movss [0x00605B84], xmm0
	{ uint32_t ea = (uint32_t)(0x605B84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9218 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9200, __imp__sub_002E9200)

X86_FUNC(__imp__sub_002E9220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9220 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9228 movss [0x00605B5C], xmm0
	{ uint32_t ea = (uint32_t)(0x605B5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9230 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9220, __imp__sub_002E9220)

X86_FUNC(__imp__sub_002E9240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9240 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9248 movss [0x00605B78], xmm0
	{ uint32_t ea = (uint32_t)(0x605B78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9250 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9240, __imp__sub_002E9240)

X86_FUNC(__imp__sub_002E9260) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9260 movss xmm0, dword ptr [0x00407F18]
	{ uint32_t ea = (uint32_t)(0x407F18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9268 movss [0x00605B30], xmm0
	{ uint32_t ea = (uint32_t)(0x605B30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9270 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9260, __imp__sub_002E9260)

X86_FUNC(__imp__sub_002E9280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9280 movss xmm0, dword ptr [0x00407F1C]
	{ uint32_t ea = (uint32_t)(0x407F1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9288 movss [0x00605B74], xmm0
	{ uint32_t ea = (uint32_t)(0x605B74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9290 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9280, __imp__sub_002E9280)

X86_FUNC(__imp__sub_002E92A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E92A0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E92A8 movss [0x00605B58], xmm0
	{ uint32_t ea = (uint32_t)(0x605B58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E92B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E92A0, __imp__sub_002E92A0)

X86_FUNC(__imp__sub_002E92C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E92C0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E92C8 movss [0x00605B20], xmm0
	{ uint32_t ea = (uint32_t)(0x605B20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E92D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E92C0, __imp__sub_002E92C0)

X86_FUNC(__imp__sub_002E92E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E92E0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E92E8 movss [0x00605B8C], xmm0
	{ uint32_t ea = (uint32_t)(0x605B8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E92F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E92E0, __imp__sub_002E92E0)

X86_FUNC(__imp__sub_002E9300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9300 movss xmm0, dword ptr [0x00605B8C]
	{ uint32_t ea = (uint32_t)(0x605B8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9308 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E9310 movss [0x00605B3C], xmm0
	{ uint32_t ea = (uint32_t)(0x605B3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9318 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9300, __imp__sub_002E9300)

X86_FUNC(__imp__sub_002E9320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9320 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9328 movss [0x00605B2C], xmm0
	{ uint32_t ea = (uint32_t)(0x605B2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9330 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9320, __imp__sub_002E9320)

X86_FUNC(__imp__sub_002E9340) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9340 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9348 movss [0x00605B64], xmm0
	{ uint32_t ea = (uint32_t)(0x605B64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9350 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9340, __imp__sub_002E9340)

X86_FUNC(__imp__sub_002E9360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9360 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9368 movss [0x00605B38], xmm0
	{ uint32_t ea = (uint32_t)(0x605B38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9370 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9360, __imp__sub_002E9360)

X86_FUNC(__imp__sub_002E9380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9380 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9388 divss xmm0, [0x00605B38]
	{ uint32_t ea = (uint32_t)(0x605B38u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002E9390 movss [0x00605B4C], xmm0
	{ uint32_t ea = (uint32_t)(0x605B4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9398 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9380, __imp__sub_002E9380)

X86_FUNC(__imp__sub_002E93A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E93A0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E93A8 movss [0x00605B80], xmm0
	{ uint32_t ea = (uint32_t)(0x605B80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E93B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E93A0, __imp__sub_002E93A0)

X86_FUNC(__imp__sub_002E93C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E93C0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E93C8 movss [0x00605B48], xmm0
	{ uint32_t ea = (uint32_t)(0x605B48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E93D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E93C0, __imp__sub_002E93C0)

X86_FUNC(__imp__sub_002E93E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E93E0 movss xmm0, dword ptr [0x00605B80]
	{ uint32_t ea = (uint32_t)(0x605B80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E93E8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E93F0 movss [0x00605B94], xmm0
	{ uint32_t ea = (uint32_t)(0x605B94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E93F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E93E0, __imp__sub_002E93E0)

X86_FUNC(__imp__sub_002E9400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9400 movss xmm0, dword ptr [0x00605B48]
	{ uint32_t ea = (uint32_t)(0x605B48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9408 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E9410 movss [0x00605B50], xmm0
	{ uint32_t ea = (uint32_t)(0x605B50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9418 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9400, __imp__sub_002E9400)

X86_FUNC(__imp__sub_002E9420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9420 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9428 movss [0x00605B7C], xmm0
	{ uint32_t ea = (uint32_t)(0x605B7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9430 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9420, __imp__sub_002E9420)

X86_FUNC(__imp__sub_002E9440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9440 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9448 movss [0x00605B88], xmm0
	{ uint32_t ea = (uint32_t)(0x605B88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9450 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9440, __imp__sub_002E9440)

X86_FUNC(__imp__sub_002E9460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9460 movss xmm0, dword ptr [0x00605B88]
	{ uint32_t ea = (uint32_t)(0x605B88u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9468 movss [0x00605B24], xmm0
	{ uint32_t ea = (uint32_t)(0x605B24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9470 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9460, __imp__sub_002E9460)

X86_FUNC(__imp__sub_002E9480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9480 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9488 movss [0x00605B44], xmm0
	{ uint32_t ea = (uint32_t)(0x605B44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9490 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9480, __imp__sub_002E9480)

X86_FUNC(__imp__sub_002E94A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E94A0 movss xmm0, dword ptr [0x00605B48]
	{ uint32_t ea = (uint32_t)(0x605B48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E94A8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E94B0 movss [0x00605B34], xmm0
	{ uint32_t ea = (uint32_t)(0x605B34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E94B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E94A0, __imp__sub_002E94A0)

X86_FUNC(__imp__sub_002E94C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E94C0 movss xmm0, dword ptr [0x00605B48]
	{ uint32_t ea = (uint32_t)(0x605B48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E94C8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E94D0 movss [0x00605B60], xmm0
	{ uint32_t ea = (uint32_t)(0x605B60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E94D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E94C0, __imp__sub_002E94C0)

X86_FUNC(__imp__sub_002E94E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E94E0 movss xmm0, dword ptr [0x00605B48]
	{ uint32_t ea = (uint32_t)(0x605B48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E94E8 subss xmm0, [0x00605B60]
	{ uint32_t ea = (uint32_t)(0x605B60u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E94F0 movss [0x00605B6C], xmm0
	{ uint32_t ea = (uint32_t)(0x605B6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E94F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E94E0, __imp__sub_002E94E0)

X86_FUNC(__imp__sub_002E9500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9500 movss xmm0, dword ptr [0x00408064]
	{ uint32_t ea = (uint32_t)(0x408064u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9508 movss [0x00605B70], xmm0
	{ uint32_t ea = (uint32_t)(0x605B70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9510 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9500, __imp__sub_002E9500)

X86_FUNC(__imp__sub_002E9520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9520 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9528 movss [0x00605BC4], xmm0
	{ uint32_t ea = (uint32_t)(0x605BC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9530 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9520, __imp__sub_002E9520)

X86_FUNC(__imp__sub_002E9540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9540 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9548 movss [0x00605BD8], xmm0
	{ uint32_t ea = (uint32_t)(0x605BD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9550 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9540, __imp__sub_002E9540)

X86_FUNC(__imp__sub_002E9560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9560 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9568 movss [0x00605BB0], xmm0
	{ uint32_t ea = (uint32_t)(0x605BB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9570 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9560, __imp__sub_002E9560)

X86_FUNC(__imp__sub_002E9580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9580 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9588 movss [0x00605BA4], xmm0
	{ uint32_t ea = (uint32_t)(0x605BA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9590 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9580, __imp__sub_002E9580)

X86_FUNC(__imp__sub_002E95A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E95A0 movss xmm0, dword ptr [0x00605BA4]
	{ uint32_t ea = (uint32_t)(0x605BA4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E95A8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E95B0 movss [0x00605BF4], xmm0
	{ uint32_t ea = (uint32_t)(0x605BF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E95B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E95A0, __imp__sub_002E95A0)

X86_FUNC(__imp__sub_002E95C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E95C0 movss xmm0, dword ptr [0x00605BA4]
	{ uint32_t ea = (uint32_t)(0x605BA4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E95C8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E95D0 movss [0x00605BE8], xmm0
	{ uint32_t ea = (uint32_t)(0x605BE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E95D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E95C0, __imp__sub_002E95C0)

X86_FUNC(__imp__sub_002E95E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E95E0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E95E8 movss [0x00605BD0], xmm0
	{ uint32_t ea = (uint32_t)(0x605BD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E95F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E95E0, __imp__sub_002E95E0)

X86_FUNC(__imp__sub_002E9600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9600 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9608 movss [0x00605BE0], xmm0
	{ uint32_t ea = (uint32_t)(0x605BE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9610 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9600, __imp__sub_002E9600)

X86_FUNC(__imp__sub_002E9620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9620 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9628 movss [0x00605BAC], xmm0
	{ uint32_t ea = (uint32_t)(0x605BACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9630 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9620, __imp__sub_002E9620)

X86_FUNC(__imp__sub_002E9640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9640 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9648 movss [0x00605BDC], xmm0
	{ uint32_t ea = (uint32_t)(0x605BDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9650 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9640, __imp__sub_002E9640)

X86_FUNC(__imp__sub_002E9660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9660 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9668 movss [0x00605BCC], xmm0
	{ uint32_t ea = (uint32_t)(0x605BCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9670 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9660, __imp__sub_002E9660)

X86_FUNC(__imp__sub_002E9680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9680 movss xmm0, dword ptr [0x00605BCC]
	{ uint32_t ea = (uint32_t)(0x605BCCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9688 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E9690 movss [0x00605B98], xmm0
	{ uint32_t ea = (uint32_t)(0x605B98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9698 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9680, __imp__sub_002E9680)

X86_FUNC(__imp__sub_002E96A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E96A0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E96A8 movss [0x00605BF0], xmm0
	{ uint32_t ea = (uint32_t)(0x605BF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E96B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E96A0, __imp__sub_002E96A0)

X86_FUNC(__imp__sub_002E96C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E96C0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E96C8 movss [0x00605BC8], xmm0
	{ uint32_t ea = (uint32_t)(0x605BC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E96D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E96C0, __imp__sub_002E96C0)

X86_FUNC(__imp__sub_002E96E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E96E0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E96E8 movss [0x00605BA8], xmm0
	{ uint32_t ea = (uint32_t)(0x605BA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E96F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E96E0, __imp__sub_002E96E0)

X86_FUNC(__imp__sub_002E9700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9700 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9708 movss [0x00605BD4], xmm0
	{ uint32_t ea = (uint32_t)(0x605BD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9710 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9700, __imp__sub_002E9700)

X86_FUNC(__imp__sub_002E9720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9720 movss xmm0, dword ptr [0x00605BA8]
	{ uint32_t ea = (uint32_t)(0x605BA8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9728 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E9730 movss [0x00605BF8], xmm0
	{ uint32_t ea = (uint32_t)(0x605BF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9738 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9720, __imp__sub_002E9720)

X86_FUNC(__imp__sub_002E9740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9740 movss xmm0, dword ptr [0x00605BD4]
	{ uint32_t ea = (uint32_t)(0x605BD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9748 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E9750 movss [0x00605BBC], xmm0
	{ uint32_t ea = (uint32_t)(0x605BBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9758 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9740, __imp__sub_002E9740)

X86_FUNC(__imp__sub_002E9760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9760 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9768 movss [0x00605BE4], xmm0
	{ uint32_t ea = (uint32_t)(0x605BE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9770 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9760, __imp__sub_002E9760)

X86_FUNC(__imp__sub_002E9780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9780 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9788 movss [0x00605BEC], xmm0
	{ uint32_t ea = (uint32_t)(0x605BECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9790 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9780, __imp__sub_002E9780)

X86_FUNC(__imp__sub_002E97A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E97A0 movss xmm0, dword ptr [0x00605BEC]
	{ uint32_t ea = (uint32_t)(0x605BECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E97A8 movss [0x00605BA0], xmm0
	{ uint32_t ea = (uint32_t)(0x605BA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E97B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E97A0, __imp__sub_002E97A0)

X86_FUNC(__imp__sub_002E97C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E97C0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E97C8 movss [0x00605BB4], xmm0
	{ uint32_t ea = (uint32_t)(0x605BB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E97D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E97C0, __imp__sub_002E97C0)

X86_FUNC(__imp__sub_002E97E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E97E0 movss xmm0, dword ptr [0x00605BD4]
	{ uint32_t ea = (uint32_t)(0x605BD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E97E8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E97F0 movss [0x00605BC0], xmm0
	{ uint32_t ea = (uint32_t)(0x605BC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E97F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E97E0, __imp__sub_002E97E0)

X86_FUNC(__imp__sub_002E9800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9800 movss xmm0, dword ptr [0x00605BD4]
	{ uint32_t ea = (uint32_t)(0x605BD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9808 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E9810 movss [0x00605BB8], xmm0
	{ uint32_t ea = (uint32_t)(0x605BB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9818 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9800, __imp__sub_002E9800)

X86_FUNC(__imp__sub_002E9820) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9820 movss xmm0, dword ptr [0x00605BD4]
	{ uint32_t ea = (uint32_t)(0x605BD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9828 subss xmm0, [0x00605BB8]
	{ uint32_t ea = (uint32_t)(0x605BB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E9830 movss [0x00605B9C], xmm0
	{ uint32_t ea = (uint32_t)(0x605B9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9838 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9820, __imp__sub_002E9820)

X86_FUNC(__imp__sub_002E9840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9840 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9848 movss [0x00605C04], xmm0
	{ uint32_t ea = (uint32_t)(0x605C04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9850 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9840, __imp__sub_002E9840)

X86_FUNC(__imp__sub_002E9860) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9860 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9868 movss [0x00605C0C], xmm0
	{ uint32_t ea = (uint32_t)(0x605C0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9870 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9860, __imp__sub_002E9860)

X86_FUNC(__imp__sub_002E9880) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9880 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9888 movss [0x00605C00], xmm0
	{ uint32_t ea = (uint32_t)(0x605C00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9890 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9880, __imp__sub_002E9880)

X86_FUNC(__imp__sub_002E98A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E98A0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E98A8 movss [0x00605BFC], xmm0
	{ uint32_t ea = (uint32_t)(0x605BFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E98B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E98A0, __imp__sub_002E98A0)

X86_FUNC(__imp__sub_002E98C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E98C0 movss xmm0, dword ptr [0x00605BFC]
	{ uint32_t ea = (uint32_t)(0x605BFCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E98C8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E98D0 movss [0x00605C14], xmm0
	{ uint32_t ea = (uint32_t)(0x605C14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E98D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E98C0, __imp__sub_002E98C0)

X86_FUNC(__imp__sub_002E98E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E98E0 movss xmm0, dword ptr [0x00605BFC]
	{ uint32_t ea = (uint32_t)(0x605BFCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E98E8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E98F0 movss [0x00605C10], xmm0
	{ uint32_t ea = (uint32_t)(0x605C10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E98F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E98E0, __imp__sub_002E98E0)

X86_FUNC(__imp__sub_002E9900) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9900 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9908 movss [0x00605C08], xmm0
	{ uint32_t ea = (uint32_t)(0x605C08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9910 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9900, __imp__sub_002E9900)

X86_FUNC(__imp__sub_002E9920) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9920 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9928 movss [0x00605C2C], xmm0
	{ uint32_t ea = (uint32_t)(0x605C2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9930 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9920, __imp__sub_002E9920)

X86_FUNC(__imp__sub_002E9940) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9940 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9948 movss [0x00605C3C], xmm0
	{ uint32_t ea = (uint32_t)(0x605C3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9950 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9940, __imp__sub_002E9940)

X86_FUNC(__imp__sub_002E9960) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9960 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9968 movss [0x00605C28], xmm0
	{ uint32_t ea = (uint32_t)(0x605C28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9970 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9960, __imp__sub_002E9960)

X86_FUNC(__imp__sub_002E9980) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9980 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9988 movss [0x00605C1C], xmm0
	{ uint32_t ea = (uint32_t)(0x605C1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9990 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9980, __imp__sub_002E9980)

X86_FUNC(__imp__sub_002E99A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E99A0 movss xmm0, dword ptr [0x00605C1C]
	{ uint32_t ea = (uint32_t)(0x605C1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E99A8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E99B0 movss [0x00605C50], xmm0
	{ uint32_t ea = (uint32_t)(0x605C50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E99B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E99A0, __imp__sub_002E99A0)

X86_FUNC(__imp__sub_002E99C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E99C0 movss xmm0, dword ptr [0x00605C1C]
	{ uint32_t ea = (uint32_t)(0x605C1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E99C8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E99D0 movss [0x00605C48], xmm0
	{ uint32_t ea = (uint32_t)(0x605C48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E99D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E99C0, __imp__sub_002E99C0)

X86_FUNC(__imp__sub_002E99E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E99E0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E99E8 movss [0x00605C38], xmm0
	{ uint32_t ea = (uint32_t)(0x605C38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E99F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E99E0, __imp__sub_002E99E0)

X86_FUNC(__imp__sub_002E9A00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9A00 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9A08 movss [0x00605C44], xmm0
	{ uint32_t ea = (uint32_t)(0x605C44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9A10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9A00, __imp__sub_002E9A00)

X86_FUNC(__imp__sub_002E9A20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9A20 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9A28 movss [0x00605C24], xmm0
	{ uint32_t ea = (uint32_t)(0x605C24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9A30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9A20, __imp__sub_002E9A20)

X86_FUNC(__imp__sub_002E9A40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9A40 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9A48 movss [0x00605C40], xmm0
	{ uint32_t ea = (uint32_t)(0x605C40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9A50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9A40, __imp__sub_002E9A40)

X86_FUNC(__imp__sub_002E9A60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9A60 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9A68 movss [0x00605C34], xmm0
	{ uint32_t ea = (uint32_t)(0x605C34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9A70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9A60, __imp__sub_002E9A60)

X86_FUNC(__imp__sub_002E9A80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9A80 movss xmm0, dword ptr [0x00605C34]
	{ uint32_t ea = (uint32_t)(0x605C34u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9A88 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E9A90 movss [0x00605C18], xmm0
	{ uint32_t ea = (uint32_t)(0x605C18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9A98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9A80, __imp__sub_002E9A80)

X86_FUNC(__imp__sub_002E9AA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9AA0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9AA8 movss [0x00605C4C], xmm0
	{ uint32_t ea = (uint32_t)(0x605C4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9AB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9AA0, __imp__sub_002E9AA0)

X86_FUNC(__imp__sub_002E9AC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9AC0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9AC8 movss [0x00605C30], xmm0
	{ uint32_t ea = (uint32_t)(0x605C30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9AD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9AC0, __imp__sub_002E9AC0)

X86_FUNC(__imp__sub_002E9AE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9AE0 movss xmm0, dword ptr [0x00408068]
	{ uint32_t ea = (uint32_t)(0x408068u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9AE8 movss [0x00605C20], xmm0
	{ uint32_t ea = (uint32_t)(0x605C20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9AF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9AE0, __imp__sub_002E9AE0)

X86_FUNC(__imp__sub_002E9B00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9B00 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9B08 movss [0x00605C64], xmm0
	{ uint32_t ea = (uint32_t)(0x605C64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9B10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9B00, __imp__sub_002E9B00)

X86_FUNC(__imp__sub_002E9B20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9B20 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9B28 movss [0x00605C74], xmm0
	{ uint32_t ea = (uint32_t)(0x605C74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9B30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9B20, __imp__sub_002E9B20)

X86_FUNC(__imp__sub_002E9B40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9B40 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9B48 movss [0x00605C60], xmm0
	{ uint32_t ea = (uint32_t)(0x605C60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9B50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9B40, __imp__sub_002E9B40)

X86_FUNC(__imp__sub_002E9B60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9B60 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9B68 movss [0x00605C58], xmm0
	{ uint32_t ea = (uint32_t)(0x605C58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9B70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9B60, __imp__sub_002E9B60)

X86_FUNC(__imp__sub_002E9B80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9B80 movss xmm0, dword ptr [0x00605C58]
	{ uint32_t ea = (uint32_t)(0x605C58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9B88 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E9B90 movss [0x00605C88], xmm0
	{ uint32_t ea = (uint32_t)(0x605C88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9B98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9B80, __imp__sub_002E9B80)

X86_FUNC(__imp__sub_002E9BA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9BA0 movss xmm0, dword ptr [0x00605C58]
	{ uint32_t ea = (uint32_t)(0x605C58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9BA8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E9BB0 movss [0x00605C80], xmm0
	{ uint32_t ea = (uint32_t)(0x605C80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9BB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9BA0, __imp__sub_002E9BA0)

X86_FUNC(__imp__sub_002E9BC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9BC0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9BC8 movss [0x00605C70], xmm0
	{ uint32_t ea = (uint32_t)(0x605C70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9BD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9BC0, __imp__sub_002E9BC0)

X86_FUNC(__imp__sub_002E9BE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9BE0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9BE8 movss [0x00605C7C], xmm0
	{ uint32_t ea = (uint32_t)(0x605C7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9BF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9BE0, __imp__sub_002E9BE0)

X86_FUNC(__imp__sub_002E9C00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9C00 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9C08 movss [0x00605C5C], xmm0
	{ uint32_t ea = (uint32_t)(0x605C5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9C10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9C00, __imp__sub_002E9C00)

X86_FUNC(__imp__sub_002E9C20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9C20 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9C28 movss [0x00605C78], xmm0
	{ uint32_t ea = (uint32_t)(0x605C78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9C30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9C20, __imp__sub_002E9C20)

X86_FUNC(__imp__sub_002E9C40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9C40 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9C48 movss [0x00605C6C], xmm0
	{ uint32_t ea = (uint32_t)(0x605C6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9C50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9C40, __imp__sub_002E9C40)

X86_FUNC(__imp__sub_002E9C60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9C60 movss xmm0, dword ptr [0x00605C6C]
	{ uint32_t ea = (uint32_t)(0x605C6Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9C68 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E9C70 movss [0x00605C54], xmm0
	{ uint32_t ea = (uint32_t)(0x605C54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9C78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9C60, __imp__sub_002E9C60)

X86_FUNC(__imp__sub_002E9C80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9C80 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9C88 movss [0x00605C84], xmm0
	{ uint32_t ea = (uint32_t)(0x605C84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9C90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9C80, __imp__sub_002E9C80)

X86_FUNC(__imp__sub_002E9CA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9CA0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9CA8 movss [0x00605C68], xmm0
	{ uint32_t ea = (uint32_t)(0x605C68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9CB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9CA0, __imp__sub_002E9CA0)

X86_FUNC(__imp__sub_002E9CC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9CC0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9CC8 movss [0x00605C94], xmm0
	{ uint32_t ea = (uint32_t)(0x605C94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9CD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9CC0, __imp__sub_002E9CC0)

X86_FUNC(__imp__sub_002E9CE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9CE0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9CE8 movss [0x00605C9C], xmm0
	{ uint32_t ea = (uint32_t)(0x605C9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9CF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9CE0, __imp__sub_002E9CE0)

X86_FUNC(__imp__sub_002E9D00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9D00 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9D08 movss [0x00605C90], xmm0
	{ uint32_t ea = (uint32_t)(0x605C90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9D10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9D00, __imp__sub_002E9D00)

X86_FUNC(__imp__sub_002E9D20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9D20 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9D28 movss [0x00605C8C], xmm0
	{ uint32_t ea = (uint32_t)(0x605C8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9D30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9D20, __imp__sub_002E9D20)

X86_FUNC(__imp__sub_002E9D40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9D40 movss xmm0, dword ptr [0x00605C8C]
	{ uint32_t ea = (uint32_t)(0x605C8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9D48 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E9D50 movss [0x00605CA4], xmm0
	{ uint32_t ea = (uint32_t)(0x605CA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9D58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9D40, __imp__sub_002E9D40)

X86_FUNC(__imp__sub_002E9D60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9D60 movss xmm0, dword ptr [0x00605C8C]
	{ uint32_t ea = (uint32_t)(0x605C8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9D68 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E9D70 movss [0x00605CA0], xmm0
	{ uint32_t ea = (uint32_t)(0x605CA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9D78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9D60, __imp__sub_002E9D60)

X86_FUNC(__imp__sub_002E9D80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9D80 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9D88 movss [0x00605C98], xmm0
	{ uint32_t ea = (uint32_t)(0x605C98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9D90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9D80, __imp__sub_002E9D80)

X86_FUNC(__imp__sub_002E9DA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9DA0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9DA8 movss [0x00605CDC], xmm0
	{ uint32_t ea = (uint32_t)(0x605CDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9DB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9DA0, __imp__sub_002E9DA0)

X86_FUNC(__imp__sub_002E9DC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9DC0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9DC8 movss [0x00605CF4], xmm0
	{ uint32_t ea = (uint32_t)(0x605CF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9DD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9DC0, __imp__sub_002E9DC0)

X86_FUNC(__imp__sub_002E9DE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9DE0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9DE8 movss [0x00605CC4], xmm0
	{ uint32_t ea = (uint32_t)(0x605CC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9DF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9DE0, __imp__sub_002E9DE0)

X86_FUNC(__imp__sub_002E9E00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9E00 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9E08 movss [0x00605CB4], xmm0
	{ uint32_t ea = (uint32_t)(0x605CB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9E10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9E00, __imp__sub_002E9E00)

X86_FUNC(__imp__sub_002E9E20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9E20 movss xmm0, dword ptr [0x00605CB4]
	{ uint32_t ea = (uint32_t)(0x605CB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9E28 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E9E30 movss [0x00605D10], xmm0
	{ uint32_t ea = (uint32_t)(0x605D10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9E38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9E20, __imp__sub_002E9E20)

X86_FUNC(__imp__sub_002E9E40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9E40 movss xmm0, dword ptr [0x00605CB4]
	{ uint32_t ea = (uint32_t)(0x605CB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9E48 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002E9E50 movss [0x00605D04], xmm0
	{ uint32_t ea = (uint32_t)(0x605D04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9E58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9E40, __imp__sub_002E9E40)

X86_FUNC(__imp__sub_002E9E60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9E60 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9E68 movss [0x00605CE8], xmm0
	{ uint32_t ea = (uint32_t)(0x605CE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9E70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9E60, __imp__sub_002E9E60)

X86_FUNC(__imp__sub_002E9E80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9E80 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9E88 movss [0x00605CD4], xmm0
	{ uint32_t ea = (uint32_t)(0x605CD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9E90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9E80, __imp__sub_002E9E80)

X86_FUNC(__imp__sub_002E9EA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9EA0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9EA8 movss [0x00605CE4], xmm0
	{ uint32_t ea = (uint32_t)(0x605CE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9EB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9EA0, __imp__sub_002E9EA0)

X86_FUNC(__imp__sub_002E9EC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9EC0 movss xmm0, dword ptr [0x00605CE4]
	{ uint32_t ea = (uint32_t)(0x605CE4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9EC8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002E9ED0 movss [0x00605CF8], xmm0
	{ uint32_t ea = (uint32_t)(0x605CF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9ED8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9EC0, __imp__sub_002E9EC0)

X86_FUNC(__imp__sub_002E9EE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9EE0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9EE8 movss [0x00605CFC], xmm0
	{ uint32_t ea = (uint32_t)(0x605CFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9EF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9EE0, __imp__sub_002E9EE0)

X86_FUNC(__imp__sub_002E9F00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9F00 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9F08 movss [0x00605CB0], xmm0
	{ uint32_t ea = (uint32_t)(0x605CB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9F10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9F00, __imp__sub_002E9F00)

X86_FUNC(__imp__sub_002E9F20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9F20 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9F28 movss [0x00605D0C], xmm0
	{ uint32_t ea = (uint32_t)(0x605D0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9F30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9F20, __imp__sub_002E9F20)

X86_FUNC(__imp__sub_002E9F40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9F40 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9F48 movss [0x00605CE0], xmm0
	{ uint32_t ea = (uint32_t)(0x605CE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9F50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9F40, __imp__sub_002E9F40)

X86_FUNC(__imp__sub_002E9F60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9F60 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9F68 movss [0x00605CB8], xmm0
	{ uint32_t ea = (uint32_t)(0x605CB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9F70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9F60, __imp__sub_002E9F60)

X86_FUNC(__imp__sub_002E9F80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9F80 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9F88 movss [0x00605CF0], xmm0
	{ uint32_t ea = (uint32_t)(0x605CF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9F90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9F80, __imp__sub_002E9F80)

X86_FUNC(__imp__sub_002E9FA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9FA0 movss xmm0, dword ptr [0x00605CB8]
	{ uint32_t ea = (uint32_t)(0x605CB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9FA8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E9FB0 movss [0x00605D14], xmm0
	{ uint32_t ea = (uint32_t)(0x605D14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9FB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9FA0, __imp__sub_002E9FA0)

X86_FUNC(__imp__sub_002E9FC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9FC0 movss xmm0, dword ptr [0x00605CF0]
	{ uint32_t ea = (uint32_t)(0x605CF0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9FC8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002E9FD0 movss [0x00605CD0], xmm0
	{ uint32_t ea = (uint32_t)(0x605CD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9FD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9FC0, __imp__sub_002E9FC0)

X86_FUNC(__imp__sub_002E9FE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002E9FE0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002E9FE8 movss [0x00605D00], xmm0
	{ uint32_t ea = (uint32_t)(0x605D00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002E9FF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002E9FE0, __imp__sub_002E9FE0)

X86_FUNC(__imp__sub_002EA000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA000 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA008 movss [0x00605D08], xmm0
	{ uint32_t ea = (uint32_t)(0x605D08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA010 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA000, __imp__sub_002EA000)

X86_FUNC(__imp__sub_002EA020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA020 movss xmm0, dword ptr [0x00605D08]
	{ uint32_t ea = (uint32_t)(0x605D08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA028 movss [0x00605CAC], xmm0
	{ uint32_t ea = (uint32_t)(0x605CACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA030 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA020, __imp__sub_002EA020)

X86_FUNC(__imp__sub_002EA040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA040 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA048 movss [0x00605CC8], xmm0
	{ uint32_t ea = (uint32_t)(0x605CC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA050 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA040, __imp__sub_002EA040)

X86_FUNC(__imp__sub_002EA060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA060 movss xmm0, dword ptr [0x00605CF0]
	{ uint32_t ea = (uint32_t)(0x605CF0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA068 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EA070 movss [0x00605CD8], xmm0
	{ uint32_t ea = (uint32_t)(0x605CD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA078 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA060, __imp__sub_002EA060)

X86_FUNC(__imp__sub_002EA080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA080 movss xmm0, dword ptr [0x00605CF0]
	{ uint32_t ea = (uint32_t)(0x605CF0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA088 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EA090 movss [0x00605CCC], xmm0
	{ uint32_t ea = (uint32_t)(0x605CCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA098 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA080, __imp__sub_002EA080)

X86_FUNC(__imp__sub_002EA0A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA0A0 movss xmm0, dword ptr [0x00605CF0]
	{ uint32_t ea = (uint32_t)(0x605CF0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA0A8 subss xmm0, [0x00605CCC]
	{ uint32_t ea = (uint32_t)(0x605CCCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EA0B0 movss [0x00605CA8], xmm0
	{ uint32_t ea = (uint32_t)(0x605CA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA0B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA0A0, __imp__sub_002EA0A0)

X86_FUNC(__imp__sub_002EA0C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA0C0 movss xmm0, dword ptr [0x0040806C]
	{ uint32_t ea = (uint32_t)(0x40806Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA0C8 movss [0x00605CC0], xmm0
	{ uint32_t ea = (uint32_t)(0x605CC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA0D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA0C0, __imp__sub_002EA0C0)

X86_FUNC(__imp__sub_002EA0E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA0E0 movss xmm0, dword ptr [0x004075B8]
	{ uint32_t ea = (uint32_t)(0x4075B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA0E8 movss [0x00605CBC], xmm0
	{ uint32_t ea = (uint32_t)(0x605CBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA0F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA0E0, __imp__sub_002EA0E0)

X86_FUNC(__imp__sub_002EA100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA100 movss xmm0, dword ptr [0x00407610]
	{ uint32_t ea = (uint32_t)(0x407610u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA108 movss [0x00605CEC], xmm0
	{ uint32_t ea = (uint32_t)(0x605CECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA110 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA100, __imp__sub_002EA100)

X86_FUNC(__imp__sub_002EA120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA120 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA128 movss [0x00605D20], xmm0
	{ uint32_t ea = (uint32_t)(0x605D20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA130 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA120, __imp__sub_002EA120)

X86_FUNC(__imp__sub_002EA140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA140 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA148 movss [0x00605D28], xmm0
	{ uint32_t ea = (uint32_t)(0x605D28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA150 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA140, __imp__sub_002EA140)

X86_FUNC(__imp__sub_002EA160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA160 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA168 movss [0x00605D1C], xmm0
	{ uint32_t ea = (uint32_t)(0x605D1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA170 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA160, __imp__sub_002EA160)

X86_FUNC(__imp__sub_002EA180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA180 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA188 movss [0x00605D18], xmm0
	{ uint32_t ea = (uint32_t)(0x605D18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA190 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA180, __imp__sub_002EA180)

X86_FUNC(__imp__sub_002EA1A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA1A0 movss xmm0, dword ptr [0x00605D18]
	{ uint32_t ea = (uint32_t)(0x605D18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA1A8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EA1B0 movss [0x00605D30], xmm0
	{ uint32_t ea = (uint32_t)(0x605D30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA1B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA1A0, __imp__sub_002EA1A0)

X86_FUNC(__imp__sub_002EA1C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA1C0 movss xmm0, dword ptr [0x00605D18]
	{ uint32_t ea = (uint32_t)(0x605D18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA1C8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EA1D0 movss [0x00605D2C], xmm0
	{ uint32_t ea = (uint32_t)(0x605D2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA1D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA1C0, __imp__sub_002EA1C0)

X86_FUNC(__imp__sub_002EA1E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA1E0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA1E8 movss [0x00605D24], xmm0
	{ uint32_t ea = (uint32_t)(0x605D24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA1F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA1E0, __imp__sub_002EA1E0)

X86_FUNC(__imp__sub_002EA200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA200 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA208 movss [0x00605D3C], xmm0
	{ uint32_t ea = (uint32_t)(0x605D3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA210 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA200, __imp__sub_002EA200)

X86_FUNC(__imp__sub_002EA220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA220 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA228 movss [0x00605D40], xmm0
	{ uint32_t ea = (uint32_t)(0x605D40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA230 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA220, __imp__sub_002EA220)

X86_FUNC(__imp__sub_002EA240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA240 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA248 movss [0x00605D38], xmm0
	{ uint32_t ea = (uint32_t)(0x605D38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA250 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA240, __imp__sub_002EA240)

X86_FUNC(__imp__sub_002EA260) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA260 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA268 movss [0x00605D34], xmm0
	{ uint32_t ea = (uint32_t)(0x605D34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA270 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA260, __imp__sub_002EA260)

X86_FUNC(__imp__sub_002EA280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA280 movss xmm0, dword ptr [0x00605D34]
	{ uint32_t ea = (uint32_t)(0x605D34u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA288 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EA290 movss [0x00605D48], xmm0
	{ uint32_t ea = (uint32_t)(0x605D48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA298 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA280, __imp__sub_002EA280)

X86_FUNC(__imp__sub_002EA2A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA2A0 movss xmm0, dword ptr [0x00605D34]
	{ uint32_t ea = (uint32_t)(0x605D34u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA2A8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EA2B0 movss [0x00605D44], xmm0
	{ uint32_t ea = (uint32_t)(0x605D44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA2B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA2A0, __imp__sub_002EA2A0)

X86_FUNC(__imp__sub_002EA2C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA2C0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA2C8 movss [0x00605D4C], xmm0
	{ uint32_t ea = (uint32_t)(0x605D4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA2D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA2C0, __imp__sub_002EA2C0)

X86_FUNC(__imp__sub_002EA2E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA2E0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA2E8 movss [0x00605D80], xmm0
	{ uint32_t ea = (uint32_t)(0x605D80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA2F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA2E0, __imp__sub_002EA2E0)

X86_FUNC(__imp__sub_002EA300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA300 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA308 movss [0x00605D94], xmm0
	{ uint32_t ea = (uint32_t)(0x605D94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA310 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA300, __imp__sub_002EA300)

X86_FUNC(__imp__sub_002EA320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA320 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA328 movss [0x00605D68], xmm0
	{ uint32_t ea = (uint32_t)(0x605D68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA330 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA320, __imp__sub_002EA320)

X86_FUNC(__imp__sub_002EA340) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA340 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA348 movss [0x00605D58], xmm0
	{ uint32_t ea = (uint32_t)(0x605D58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA350 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA340, __imp__sub_002EA340)

X86_FUNC(__imp__sub_002EA360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA360 movss xmm0, dword ptr [0x00605D58]
	{ uint32_t ea = (uint32_t)(0x605D58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA368 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EA370 movss [0x00605DB8], xmm0
	{ uint32_t ea = (uint32_t)(0x605DB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA378 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA360, __imp__sub_002EA360)

X86_FUNC(__imp__sub_002EA380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA380 movss xmm0, dword ptr [0x00605D58]
	{ uint32_t ea = (uint32_t)(0x605D58u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA388 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EA390 movss [0x00605DA4], xmm0
	{ uint32_t ea = (uint32_t)(0x605DA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA398 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA380, __imp__sub_002EA380)

X86_FUNC(__imp__sub_002EA3A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA3A0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA3A8 movss [0x00605D8C], xmm0
	{ uint32_t ea = (uint32_t)(0x605D8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA3B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA3A0, __imp__sub_002EA3A0)

X86_FUNC(__imp__sub_002EA3C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA3C0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA3C8 movss [0x00605D78], xmm0
	{ uint32_t ea = (uint32_t)(0x605D78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA3D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA3C0, __imp__sub_002EA3C0)

X86_FUNC(__imp__sub_002EA3E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA3E0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA3E8 movss [0x00605D88], xmm0
	{ uint32_t ea = (uint32_t)(0x605D88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA3F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA3E0, __imp__sub_002EA3E0)

X86_FUNC(__imp__sub_002EA400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA400 movss xmm0, dword ptr [0x00605D88]
	{ uint32_t ea = (uint32_t)(0x605D88u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA408 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002EA410 movss [0x00605D98], xmm0
	{ uint32_t ea = (uint32_t)(0x605D98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA418 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA400, __imp__sub_002EA400)

X86_FUNC(__imp__sub_002EA420) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA420 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA428 movss [0x00605D84], xmm0
	{ uint32_t ea = (uint32_t)(0x605D84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA430 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA420, __imp__sub_002EA420)

X86_FUNC(__imp__sub_002EA440) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA440 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA448 movss [0x00605D9C], xmm0
	{ uint32_t ea = (uint32_t)(0x605D9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA450 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA440, __imp__sub_002EA440)

X86_FUNC(__imp__sub_002EA460) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA460 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA468 movss [0x00605DAC], xmm0
	{ uint32_t ea = (uint32_t)(0x605DACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA470 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA460, __imp__sub_002EA460)

X86_FUNC(__imp__sub_002EA480) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA480 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA488 movss [0x00605D64], xmm0
	{ uint32_t ea = (uint32_t)(0x605D64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA490 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA480, __imp__sub_002EA480)

X86_FUNC(__imp__sub_002EA4A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA4A0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA4A8 movss [0x00605D5C], xmm0
	{ uint32_t ea = (uint32_t)(0x605D5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA4B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA4A0, __imp__sub_002EA4A0)

X86_FUNC(__imp__sub_002EA4C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA4C0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA4C8 movss [0x00605D90], xmm0
	{ uint32_t ea = (uint32_t)(0x605D90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA4D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA4C0, __imp__sub_002EA4C0)

X86_FUNC(__imp__sub_002EA4E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA4E0 movss xmm0, dword ptr [0x00605D5C]
	{ uint32_t ea = (uint32_t)(0x605D5Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA4E8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EA4F0 movss [0x00605DBC], xmm0
	{ uint32_t ea = (uint32_t)(0x605DBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA4F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA4E0, __imp__sub_002EA4E0)

X86_FUNC(__imp__sub_002EA500) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA500 movss xmm0, dword ptr [0x00605D90]
	{ uint32_t ea = (uint32_t)(0x605D90u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA508 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EA510 movss [0x00605D74], xmm0
	{ uint32_t ea = (uint32_t)(0x605D74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA518 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA500, __imp__sub_002EA500)

X86_FUNC(__imp__sub_002EA520) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA520 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA528 movss [0x00605DA0], xmm0
	{ uint32_t ea = (uint32_t)(0x605DA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA530 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA520, __imp__sub_002EA520)

X86_FUNC(__imp__sub_002EA540) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA540 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA548 movss [0x00605DA8], xmm0
	{ uint32_t ea = (uint32_t)(0x605DA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA550 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA540, __imp__sub_002EA540)

X86_FUNC(__imp__sub_002EA560) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA560 movss xmm0, dword ptr [0x00605DA8]
	{ uint32_t ea = (uint32_t)(0x605DA8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA568 movss [0x00605D54], xmm0
	{ uint32_t ea = (uint32_t)(0x605D54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA570 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA560, __imp__sub_002EA560)

X86_FUNC(__imp__sub_002EA580) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA580 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA588 movss [0x00605D6C], xmm0
	{ uint32_t ea = (uint32_t)(0x605D6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA590 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA580, __imp__sub_002EA580)

X86_FUNC(__imp__sub_002EA5A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA5A0 movss xmm0, dword ptr [0x00605D90]
	{ uint32_t ea = (uint32_t)(0x605D90u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA5A8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EA5B0 movss [0x00605D7C], xmm0
	{ uint32_t ea = (uint32_t)(0x605D7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA5B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA5A0, __imp__sub_002EA5A0)

X86_FUNC(__imp__sub_002EA5C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA5C0 movss xmm0, dword ptr [0x00605D90]
	{ uint32_t ea = (uint32_t)(0x605D90u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA5C8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EA5D0 movss [0x00605D70], xmm0
	{ uint32_t ea = (uint32_t)(0x605D70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA5D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA5C0, __imp__sub_002EA5C0)

X86_FUNC(__imp__sub_002EA5E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA5E0 movss xmm0, dword ptr [0x00605D90]
	{ uint32_t ea = (uint32_t)(0x605D90u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA5E8 subss xmm0, [0x00605D70]
	{ uint32_t ea = (uint32_t)(0x605D70u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EA5F0 movss [0x00605D50], xmm0
	{ uint32_t ea = (uint32_t)(0x605D50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA5F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA5E0, __imp__sub_002EA5E0)

X86_FUNC(__imp__sub_002EA600) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA600 movss xmm0, dword ptr [0x00407514]
	{ uint32_t ea = (uint32_t)(0x407514u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA608 movss [0x00605DB4], xmm0
	{ uint32_t ea = (uint32_t)(0x605DB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA610 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA600, __imp__sub_002EA600)

X86_FUNC(__imp__sub_002EA620) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA620 movss xmm0, dword ptr [0x004075B8]
	{ uint32_t ea = (uint32_t)(0x4075B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA628 movss [0x00605D60], xmm0
	{ uint32_t ea = (uint32_t)(0x605D60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA630 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA620, __imp__sub_002EA620)

X86_FUNC(__imp__sub_002EA640) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA640 movss xmm0, dword ptr [0x003ECA28]
	{ uint32_t ea = (uint32_t)(0x3ECA28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA648 movss [0x00605DB0], xmm0
	{ uint32_t ea = (uint32_t)(0x605DB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA650 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA640, __imp__sub_002EA640)

X86_FUNC(__imp__sub_002EA660) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA660 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA668 movss [0x00605F70], xmm0
	{ uint32_t ea = (uint32_t)(0x605F70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA670 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA660, __imp__sub_002EA660)

X86_FUNC(__imp__sub_002EA680) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA680 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA688 movss [0x00605F84], xmm0
	{ uint32_t ea = (uint32_t)(0x605F84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA690 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA680, __imp__sub_002EA680)

X86_FUNC(__imp__sub_002EA6A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA6A0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA6A8 movss [0x00605F58], xmm0
	{ uint32_t ea = (uint32_t)(0x605F58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA6B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA6A0, __imp__sub_002EA6A0)

X86_FUNC(__imp__sub_002EA6C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA6C0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA6C8 movss [0x00605DC8], xmm0
	{ uint32_t ea = (uint32_t)(0x605DC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA6D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA6C0, __imp__sub_002EA6C0)

X86_FUNC(__imp__sub_002EA6E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA6E0 movss xmm0, dword ptr [0x00605DC8]
	{ uint32_t ea = (uint32_t)(0x605DC8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA6E8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EA6F0 movss [0x00605FA0], xmm0
	{ uint32_t ea = (uint32_t)(0x605FA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA6F8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA6E0, __imp__sub_002EA6E0)

X86_FUNC(__imp__sub_002EA700) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA700 movss xmm0, dword ptr [0x00605DC8]
	{ uint32_t ea = (uint32_t)(0x605DC8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA708 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EA710 movss [0x00605F94], xmm0
	{ uint32_t ea = (uint32_t)(0x605F94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA718 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA700, __imp__sub_002EA700)

X86_FUNC(__imp__sub_002EA720) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA720 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA728 movss [0x00605F7C], xmm0
	{ uint32_t ea = (uint32_t)(0x605F7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA730 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA720, __imp__sub_002EA720)

X86_FUNC(__imp__sub_002EA740) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA740 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA748 movss [0x00605F68], xmm0
	{ uint32_t ea = (uint32_t)(0x605F68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA750 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA740, __imp__sub_002EA740)

X86_FUNC(__imp__sub_002EA760) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA760 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA768 movss [0x00605F78], xmm0
	{ uint32_t ea = (uint32_t)(0x605F78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA770 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA760, __imp__sub_002EA760)

X86_FUNC(__imp__sub_002EA780) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA780 movss xmm0, dword ptr [0x00605F78]
	{ uint32_t ea = (uint32_t)(0x605F78u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA788 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002EA790 movss [0x00605F88], xmm0
	{ uint32_t ea = (uint32_t)(0x605F88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA798 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA780, __imp__sub_002EA780)

X86_FUNC(__imp__sub_002EA7A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA7A0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA7A8 movss [0x00605F74], xmm0
	{ uint32_t ea = (uint32_t)(0x605F74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA7B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA7A0, __imp__sub_002EA7A0)

X86_FUNC(__imp__sub_002EA7C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA7C0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA7C8 movss [0x00605F8C], xmm0
	{ uint32_t ea = (uint32_t)(0x605F8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA7D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA7C0, __imp__sub_002EA7C0)

X86_FUNC(__imp__sub_002EA7E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA7E0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA7E8 movss [0x00605F9C], xmm0
	{ uint32_t ea = (uint32_t)(0x605F9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA7F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA7E0, __imp__sub_002EA7E0)

X86_FUNC(__imp__sub_002EA800) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA800 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA808 movss [0x00605F54], xmm0
	{ uint32_t ea = (uint32_t)(0x605F54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA810 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA800, __imp__sub_002EA800)

X86_FUNC(__imp__sub_002EA820) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA820 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA828 movss [0x00605DCC], xmm0
	{ uint32_t ea = (uint32_t)(0x605DCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA830 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA820, __imp__sub_002EA820)

X86_FUNC(__imp__sub_002EA840) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA840 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA848 movss [0x00605F80], xmm0
	{ uint32_t ea = (uint32_t)(0x605F80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA850 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA840, __imp__sub_002EA840)

X86_FUNC(__imp__sub_002EA860) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA860 movss xmm0, dword ptr [0x00605DCC]
	{ uint32_t ea = (uint32_t)(0x605DCCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA868 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EA870 movss [0x00605FA4], xmm0
	{ uint32_t ea = (uint32_t)(0x605FA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA878 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA860, __imp__sub_002EA860)

X86_FUNC(__imp__sub_002EA880) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA880 movss xmm0, dword ptr [0x00605F80]
	{ uint32_t ea = (uint32_t)(0x605F80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA888 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EA890 movss [0x00605F64], xmm0
	{ uint32_t ea = (uint32_t)(0x605F64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA898 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA880, __imp__sub_002EA880)

X86_FUNC(__imp__sub_002EA8A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA8A0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA8A8 movss [0x00605F90], xmm0
	{ uint32_t ea = (uint32_t)(0x605F90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA8B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA8A0, __imp__sub_002EA8A0)

X86_FUNC(__imp__sub_002EA8C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA8C0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA8C8 movss [0x00605F98], xmm0
	{ uint32_t ea = (uint32_t)(0x605F98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA8D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA8C0, __imp__sub_002EA8C0)

X86_FUNC(__imp__sub_002EA8E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA8E0 movss xmm0, dword ptr [0x00605F98]
	{ uint32_t ea = (uint32_t)(0x605F98u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA8E8 movss [0x00605DC4], xmm0
	{ uint32_t ea = (uint32_t)(0x605DC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA8F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA8E0, __imp__sub_002EA8E0)

X86_FUNC(__imp__sub_002EA900) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA900 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA908 movss [0x00605F5C], xmm0
	{ uint32_t ea = (uint32_t)(0x605F5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA910 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA900, __imp__sub_002EA900)

X86_FUNC(__imp__sub_002EA920) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA920 movss xmm0, dword ptr [0x00605F80]
	{ uint32_t ea = (uint32_t)(0x605F80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA928 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EA930 movss [0x00605F6C], xmm0
	{ uint32_t ea = (uint32_t)(0x605F6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA938 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA920, __imp__sub_002EA920)

X86_FUNC(__imp__sub_002EA940) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA940 movss xmm0, dword ptr [0x00605F80]
	{ uint32_t ea = (uint32_t)(0x605F80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA948 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EA950 movss [0x00605F60], xmm0
	{ uint32_t ea = (uint32_t)(0x605F60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA958 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA940, __imp__sub_002EA940)

X86_FUNC(__imp__sub_002EA960) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA960 movss xmm0, dword ptr [0x00605F80]
	{ uint32_t ea = (uint32_t)(0x605F80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA968 subss xmm0, [0x00605F60]
	{ uint32_t ea = (uint32_t)(0x605F60u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EA970 movss [0x00605DC0], xmm0
	{ uint32_t ea = (uint32_t)(0x605DC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA978 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA960, __imp__sub_002EA960)

X86_FUNC(__imp__sub_002EA980) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA980 movss xmm0, dword ptr [0x00408070]
	{ uint32_t ea = (uint32_t)(0x408070u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA988 movss [0x00605F50], xmm0
	{ uint32_t ea = (uint32_t)(0x605F50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA990 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA980, __imp__sub_002EA980)

X86_FUNC(__imp__sub_002EA9A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA9A0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA9A8 movss [0x00606008], xmm0
	{ uint32_t ea = (uint32_t)(0x606008u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA9B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA9A0, __imp__sub_002EA9A0)

X86_FUNC(__imp__sub_002EA9C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA9C0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA9C8 movss [0x0060601C], xmm0
	{ uint32_t ea = (uint32_t)(0x60601Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA9D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA9C0, __imp__sub_002EA9C0)

X86_FUNC(__imp__sub_002EA9E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EA9E0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EA9E8 movss [0x00605FF4], xmm0
	{ uint32_t ea = (uint32_t)(0x605FF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EA9F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EA9E0, __imp__sub_002EA9E0)

X86_FUNC(__imp__sub_002EAA00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAA00 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAA08 movss [0x00605FB0], xmm0
	{ uint32_t ea = (uint32_t)(0x605FB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAA10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAA00, __imp__sub_002EAA00)

X86_FUNC(__imp__sub_002EAA20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAA20 movss xmm0, dword ptr [0x00605FB0]
	{ uint32_t ea = (uint32_t)(0x605FB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAA28 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EAA30 movss [0x0060606C], xmm0
	{ uint32_t ea = (uint32_t)(0x60606Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAA38 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAA20, __imp__sub_002EAA20)

X86_FUNC(__imp__sub_002EAA40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAA40 movss xmm0, dword ptr [0x00605FB0]
	{ uint32_t ea = (uint32_t)(0x605FB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAA48 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EAA50 movss [0x00606060], xmm0
	{ uint32_t ea = (uint32_t)(0x606060u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAA58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAA40, __imp__sub_002EAA40)

X86_FUNC(__imp__sub_002EAA60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAA60 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAA68 movss [0x00606014], xmm0
	{ uint32_t ea = (uint32_t)(0x606014u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAA70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAA60, __imp__sub_002EAA60)

X86_FUNC(__imp__sub_002EAA80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAA80 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAA88 movss [0x00606040], xmm0
	{ uint32_t ea = (uint32_t)(0x606040u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAA90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAA80, __imp__sub_002EAA80)

X86_FUNC(__imp__sub_002EAAA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAAA0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAAA8 movss [0x00605FD0], xmm0
	{ uint32_t ea = (uint32_t)(0x605FD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAAB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAAA0, __imp__sub_002EAAA0)

X86_FUNC(__imp__sub_002EAAC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAAC0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAAC8 movss [0x00606020], xmm0
	{ uint32_t ea = (uint32_t)(0x606020u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAAD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAAC0, __imp__sub_002EAAC0)

X86_FUNC(__imp__sub_002EAAE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAAE0 movss xmm0, dword ptr [0x00606020]
	{ uint32_t ea = (uint32_t)(0x606020u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAAE8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002EAAF0 movss [0x00606010], xmm0
	{ uint32_t ea = (uint32_t)(0x606010u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAAF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAAE0, __imp__sub_002EAAE0)

X86_FUNC(__imp__sub_002EAB00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAB00 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAB08 movss [0x0060600C], xmm0
	{ uint32_t ea = (uint32_t)(0x60600Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAB10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAB00, __imp__sub_002EAB00)

X86_FUNC(__imp__sub_002EAB20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAB20 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAB28 movss [0x00606068], xmm0
	{ uint32_t ea = (uint32_t)(0x606068u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAB30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAB20, __imp__sub_002EAB20)

X86_FUNC(__imp__sub_002EAB40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAB40 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAB48 movss [0x00605FF0], xmm0
	{ uint32_t ea = (uint32_t)(0x605FF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAB50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAB40, __imp__sub_002EAB40)

X86_FUNC(__imp__sub_002EAB60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAB60 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAB68 movss [0x00605FB4], xmm0
	{ uint32_t ea = (uint32_t)(0x605FB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAB70 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAB60, __imp__sub_002EAB60)

X86_FUNC(__imp__sub_002EAB80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAB80 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAB88 movss [0x00606018], xmm0
	{ uint32_t ea = (uint32_t)(0x606018u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAB90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAB80, __imp__sub_002EAB80)

X86_FUNC(__imp__sub_002EABA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EABA0 movss xmm0, dword ptr [0x00605FB4]
	{ uint32_t ea = (uint32_t)(0x605FB4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EABA8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EABB0 movss [0x00606070], xmm0
	{ uint32_t ea = (uint32_t)(0x606070u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EABB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EABA0, __imp__sub_002EABA0)

X86_FUNC(__imp__sub_002EABC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EABC0 movss xmm0, dword ptr [0x00606018]
	{ uint32_t ea = (uint32_t)(0x606018u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EABC8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EABD0 movss [0x00606000], xmm0
	{ uint32_t ea = (uint32_t)(0x606000u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EABD8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EABC0, __imp__sub_002EABC0)

X86_FUNC(__imp__sub_002EABE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EABE0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EABE8 movss [0x00606044], xmm0
	{ uint32_t ea = (uint32_t)(0x606044u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EABF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EABE0, __imp__sub_002EABE0)

X86_FUNC(__imp__sub_002EAC00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAC00 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAC08 movss [0x00606064], xmm0
	{ uint32_t ea = (uint32_t)(0x606064u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAC10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAC00, __imp__sub_002EAC00)

X86_FUNC(__imp__sub_002EAC20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAC20 movss xmm0, dword ptr [0x00606064]
	{ uint32_t ea = (uint32_t)(0x606064u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAC28 movss [0x00605FAC], xmm0
	{ uint32_t ea = (uint32_t)(0x605FACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAC30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAC20, __imp__sub_002EAC20)

X86_FUNC(__imp__sub_002EAC40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAC40 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAC48 movss [0x00605FF8], xmm0
	{ uint32_t ea = (uint32_t)(0x605FF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAC50 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAC40, __imp__sub_002EAC40)

X86_FUNC(__imp__sub_002EAC60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAC60 movss xmm0, dword ptr [0x00606018]
	{ uint32_t ea = (uint32_t)(0x606018u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAC68 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EAC70 movss [0x00606004], xmm0
	{ uint32_t ea = (uint32_t)(0x606004u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAC78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAC60, __imp__sub_002EAC60)

X86_FUNC(__imp__sub_002EAC80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAC80 movss xmm0, dword ptr [0x00606018]
	{ uint32_t ea = (uint32_t)(0x606018u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAC88 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EAC90 movss [0x00605FFC], xmm0
	{ uint32_t ea = (uint32_t)(0x605FFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAC98 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAC80, __imp__sub_002EAC80)

X86_FUNC(__imp__sub_002EACA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EACA0 movss xmm0, dword ptr [0x00606018]
	{ uint32_t ea = (uint32_t)(0x606018u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EACA8 subss xmm0, [0x00605FFC]
	{ uint32_t ea = (uint32_t)(0x605FFCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EACB0 movss [0x00605FA8], xmm0
	{ uint32_t ea = (uint32_t)(0x605FA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EACB8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EACA0, __imp__sub_002EACA0)

X86_FUNC(__imp__sub_002EACC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EACC0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EACC8 movss [0x0060607C], xmm0
	{ uint32_t ea = (uint32_t)(0x60607Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EACD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EACC0, __imp__sub_002EACC0)

X86_FUNC(__imp__sub_002EACE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EACE0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EACE8 movss [0x00606084], xmm0
	{ uint32_t ea = (uint32_t)(0x606084u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EACF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EACE0, __imp__sub_002EACE0)

X86_FUNC(__imp__sub_002EAD00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAD00 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAD08 movss [0x00606078], xmm0
	{ uint32_t ea = (uint32_t)(0x606078u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAD10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAD00, __imp__sub_002EAD00)

X86_FUNC(__imp__sub_002EAD20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAD20 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAD28 movss [0x00606074], xmm0
	{ uint32_t ea = (uint32_t)(0x606074u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAD30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAD20, __imp__sub_002EAD20)

X86_FUNC(__imp__sub_002EAD40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAD40 movss xmm0, dword ptr [0x00606074]
	{ uint32_t ea = (uint32_t)(0x606074u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAD48 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EAD50 movss [0x00606090], xmm0
	{ uint32_t ea = (uint32_t)(0x606090u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAD58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAD40, __imp__sub_002EAD40)

X86_FUNC(__imp__sub_002EAD60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAD60 movss xmm0, dword ptr [0x00606074]
	{ uint32_t ea = (uint32_t)(0x606074u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAD68 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EAD70 movss [0x0060608C], xmm0
	{ uint32_t ea = (uint32_t)(0x60608Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAD78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAD60, __imp__sub_002EAD60)

X86_FUNC(__imp__sub_002EAD80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAD80 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAD88 movss [0x00606080], xmm0
	{ uint32_t ea = (uint32_t)(0x606080u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAD90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAD80, __imp__sub_002EAD80)

X86_FUNC(__imp__sub_002EADA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EADA0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EADA8 movss [0x00606088], xmm0
	{ uint32_t ea = (uint32_t)(0x606088u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EADB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EADA0, __imp__sub_002EADA0)

X86_FUNC(__imp__sub_002EADC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EADC0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EADC8 movss [0x0060609C], xmm0
	{ uint32_t ea = (uint32_t)(0x60609Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EADD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EADC0, __imp__sub_002EADC0)

X86_FUNC(__imp__sub_002EADE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EADE0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EADE8 movss [0x006060A4], xmm0
	{ uint32_t ea = (uint32_t)(0x6060A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EADF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EADE0, __imp__sub_002EADE0)

X86_FUNC(__imp__sub_002EAE00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAE00 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAE08 movss [0x00606098], xmm0
	{ uint32_t ea = (uint32_t)(0x606098u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAE10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAE00, __imp__sub_002EAE00)

X86_FUNC(__imp__sub_002EAE20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAE20 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAE28 movss [0x00606094], xmm0
	{ uint32_t ea = (uint32_t)(0x606094u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAE30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAE20, __imp__sub_002EAE20)

X86_FUNC(__imp__sub_002EAE40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAE40 movss xmm0, dword ptr [0x00606094]
	{ uint32_t ea = (uint32_t)(0x606094u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAE48 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EAE50 movss [0x006060B0], xmm0
	{ uint32_t ea = (uint32_t)(0x6060B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAE58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAE40, __imp__sub_002EAE40)

X86_FUNC(__imp__sub_002EAE60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAE60 movss xmm0, dword ptr [0x00606094]
	{ uint32_t ea = (uint32_t)(0x606094u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAE68 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EAE70 movss [0x006060AC], xmm0
	{ uint32_t ea = (uint32_t)(0x6060ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAE78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAE60, __imp__sub_002EAE60)

X86_FUNC(__imp__sub_002EAE80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAE80 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAE88 movss [0x006060A0], xmm0
	{ uint32_t ea = (uint32_t)(0x6060A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAE90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAE80, __imp__sub_002EAE80)

X86_FUNC(__imp__sub_002EAEA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAEA0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAEA8 movss [0x006060A8], xmm0
	{ uint32_t ea = (uint32_t)(0x6060A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAEB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAEA0, __imp__sub_002EAEA0)

X86_FUNC(__imp__sub_002EAEC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAEC0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAEC8 movss [0x006060BC], xmm0
	{ uint32_t ea = (uint32_t)(0x6060BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAED0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAEC0, __imp__sub_002EAEC0)

X86_FUNC(__imp__sub_002EAEE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAEE0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAEE8 movss [0x006060C4], xmm0
	{ uint32_t ea = (uint32_t)(0x6060C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAEF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAEE0, __imp__sub_002EAEE0)

X86_FUNC(__imp__sub_002EAF00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAF00 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAF08 movss [0x006060B8], xmm0
	{ uint32_t ea = (uint32_t)(0x6060B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAF10 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAF00, __imp__sub_002EAF00)

X86_FUNC(__imp__sub_002EAF20) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAF20 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAF28 movss [0x006060B4], xmm0
	{ uint32_t ea = (uint32_t)(0x6060B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAF30 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAF20, __imp__sub_002EAF20)

X86_FUNC(__imp__sub_002EAF40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAF40 movss xmm0, dword ptr [0x006060B4]
	{ uint32_t ea = (uint32_t)(0x6060B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAF48 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EAF50 movss [0x006060D0], xmm0
	{ uint32_t ea = (uint32_t)(0x6060D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAF58 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAF40, __imp__sub_002EAF40)

X86_FUNC(__imp__sub_002EAF60) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAF60 movss xmm0, dword ptr [0x006060B4]
	{ uint32_t ea = (uint32_t)(0x6060B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAF68 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EAF70 movss [0x006060CC], xmm0
	{ uint32_t ea = (uint32_t)(0x6060CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAF78 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAF60, __imp__sub_002EAF60)

X86_FUNC(__imp__sub_002EAF80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAF80 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAF88 movss [0x006060C0], xmm0
	{ uint32_t ea = (uint32_t)(0x6060C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAF90 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAF80, __imp__sub_002EAF80)

X86_FUNC(__imp__sub_002EAFA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAFA0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAFA8 movss [0x006060C8], xmm0
	{ uint32_t ea = (uint32_t)(0x6060C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAFB0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAFA0, __imp__sub_002EAFA0)

X86_FUNC(__imp__sub_002EAFC0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAFC0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAFC8 movss [0x006060DC], xmm0
	{ uint32_t ea = (uint32_t)(0x6060DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAFD0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAFC0, __imp__sub_002EAFC0)

X86_FUNC(__imp__sub_002EAFE0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EAFE0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EAFE8 movss [0x006060E4], xmm0
	{ uint32_t ea = (uint32_t)(0x6060E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EAFF0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EAFE0, __imp__sub_002EAFE0)

X86_FUNC(__imp__sub_002EB000) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB000 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB008 movss [0x006060D8], xmm0
	{ uint32_t ea = (uint32_t)(0x6060D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB010 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB000, __imp__sub_002EB000)

X86_FUNC(__imp__sub_002EB020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB020 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB028 movss [0x006060D4], xmm0
	{ uint32_t ea = (uint32_t)(0x6060D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB030 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB020, __imp__sub_002EB020)

X86_FUNC(__imp__sub_002EB040) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB040 movss xmm0, dword ptr [0x006060D4]
	{ uint32_t ea = (uint32_t)(0x6060D4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB048 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EB050 movss [0x006060EC], xmm0
	{ uint32_t ea = (uint32_t)(0x6060ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB058 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB040, __imp__sub_002EB040)

X86_FUNC(__imp__sub_002EB060) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB060 movss xmm0, dword ptr [0x006060D4]
	{ uint32_t ea = (uint32_t)(0x6060D4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB068 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EB070 movss [0x006060E8], xmm0
	{ uint32_t ea = (uint32_t)(0x6060E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB078 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB060, __imp__sub_002EB060)

X86_FUNC(__imp__sub_002EB080) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB080 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB088 movss [0x006060E0], xmm0
	{ uint32_t ea = (uint32_t)(0x6060E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB090 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB080, __imp__sub_002EB080)

X86_FUNC(__imp__sub_002EB0A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB0A0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB0A8 movss [0x0060663C], xmm0
	{ uint32_t ea = (uint32_t)(0x60663Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB0B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB0A0, __imp__sub_002EB0A0)

X86_FUNC(__imp__sub_002EB0C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB0C0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB0C8 movss [0x0060664C], xmm0
	{ uint32_t ea = (uint32_t)(0x60664Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB0D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB0C0, __imp__sub_002EB0C0)

X86_FUNC(__imp__sub_002EB0E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB0E0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB0E8 movss [0x00606620], xmm0
	{ uint32_t ea = (uint32_t)(0x606620u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB0F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB0E0, __imp__sub_002EB0E0)

X86_FUNC(__imp__sub_002EB100) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB100 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB108 movss [0x006060F4], xmm0
	{ uint32_t ea = (uint32_t)(0x6060F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB110 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB100, __imp__sub_002EB100)

X86_FUNC(__imp__sub_002EB120) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB120 movss xmm0, dword ptr [0x006060F4]
	{ uint32_t ea = (uint32_t)(0x6060F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB128 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EB130 movss [0x00606668], xmm0
	{ uint32_t ea = (uint32_t)(0x606668u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB138 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB120, __imp__sub_002EB120)

X86_FUNC(__imp__sub_002EB140) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB140 movss xmm0, dword ptr [0x006060F4]
	{ uint32_t ea = (uint32_t)(0x6060F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB148 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EB150 movss [0x0060665C], xmm0
	{ uint32_t ea = (uint32_t)(0x60665Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB158 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB140, __imp__sub_002EB140)

X86_FUNC(__imp__sub_002EB160) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB160 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB168 movss [0x00606648], xmm0
	{ uint32_t ea = (uint32_t)(0x606648u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB170 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB160, __imp__sub_002EB160)

X86_FUNC(__imp__sub_002EB180) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB180 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB188 movss [0x00606634], xmm0
	{ uint32_t ea = (uint32_t)(0x606634u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB190 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB180, __imp__sub_002EB180)

X86_FUNC(__imp__sub_002EB1A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB1A0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB1A8 movss [0x00606644], xmm0
	{ uint32_t ea = (uint32_t)(0x606644u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB1B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB1A0, __imp__sub_002EB1A0)

X86_FUNC(__imp__sub_002EB1C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB1C0 movss xmm0, dword ptr [0x00606644]
	{ uint32_t ea = (uint32_t)(0x606644u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB1C8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002EB1D0 movss [0x00606650], xmm0
	{ uint32_t ea = (uint32_t)(0x606650u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB1D8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB1C0, __imp__sub_002EB1C0)

X86_FUNC(__imp__sub_002EB1E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB1E0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB1E8 movss [0x00606654], xmm0
	{ uint32_t ea = (uint32_t)(0x606654u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB1F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB1E0, __imp__sub_002EB1E0)

X86_FUNC(__imp__sub_002EB200) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB200 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB208 movss [0x006060F0], xmm0
	{ uint32_t ea = (uint32_t)(0x6060F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB210 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB200, __imp__sub_002EB200)

X86_FUNC(__imp__sub_002EB220) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB220 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB228 movss [0x00606664], xmm0
	{ uint32_t ea = (uint32_t)(0x606664u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB230 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB220, __imp__sub_002EB220)

X86_FUNC(__imp__sub_002EB240) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB240 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB248 movss [0x00606618], xmm0
	{ uint32_t ea = (uint32_t)(0x606618u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB250 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB240, __imp__sub_002EB240)

X86_FUNC(__imp__sub_002EB260) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB260 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB268 movss [0x00606628], xmm0
	{ uint32_t ea = (uint32_t)(0x606628u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB270 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB260, __imp__sub_002EB260)

X86_FUNC(__imp__sub_002EB280) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB280 movss xmm0, dword ptr [0x00606618]
	{ uint32_t ea = (uint32_t)(0x606618u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB288 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EB290 movss [0x0060666C], xmm0
	{ uint32_t ea = (uint32_t)(0x60666Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB298 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB280, __imp__sub_002EB280)

X86_FUNC(__imp__sub_002EB2A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB2A0 movss xmm0, dword ptr [0x00606628]
	{ uint32_t ea = (uint32_t)(0x606628u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB2A8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EB2B0 movss [0x00606630], xmm0
	{ uint32_t ea = (uint32_t)(0x606630u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB2B8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB2A0, __imp__sub_002EB2A0)

X86_FUNC(__imp__sub_002EB2C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB2C0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB2C8 movss [0x00606658], xmm0
	{ uint32_t ea = (uint32_t)(0x606658u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB2D0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB2C0, __imp__sub_002EB2C0)

X86_FUNC(__imp__sub_002EB2E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB2E0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB2E8 movss [0x00606660], xmm0
	{ uint32_t ea = (uint32_t)(0x606660u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB2F0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB2E0, __imp__sub_002EB2E0)

X86_FUNC(__imp__sub_002EB300) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB300 movss xmm0, dword ptr [0x00606660]
	{ uint32_t ea = (uint32_t)(0x606660u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB308 movss [0x0060661C], xmm0
	{ uint32_t ea = (uint32_t)(0x60661Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB310 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB300, __imp__sub_002EB300)

X86_FUNC(__imp__sub_002EB320) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB320 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB328 movss [0x00606624], xmm0
	{ uint32_t ea = (uint32_t)(0x606624u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB330 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB320, __imp__sub_002EB320)

X86_FUNC(__imp__sub_002EB340) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB340 movss xmm0, dword ptr [0x00606628]
	{ uint32_t ea = (uint32_t)(0x606628u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB348 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EB350 movss [0x006060F8], xmm0
	{ uint32_t ea = (uint32_t)(0x6060F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB358 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB340, __imp__sub_002EB340)

X86_FUNC(__imp__sub_002EB360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB360 movss xmm0, dword ptr [0x00606628]
	{ uint32_t ea = (uint32_t)(0x606628u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB368 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EB370 movss [0x00606638], xmm0
	{ uint32_t ea = (uint32_t)(0x606638u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB378 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB360, __imp__sub_002EB360)

X86_FUNC(__imp__sub_002EB380) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB380 movss xmm0, dword ptr [0x00606628]
	{ uint32_t ea = (uint32_t)(0x606628u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB388 subss xmm0, [0x00606638]
	{ uint32_t ea = (uint32_t)(0x606638u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EB390 movss [0x0060662C], xmm0
	{ uint32_t ea = (uint32_t)(0x60662Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB398 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB380, __imp__sub_002EB380)

X86_FUNC(__imp__sub_002EB3A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB3A0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB3A8 movss [0x00606640], xmm0
	{ uint32_t ea = (uint32_t)(0x606640u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB3B0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB3A0, __imp__sub_002EB3A0)

X86_FUNC(__imp__sub_002EB3C0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB3C0 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 002EB3C1 mov eax, 0x606680
	{ ctx.eax = (uint32_t)(0x606680u); }
	// 002EB3C6 call 0x00118F50
	X86_PUSH32(0x2EB3CBu); sub_00118F50(ctx, base);
	// 002EB3CB mov eax, 0x60AA14
	{ ctx.eax = (uint32_t)(0x60AA14u); }
	// 002EB3D0 call 0x00118FC0
	X86_PUSH32(0x2EB3D5u); sub_00118FC0(ctx, base);
	// 002EB3D5 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 002EB3D7 mov esi, 0x60D7E0
	{ ctx.esi = (uint32_t)(0x60D7E0u); }
	// 002EB3DC mov [0x0060D7D0], eax
	{ uint32_t ea = (uint32_t)(0x60D7D0u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 002EB3E1 mov [0x0060D7D4], al
	{ uint32_t ea = (uint32_t)(0x60D7D4u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 002EB3E6 mov dword ptr [0x00606670], 0x401FE4
	{ uint32_t ea = (uint32_t)(0x606670u); X86_MEM32(ea) = (uint32_t)(0x401FE4u); }
	// 002EB3F0 call 0x001190F0
	X86_PUSH32(0x2EB3F5u); sub_001190F0(ctx, base);
	// 002EB3F5 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 002EB3F6 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB3C0, __imp__sub_002EB3C0)

X86_FUNC(__imp__sub_002EB400) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB400 push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 002EB402 push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 002EB404 push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 002EB406 push 0x01
	{ uint32_t v = (uint32_t)(0x1u); X86_PUSH32(v); }
	// 002EB408 push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 002EB40A push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 002EB40C mov ecx, 0x606108
	{ ctx.ecx = (uint32_t)(0x606108u); }
	// 002EB411 call 0x0021E15B
	X86_PUSH32(0x2EB416u); sub_0021E15B(ctx, base);
	// 002EB416 push 0x30C8F0
	{ uint32_t v = (uint32_t)(0x30C8F0u); X86_PUSH32(v); }
	// 002EB41B call 0x0027601C
	X86_PUSH32(0x2EB420u); sub_0027601C(ctx, base);
	// 002EB420 pop ecx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ecx = (uint32_t)(v); }
	// 002EB421 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB400, __imp__sub_002EB400)

X86_FUNC(__imp__sub_002EB430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB430 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB438 movss [0x00648138], xmm0
	{ uint32_t ea = (uint32_t)(0x648138u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB430, __imp__sub_002EB430)

X86_FUNC(__imp__sub_002EB450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB450 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB458 movss [0x00648140], xmm0
	{ uint32_t ea = (uint32_t)(0x648140u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB450, __imp__sub_002EB450)

X86_FUNC(__imp__sub_002EB470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB470 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB478 movss [0x00648134], xmm0
	{ uint32_t ea = (uint32_t)(0x648134u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB470, __imp__sub_002EB470)

X86_FUNC(__imp__sub_002EB490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB490 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB498 movss [0x00648130], xmm0
	{ uint32_t ea = (uint32_t)(0x648130u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB4A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB490, __imp__sub_002EB490)

X86_FUNC(__imp__sub_002EB4B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB4B0 movss xmm0, dword ptr [0x00648130]
	{ uint32_t ea = (uint32_t)(0x648130u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB4B8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EB4C0 movss [0x00648148], xmm0
	{ uint32_t ea = (uint32_t)(0x648148u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB4C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB4B0, __imp__sub_002EB4B0)

X86_FUNC(__imp__sub_002EB4D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB4D0 movss xmm0, dword ptr [0x00648130]
	{ uint32_t ea = (uint32_t)(0x648130u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB4D8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EB4E0 movss [0x00648144], xmm0
	{ uint32_t ea = (uint32_t)(0x648144u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB4E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB4D0, __imp__sub_002EB4D0)

X86_FUNC(__imp__sub_002EB4F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB4F0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB4F8 movss [0x0064813C], xmm0
	{ uint32_t ea = (uint32_t)(0x64813Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB4F0, __imp__sub_002EB4F0)

X86_FUNC(__imp__sub_002EB510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB510 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB518 movss [0x00648180], xmm0
	{ uint32_t ea = (uint32_t)(0x648180u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB510, __imp__sub_002EB510)

X86_FUNC(__imp__sub_002EB530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB530 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB538 movss [0x00648194], xmm0
	{ uint32_t ea = (uint32_t)(0x648194u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB540 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB530, __imp__sub_002EB530)

X86_FUNC(__imp__sub_002EB550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB550 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB558 movss [0x00648164], xmm0
	{ uint32_t ea = (uint32_t)(0x648164u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB550, __imp__sub_002EB550)

X86_FUNC(__imp__sub_002EB570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB570 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB578 movss [0x00648154], xmm0
	{ uint32_t ea = (uint32_t)(0x648154u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB570, __imp__sub_002EB570)

X86_FUNC(__imp__sub_002EB590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB590 movss xmm0, dword ptr [0x00648154]
	{ uint32_t ea = (uint32_t)(0x648154u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB598 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EB5A0 movss [0x006481B0], xmm0
	{ uint32_t ea = (uint32_t)(0x6481B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB5A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB590, __imp__sub_002EB590)

X86_FUNC(__imp__sub_002EB5B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB5B0 movss xmm0, dword ptr [0x00648154]
	{ uint32_t ea = (uint32_t)(0x648154u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB5B8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EB5C0 movss [0x006481A4], xmm0
	{ uint32_t ea = (uint32_t)(0x6481A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB5C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB5B0, __imp__sub_002EB5B0)

X86_FUNC(__imp__sub_002EB5D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB5D0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB5D8 movss [0x0064818C], xmm0
	{ uint32_t ea = (uint32_t)(0x64818Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB5E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB5D0, __imp__sub_002EB5D0)

X86_FUNC(__imp__sub_002EB5F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB5F0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB5F8 movss [0x00648178], xmm0
	{ uint32_t ea = (uint32_t)(0x648178u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB5F0, __imp__sub_002EB5F0)

X86_FUNC(__imp__sub_002EB610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB610 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB618 movss [0x00648188], xmm0
	{ uint32_t ea = (uint32_t)(0x648188u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB610, __imp__sub_002EB610)

X86_FUNC(__imp__sub_002EB630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB630 movss xmm0, dword ptr [0x00648188]
	{ uint32_t ea = (uint32_t)(0x648188u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB638 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002EB640 movss [0x00648198], xmm0
	{ uint32_t ea = (uint32_t)(0x648198u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB648 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB630, __imp__sub_002EB630)

X86_FUNC(__imp__sub_002EB650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB650 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB658 movss [0x00648184], xmm0
	{ uint32_t ea = (uint32_t)(0x648184u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB650, __imp__sub_002EB650)

X86_FUNC(__imp__sub_002EB670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB670 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB678 movss [0x0064819C], xmm0
	{ uint32_t ea = (uint32_t)(0x64819Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB670, __imp__sub_002EB670)

X86_FUNC(__imp__sub_002EB690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB690 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB698 movss [0x006481AC], xmm0
	{ uint32_t ea = (uint32_t)(0x6481ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB6A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB690, __imp__sub_002EB690)

X86_FUNC(__imp__sub_002EB6B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB6B0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB6B8 movss [0x00648160], xmm0
	{ uint32_t ea = (uint32_t)(0x648160u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB6C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB6B0, __imp__sub_002EB6B0)

X86_FUNC(__imp__sub_002EB6D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB6D0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB6D8 movss [0x00648158], xmm0
	{ uint32_t ea = (uint32_t)(0x648158u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB6E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB6D0, __imp__sub_002EB6D0)

X86_FUNC(__imp__sub_002EB6F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB6F0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB6F8 movss [0x00648190], xmm0
	{ uint32_t ea = (uint32_t)(0x648190u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB6F0, __imp__sub_002EB6F0)

X86_FUNC(__imp__sub_002EB710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB710 movss xmm0, dword ptr [0x00648158]
	{ uint32_t ea = (uint32_t)(0x648158u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB718 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EB720 movss [0x006481B4], xmm0
	{ uint32_t ea = (uint32_t)(0x6481B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB728 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB710, __imp__sub_002EB710)

X86_FUNC(__imp__sub_002EB730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB730 movss xmm0, dword ptr [0x00648190]
	{ uint32_t ea = (uint32_t)(0x648190u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB738 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EB740 movss [0x00648174], xmm0
	{ uint32_t ea = (uint32_t)(0x648174u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB748 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB730, __imp__sub_002EB730)

X86_FUNC(__imp__sub_002EB750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB750 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB758 movss [0x006481A0], xmm0
	{ uint32_t ea = (uint32_t)(0x6481A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB750, __imp__sub_002EB750)

X86_FUNC(__imp__sub_002EB770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB770 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB778 movss [0x006481A8], xmm0
	{ uint32_t ea = (uint32_t)(0x6481A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB780 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB770, __imp__sub_002EB770)

X86_FUNC(__imp__sub_002EB790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB790 movss xmm0, dword ptr [0x006481A8]
	{ uint32_t ea = (uint32_t)(0x6481A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB798 movss [0x00648150], xmm0
	{ uint32_t ea = (uint32_t)(0x648150u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB7A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB790, __imp__sub_002EB790)

X86_FUNC(__imp__sub_002EB7B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB7B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB7B8 movss [0x00648168], xmm0
	{ uint32_t ea = (uint32_t)(0x648168u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB7C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB7B0, __imp__sub_002EB7B0)

X86_FUNC(__imp__sub_002EB7D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB7D0 movss xmm0, dword ptr [0x00648190]
	{ uint32_t ea = (uint32_t)(0x648190u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB7D8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EB7E0 movss [0x0064817C], xmm0
	{ uint32_t ea = (uint32_t)(0x64817Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB7E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB7D0, __imp__sub_002EB7D0)

X86_FUNC(__imp__sub_002EB7F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB7F0 movss xmm0, dword ptr [0x00648190]
	{ uint32_t ea = (uint32_t)(0x648190u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB7F8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EB800 movss [0x00648170], xmm0
	{ uint32_t ea = (uint32_t)(0x648170u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB808 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB7F0, __imp__sub_002EB7F0)

X86_FUNC(__imp__sub_002EB810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB810 movss xmm0, dword ptr [0x00648190]
	{ uint32_t ea = (uint32_t)(0x648190u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB818 subss xmm0, [0x00648170]
	{ uint32_t ea = (uint32_t)(0x648170u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EB820 movss [0x0064814C], xmm0
	{ uint32_t ea = (uint32_t)(0x64814Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB828 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB810, __imp__sub_002EB810)

X86_FUNC(__imp__sub_002EB830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB830 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB838 movss [0x0064815C], xmm0
	{ uint32_t ea = (uint32_t)(0x64815Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB830, __imp__sub_002EB830)

X86_FUNC(__imp__sub_002EB850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB850 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB858 divss xmm0, [0x0064815C]
	{ uint32_t ea = (uint32_t)(0x64815Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002EB860 movss [0x0064816C], xmm0
	{ uint32_t ea = (uint32_t)(0x64816Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB868 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB850, __imp__sub_002EB850)

X86_FUNC(__imp__sub_002EB870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB870 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB878 movss [0x006481E4], xmm0
	{ uint32_t ea = (uint32_t)(0x6481E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB880 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB870, __imp__sub_002EB870)

X86_FUNC(__imp__sub_002EB890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB890 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB898 movss [0x006481F8], xmm0
	{ uint32_t ea = (uint32_t)(0x6481F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB8A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB890, __imp__sub_002EB890)

X86_FUNC(__imp__sub_002EB8B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB8B0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB8B8 movss [0x006481D0], xmm0
	{ uint32_t ea = (uint32_t)(0x6481D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB8C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB8B0, __imp__sub_002EB8B0)

X86_FUNC(__imp__sub_002EB8D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB8D0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB8D8 movss [0x006481C4], xmm0
	{ uint32_t ea = (uint32_t)(0x6481C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB8E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB8D0, __imp__sub_002EB8D0)

X86_FUNC(__imp__sub_002EB8F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB8F0 movss xmm0, dword ptr [0x006481C4]
	{ uint32_t ea = (uint32_t)(0x6481C4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB8F8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EB900 movss [0x00648214], xmm0
	{ uint32_t ea = (uint32_t)(0x648214u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB908 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB8F0, __imp__sub_002EB8F0)

X86_FUNC(__imp__sub_002EB910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB910 movss xmm0, dword ptr [0x006481C4]
	{ uint32_t ea = (uint32_t)(0x6481C4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB918 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EB920 movss [0x00648208], xmm0
	{ uint32_t ea = (uint32_t)(0x648208u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB928 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB910, __imp__sub_002EB910)

X86_FUNC(__imp__sub_002EB930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB930 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB938 movss [0x006481F0], xmm0
	{ uint32_t ea = (uint32_t)(0x6481F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB930, __imp__sub_002EB930)

X86_FUNC(__imp__sub_002EB950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB950 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB958 movss [0x00648200], xmm0
	{ uint32_t ea = (uint32_t)(0x648200u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB950, __imp__sub_002EB950)

X86_FUNC(__imp__sub_002EB970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB970 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB978 movss [0x006481CC], xmm0
	{ uint32_t ea = (uint32_t)(0x6481CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB970, __imp__sub_002EB970)

X86_FUNC(__imp__sub_002EB990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB990 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB998 movss [0x006481FC], xmm0
	{ uint32_t ea = (uint32_t)(0x6481FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB9A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB990, __imp__sub_002EB990)

X86_FUNC(__imp__sub_002EB9B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB9B0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB9B8 movss [0x006481EC], xmm0
	{ uint32_t ea = (uint32_t)(0x6481ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB9C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB9B0, __imp__sub_002EB9B0)

X86_FUNC(__imp__sub_002EB9D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB9D0 movss xmm0, dword ptr [0x006481EC]
	{ uint32_t ea = (uint32_t)(0x6481ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB9D8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002EB9E0 movss [0x006481B8], xmm0
	{ uint32_t ea = (uint32_t)(0x6481B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EB9E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB9D0, __imp__sub_002EB9D0)

X86_FUNC(__imp__sub_002EB9F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EB9F0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EB9F8 movss [0x00648210], xmm0
	{ uint32_t ea = (uint32_t)(0x648210u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBA00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EB9F0, __imp__sub_002EB9F0)

X86_FUNC(__imp__sub_002EBA10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBA10 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBA18 movss [0x006481E8], xmm0
	{ uint32_t ea = (uint32_t)(0x6481E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBA20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBA10, __imp__sub_002EBA10)

X86_FUNC(__imp__sub_002EBA30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBA30 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBA38 movss [0x006481C8], xmm0
	{ uint32_t ea = (uint32_t)(0x6481C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBA40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBA30, __imp__sub_002EBA30)

X86_FUNC(__imp__sub_002EBA50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBA50 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBA58 movss [0x006481F4], xmm0
	{ uint32_t ea = (uint32_t)(0x6481F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBA60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBA50, __imp__sub_002EBA50)

X86_FUNC(__imp__sub_002EBA70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBA70 movss xmm0, dword ptr [0x006481C8]
	{ uint32_t ea = (uint32_t)(0x6481C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBA78 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EBA80 movss [0x00648218], xmm0
	{ uint32_t ea = (uint32_t)(0x648218u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBA88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBA70, __imp__sub_002EBA70)

X86_FUNC(__imp__sub_002EBA90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBA90 movss xmm0, dword ptr [0x006481F4]
	{ uint32_t ea = (uint32_t)(0x6481F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBA98 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EBAA0 movss [0x006481DC], xmm0
	{ uint32_t ea = (uint32_t)(0x6481DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBAA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBA90, __imp__sub_002EBA90)

X86_FUNC(__imp__sub_002EBAB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBAB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBAB8 movss [0x00648204], xmm0
	{ uint32_t ea = (uint32_t)(0x648204u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBAC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBAB0, __imp__sub_002EBAB0)

X86_FUNC(__imp__sub_002EBAD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBAD0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBAD8 movss [0x0064820C], xmm0
	{ uint32_t ea = (uint32_t)(0x64820Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBAE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBAD0, __imp__sub_002EBAD0)

X86_FUNC(__imp__sub_002EBAF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBAF0 movss xmm0, dword ptr [0x0064820C]
	{ uint32_t ea = (uint32_t)(0x64820Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBAF8 movss [0x006481C0], xmm0
	{ uint32_t ea = (uint32_t)(0x6481C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBB00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBAF0, __imp__sub_002EBAF0)

X86_FUNC(__imp__sub_002EBB10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBB10 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBB18 movss [0x006481D4], xmm0
	{ uint32_t ea = (uint32_t)(0x6481D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBB20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBB10, __imp__sub_002EBB10)

X86_FUNC(__imp__sub_002EBB30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBB30 movss xmm0, dword ptr [0x006481F4]
	{ uint32_t ea = (uint32_t)(0x6481F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBB38 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EBB40 movss [0x006481E0], xmm0
	{ uint32_t ea = (uint32_t)(0x6481E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBB48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBB30, __imp__sub_002EBB30)

X86_FUNC(__imp__sub_002EBB50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBB50 movss xmm0, dword ptr [0x006481F4]
	{ uint32_t ea = (uint32_t)(0x6481F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBB58 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EBB60 movss [0x006481D8], xmm0
	{ uint32_t ea = (uint32_t)(0x6481D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBB68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBB50, __imp__sub_002EBB50)

X86_FUNC(__imp__sub_002EBB70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBB70 movss xmm0, dword ptr [0x006481F4]
	{ uint32_t ea = (uint32_t)(0x6481F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBB78 subss xmm0, [0x006481D8]
	{ uint32_t ea = (uint32_t)(0x6481D8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EBB80 movss [0x006481BC], xmm0
	{ uint32_t ea = (uint32_t)(0x6481BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBB88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBB70, __imp__sub_002EBB70)

X86_FUNC(__imp__sub_002EBB90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBB90 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBB98 movss [0x0064824C], xmm0
	{ uint32_t ea = (uint32_t)(0x64824Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBBA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBB90, __imp__sub_002EBB90)

X86_FUNC(__imp__sub_002EBBB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBBB0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBBB8 movss [0x0064825C], xmm0
	{ uint32_t ea = (uint32_t)(0x64825Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBBC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBBB0, __imp__sub_002EBBB0)

X86_FUNC(__imp__sub_002EBBD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBBD0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBBD8 movss [0x00648230], xmm0
	{ uint32_t ea = (uint32_t)(0x648230u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBBE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBBD0, __imp__sub_002EBBD0)

X86_FUNC(__imp__sub_002EBBF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBBF0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBBF8 movss [0x00648220], xmm0
	{ uint32_t ea = (uint32_t)(0x648220u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBC00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBBF0, __imp__sub_002EBBF0)

X86_FUNC(__imp__sub_002EBC10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBC10 movss xmm0, dword ptr [0x00648220]
	{ uint32_t ea = (uint32_t)(0x648220u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBC18 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EBC20 movss [0x00648278], xmm0
	{ uint32_t ea = (uint32_t)(0x648278u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBC28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBC10, __imp__sub_002EBC10)

X86_FUNC(__imp__sub_002EBC30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBC30 movss xmm0, dword ptr [0x00648220]
	{ uint32_t ea = (uint32_t)(0x648220u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBC38 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EBC40 movss [0x0064826C], xmm0
	{ uint32_t ea = (uint32_t)(0x64826Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBC48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBC30, __imp__sub_002EBC30)

X86_FUNC(__imp__sub_002EBC50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBC50 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBC58 movss [0x00648258], xmm0
	{ uint32_t ea = (uint32_t)(0x648258u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBC60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBC50, __imp__sub_002EBC50)

X86_FUNC(__imp__sub_002EBC70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBC70 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBC78 movss [0x00648244], xmm0
	{ uint32_t ea = (uint32_t)(0x648244u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBC80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBC70, __imp__sub_002EBC70)

X86_FUNC(__imp__sub_002EBC90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBC90 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBC98 movss [0x00648254], xmm0
	{ uint32_t ea = (uint32_t)(0x648254u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBCA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBC90, __imp__sub_002EBC90)

X86_FUNC(__imp__sub_002EBCB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBCB0 movss xmm0, dword ptr [0x00648254]
	{ uint32_t ea = (uint32_t)(0x648254u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBCB8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002EBCC0 movss [0x00648260], xmm0
	{ uint32_t ea = (uint32_t)(0x648260u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBCC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBCB0, __imp__sub_002EBCB0)

X86_FUNC(__imp__sub_002EBCD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBCD0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBCD8 movss [0x00648264], xmm0
	{ uint32_t ea = (uint32_t)(0x648264u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBCE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBCD0, __imp__sub_002EBCD0)

X86_FUNC(__imp__sub_002EBCF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBCF0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBCF8 movss [0x0064821C], xmm0
	{ uint32_t ea = (uint32_t)(0x64821Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBD00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBCF0, __imp__sub_002EBCF0)

X86_FUNC(__imp__sub_002EBD10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBD10 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBD18 movss [0x00648274], xmm0
	{ uint32_t ea = (uint32_t)(0x648274u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBD20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBD10, __imp__sub_002EBD10)

X86_FUNC(__imp__sub_002EBD30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBD30 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBD38 movss [0x00648228], xmm0
	{ uint32_t ea = (uint32_t)(0x648228u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBD40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBD30, __imp__sub_002EBD30)

X86_FUNC(__imp__sub_002EBD50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBD50 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBD58 movss [0x00648238], xmm0
	{ uint32_t ea = (uint32_t)(0x648238u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBD60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBD50, __imp__sub_002EBD50)

X86_FUNC(__imp__sub_002EBD70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBD70 movss xmm0, dword ptr [0x00648228]
	{ uint32_t ea = (uint32_t)(0x648228u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBD78 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EBD80 movss [0x0064827C], xmm0
	{ uint32_t ea = (uint32_t)(0x64827Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBD88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBD70, __imp__sub_002EBD70)

X86_FUNC(__imp__sub_002EBD90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBD90 movss xmm0, dword ptr [0x00648238]
	{ uint32_t ea = (uint32_t)(0x648238u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBD98 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EBDA0 movss [0x00648240], xmm0
	{ uint32_t ea = (uint32_t)(0x648240u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBDA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBD90, __imp__sub_002EBD90)

X86_FUNC(__imp__sub_002EBDB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBDB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBDB8 movss [0x00648268], xmm0
	{ uint32_t ea = (uint32_t)(0x648268u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBDC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBDB0, __imp__sub_002EBDB0)

X86_FUNC(__imp__sub_002EBDD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBDD0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBDD8 movss [0x00648270], xmm0
	{ uint32_t ea = (uint32_t)(0x648270u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBDE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBDD0, __imp__sub_002EBDD0)

X86_FUNC(__imp__sub_002EBDF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBDF0 movss xmm0, dword ptr [0x00648270]
	{ uint32_t ea = (uint32_t)(0x648270u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBDF8 movss [0x0064822C], xmm0
	{ uint32_t ea = (uint32_t)(0x64822Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBE00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBDF0, __imp__sub_002EBDF0)

X86_FUNC(__imp__sub_002EBE10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBE10 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBE18 movss [0x00648234], xmm0
	{ uint32_t ea = (uint32_t)(0x648234u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBE20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBE10, __imp__sub_002EBE10)

X86_FUNC(__imp__sub_002EBE30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBE30 movss xmm0, dword ptr [0x00648238]
	{ uint32_t ea = (uint32_t)(0x648238u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBE38 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EBE40 movss [0x00648224], xmm0
	{ uint32_t ea = (uint32_t)(0x648224u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBE48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBE30, __imp__sub_002EBE30)

X86_FUNC(__imp__sub_002EBE50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBE50 movss xmm0, dword ptr [0x00648238]
	{ uint32_t ea = (uint32_t)(0x648238u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBE58 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EBE60 movss [0x00648248], xmm0
	{ uint32_t ea = (uint32_t)(0x648248u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBE68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBE50, __imp__sub_002EBE50)

X86_FUNC(__imp__sub_002EBE70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBE70 movss xmm0, dword ptr [0x00648238]
	{ uint32_t ea = (uint32_t)(0x648238u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBE78 subss xmm0, [0x00648248]
	{ uint32_t ea = (uint32_t)(0x648248u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EBE80 movss [0x0064823C], xmm0
	{ uint32_t ea = (uint32_t)(0x64823Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBE88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBE70, __imp__sub_002EBE70)

X86_FUNC(__imp__sub_002EBE90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBE90 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBE98 movss [0x00648250], xmm0
	{ uint32_t ea = (uint32_t)(0x648250u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBEA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBE90, __imp__sub_002EBE90)

X86_FUNC(__imp__sub_002EBEB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBEB0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBEB8 movss [0x006482AC], xmm0
	{ uint32_t ea = (uint32_t)(0x6482ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBEC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBEB0, __imp__sub_002EBEB0)

X86_FUNC(__imp__sub_002EBED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBED0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBED8 movss [0x006482B0], xmm0
	{ uint32_t ea = (uint32_t)(0x6482B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBEE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBED0, __imp__sub_002EBED0)

X86_FUNC(__imp__sub_002EBEF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBEF0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBEF8 movss [0x00648294], xmm0
	{ uint32_t ea = (uint32_t)(0x648294u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBF00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBEF0, __imp__sub_002EBEF0)

X86_FUNC(__imp__sub_002EBF10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBF10 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBF18 movss [0x00648288], xmm0
	{ uint32_t ea = (uint32_t)(0x648288u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBF20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBF10, __imp__sub_002EBF10)

X86_FUNC(__imp__sub_002EBF30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBF30 movss xmm0, dword ptr [0x00648288]
	{ uint32_t ea = (uint32_t)(0x648288u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBF38 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EBF40 movss [0x006482D8], xmm0
	{ uint32_t ea = (uint32_t)(0x6482D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBF48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBF30, __imp__sub_002EBF30)

X86_FUNC(__imp__sub_002EBF50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBF50 movss xmm0, dword ptr [0x00648288]
	{ uint32_t ea = (uint32_t)(0x648288u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBF58 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EBF60 movss [0x006482CC], xmm0
	{ uint32_t ea = (uint32_t)(0x6482CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBF68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBF50, __imp__sub_002EBF50)

X86_FUNC(__imp__sub_002EBF70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBF70 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBF78 movss [0x006482DC], xmm0
	{ uint32_t ea = (uint32_t)(0x6482DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBF80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBF70, __imp__sub_002EBF70)

X86_FUNC(__imp__sub_002EBF90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBF90 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBF98 movss [0x006482A4], xmm0
	{ uint32_t ea = (uint32_t)(0x6482A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBFA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBF90, __imp__sub_002EBF90)

X86_FUNC(__imp__sub_002EBFB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBFB0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBFB8 movss [0x006482B8], xmm0
	{ uint32_t ea = (uint32_t)(0x6482B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBFC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBFB0, __imp__sub_002EBFB0)

X86_FUNC(__imp__sub_002EBFD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBFD0 movss xmm0, dword ptr [0x006482B8]
	{ uint32_t ea = (uint32_t)(0x6482B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBFD8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002EBFE0 movss [0x006482C0], xmm0
	{ uint32_t ea = (uint32_t)(0x6482C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EBFE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBFD0, __imp__sub_002EBFD0)

X86_FUNC(__imp__sub_002EBFF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EBFF0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EBFF8 movss [0x006482B4], xmm0
	{ uint32_t ea = (uint32_t)(0x6482B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EBFF0, __imp__sub_002EBFF0)

X86_FUNC(__imp__sub_002EC010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC010 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC018 movss [0x006482C4], xmm0
	{ uint32_t ea = (uint32_t)(0x6482C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC010, __imp__sub_002EC010)

X86_FUNC(__imp__sub_002EC030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC030 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC038 movss [0x006482D4], xmm0
	{ uint32_t ea = (uint32_t)(0x6482D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC030, __imp__sub_002EC030)

X86_FUNC(__imp__sub_002EC050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC050 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC058 movss [0x00648290], xmm0
	{ uint32_t ea = (uint32_t)(0x648290u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC050, __imp__sub_002EC050)

X86_FUNC(__imp__sub_002EC070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC070 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC078 movss [0x0064828C], xmm0
	{ uint32_t ea = (uint32_t)(0x64828Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC070, __imp__sub_002EC070)

X86_FUNC(__imp__sub_002EC090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC090 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC098 movss [0x006482BC], xmm0
	{ uint32_t ea = (uint32_t)(0x6482BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC0A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC090, __imp__sub_002EC090)

X86_FUNC(__imp__sub_002EC0B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC0B0 movss xmm0, dword ptr [0x0064828C]
	{ uint32_t ea = (uint32_t)(0x64828Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC0B8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EC0C0 movss [0x006482E0], xmm0
	{ uint32_t ea = (uint32_t)(0x6482E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC0C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC0B0, __imp__sub_002EC0B0)

X86_FUNC(__imp__sub_002EC0D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC0D0 movss xmm0, dword ptr [0x006482BC]
	{ uint32_t ea = (uint32_t)(0x6482BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC0D8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EC0E0 movss [0x006482A0], xmm0
	{ uint32_t ea = (uint32_t)(0x6482A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC0E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC0D0, __imp__sub_002EC0D0)

X86_FUNC(__imp__sub_002EC0F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC0F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC0F8 movss [0x006482C8], xmm0
	{ uint32_t ea = (uint32_t)(0x6482C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC0F0, __imp__sub_002EC0F0)

X86_FUNC(__imp__sub_002EC110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC110 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC118 movss [0x006482D0], xmm0
	{ uint32_t ea = (uint32_t)(0x6482D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC110, __imp__sub_002EC110)

X86_FUNC(__imp__sub_002EC130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC130 movss xmm0, dword ptr [0x006482D0]
	{ uint32_t ea = (uint32_t)(0x6482D0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC138 movss [0x00648284], xmm0
	{ uint32_t ea = (uint32_t)(0x648284u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC140 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC130, __imp__sub_002EC130)

X86_FUNC(__imp__sub_002EC150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC150 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC158 movss [0x00648298], xmm0
	{ uint32_t ea = (uint32_t)(0x648298u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC150, __imp__sub_002EC150)

X86_FUNC(__imp__sub_002EC170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC170 movss xmm0, dword ptr [0x006482BC]
	{ uint32_t ea = (uint32_t)(0x6482BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC178 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EC180 movss [0x006482A8], xmm0
	{ uint32_t ea = (uint32_t)(0x6482A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC188 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC170, __imp__sub_002EC170)

X86_FUNC(__imp__sub_002EC190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC190 movss xmm0, dword ptr [0x006482BC]
	{ uint32_t ea = (uint32_t)(0x6482BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC198 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EC1A0 movss [0x0064829C], xmm0
	{ uint32_t ea = (uint32_t)(0x64829Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC1A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC190, __imp__sub_002EC190)

X86_FUNC(__imp__sub_002EC1B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC1B0 movss xmm0, dword ptr [0x006482BC]
	{ uint32_t ea = (uint32_t)(0x6482BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC1B8 subss xmm0, [0x0064829C]
	{ uint32_t ea = (uint32_t)(0x64829Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EC1C0 movss [0x00648280], xmm0
	{ uint32_t ea = (uint32_t)(0x648280u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC1C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC1B0, __imp__sub_002EC1B0)

X86_FUNC(__imp__sub_002EC1D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC1D0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC1D8 movss [0x00648314], xmm0
	{ uint32_t ea = (uint32_t)(0x648314u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC1E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC1D0, __imp__sub_002EC1D0)

X86_FUNC(__imp__sub_002EC1F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC1F0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC1F8 movss [0x00648324], xmm0
	{ uint32_t ea = (uint32_t)(0x648324u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC200 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC1F0, __imp__sub_002EC1F0)

X86_FUNC(__imp__sub_002EC210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC210 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC218 movss [0x006482F8], xmm0
	{ uint32_t ea = (uint32_t)(0x6482F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC220 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC210, __imp__sub_002EC210)

X86_FUNC(__imp__sub_002EC230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC230 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC238 movss [0x006482E8], xmm0
	{ uint32_t ea = (uint32_t)(0x6482E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC230, __imp__sub_002EC230)

X86_FUNC(__imp__sub_002EC250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC250 movss xmm0, dword ptr [0x006482E8]
	{ uint32_t ea = (uint32_t)(0x6482E8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC258 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EC260 movss [0x00648340], xmm0
	{ uint32_t ea = (uint32_t)(0x648340u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC268 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC250, __imp__sub_002EC250)

X86_FUNC(__imp__sub_002EC270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC270 movss xmm0, dword ptr [0x006482E8]
	{ uint32_t ea = (uint32_t)(0x6482E8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC278 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EC280 movss [0x00648334], xmm0
	{ uint32_t ea = (uint32_t)(0x648334u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC288 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC270, __imp__sub_002EC270)

X86_FUNC(__imp__sub_002EC290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC290 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC298 movss [0x00648320], xmm0
	{ uint32_t ea = (uint32_t)(0x648320u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC2A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC290, __imp__sub_002EC290)

X86_FUNC(__imp__sub_002EC2B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC2B0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC2B8 movss [0x0064830C], xmm0
	{ uint32_t ea = (uint32_t)(0x64830Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC2C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC2B0, __imp__sub_002EC2B0)

X86_FUNC(__imp__sub_002EC2D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC2D0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC2D8 movss [0x0064831C], xmm0
	{ uint32_t ea = (uint32_t)(0x64831Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC2E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC2D0, __imp__sub_002EC2D0)

X86_FUNC(__imp__sub_002EC2F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC2F0 movss xmm0, dword ptr [0x0064831C]
	{ uint32_t ea = (uint32_t)(0x64831Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC2F8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002EC300 movss [0x00648328], xmm0
	{ uint32_t ea = (uint32_t)(0x648328u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC308 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC2F0, __imp__sub_002EC2F0)

X86_FUNC(__imp__sub_002EC310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC310 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC318 movss [0x0064832C], xmm0
	{ uint32_t ea = (uint32_t)(0x64832Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC320 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC310, __imp__sub_002EC310)

X86_FUNC(__imp__sub_002EC330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC330 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC338 movss [0x006482E4], xmm0
	{ uint32_t ea = (uint32_t)(0x6482E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC330, __imp__sub_002EC330)

X86_FUNC(__imp__sub_002EC350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC350 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC358 movss [0x0064833C], xmm0
	{ uint32_t ea = (uint32_t)(0x64833Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC350, __imp__sub_002EC350)

X86_FUNC(__imp__sub_002EC370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC370 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC378 movss [0x006482F0], xmm0
	{ uint32_t ea = (uint32_t)(0x6482F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC370, __imp__sub_002EC370)

X86_FUNC(__imp__sub_002EC390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC390 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC398 movss [0x00648300], xmm0
	{ uint32_t ea = (uint32_t)(0x648300u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC3A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC390, __imp__sub_002EC390)

X86_FUNC(__imp__sub_002EC3B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC3B0 movss xmm0, dword ptr [0x006482F0]
	{ uint32_t ea = (uint32_t)(0x6482F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC3B8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EC3C0 movss [0x00648344], xmm0
	{ uint32_t ea = (uint32_t)(0x648344u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC3C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC3B0, __imp__sub_002EC3B0)

X86_FUNC(__imp__sub_002EC3D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC3D0 movss xmm0, dword ptr [0x00648300]
	{ uint32_t ea = (uint32_t)(0x648300u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC3D8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EC3E0 movss [0x00648308], xmm0
	{ uint32_t ea = (uint32_t)(0x648308u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC3E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC3D0, __imp__sub_002EC3D0)

X86_FUNC(__imp__sub_002EC3F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC3F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC3F8 movss [0x00648330], xmm0
	{ uint32_t ea = (uint32_t)(0x648330u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC400 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC3F0, __imp__sub_002EC3F0)

X86_FUNC(__imp__sub_002EC410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC410 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC418 movss [0x00648338], xmm0
	{ uint32_t ea = (uint32_t)(0x648338u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC410, __imp__sub_002EC410)

X86_FUNC(__imp__sub_002EC430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC430 movss xmm0, dword ptr [0x00648338]
	{ uint32_t ea = (uint32_t)(0x648338u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC438 movss [0x006482F4], xmm0
	{ uint32_t ea = (uint32_t)(0x6482F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC430, __imp__sub_002EC430)

X86_FUNC(__imp__sub_002EC450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC450 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC458 movss [0x006482FC], xmm0
	{ uint32_t ea = (uint32_t)(0x6482FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC450, __imp__sub_002EC450)

X86_FUNC(__imp__sub_002EC470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC470 movss xmm0, dword ptr [0x00648300]
	{ uint32_t ea = (uint32_t)(0x648300u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC478 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EC480 movss [0x006482EC], xmm0
	{ uint32_t ea = (uint32_t)(0x6482ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC488 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC470, __imp__sub_002EC470)

X86_FUNC(__imp__sub_002EC490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC490 movss xmm0, dword ptr [0x00648300]
	{ uint32_t ea = (uint32_t)(0x648300u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC498 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EC4A0 movss [0x00648310], xmm0
	{ uint32_t ea = (uint32_t)(0x648310u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC4A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC490, __imp__sub_002EC490)

X86_FUNC(__imp__sub_002EC4B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC4B0 movss xmm0, dword ptr [0x00648300]
	{ uint32_t ea = (uint32_t)(0x648300u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC4B8 subss xmm0, [0x00648310]
	{ uint32_t ea = (uint32_t)(0x648310u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EC4C0 movss [0x00648304], xmm0
	{ uint32_t ea = (uint32_t)(0x648304u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC4C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC4B0, __imp__sub_002EC4B0)

X86_FUNC(__imp__sub_002EC4D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC4D0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC4D8 movss [0x00648318], xmm0
	{ uint32_t ea = (uint32_t)(0x648318u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC4E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC4D0, __imp__sub_002EC4D0)

X86_FUNC(__imp__sub_002EC4F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC4F0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC4F8 movss [0x00648378], xmm0
	{ uint32_t ea = (uint32_t)(0x648378u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC4F0, __imp__sub_002EC4F0)

X86_FUNC(__imp__sub_002EC510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC510 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC518 movss [0x00648388], xmm0
	{ uint32_t ea = (uint32_t)(0x648388u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC510, __imp__sub_002EC510)

X86_FUNC(__imp__sub_002EC530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC530 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC538 movss [0x0064835C], xmm0
	{ uint32_t ea = (uint32_t)(0x64835Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC540 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC530, __imp__sub_002EC530)

X86_FUNC(__imp__sub_002EC550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC550 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC558 movss [0x0064834C], xmm0
	{ uint32_t ea = (uint32_t)(0x64834Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC550, __imp__sub_002EC550)

X86_FUNC(__imp__sub_002EC570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC570 movss xmm0, dword ptr [0x0064834C]
	{ uint32_t ea = (uint32_t)(0x64834Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC578 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EC580 movss [0x006483A4], xmm0
	{ uint32_t ea = (uint32_t)(0x6483A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC588 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC570, __imp__sub_002EC570)

X86_FUNC(__imp__sub_002EC590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC590 movss xmm0, dword ptr [0x0064834C]
	{ uint32_t ea = (uint32_t)(0x64834Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC598 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EC5A0 movss [0x00648398], xmm0
	{ uint32_t ea = (uint32_t)(0x648398u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC5A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC590, __imp__sub_002EC590)

X86_FUNC(__imp__sub_002EC5B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC5B0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC5B8 movss [0x00648384], xmm0
	{ uint32_t ea = (uint32_t)(0x648384u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC5C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC5B0, __imp__sub_002EC5B0)

X86_FUNC(__imp__sub_002EC5D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC5D0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC5D8 movss [0x00648370], xmm0
	{ uint32_t ea = (uint32_t)(0x648370u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC5E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC5D0, __imp__sub_002EC5D0)

X86_FUNC(__imp__sub_002EC5F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC5F0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC5F8 movss [0x00648380], xmm0
	{ uint32_t ea = (uint32_t)(0x648380u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC5F0, __imp__sub_002EC5F0)

X86_FUNC(__imp__sub_002EC610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC610 movss xmm0, dword ptr [0x00648380]
	{ uint32_t ea = (uint32_t)(0x648380u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC618 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002EC620 movss [0x0064838C], xmm0
	{ uint32_t ea = (uint32_t)(0x64838Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC628 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC610, __imp__sub_002EC610)

X86_FUNC(__imp__sub_002EC630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC630 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC638 movss [0x00648390], xmm0
	{ uint32_t ea = (uint32_t)(0x648390u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC630, __imp__sub_002EC630)

X86_FUNC(__imp__sub_002EC650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC650 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC658 movss [0x00648348], xmm0
	{ uint32_t ea = (uint32_t)(0x648348u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC650, __imp__sub_002EC650)

X86_FUNC(__imp__sub_002EC670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC670 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC678 movss [0x006483A0], xmm0
	{ uint32_t ea = (uint32_t)(0x6483A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC670, __imp__sub_002EC670)

X86_FUNC(__imp__sub_002EC690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC690 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC698 movss [0x00648354], xmm0
	{ uint32_t ea = (uint32_t)(0x648354u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC6A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC690, __imp__sub_002EC690)

X86_FUNC(__imp__sub_002EC6B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC6B0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC6B8 movss [0x00648364], xmm0
	{ uint32_t ea = (uint32_t)(0x648364u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC6C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC6B0, __imp__sub_002EC6B0)

X86_FUNC(__imp__sub_002EC6D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC6D0 movss xmm0, dword ptr [0x00648354]
	{ uint32_t ea = (uint32_t)(0x648354u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC6D8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EC6E0 movss [0x006483A8], xmm0
	{ uint32_t ea = (uint32_t)(0x6483A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC6E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC6D0, __imp__sub_002EC6D0)

X86_FUNC(__imp__sub_002EC6F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC6F0 movss xmm0, dword ptr [0x00648364]
	{ uint32_t ea = (uint32_t)(0x648364u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC6F8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EC700 movss [0x0064836C], xmm0
	{ uint32_t ea = (uint32_t)(0x64836Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC708 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC6F0, __imp__sub_002EC6F0)

X86_FUNC(__imp__sub_002EC710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC710 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC718 movss [0x00648394], xmm0
	{ uint32_t ea = (uint32_t)(0x648394u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC710, __imp__sub_002EC710)

X86_FUNC(__imp__sub_002EC730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC730 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC738 movss [0x0064839C], xmm0
	{ uint32_t ea = (uint32_t)(0x64839Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC730, __imp__sub_002EC730)

X86_FUNC(__imp__sub_002EC750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC750 movss xmm0, dword ptr [0x0064839C]
	{ uint32_t ea = (uint32_t)(0x64839Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC758 movss [0x00648358], xmm0
	{ uint32_t ea = (uint32_t)(0x648358u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC750, __imp__sub_002EC750)

X86_FUNC(__imp__sub_002EC770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC770 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC778 movss [0x00648360], xmm0
	{ uint32_t ea = (uint32_t)(0x648360u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC780 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC770, __imp__sub_002EC770)

X86_FUNC(__imp__sub_002EC790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC790 movss xmm0, dword ptr [0x00648364]
	{ uint32_t ea = (uint32_t)(0x648364u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC798 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EC7A0 movss [0x00648350], xmm0
	{ uint32_t ea = (uint32_t)(0x648350u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC7A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC790, __imp__sub_002EC790)

X86_FUNC(__imp__sub_002EC7B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC7B0 movss xmm0, dword ptr [0x00648364]
	{ uint32_t ea = (uint32_t)(0x648364u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC7B8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EC7C0 movss [0x00648374], xmm0
	{ uint32_t ea = (uint32_t)(0x648374u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC7C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC7B0, __imp__sub_002EC7B0)

X86_FUNC(__imp__sub_002EC7D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC7D0 movss xmm0, dword ptr [0x00648364]
	{ uint32_t ea = (uint32_t)(0x648364u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC7D8 subss xmm0, [0x00648374]
	{ uint32_t ea = (uint32_t)(0x648374u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EC7E0 movss [0x00648368], xmm0
	{ uint32_t ea = (uint32_t)(0x648368u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC7E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC7D0, __imp__sub_002EC7D0)

X86_FUNC(__imp__sub_002EC7F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC7F0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC7F8 movss [0x0064837C], xmm0
	{ uint32_t ea = (uint32_t)(0x64837Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC7F0, __imp__sub_002EC7F0)

X86_FUNC(__imp__sub_002EC810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC810 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC818 movss [0x006483DC], xmm0
	{ uint32_t ea = (uint32_t)(0x6483DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC810, __imp__sub_002EC810)

X86_FUNC(__imp__sub_002EC830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC830 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC838 movss [0x006483EC], xmm0
	{ uint32_t ea = (uint32_t)(0x6483ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC830, __imp__sub_002EC830)

X86_FUNC(__imp__sub_002EC850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC850 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC858 movss [0x006483C0], xmm0
	{ uint32_t ea = (uint32_t)(0x6483C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC850, __imp__sub_002EC850)

X86_FUNC(__imp__sub_002EC870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC870 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC878 movss [0x006483B0], xmm0
	{ uint32_t ea = (uint32_t)(0x6483B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC880 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC870, __imp__sub_002EC870)

X86_FUNC(__imp__sub_002EC890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC890 movss xmm0, dword ptr [0x006483B0]
	{ uint32_t ea = (uint32_t)(0x6483B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC898 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EC8A0 movss [0x00648408], xmm0
	{ uint32_t ea = (uint32_t)(0x648408u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC8A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC890, __imp__sub_002EC890)

X86_FUNC(__imp__sub_002EC8B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC8B0 movss xmm0, dword ptr [0x006483B0]
	{ uint32_t ea = (uint32_t)(0x6483B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC8B8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EC8C0 movss [0x006483FC], xmm0
	{ uint32_t ea = (uint32_t)(0x6483FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC8C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC8B0, __imp__sub_002EC8B0)

X86_FUNC(__imp__sub_002EC8D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC8D0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC8D8 movss [0x006483E8], xmm0
	{ uint32_t ea = (uint32_t)(0x6483E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC8E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC8D0, __imp__sub_002EC8D0)

X86_FUNC(__imp__sub_002EC8F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC8F0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC8F8 movss [0x006483D4], xmm0
	{ uint32_t ea = (uint32_t)(0x6483D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC8F0, __imp__sub_002EC8F0)

X86_FUNC(__imp__sub_002EC910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC910 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC918 movss [0x006483E4], xmm0
	{ uint32_t ea = (uint32_t)(0x6483E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC910, __imp__sub_002EC910)

X86_FUNC(__imp__sub_002EC930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC930 movss xmm0, dword ptr [0x006483E4]
	{ uint32_t ea = (uint32_t)(0x6483E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC938 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002EC940 movss [0x006483F0], xmm0
	{ uint32_t ea = (uint32_t)(0x6483F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC948 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC930, __imp__sub_002EC930)

X86_FUNC(__imp__sub_002EC950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC950 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC958 movss [0x006483F4], xmm0
	{ uint32_t ea = (uint32_t)(0x6483F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC950, __imp__sub_002EC950)

X86_FUNC(__imp__sub_002EC970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC970 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC978 movss [0x006483AC], xmm0
	{ uint32_t ea = (uint32_t)(0x6483ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC970, __imp__sub_002EC970)

X86_FUNC(__imp__sub_002EC990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC990 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC998 movss [0x00648404], xmm0
	{ uint32_t ea = (uint32_t)(0x648404u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC9A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC990, __imp__sub_002EC990)

X86_FUNC(__imp__sub_002EC9B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC9B0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC9B8 movss [0x006483B8], xmm0
	{ uint32_t ea = (uint32_t)(0x6483B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC9C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC9B0, __imp__sub_002EC9B0)

X86_FUNC(__imp__sub_002EC9D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC9D0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC9D8 movss [0x006483C8], xmm0
	{ uint32_t ea = (uint32_t)(0x6483C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EC9E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC9D0, __imp__sub_002EC9D0)

X86_FUNC(__imp__sub_002EC9F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EC9F0 movss xmm0, dword ptr [0x006483B8]
	{ uint32_t ea = (uint32_t)(0x6483B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EC9F8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002ECA00 movss [0x0064840C], xmm0
	{ uint32_t ea = (uint32_t)(0x64840Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECA08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EC9F0, __imp__sub_002EC9F0)

X86_FUNC(__imp__sub_002ECA10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECA10 movss xmm0, dword ptr [0x006483C8]
	{ uint32_t ea = (uint32_t)(0x6483C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECA18 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002ECA20 movss [0x006483D0], xmm0
	{ uint32_t ea = (uint32_t)(0x6483D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECA28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECA10, __imp__sub_002ECA10)

X86_FUNC(__imp__sub_002ECA30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECA30 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECA38 movss [0x006483F8], xmm0
	{ uint32_t ea = (uint32_t)(0x6483F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECA40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECA30, __imp__sub_002ECA30)

X86_FUNC(__imp__sub_002ECA50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECA50 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECA58 movss [0x00648400], xmm0
	{ uint32_t ea = (uint32_t)(0x648400u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECA60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECA50, __imp__sub_002ECA50)

X86_FUNC(__imp__sub_002ECA70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECA70 movss xmm0, dword ptr [0x00648400]
	{ uint32_t ea = (uint32_t)(0x648400u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECA78 movss [0x006483BC], xmm0
	{ uint32_t ea = (uint32_t)(0x6483BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECA80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECA70, __imp__sub_002ECA70)

X86_FUNC(__imp__sub_002ECA90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECA90 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECA98 movss [0x006483C4], xmm0
	{ uint32_t ea = (uint32_t)(0x6483C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECAA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECA90, __imp__sub_002ECA90)

X86_FUNC(__imp__sub_002ECAB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECAB0 movss xmm0, dword ptr [0x006483C8]
	{ uint32_t ea = (uint32_t)(0x6483C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECAB8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002ECAC0 movss [0x006483B4], xmm0
	{ uint32_t ea = (uint32_t)(0x6483B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECAC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECAB0, __imp__sub_002ECAB0)

X86_FUNC(__imp__sub_002ECAD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECAD0 movss xmm0, dword ptr [0x006483C8]
	{ uint32_t ea = (uint32_t)(0x6483C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECAD8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002ECAE0 movss [0x006483D8], xmm0
	{ uint32_t ea = (uint32_t)(0x6483D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECAE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECAD0, __imp__sub_002ECAD0)

X86_FUNC(__imp__sub_002ECAF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECAF0 movss xmm0, dword ptr [0x006483C8]
	{ uint32_t ea = (uint32_t)(0x6483C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECAF8 subss xmm0, [0x006483D8]
	{ uint32_t ea = (uint32_t)(0x6483D8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002ECB00 movss [0x006483CC], xmm0
	{ uint32_t ea = (uint32_t)(0x6483CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECB08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECAF0, __imp__sub_002ECAF0)

X86_FUNC(__imp__sub_002ECB10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECB10 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECB18 movss [0x006483E0], xmm0
	{ uint32_t ea = (uint32_t)(0x6483E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECB20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECB10, __imp__sub_002ECB10)

X86_FUNC(__imp__sub_002ECB30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECB30 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECB38 movss [0x0064843C], xmm0
	{ uint32_t ea = (uint32_t)(0x64843Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECB40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECB30, __imp__sub_002ECB30)

X86_FUNC(__imp__sub_002ECB50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECB50 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECB58 movss [0x00648454], xmm0
	{ uint32_t ea = (uint32_t)(0x648454u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECB60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECB50, __imp__sub_002ECB50)

X86_FUNC(__imp__sub_002ECB70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECB70 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECB78 movss [0x00648428], xmm0
	{ uint32_t ea = (uint32_t)(0x648428u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECB80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECB70, __imp__sub_002ECB70)

X86_FUNC(__imp__sub_002ECB90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECB90 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECB98 movss [0x00648418], xmm0
	{ uint32_t ea = (uint32_t)(0x648418u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECBA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECB90, __imp__sub_002ECB90)

X86_FUNC(__imp__sub_002ECBB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECBB0 movss xmm0, dword ptr [0x00648418]
	{ uint32_t ea = (uint32_t)(0x648418u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECBB8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002ECBC0 movss [0x0064846C], xmm0
	{ uint32_t ea = (uint32_t)(0x64846Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECBC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECBB0, __imp__sub_002ECBB0)

X86_FUNC(__imp__sub_002ECBD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECBD0 movss xmm0, dword ptr [0x00648418]
	{ uint32_t ea = (uint32_t)(0x648418u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECBD8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002ECBE0 movss [0x00648460], xmm0
	{ uint32_t ea = (uint32_t)(0x648460u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECBE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECBD0, __imp__sub_002ECBD0)

X86_FUNC(__imp__sub_002ECBF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECBF0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECBF8 movss [0x0064844C], xmm0
	{ uint32_t ea = (uint32_t)(0x64844Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECC00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECBF0, __imp__sub_002ECBF0)

X86_FUNC(__imp__sub_002ECC10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECC10 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECC18 movss [0x00648440], xmm0
	{ uint32_t ea = (uint32_t)(0x648440u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECC20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECC10, __imp__sub_002ECC10)

X86_FUNC(__imp__sub_002ECC30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECC30 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECC38 movss [0x00648420], xmm0
	{ uint32_t ea = (uint32_t)(0x648420u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECC40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECC30, __imp__sub_002ECC30)

X86_FUNC(__imp__sub_002ECC50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECC50 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECC58 movss [0x00648458], xmm0
	{ uint32_t ea = (uint32_t)(0x648458u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECC60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECC50, __imp__sub_002ECC50)

X86_FUNC(__imp__sub_002ECC70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECC70 movss xmm0, dword ptr [0x00648458]
	{ uint32_t ea = (uint32_t)(0x648458u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECC78 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002ECC80 movss [0x00648448], xmm0
	{ uint32_t ea = (uint32_t)(0x648448u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECC88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECC70, __imp__sub_002ECC70)

X86_FUNC(__imp__sub_002ECC90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECC90 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECC98 movss [0x00648444], xmm0
	{ uint32_t ea = (uint32_t)(0x648444u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECCA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECC90, __imp__sub_002ECC90)

X86_FUNC(__imp__sub_002ECCB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECCB0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECCB8 movss [0x00648468], xmm0
	{ uint32_t ea = (uint32_t)(0x648468u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECCC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECCB0, __imp__sub_002ECCB0)

X86_FUNC(__imp__sub_002ECCD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECCD0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECCD8 movss [0x00648424], xmm0
	{ uint32_t ea = (uint32_t)(0x648424u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECCE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECCD0, __imp__sub_002ECCD0)

X86_FUNC(__imp__sub_002ECCF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECCF0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECCF8 movss [0x0064841C], xmm0
	{ uint32_t ea = (uint32_t)(0x64841Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECD00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECCF0, __imp__sub_002ECCF0)

X86_FUNC(__imp__sub_002ECD10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECD10 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECD18 movss [0x00648450], xmm0
	{ uint32_t ea = (uint32_t)(0x648450u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECD20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECD10, __imp__sub_002ECD10)

X86_FUNC(__imp__sub_002ECD30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECD30 movss xmm0, dword ptr [0x0064841C]
	{ uint32_t ea = (uint32_t)(0x64841Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECD38 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002ECD40 movss [0x00648470], xmm0
	{ uint32_t ea = (uint32_t)(0x648470u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECD48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECD30, __imp__sub_002ECD30)

X86_FUNC(__imp__sub_002ECD50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECD50 movss xmm0, dword ptr [0x00648450]
	{ uint32_t ea = (uint32_t)(0x648450u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECD58 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002ECD60 movss [0x00648434], xmm0
	{ uint32_t ea = (uint32_t)(0x648434u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECD68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECD50, __imp__sub_002ECD50)

X86_FUNC(__imp__sub_002ECD70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECD70 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECD78 movss [0x0064845C], xmm0
	{ uint32_t ea = (uint32_t)(0x64845Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECD80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECD70, __imp__sub_002ECD70)

X86_FUNC(__imp__sub_002ECD90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECD90 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECD98 movss [0x00648464], xmm0
	{ uint32_t ea = (uint32_t)(0x648464u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECDA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECD90, __imp__sub_002ECD90)

X86_FUNC(__imp__sub_002ECDB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECDB0 movss xmm0, dword ptr [0x00648464]
	{ uint32_t ea = (uint32_t)(0x648464u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECDB8 movss [0x00648414], xmm0
	{ uint32_t ea = (uint32_t)(0x648414u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECDC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECDB0, __imp__sub_002ECDB0)

X86_FUNC(__imp__sub_002ECDD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECDD0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECDD8 movss [0x0064842C], xmm0
	{ uint32_t ea = (uint32_t)(0x64842Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECDE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECDD0, __imp__sub_002ECDD0)

X86_FUNC(__imp__sub_002ECDF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECDF0 movss xmm0, dword ptr [0x00648450]
	{ uint32_t ea = (uint32_t)(0x648450u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECDF8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002ECE00 movss [0x00648438], xmm0
	{ uint32_t ea = (uint32_t)(0x648438u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECE08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECDF0, __imp__sub_002ECDF0)

X86_FUNC(__imp__sub_002ECE10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECE10 movss xmm0, dword ptr [0x00648450]
	{ uint32_t ea = (uint32_t)(0x648450u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECE18 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002ECE20 movss [0x00648430], xmm0
	{ uint32_t ea = (uint32_t)(0x648430u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECE28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECE10, __imp__sub_002ECE10)

X86_FUNC(__imp__sub_002ECE30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECE30 movss xmm0, dword ptr [0x00648450]
	{ uint32_t ea = (uint32_t)(0x648450u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECE38 subss xmm0, [0x00648430]
	{ uint32_t ea = (uint32_t)(0x648430u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002ECE40 movss [0x00648410], xmm0
	{ uint32_t ea = (uint32_t)(0x648410u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECE48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECE30, __imp__sub_002ECE30)

X86_FUNC(__imp__sub_002ECE50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECE50 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECE58 movss [0x006484AC], xmm0
	{ uint32_t ea = (uint32_t)(0x6484ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECE60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECE50, __imp__sub_002ECE50)

X86_FUNC(__imp__sub_002ECE70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECE70 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECE78 movss [0x006484BC], xmm0
	{ uint32_t ea = (uint32_t)(0x6484BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECE80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECE70, __imp__sub_002ECE70)

X86_FUNC(__imp__sub_002ECE90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECE90 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECE98 movss [0x0064848C], xmm0
	{ uint32_t ea = (uint32_t)(0x64848Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECEA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECE90, __imp__sub_002ECE90)

X86_FUNC(__imp__sub_002ECEB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECEB0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECEB8 movss [0x00648478], xmm0
	{ uint32_t ea = (uint32_t)(0x648478u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECEC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECEB0, __imp__sub_002ECEB0)

X86_FUNC(__imp__sub_002ECED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECED0 movss xmm0, dword ptr [0x00648478]
	{ uint32_t ea = (uint32_t)(0x648478u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECED8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002ECEE0 movss [0x006484D8], xmm0
	{ uint32_t ea = (uint32_t)(0x6484D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECEE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECED0, __imp__sub_002ECED0)

X86_FUNC(__imp__sub_002ECEF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECEF0 movss xmm0, dword ptr [0x00648478]
	{ uint32_t ea = (uint32_t)(0x648478u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECEF8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002ECF00 movss [0x006484CC], xmm0
	{ uint32_t ea = (uint32_t)(0x6484CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECF08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECEF0, __imp__sub_002ECEF0)

X86_FUNC(__imp__sub_002ECF10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECF10 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECF18 movss [0x006484B8], xmm0
	{ uint32_t ea = (uint32_t)(0x6484B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECF20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECF10, __imp__sub_002ECF10)

X86_FUNC(__imp__sub_002ECF30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECF30 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECF38 movss [0x006484A4], xmm0
	{ uint32_t ea = (uint32_t)(0x6484A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECF40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECF30, __imp__sub_002ECF30)

X86_FUNC(__imp__sub_002ECF50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECF50 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECF58 movss [0x006484B4], xmm0
	{ uint32_t ea = (uint32_t)(0x6484B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECF60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECF50, __imp__sub_002ECF50)

X86_FUNC(__imp__sub_002ECF70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECF70 movss xmm0, dword ptr [0x006484B4]
	{ uint32_t ea = (uint32_t)(0x6484B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECF78 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002ECF80 movss [0x006484C0], xmm0
	{ uint32_t ea = (uint32_t)(0x6484C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECF88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECF70, __imp__sub_002ECF70)

X86_FUNC(__imp__sub_002ECF90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECF90 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECF98 movss [0x006484C4], xmm0
	{ uint32_t ea = (uint32_t)(0x6484C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECFA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECF90, __imp__sub_002ECF90)

X86_FUNC(__imp__sub_002ECFB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECFB0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECFB8 movss [0x00648474], xmm0
	{ uint32_t ea = (uint32_t)(0x648474u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECFC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECFB0, __imp__sub_002ECFB0)

X86_FUNC(__imp__sub_002ECFD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECFD0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECFD8 movss [0x006484D4], xmm0
	{ uint32_t ea = (uint32_t)(0x6484D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ECFE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECFD0, __imp__sub_002ECFD0)

X86_FUNC(__imp__sub_002ECFF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ECFF0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ECFF8 movss [0x00648484], xmm0
	{ uint32_t ea = (uint32_t)(0x648484u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ECFF0, __imp__sub_002ECFF0)

X86_FUNC(__imp__sub_002ED010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED010 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED018 movss [0x00648494], xmm0
	{ uint32_t ea = (uint32_t)(0x648494u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED010, __imp__sub_002ED010)

X86_FUNC(__imp__sub_002ED030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED030 movss xmm0, dword ptr [0x00648484]
	{ uint32_t ea = (uint32_t)(0x648484u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED038 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002ED040 movss [0x006484DC], xmm0
	{ uint32_t ea = (uint32_t)(0x6484DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED048 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED030, __imp__sub_002ED030)

X86_FUNC(__imp__sub_002ED050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED050 movss xmm0, dword ptr [0x00648494]
	{ uint32_t ea = (uint32_t)(0x648494u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED058 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002ED060 movss [0x006484A0], xmm0
	{ uint32_t ea = (uint32_t)(0x6484A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED068 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED050, __imp__sub_002ED050)

X86_FUNC(__imp__sub_002ED070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED070 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED078 movss [0x006484C8], xmm0
	{ uint32_t ea = (uint32_t)(0x6484C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED070, __imp__sub_002ED070)

X86_FUNC(__imp__sub_002ED090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED090 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED098 movss [0x006484D0], xmm0
	{ uint32_t ea = (uint32_t)(0x6484D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED0A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED090, __imp__sub_002ED090)

X86_FUNC(__imp__sub_002ED0B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED0B0 movss xmm0, dword ptr [0x006484D0]
	{ uint32_t ea = (uint32_t)(0x6484D0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED0B8 movss [0x00648488], xmm0
	{ uint32_t ea = (uint32_t)(0x648488u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED0C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED0B0, __imp__sub_002ED0B0)

X86_FUNC(__imp__sub_002ED0D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED0D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED0D8 movss [0x00648490], xmm0
	{ uint32_t ea = (uint32_t)(0x648490u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED0E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED0D0, __imp__sub_002ED0D0)

X86_FUNC(__imp__sub_002ED0F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED0F0 movss xmm0, dword ptr [0x00648494]
	{ uint32_t ea = (uint32_t)(0x648494u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED0F8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002ED100 movss [0x0064847C], xmm0
	{ uint32_t ea = (uint32_t)(0x64847Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED108 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED0F0, __imp__sub_002ED0F0)

X86_FUNC(__imp__sub_002ED110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED110 movss xmm0, dword ptr [0x00648494]
	{ uint32_t ea = (uint32_t)(0x648494u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED118 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002ED120 movss [0x006484A8], xmm0
	{ uint32_t ea = (uint32_t)(0x6484A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED128 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED110, __imp__sub_002ED110)

X86_FUNC(__imp__sub_002ED130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED130 movss xmm0, dword ptr [0x00648494]
	{ uint32_t ea = (uint32_t)(0x648494u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED138 subss xmm0, [0x006484A8]
	{ uint32_t ea = (uint32_t)(0x6484A8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002ED140 movss [0x0064849C], xmm0
	{ uint32_t ea = (uint32_t)(0x64849Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED148 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED130, __imp__sub_002ED130)

X86_FUNC(__imp__sub_002ED150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED150 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED158 movss [0x006484B0], xmm0
	{ uint32_t ea = (uint32_t)(0x6484B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED150, __imp__sub_002ED150)

X86_FUNC(__imp__sub_002ED170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED170 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED178 movss [0x00648480], xmm0
	{ uint32_t ea = (uint32_t)(0x648480u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED170, __imp__sub_002ED170)

X86_FUNC(__imp__sub_002ED190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED190 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED198 divss xmm0, [0x00648480]
	{ uint32_t ea = (uint32_t)(0x648480u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002ED1A0 movss [0x00648498], xmm0
	{ uint32_t ea = (uint32_t)(0x648498u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED1A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED190, __imp__sub_002ED190)

X86_FUNC(__imp__sub_002ED1B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED1B0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED1B8 movss [0x006484E8], xmm0
	{ uint32_t ea = (uint32_t)(0x6484E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED1C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED1B0, __imp__sub_002ED1B0)

X86_FUNC(__imp__sub_002ED1D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED1D0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED1D8 movss [0x006484F0], xmm0
	{ uint32_t ea = (uint32_t)(0x6484F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED1E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED1D0, __imp__sub_002ED1D0)

X86_FUNC(__imp__sub_002ED1F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED1F0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED1F8 movss [0x006484E4], xmm0
	{ uint32_t ea = (uint32_t)(0x6484E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED200 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED1F0, __imp__sub_002ED1F0)

X86_FUNC(__imp__sub_002ED210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED210 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED218 movss [0x006484E0], xmm0
	{ uint32_t ea = (uint32_t)(0x6484E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED220 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED210, __imp__sub_002ED210)

X86_FUNC(__imp__sub_002ED230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED230 movss xmm0, dword ptr [0x006484E0]
	{ uint32_t ea = (uint32_t)(0x6484E0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED238 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002ED240 movss [0x006484F8], xmm0
	{ uint32_t ea = (uint32_t)(0x6484F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED248 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED230, __imp__sub_002ED230)

X86_FUNC(__imp__sub_002ED250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED250 movss xmm0, dword ptr [0x006484E0]
	{ uint32_t ea = (uint32_t)(0x6484E0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED258 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002ED260 movss [0x006484F4], xmm0
	{ uint32_t ea = (uint32_t)(0x6484F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED268 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED250, __imp__sub_002ED250)

X86_FUNC(__imp__sub_002ED270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED270 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED278 movss [0x006484EC], xmm0
	{ uint32_t ea = (uint32_t)(0x6484ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED280 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED270, __imp__sub_002ED270)

X86_FUNC(__imp__sub_002ED290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED290 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED298 movss [0x00648528], xmm0
	{ uint32_t ea = (uint32_t)(0x648528u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED2A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED290, __imp__sub_002ED290)

X86_FUNC(__imp__sub_002ED2B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED2B0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED2B8 movss [0x0064853C], xmm0
	{ uint32_t ea = (uint32_t)(0x64853Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED2C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED2B0, __imp__sub_002ED2B0)

X86_FUNC(__imp__sub_002ED2D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED2D0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED2D8 movss [0x00648510], xmm0
	{ uint32_t ea = (uint32_t)(0x648510u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED2E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED2D0, __imp__sub_002ED2D0)

X86_FUNC(__imp__sub_002ED2F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED2F0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED2F8 movss [0x00648504], xmm0
	{ uint32_t ea = (uint32_t)(0x648504u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED300 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED2F0, __imp__sub_002ED2F0)

X86_FUNC(__imp__sub_002ED310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED310 movss xmm0, dword ptr [0x00648504]
	{ uint32_t ea = (uint32_t)(0x648504u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED318 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002ED320 movss [0x00648558], xmm0
	{ uint32_t ea = (uint32_t)(0x648558u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED328 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED310, __imp__sub_002ED310)

X86_FUNC(__imp__sub_002ED330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED330 movss xmm0, dword ptr [0x00648504]
	{ uint32_t ea = (uint32_t)(0x648504u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED338 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002ED340 movss [0x0064854C], xmm0
	{ uint32_t ea = (uint32_t)(0x64854Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED348 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED330, __imp__sub_002ED330)

X86_FUNC(__imp__sub_002ED350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED350 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED358 movss [0x00648534], xmm0
	{ uint32_t ea = (uint32_t)(0x648534u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED350, __imp__sub_002ED350)

X86_FUNC(__imp__sub_002ED370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED370 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED378 movss [0x00648520], xmm0
	{ uint32_t ea = (uint32_t)(0x648520u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED370, __imp__sub_002ED370)

X86_FUNC(__imp__sub_002ED390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED390 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED398 movss [0x00648530], xmm0
	{ uint32_t ea = (uint32_t)(0x648530u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED3A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED390, __imp__sub_002ED390)

X86_FUNC(__imp__sub_002ED3B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED3B0 movss xmm0, dword ptr [0x00648530]
	{ uint32_t ea = (uint32_t)(0x648530u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED3B8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002ED3C0 movss [0x00648540], xmm0
	{ uint32_t ea = (uint32_t)(0x648540u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED3C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED3B0, __imp__sub_002ED3B0)

X86_FUNC(__imp__sub_002ED3D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED3D0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED3D8 movss [0x0064852C], xmm0
	{ uint32_t ea = (uint32_t)(0x64852Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED3E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED3D0, __imp__sub_002ED3D0)

X86_FUNC(__imp__sub_002ED3F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED3F0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED3F8 movss [0x00648544], xmm0
	{ uint32_t ea = (uint32_t)(0x648544u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED400 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED3F0, __imp__sub_002ED3F0)

X86_FUNC(__imp__sub_002ED410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED410 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED418 movss [0x00648554], xmm0
	{ uint32_t ea = (uint32_t)(0x648554u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED410, __imp__sub_002ED410)

X86_FUNC(__imp__sub_002ED430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED430 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED438 movss [0x0064850C], xmm0
	{ uint32_t ea = (uint32_t)(0x64850Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED430, __imp__sub_002ED430)

X86_FUNC(__imp__sub_002ED450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED450 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED458 movss [0x00648508], xmm0
	{ uint32_t ea = (uint32_t)(0x648508u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED450, __imp__sub_002ED450)

X86_FUNC(__imp__sub_002ED470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED470 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED478 movss [0x00648538], xmm0
	{ uint32_t ea = (uint32_t)(0x648538u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED470, __imp__sub_002ED470)

X86_FUNC(__imp__sub_002ED490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED490 movss xmm0, dword ptr [0x00648508]
	{ uint32_t ea = (uint32_t)(0x648508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED498 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002ED4A0 movss [0x0064855C], xmm0
	{ uint32_t ea = (uint32_t)(0x64855Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED4A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED490, __imp__sub_002ED490)

X86_FUNC(__imp__sub_002ED4B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED4B0 movss xmm0, dword ptr [0x00648538]
	{ uint32_t ea = (uint32_t)(0x648538u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED4B8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002ED4C0 movss [0x0064851C], xmm0
	{ uint32_t ea = (uint32_t)(0x64851Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED4C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED4B0, __imp__sub_002ED4B0)

X86_FUNC(__imp__sub_002ED4D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED4D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED4D8 movss [0x00648548], xmm0
	{ uint32_t ea = (uint32_t)(0x648548u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED4E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED4D0, __imp__sub_002ED4D0)

X86_FUNC(__imp__sub_002ED4F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED4F0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED4F8 movss [0x00648550], xmm0
	{ uint32_t ea = (uint32_t)(0x648550u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED4F0, __imp__sub_002ED4F0)

X86_FUNC(__imp__sub_002ED510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED510 movss xmm0, dword ptr [0x00648550]
	{ uint32_t ea = (uint32_t)(0x648550u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED518 movss [0x00648500], xmm0
	{ uint32_t ea = (uint32_t)(0x648500u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED510, __imp__sub_002ED510)

X86_FUNC(__imp__sub_002ED530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED530 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED538 movss [0x00648514], xmm0
	{ uint32_t ea = (uint32_t)(0x648514u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED540 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED530, __imp__sub_002ED530)

X86_FUNC(__imp__sub_002ED550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED550 movss xmm0, dword ptr [0x00648538]
	{ uint32_t ea = (uint32_t)(0x648538u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED558 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002ED560 movss [0x00648524], xmm0
	{ uint32_t ea = (uint32_t)(0x648524u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED568 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED550, __imp__sub_002ED550)

X86_FUNC(__imp__sub_002ED570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED570 movss xmm0, dword ptr [0x00648538]
	{ uint32_t ea = (uint32_t)(0x648538u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED578 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002ED580 movss [0x00648518], xmm0
	{ uint32_t ea = (uint32_t)(0x648518u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED588 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED570, __imp__sub_002ED570)

X86_FUNC(__imp__sub_002ED590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED590 movss xmm0, dword ptr [0x00648538]
	{ uint32_t ea = (uint32_t)(0x648538u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED598 subss xmm0, [0x00648518]
	{ uint32_t ea = (uint32_t)(0x648518u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002ED5A0 movss [0x006484FC], xmm0
	{ uint32_t ea = (uint32_t)(0x6484FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED5A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED590, __imp__sub_002ED590)

X86_FUNC(__imp__sub_002ED5B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED5B0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED5B8 movss [0x0064858C], xmm0
	{ uint32_t ea = (uint32_t)(0x64858Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED5C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED5B0, __imp__sub_002ED5B0)

X86_FUNC(__imp__sub_002ED5D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED5D0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED5D8 movss [0x006485A0], xmm0
	{ uint32_t ea = (uint32_t)(0x6485A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED5E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED5D0, __imp__sub_002ED5D0)

X86_FUNC(__imp__sub_002ED5F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED5F0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED5F8 movss [0x00648578], xmm0
	{ uint32_t ea = (uint32_t)(0x648578u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED5F0, __imp__sub_002ED5F0)

X86_FUNC(__imp__sub_002ED610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED610 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED618 movss [0x0064856C], xmm0
	{ uint32_t ea = (uint32_t)(0x64856Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED610, __imp__sub_002ED610)

X86_FUNC(__imp__sub_002ED630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED630 movss xmm0, dword ptr [0x0064856C]
	{ uint32_t ea = (uint32_t)(0x64856Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED638 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002ED640 movss [0x006485BC], xmm0
	{ uint32_t ea = (uint32_t)(0x6485BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED648 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED630, __imp__sub_002ED630)

X86_FUNC(__imp__sub_002ED650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED650 movss xmm0, dword ptr [0x0064856C]
	{ uint32_t ea = (uint32_t)(0x64856Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED658 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002ED660 movss [0x006485B0], xmm0
	{ uint32_t ea = (uint32_t)(0x6485B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED668 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED650, __imp__sub_002ED650)

X86_FUNC(__imp__sub_002ED670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED670 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED678 movss [0x00648598], xmm0
	{ uint32_t ea = (uint32_t)(0x648598u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED670, __imp__sub_002ED670)

X86_FUNC(__imp__sub_002ED690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED690 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED698 movss [0x006485A8], xmm0
	{ uint32_t ea = (uint32_t)(0x6485A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED6A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED690, __imp__sub_002ED690)

X86_FUNC(__imp__sub_002ED6B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED6B0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED6B8 movss [0x00648574], xmm0
	{ uint32_t ea = (uint32_t)(0x648574u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED6C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED6B0, __imp__sub_002ED6B0)

X86_FUNC(__imp__sub_002ED6D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED6D0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED6D8 movss [0x006485A4], xmm0
	{ uint32_t ea = (uint32_t)(0x6485A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED6E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED6D0, __imp__sub_002ED6D0)

X86_FUNC(__imp__sub_002ED6F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED6F0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED6F8 movss [0x00648594], xmm0
	{ uint32_t ea = (uint32_t)(0x648594u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED6F0, __imp__sub_002ED6F0)

X86_FUNC(__imp__sub_002ED710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED710 movss xmm0, dword ptr [0x00648594]
	{ uint32_t ea = (uint32_t)(0x648594u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED718 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002ED720 movss [0x00648560], xmm0
	{ uint32_t ea = (uint32_t)(0x648560u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED728 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED710, __imp__sub_002ED710)

X86_FUNC(__imp__sub_002ED730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED730 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED738 movss [0x006485B8], xmm0
	{ uint32_t ea = (uint32_t)(0x6485B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED730, __imp__sub_002ED730)

X86_FUNC(__imp__sub_002ED750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED750 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED758 movss [0x00648590], xmm0
	{ uint32_t ea = (uint32_t)(0x648590u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED750, __imp__sub_002ED750)

X86_FUNC(__imp__sub_002ED770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED770 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED778 movss [0x00648570], xmm0
	{ uint32_t ea = (uint32_t)(0x648570u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED780 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED770, __imp__sub_002ED770)

X86_FUNC(__imp__sub_002ED790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED790 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED798 movss [0x0064859C], xmm0
	{ uint32_t ea = (uint32_t)(0x64859Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED7A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED790, __imp__sub_002ED790)

X86_FUNC(__imp__sub_002ED7B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED7B0 movss xmm0, dword ptr [0x00648570]
	{ uint32_t ea = (uint32_t)(0x648570u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED7B8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002ED7C0 movss [0x006485C0], xmm0
	{ uint32_t ea = (uint32_t)(0x6485C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED7C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED7B0, __imp__sub_002ED7B0)

X86_FUNC(__imp__sub_002ED7D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED7D0 movss xmm0, dword ptr [0x0064859C]
	{ uint32_t ea = (uint32_t)(0x64859Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED7D8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002ED7E0 movss [0x00648584], xmm0
	{ uint32_t ea = (uint32_t)(0x648584u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED7E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED7D0, __imp__sub_002ED7D0)

X86_FUNC(__imp__sub_002ED7F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED7F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED7F8 movss [0x006485AC], xmm0
	{ uint32_t ea = (uint32_t)(0x6485ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED7F0, __imp__sub_002ED7F0)

X86_FUNC(__imp__sub_002ED810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED810 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED818 movss [0x006485B4], xmm0
	{ uint32_t ea = (uint32_t)(0x6485B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED810, __imp__sub_002ED810)

X86_FUNC(__imp__sub_002ED830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED830 movss xmm0, dword ptr [0x006485B4]
	{ uint32_t ea = (uint32_t)(0x6485B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED838 movss [0x00648568], xmm0
	{ uint32_t ea = (uint32_t)(0x648568u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED830, __imp__sub_002ED830)

X86_FUNC(__imp__sub_002ED850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED850 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED858 movss [0x0064857C], xmm0
	{ uint32_t ea = (uint32_t)(0x64857Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED850, __imp__sub_002ED850)

X86_FUNC(__imp__sub_002ED870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED870 movss xmm0, dword ptr [0x0064859C]
	{ uint32_t ea = (uint32_t)(0x64859Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED878 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002ED880 movss [0x00648588], xmm0
	{ uint32_t ea = (uint32_t)(0x648588u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED888 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED870, __imp__sub_002ED870)

X86_FUNC(__imp__sub_002ED890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED890 movss xmm0, dword ptr [0x0064859C]
	{ uint32_t ea = (uint32_t)(0x64859Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED898 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002ED8A0 movss [0x00648580], xmm0
	{ uint32_t ea = (uint32_t)(0x648580u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED8A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED890, __imp__sub_002ED890)

X86_FUNC(__imp__sub_002ED8B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED8B0 movss xmm0, dword ptr [0x0064859C]
	{ uint32_t ea = (uint32_t)(0x64859Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED8B8 subss xmm0, [0x00648580]
	{ uint32_t ea = (uint32_t)(0x648580u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002ED8C0 movss [0x00648564], xmm0
	{ uint32_t ea = (uint32_t)(0x648564u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED8C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED8B0, __imp__sub_002ED8B0)

X86_FUNC(__imp__sub_002ED8D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED8D0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED8D8 movss [0x006485F0], xmm0
	{ uint32_t ea = (uint32_t)(0x6485F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED8E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED8D0, __imp__sub_002ED8D0)

X86_FUNC(__imp__sub_002ED8F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED8F0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED8F8 movss [0x00648604], xmm0
	{ uint32_t ea = (uint32_t)(0x648604u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED8F0, __imp__sub_002ED8F0)

X86_FUNC(__imp__sub_002ED910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED910 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED918 movss [0x006485D8], xmm0
	{ uint32_t ea = (uint32_t)(0x6485D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED910, __imp__sub_002ED910)

X86_FUNC(__imp__sub_002ED930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED930 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED938 movss [0x006485CC], xmm0
	{ uint32_t ea = (uint32_t)(0x6485CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED930, __imp__sub_002ED930)

X86_FUNC(__imp__sub_002ED950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED950 movss xmm0, dword ptr [0x006485CC]
	{ uint32_t ea = (uint32_t)(0x6485CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED958 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002ED960 movss [0x00648620], xmm0
	{ uint32_t ea = (uint32_t)(0x648620u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED968 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED950, __imp__sub_002ED950)

X86_FUNC(__imp__sub_002ED970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED970 movss xmm0, dword ptr [0x006485CC]
	{ uint32_t ea = (uint32_t)(0x6485CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED978 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002ED980 movss [0x00648614], xmm0
	{ uint32_t ea = (uint32_t)(0x648614u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED988 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED970, __imp__sub_002ED970)

X86_FUNC(__imp__sub_002ED990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED990 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED998 movss [0x006485FC], xmm0
	{ uint32_t ea = (uint32_t)(0x6485FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED9A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED990, __imp__sub_002ED990)

X86_FUNC(__imp__sub_002ED9B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED9B0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED9B8 movss [0x006485E8], xmm0
	{ uint32_t ea = (uint32_t)(0x6485E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED9C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED9B0, __imp__sub_002ED9B0)

X86_FUNC(__imp__sub_002ED9D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED9D0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED9D8 movss [0x006485F8], xmm0
	{ uint32_t ea = (uint32_t)(0x6485F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002ED9E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED9D0, __imp__sub_002ED9D0)

X86_FUNC(__imp__sub_002ED9F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002ED9F0 movss xmm0, dword ptr [0x006485F8]
	{ uint32_t ea = (uint32_t)(0x6485F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002ED9F8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002EDA00 movss [0x00648608], xmm0
	{ uint32_t ea = (uint32_t)(0x648608u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDA08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002ED9F0, __imp__sub_002ED9F0)

X86_FUNC(__imp__sub_002EDA10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDA10 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDA18 movss [0x006485F4], xmm0
	{ uint32_t ea = (uint32_t)(0x6485F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDA20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDA10, __imp__sub_002EDA10)

X86_FUNC(__imp__sub_002EDA30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDA30 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDA38 movss [0x0064860C], xmm0
	{ uint32_t ea = (uint32_t)(0x64860Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDA40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDA30, __imp__sub_002EDA30)

X86_FUNC(__imp__sub_002EDA50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDA50 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDA58 movss [0x0064861C], xmm0
	{ uint32_t ea = (uint32_t)(0x64861Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDA60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDA50, __imp__sub_002EDA50)

X86_FUNC(__imp__sub_002EDA70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDA70 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDA78 movss [0x006485D4], xmm0
	{ uint32_t ea = (uint32_t)(0x6485D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDA80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDA70, __imp__sub_002EDA70)

X86_FUNC(__imp__sub_002EDA90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDA90 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDA98 movss [0x006485D0], xmm0
	{ uint32_t ea = (uint32_t)(0x6485D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDAA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDA90, __imp__sub_002EDA90)

X86_FUNC(__imp__sub_002EDAB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDAB0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDAB8 movss [0x00648600], xmm0
	{ uint32_t ea = (uint32_t)(0x648600u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDAC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDAB0, __imp__sub_002EDAB0)

X86_FUNC(__imp__sub_002EDAD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDAD0 movss xmm0, dword ptr [0x006485D0]
	{ uint32_t ea = (uint32_t)(0x6485D0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDAD8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EDAE0 movss [0x00648624], xmm0
	{ uint32_t ea = (uint32_t)(0x648624u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDAE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDAD0, __imp__sub_002EDAD0)

X86_FUNC(__imp__sub_002EDAF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDAF0 movss xmm0, dword ptr [0x00648600]
	{ uint32_t ea = (uint32_t)(0x648600u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDAF8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EDB00 movss [0x006485E4], xmm0
	{ uint32_t ea = (uint32_t)(0x6485E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDB08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDAF0, __imp__sub_002EDAF0)

X86_FUNC(__imp__sub_002EDB10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDB10 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDB18 movss [0x00648610], xmm0
	{ uint32_t ea = (uint32_t)(0x648610u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDB20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDB10, __imp__sub_002EDB10)

X86_FUNC(__imp__sub_002EDB30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDB30 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDB38 movss [0x00648618], xmm0
	{ uint32_t ea = (uint32_t)(0x648618u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDB40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDB30, __imp__sub_002EDB30)

X86_FUNC(__imp__sub_002EDB50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDB50 movss xmm0, dword ptr [0x00648618]
	{ uint32_t ea = (uint32_t)(0x648618u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDB58 movss [0x006485C8], xmm0
	{ uint32_t ea = (uint32_t)(0x6485C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDB60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDB50, __imp__sub_002EDB50)

X86_FUNC(__imp__sub_002EDB70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDB70 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDB78 movss [0x006485DC], xmm0
	{ uint32_t ea = (uint32_t)(0x6485DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDB80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDB70, __imp__sub_002EDB70)

X86_FUNC(__imp__sub_002EDB90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDB90 movss xmm0, dword ptr [0x00648600]
	{ uint32_t ea = (uint32_t)(0x648600u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDB98 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EDBA0 movss [0x006485EC], xmm0
	{ uint32_t ea = (uint32_t)(0x6485ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDBA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDB90, __imp__sub_002EDB90)

X86_FUNC(__imp__sub_002EDBB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDBB0 movss xmm0, dword ptr [0x00648600]
	{ uint32_t ea = (uint32_t)(0x648600u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDBB8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EDBC0 movss [0x006485E0], xmm0
	{ uint32_t ea = (uint32_t)(0x6485E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDBC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDBB0, __imp__sub_002EDBB0)

X86_FUNC(__imp__sub_002EDBD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDBD0 movss xmm0, dword ptr [0x00648600]
	{ uint32_t ea = (uint32_t)(0x648600u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDBD8 subss xmm0, [0x006485E0]
	{ uint32_t ea = (uint32_t)(0x6485E0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EDBE0 movss [0x006485C4], xmm0
	{ uint32_t ea = (uint32_t)(0x6485C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDBE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDBD0, __imp__sub_002EDBD0)

X86_FUNC(__imp__sub_002EDBF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDBF0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDBF8 movss [0x00648658], xmm0
	{ uint32_t ea = (uint32_t)(0x648658u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDC00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDBF0, __imp__sub_002EDBF0)

X86_FUNC(__imp__sub_002EDC10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDC10 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDC18 movss [0x00648668], xmm0
	{ uint32_t ea = (uint32_t)(0x648668u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDC20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDC10, __imp__sub_002EDC10)

X86_FUNC(__imp__sub_002EDC30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDC30 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDC38 movss [0x00648644], xmm0
	{ uint32_t ea = (uint32_t)(0x648644u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDC40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDC30, __imp__sub_002EDC30)

X86_FUNC(__imp__sub_002EDC50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDC50 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDC58 movss [0x00648634], xmm0
	{ uint32_t ea = (uint32_t)(0x648634u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDC60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDC50, __imp__sub_002EDC50)

X86_FUNC(__imp__sub_002EDC70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDC70 movss xmm0, dword ptr [0x00648634]
	{ uint32_t ea = (uint32_t)(0x648634u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDC78 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EDC80 movss [0x00648684], xmm0
	{ uint32_t ea = (uint32_t)(0x648684u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDC88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDC70, __imp__sub_002EDC70)

X86_FUNC(__imp__sub_002EDC90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDC90 movss xmm0, dword ptr [0x00648634]
	{ uint32_t ea = (uint32_t)(0x648634u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDC98 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EDCA0 movss [0x00648678], xmm0
	{ uint32_t ea = (uint32_t)(0x648678u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDCA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDC90, __imp__sub_002EDC90)

X86_FUNC(__imp__sub_002EDCB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDCB0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDCB8 movss [0x00648660], xmm0
	{ uint32_t ea = (uint32_t)(0x648660u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDCC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDCB0, __imp__sub_002EDCB0)

X86_FUNC(__imp__sub_002EDCD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDCD0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDCD8 movss [0x00648670], xmm0
	{ uint32_t ea = (uint32_t)(0x648670u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDCE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDCD0, __imp__sub_002EDCD0)

X86_FUNC(__imp__sub_002EDCF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDCF0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDCF8 movss [0x0064863C], xmm0
	{ uint32_t ea = (uint32_t)(0x64863Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDD00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDCF0, __imp__sub_002EDCF0)

X86_FUNC(__imp__sub_002EDD10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDD10 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDD18 movss [0x0064866C], xmm0
	{ uint32_t ea = (uint32_t)(0x64866Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDD20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDD10, __imp__sub_002EDD10)

X86_FUNC(__imp__sub_002EDD30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDD30 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDD38 movss [0x0064865C], xmm0
	{ uint32_t ea = (uint32_t)(0x64865Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDD40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDD30, __imp__sub_002EDD30)

X86_FUNC(__imp__sub_002EDD50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDD50 movss xmm0, dword ptr [0x0064865C]
	{ uint32_t ea = (uint32_t)(0x64865Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDD58 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002EDD60 movss [0x00648628], xmm0
	{ uint32_t ea = (uint32_t)(0x648628u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDD68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDD50, __imp__sub_002EDD50)

X86_FUNC(__imp__sub_002EDD70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDD70 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDD78 movss [0x00648680], xmm0
	{ uint32_t ea = (uint32_t)(0x648680u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDD80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDD70, __imp__sub_002EDD70)

X86_FUNC(__imp__sub_002EDD90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDD90 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDD98 movss [0x00648640], xmm0
	{ uint32_t ea = (uint32_t)(0x648640u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDDA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDD90, __imp__sub_002EDD90)

X86_FUNC(__imp__sub_002EDDB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDDB0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDDB8 movss [0x00648638], xmm0
	{ uint32_t ea = (uint32_t)(0x648638u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDDC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDDB0, __imp__sub_002EDDB0)

X86_FUNC(__imp__sub_002EDDD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDDD0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDDD8 movss [0x00648664], xmm0
	{ uint32_t ea = (uint32_t)(0x648664u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDDE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDDD0, __imp__sub_002EDDD0)

X86_FUNC(__imp__sub_002EDDF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDDF0 movss xmm0, dword ptr [0x00648638]
	{ uint32_t ea = (uint32_t)(0x648638u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDDF8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EDE00 movss [0x00648688], xmm0
	{ uint32_t ea = (uint32_t)(0x648688u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDE08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDDF0, __imp__sub_002EDDF0)

X86_FUNC(__imp__sub_002EDE10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDE10 movss xmm0, dword ptr [0x00648664]
	{ uint32_t ea = (uint32_t)(0x648664u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDE18 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EDE20 movss [0x00648650], xmm0
	{ uint32_t ea = (uint32_t)(0x648650u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDE28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDE10, __imp__sub_002EDE10)

X86_FUNC(__imp__sub_002EDE30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDE30 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDE38 movss [0x00648674], xmm0
	{ uint32_t ea = (uint32_t)(0x648674u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDE40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDE30, __imp__sub_002EDE30)

X86_FUNC(__imp__sub_002EDE50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDE50 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDE58 movss [0x0064867C], xmm0
	{ uint32_t ea = (uint32_t)(0x64867Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDE60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDE50, __imp__sub_002EDE50)

X86_FUNC(__imp__sub_002EDE70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDE70 movss xmm0, dword ptr [0x0064867C]
	{ uint32_t ea = (uint32_t)(0x64867Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDE78 movss [0x00648630], xmm0
	{ uint32_t ea = (uint32_t)(0x648630u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDE80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDE70, __imp__sub_002EDE70)

X86_FUNC(__imp__sub_002EDE90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDE90 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDE98 movss [0x00648648], xmm0
	{ uint32_t ea = (uint32_t)(0x648648u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDEA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDE90, __imp__sub_002EDE90)

X86_FUNC(__imp__sub_002EDEB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDEB0 movss xmm0, dword ptr [0x00648664]
	{ uint32_t ea = (uint32_t)(0x648664u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDEB8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EDEC0 movss [0x00648654], xmm0
	{ uint32_t ea = (uint32_t)(0x648654u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDEC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDEB0, __imp__sub_002EDEB0)

X86_FUNC(__imp__sub_002EDED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDED0 movss xmm0, dword ptr [0x00648664]
	{ uint32_t ea = (uint32_t)(0x648664u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDED8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EDEE0 movss [0x0064864C], xmm0
	{ uint32_t ea = (uint32_t)(0x64864Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDEE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDED0, __imp__sub_002EDED0)

X86_FUNC(__imp__sub_002EDEF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDEF0 movss xmm0, dword ptr [0x00648664]
	{ uint32_t ea = (uint32_t)(0x648664u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDEF8 subss xmm0, [0x0064864C]
	{ uint32_t ea = (uint32_t)(0x64864Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EDF00 movss [0x0064862C], xmm0
	{ uint32_t ea = (uint32_t)(0x64862Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDF08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDEF0, __imp__sub_002EDEF0)

X86_FUNC(__imp__sub_002EDF10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDF10 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDF18 movss [0x006486B8], xmm0
	{ uint32_t ea = (uint32_t)(0x6486B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDF20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDF10, __imp__sub_002EDF10)

X86_FUNC(__imp__sub_002EDF30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDF30 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDF38 movss [0x006486BC], xmm0
	{ uint32_t ea = (uint32_t)(0x6486BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDF40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDF30, __imp__sub_002EDF30)

X86_FUNC(__imp__sub_002EDF50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDF50 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDF58 movss [0x006486A0], xmm0
	{ uint32_t ea = (uint32_t)(0x6486A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDF60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDF50, __imp__sub_002EDF50)

X86_FUNC(__imp__sub_002EDF70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDF70 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDF78 movss [0x00648694], xmm0
	{ uint32_t ea = (uint32_t)(0x648694u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDF80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDF70, __imp__sub_002EDF70)

X86_FUNC(__imp__sub_002EDF90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDF90 movss xmm0, dword ptr [0x00648694]
	{ uint32_t ea = (uint32_t)(0x648694u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDF98 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EDFA0 movss [0x006486E4], xmm0
	{ uint32_t ea = (uint32_t)(0x6486E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDFA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDF90, __imp__sub_002EDF90)

X86_FUNC(__imp__sub_002EDFB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDFB0 movss xmm0, dword ptr [0x00648694]
	{ uint32_t ea = (uint32_t)(0x648694u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDFB8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EDFC0 movss [0x006486D8], xmm0
	{ uint32_t ea = (uint32_t)(0x6486D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDFC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDFB0, __imp__sub_002EDFB0)

X86_FUNC(__imp__sub_002EDFD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDFD0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDFD8 movss [0x006486E8], xmm0
	{ uint32_t ea = (uint32_t)(0x6486E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EDFE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDFD0, __imp__sub_002EDFD0)

X86_FUNC(__imp__sub_002EDFF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EDFF0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EDFF8 movss [0x006486B0], xmm0
	{ uint32_t ea = (uint32_t)(0x6486B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EDFF0, __imp__sub_002EDFF0)

X86_FUNC(__imp__sub_002EE010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE010 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE018 movss [0x006486C4], xmm0
	{ uint32_t ea = (uint32_t)(0x6486C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE010, __imp__sub_002EE010)

X86_FUNC(__imp__sub_002EE030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE030 movss xmm0, dword ptr [0x006486C4]
	{ uint32_t ea = (uint32_t)(0x6486C4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE038 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002EE040 movss [0x006486CC], xmm0
	{ uint32_t ea = (uint32_t)(0x6486CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE048 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE030, __imp__sub_002EE030)

X86_FUNC(__imp__sub_002EE050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE050 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE058 movss [0x006486C0], xmm0
	{ uint32_t ea = (uint32_t)(0x6486C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE050, __imp__sub_002EE050)

X86_FUNC(__imp__sub_002EE070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE070 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE078 movss [0x006486D0], xmm0
	{ uint32_t ea = (uint32_t)(0x6486D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE070, __imp__sub_002EE070)

X86_FUNC(__imp__sub_002EE090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE090 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE098 movss [0x006486E0], xmm0
	{ uint32_t ea = (uint32_t)(0x6486E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE0A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE090, __imp__sub_002EE090)

X86_FUNC(__imp__sub_002EE0B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE0B0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE0B8 movss [0x0064869C], xmm0
	{ uint32_t ea = (uint32_t)(0x64869Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE0C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE0B0, __imp__sub_002EE0B0)

X86_FUNC(__imp__sub_002EE0D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE0D0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE0D8 movss [0x00648698], xmm0
	{ uint32_t ea = (uint32_t)(0x648698u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE0E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE0D0, __imp__sub_002EE0D0)

X86_FUNC(__imp__sub_002EE0F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE0F0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE0F8 movss [0x006486C8], xmm0
	{ uint32_t ea = (uint32_t)(0x6486C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE0F0, __imp__sub_002EE0F0)

X86_FUNC(__imp__sub_002EE110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE110 movss xmm0, dword ptr [0x00648698]
	{ uint32_t ea = (uint32_t)(0x648698u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE118 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EE120 movss [0x006486EC], xmm0
	{ uint32_t ea = (uint32_t)(0x6486ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE128 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE110, __imp__sub_002EE110)

X86_FUNC(__imp__sub_002EE130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE130 movss xmm0, dword ptr [0x006486C8]
	{ uint32_t ea = (uint32_t)(0x6486C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE138 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EE140 movss [0x006486AC], xmm0
	{ uint32_t ea = (uint32_t)(0x6486ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE148 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE130, __imp__sub_002EE130)

X86_FUNC(__imp__sub_002EE150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE150 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE158 movss [0x006486D4], xmm0
	{ uint32_t ea = (uint32_t)(0x6486D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE150, __imp__sub_002EE150)

X86_FUNC(__imp__sub_002EE170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE170 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE178 movss [0x006486DC], xmm0
	{ uint32_t ea = (uint32_t)(0x6486DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE170, __imp__sub_002EE170)

X86_FUNC(__imp__sub_002EE190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE190 movss xmm0, dword ptr [0x006486DC]
	{ uint32_t ea = (uint32_t)(0x6486DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE198 movss [0x00648690], xmm0
	{ uint32_t ea = (uint32_t)(0x648690u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE1A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE190, __imp__sub_002EE190)

X86_FUNC(__imp__sub_002EE1B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE1B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE1B8 movss [0x006486A4], xmm0
	{ uint32_t ea = (uint32_t)(0x6486A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE1C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE1B0, __imp__sub_002EE1B0)

X86_FUNC(__imp__sub_002EE1D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE1D0 movss xmm0, dword ptr [0x006486C8]
	{ uint32_t ea = (uint32_t)(0x6486C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE1D8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EE1E0 movss [0x006486B4], xmm0
	{ uint32_t ea = (uint32_t)(0x6486B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE1E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE1D0, __imp__sub_002EE1D0)

X86_FUNC(__imp__sub_002EE1F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE1F0 movss xmm0, dword ptr [0x006486C8]
	{ uint32_t ea = (uint32_t)(0x6486C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE1F8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EE200 movss [0x006486A8], xmm0
	{ uint32_t ea = (uint32_t)(0x6486A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE208 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE1F0, __imp__sub_002EE1F0)

X86_FUNC(__imp__sub_002EE210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE210 movss xmm0, dword ptr [0x006486C8]
	{ uint32_t ea = (uint32_t)(0x6486C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE218 subss xmm0, [0x006486A8]
	{ uint32_t ea = (uint32_t)(0x6486A8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EE220 movss [0x0064868C], xmm0
	{ uint32_t ea = (uint32_t)(0x64868Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE228 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE210, __imp__sub_002EE210)

X86_FUNC(__imp__sub_002EE230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE230 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE238 movss [0x0064871C], xmm0
	{ uint32_t ea = (uint32_t)(0x64871Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE230, __imp__sub_002EE230)

X86_FUNC(__imp__sub_002EE250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE250 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE258 movss [0x00648730], xmm0
	{ uint32_t ea = (uint32_t)(0x648730u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE250, __imp__sub_002EE250)

X86_FUNC(__imp__sub_002EE270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE270 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE278 movss [0x00648704], xmm0
	{ uint32_t ea = (uint32_t)(0x648704u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE280 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE270, __imp__sub_002EE270)

X86_FUNC(__imp__sub_002EE290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE290 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE298 movss [0x006486F8], xmm0
	{ uint32_t ea = (uint32_t)(0x6486F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE2A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE290, __imp__sub_002EE290)

X86_FUNC(__imp__sub_002EE2B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE2B0 movss xmm0, dword ptr [0x006486F8]
	{ uint32_t ea = (uint32_t)(0x6486F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE2B8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EE2C0 movss [0x0064874C], xmm0
	{ uint32_t ea = (uint32_t)(0x64874Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE2C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE2B0, __imp__sub_002EE2B0)

X86_FUNC(__imp__sub_002EE2D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE2D0 movss xmm0, dword ptr [0x006486F8]
	{ uint32_t ea = (uint32_t)(0x6486F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE2D8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EE2E0 movss [0x00648740], xmm0
	{ uint32_t ea = (uint32_t)(0x648740u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE2E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE2D0, __imp__sub_002EE2D0)

X86_FUNC(__imp__sub_002EE2F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE2F0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE2F8 movss [0x00648728], xmm0
	{ uint32_t ea = (uint32_t)(0x648728u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE300 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE2F0, __imp__sub_002EE2F0)

X86_FUNC(__imp__sub_002EE310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE310 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE318 movss [0x00648714], xmm0
	{ uint32_t ea = (uint32_t)(0x648714u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE320 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE310, __imp__sub_002EE310)

X86_FUNC(__imp__sub_002EE330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE330 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE338 movss [0x00648724], xmm0
	{ uint32_t ea = (uint32_t)(0x648724u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE330, __imp__sub_002EE330)

X86_FUNC(__imp__sub_002EE350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE350 movss xmm0, dword ptr [0x00648724]
	{ uint32_t ea = (uint32_t)(0x648724u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE358 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002EE360 movss [0x00648734], xmm0
	{ uint32_t ea = (uint32_t)(0x648734u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE368 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE350, __imp__sub_002EE350)

X86_FUNC(__imp__sub_002EE370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE370 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE378 movss [0x00648720], xmm0
	{ uint32_t ea = (uint32_t)(0x648720u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE370, __imp__sub_002EE370)

X86_FUNC(__imp__sub_002EE390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE390 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE398 movss [0x00648738], xmm0
	{ uint32_t ea = (uint32_t)(0x648738u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE3A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE390, __imp__sub_002EE390)

X86_FUNC(__imp__sub_002EE3B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE3B0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE3B8 movss [0x00648748], xmm0
	{ uint32_t ea = (uint32_t)(0x648748u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE3C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE3B0, __imp__sub_002EE3B0)

X86_FUNC(__imp__sub_002EE3D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE3D0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE3D8 movss [0x00648700], xmm0
	{ uint32_t ea = (uint32_t)(0x648700u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE3E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE3D0, __imp__sub_002EE3D0)

X86_FUNC(__imp__sub_002EE3F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE3F0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE3F8 movss [0x006486FC], xmm0
	{ uint32_t ea = (uint32_t)(0x6486FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE400 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE3F0, __imp__sub_002EE3F0)

X86_FUNC(__imp__sub_002EE410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE410 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE418 movss [0x0064872C], xmm0
	{ uint32_t ea = (uint32_t)(0x64872Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE410, __imp__sub_002EE410)

X86_FUNC(__imp__sub_002EE430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE430 movss xmm0, dword ptr [0x006486FC]
	{ uint32_t ea = (uint32_t)(0x6486FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE438 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EE440 movss [0x00648750], xmm0
	{ uint32_t ea = (uint32_t)(0x648750u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE448 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE430, __imp__sub_002EE430)

X86_FUNC(__imp__sub_002EE450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE450 movss xmm0, dword ptr [0x0064872C]
	{ uint32_t ea = (uint32_t)(0x64872Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE458 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EE460 movss [0x00648710], xmm0
	{ uint32_t ea = (uint32_t)(0x648710u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE468 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE450, __imp__sub_002EE450)

X86_FUNC(__imp__sub_002EE470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE470 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE478 movss [0x0064873C], xmm0
	{ uint32_t ea = (uint32_t)(0x64873Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE470, __imp__sub_002EE470)

X86_FUNC(__imp__sub_002EE490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE490 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE498 movss [0x00648744], xmm0
	{ uint32_t ea = (uint32_t)(0x648744u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE4A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE490, __imp__sub_002EE490)

X86_FUNC(__imp__sub_002EE4B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE4B0 movss xmm0, dword ptr [0x00648744]
	{ uint32_t ea = (uint32_t)(0x648744u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE4B8 movss [0x006486F4], xmm0
	{ uint32_t ea = (uint32_t)(0x6486F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE4C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE4B0, __imp__sub_002EE4B0)

X86_FUNC(__imp__sub_002EE4D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE4D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE4D8 movss [0x00648708], xmm0
	{ uint32_t ea = (uint32_t)(0x648708u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE4E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE4D0, __imp__sub_002EE4D0)

X86_FUNC(__imp__sub_002EE4F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE4F0 movss xmm0, dword ptr [0x0064872C]
	{ uint32_t ea = (uint32_t)(0x64872Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE4F8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EE500 movss [0x00648718], xmm0
	{ uint32_t ea = (uint32_t)(0x648718u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE508 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE4F0, __imp__sub_002EE4F0)

X86_FUNC(__imp__sub_002EE510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE510 movss xmm0, dword ptr [0x0064872C]
	{ uint32_t ea = (uint32_t)(0x64872Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE518 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EE520 movss [0x0064870C], xmm0
	{ uint32_t ea = (uint32_t)(0x64870Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE528 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE510, __imp__sub_002EE510)

X86_FUNC(__imp__sub_002EE530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE530 movss xmm0, dword ptr [0x0064872C]
	{ uint32_t ea = (uint32_t)(0x64872Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE538 subss xmm0, [0x0064870C]
	{ uint32_t ea = (uint32_t)(0x64870Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EE540 movss [0x006486F0], xmm0
	{ uint32_t ea = (uint32_t)(0x6486F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE548 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE530, __imp__sub_002EE530)

X86_FUNC(__imp__sub_002EE550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE550 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE558 movss [0x00648784], xmm0
	{ uint32_t ea = (uint32_t)(0x648784u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE550, __imp__sub_002EE550)

X86_FUNC(__imp__sub_002EE570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE570 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE578 movss [0x00648794], xmm0
	{ uint32_t ea = (uint32_t)(0x648794u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE570, __imp__sub_002EE570)

X86_FUNC(__imp__sub_002EE590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE590 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE598 movss [0x00648768], xmm0
	{ uint32_t ea = (uint32_t)(0x648768u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE5A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE590, __imp__sub_002EE590)

X86_FUNC(__imp__sub_002EE5B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE5B0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE5B8 movss [0x00648758], xmm0
	{ uint32_t ea = (uint32_t)(0x648758u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE5C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE5B0, __imp__sub_002EE5B0)

X86_FUNC(__imp__sub_002EE5D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE5D0 movss xmm0, dword ptr [0x00648758]
	{ uint32_t ea = (uint32_t)(0x648758u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE5D8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EE5E0 movss [0x006487B0], xmm0
	{ uint32_t ea = (uint32_t)(0x6487B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE5E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE5D0, __imp__sub_002EE5D0)

X86_FUNC(__imp__sub_002EE5F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE5F0 movss xmm0, dword ptr [0x00648758]
	{ uint32_t ea = (uint32_t)(0x648758u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE5F8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EE600 movss [0x006487A4], xmm0
	{ uint32_t ea = (uint32_t)(0x6487A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE608 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE5F0, __imp__sub_002EE5F0)

X86_FUNC(__imp__sub_002EE610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE610 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE618 movss [0x00648790], xmm0
	{ uint32_t ea = (uint32_t)(0x648790u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE610, __imp__sub_002EE610)

X86_FUNC(__imp__sub_002EE630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE630 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE638 movss [0x0064877C], xmm0
	{ uint32_t ea = (uint32_t)(0x64877Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE630, __imp__sub_002EE630)

X86_FUNC(__imp__sub_002EE650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE650 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE658 movss [0x0064878C], xmm0
	{ uint32_t ea = (uint32_t)(0x64878Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE650, __imp__sub_002EE650)

X86_FUNC(__imp__sub_002EE670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE670 movss xmm0, dword ptr [0x0064878C]
	{ uint32_t ea = (uint32_t)(0x64878Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE678 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002EE680 movss [0x00648798], xmm0
	{ uint32_t ea = (uint32_t)(0x648798u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE688 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE670, __imp__sub_002EE670)

X86_FUNC(__imp__sub_002EE690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE690 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE698 movss [0x0064879C], xmm0
	{ uint32_t ea = (uint32_t)(0x64879Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE6A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE690, __imp__sub_002EE690)

X86_FUNC(__imp__sub_002EE6B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE6B0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE6B8 movss [0x00648754], xmm0
	{ uint32_t ea = (uint32_t)(0x648754u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE6C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE6B0, __imp__sub_002EE6B0)

X86_FUNC(__imp__sub_002EE6D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE6D0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE6D8 movss [0x006487AC], xmm0
	{ uint32_t ea = (uint32_t)(0x6487ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE6E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE6D0, __imp__sub_002EE6D0)

X86_FUNC(__imp__sub_002EE6F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE6F0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE6F8 movss [0x00648760], xmm0
	{ uint32_t ea = (uint32_t)(0x648760u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE6F0, __imp__sub_002EE6F0)

X86_FUNC(__imp__sub_002EE710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE710 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE718 movss [0x00648770], xmm0
	{ uint32_t ea = (uint32_t)(0x648770u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE710, __imp__sub_002EE710)

X86_FUNC(__imp__sub_002EE730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE730 movss xmm0, dword ptr [0x00648760]
	{ uint32_t ea = (uint32_t)(0x648760u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE738 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EE740 movss [0x006487B4], xmm0
	{ uint32_t ea = (uint32_t)(0x6487B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE748 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE730, __imp__sub_002EE730)

X86_FUNC(__imp__sub_002EE750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE750 movss xmm0, dword ptr [0x00648770]
	{ uint32_t ea = (uint32_t)(0x648770u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE758 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EE760 movss [0x00648778], xmm0
	{ uint32_t ea = (uint32_t)(0x648778u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE768 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE750, __imp__sub_002EE750)

X86_FUNC(__imp__sub_002EE770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE770 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE778 movss [0x006487A0], xmm0
	{ uint32_t ea = (uint32_t)(0x6487A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE780 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE770, __imp__sub_002EE770)

X86_FUNC(__imp__sub_002EE790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE790 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE798 movss [0x006487A8], xmm0
	{ uint32_t ea = (uint32_t)(0x6487A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE7A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE790, __imp__sub_002EE790)

X86_FUNC(__imp__sub_002EE7B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE7B0 movss xmm0, dword ptr [0x006487A8]
	{ uint32_t ea = (uint32_t)(0x6487A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE7B8 movss [0x00648764], xmm0
	{ uint32_t ea = (uint32_t)(0x648764u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE7C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE7B0, __imp__sub_002EE7B0)

X86_FUNC(__imp__sub_002EE7D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE7D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE7D8 movss [0x0064876C], xmm0
	{ uint32_t ea = (uint32_t)(0x64876Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE7E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE7D0, __imp__sub_002EE7D0)

X86_FUNC(__imp__sub_002EE7F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE7F0 movss xmm0, dword ptr [0x00648770]
	{ uint32_t ea = (uint32_t)(0x648770u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE7F8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EE800 movss [0x0064875C], xmm0
	{ uint32_t ea = (uint32_t)(0x64875Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE808 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE7F0, __imp__sub_002EE7F0)

X86_FUNC(__imp__sub_002EE810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE810 movss xmm0, dword ptr [0x00648770]
	{ uint32_t ea = (uint32_t)(0x648770u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE818 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EE820 movss [0x00648780], xmm0
	{ uint32_t ea = (uint32_t)(0x648780u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE828 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE810, __imp__sub_002EE810)

X86_FUNC(__imp__sub_002EE830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE830 movss xmm0, dword ptr [0x00648770]
	{ uint32_t ea = (uint32_t)(0x648770u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE838 subss xmm0, [0x00648780]
	{ uint32_t ea = (uint32_t)(0x648780u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EE840 movss [0x00648774], xmm0
	{ uint32_t ea = (uint32_t)(0x648774u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE848 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE830, __imp__sub_002EE830)

X86_FUNC(__imp__sub_002EE850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE850 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE858 movss [0x00648788], xmm0
	{ uint32_t ea = (uint32_t)(0x648788u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE850, __imp__sub_002EE850)

X86_FUNC(__imp__sub_002EE870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE870 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE878 movss [0x006487C8], xmm0
	{ uint32_t ea = (uint32_t)(0x6487C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE880 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE870, __imp__sub_002EE870)

X86_FUNC(__imp__sub_002EE890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE890 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE898 movss [0x006487D4], xmm0
	{ uint32_t ea = (uint32_t)(0x6487D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE8A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE890, __imp__sub_002EE890)

X86_FUNC(__imp__sub_002EE8B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE8B0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE8B8 movss [0x006487C0], xmm0
	{ uint32_t ea = (uint32_t)(0x6487C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE8C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE8B0, __imp__sub_002EE8B0)

X86_FUNC(__imp__sub_002EE8D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE8D0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE8D8 movss [0x006487BC], xmm0
	{ uint32_t ea = (uint32_t)(0x6487BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE8E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE8D0, __imp__sub_002EE8D0)

X86_FUNC(__imp__sub_002EE8F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE8F0 movss xmm0, dword ptr [0x006487BC]
	{ uint32_t ea = (uint32_t)(0x6487BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE8F8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EE900 movss [0x006487E8], xmm0
	{ uint32_t ea = (uint32_t)(0x6487E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE908 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE8F0, __imp__sub_002EE8F0)

X86_FUNC(__imp__sub_002EE910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE910 movss xmm0, dword ptr [0x006487BC]
	{ uint32_t ea = (uint32_t)(0x6487BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE918 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EE920 movss [0x006487E0], xmm0
	{ uint32_t ea = (uint32_t)(0x6487E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE928 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE910, __imp__sub_002EE910)

X86_FUNC(__imp__sub_002EE930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE930 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE938 movss [0x006487D0], xmm0
	{ uint32_t ea = (uint32_t)(0x6487D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE930, __imp__sub_002EE930)

X86_FUNC(__imp__sub_002EE950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE950 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE958 movss [0x006487C4], xmm0
	{ uint32_t ea = (uint32_t)(0x6487C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE950, __imp__sub_002EE950)

X86_FUNC(__imp__sub_002EE970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE970 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE978 movss [0x006487CC], xmm0
	{ uint32_t ea = (uint32_t)(0x6487CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE970, __imp__sub_002EE970)

X86_FUNC(__imp__sub_002EE990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE990 movss xmm0, dword ptr [0x006487CC]
	{ uint32_t ea = (uint32_t)(0x6487CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE998 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002EE9A0 movss [0x006487D8], xmm0
	{ uint32_t ea = (uint32_t)(0x6487D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE9A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE990, __imp__sub_002EE990)

X86_FUNC(__imp__sub_002EE9B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE9B0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE9B8 movss [0x006487DC], xmm0
	{ uint32_t ea = (uint32_t)(0x6487DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE9C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE9B0, __imp__sub_002EE9B0)

X86_FUNC(__imp__sub_002EE9D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE9D0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE9D8 movss [0x006487B8], xmm0
	{ uint32_t ea = (uint32_t)(0x6487B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EE9E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE9D0, __imp__sub_002EE9D0)

X86_FUNC(__imp__sub_002EE9F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EE9F0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EE9F8 movss [0x006487E4], xmm0
	{ uint32_t ea = (uint32_t)(0x6487E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEA00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EE9F0, __imp__sub_002EE9F0)

X86_FUNC(__imp__sub_002EEA10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEA10 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEA18 movss [0x0064881C], xmm0
	{ uint32_t ea = (uint32_t)(0x64881Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEA20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEA10, __imp__sub_002EEA10)

X86_FUNC(__imp__sub_002EEA30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEA30 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEA38 movss [0x006487FC], xmm0
	{ uint32_t ea = (uint32_t)(0x6487FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEA40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEA30, __imp__sub_002EEA30)

X86_FUNC(__imp__sub_002EEA50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEA50 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEA58 movss [0x00648848], xmm0
	{ uint32_t ea = (uint32_t)(0x648848u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEA60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEA50, __imp__sub_002EEA50)

X86_FUNC(__imp__sub_002EEA70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEA70 movss xmm0, dword ptr [0x00648848]
	{ uint32_t ea = (uint32_t)(0x648848u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEA78 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EEA80 movss [0x00648844], xmm0
	{ uint32_t ea = (uint32_t)(0x648844u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEA88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEA70, __imp__sub_002EEA70)

X86_FUNC(__imp__sub_002EEA90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEA90 movss xmm0, dword ptr [0x00648848]
	{ uint32_t ea = (uint32_t)(0x648848u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEA98 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EEAA0 movss [0x00648838], xmm0
	{ uint32_t ea = (uint32_t)(0x648838u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEAA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEA90, __imp__sub_002EEA90)

X86_FUNC(__imp__sub_002EEAB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEAB0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEAB8 movss [0x00648828], xmm0
	{ uint32_t ea = (uint32_t)(0x648828u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEAC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEAB0, __imp__sub_002EEAB0)

X86_FUNC(__imp__sub_002EEAD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEAD0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEAD8 movss [0x00648814], xmm0
	{ uint32_t ea = (uint32_t)(0x648814u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEAE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEAD0, __imp__sub_002EEAD0)

X86_FUNC(__imp__sub_002EEAF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEAF0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEAF8 movss [0x0064880C], xmm0
	{ uint32_t ea = (uint32_t)(0x64880Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEB00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEAF0, __imp__sub_002EEAF0)

X86_FUNC(__imp__sub_002EEB10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEB10 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEB18 movss [0x00648820], xmm0
	{ uint32_t ea = (uint32_t)(0x648820u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEB20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEB10, __imp__sub_002EEB10)

X86_FUNC(__imp__sub_002EEB30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEB30 movss xmm0, dword ptr [0x00648820]
	{ uint32_t ea = (uint32_t)(0x648820u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEB38 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002EEB40 movss [0x0064882C], xmm0
	{ uint32_t ea = (uint32_t)(0x64882Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEB48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEB30, __imp__sub_002EEB30)

X86_FUNC(__imp__sub_002EEB50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEB50 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEB58 movss [0x00648830], xmm0
	{ uint32_t ea = (uint32_t)(0x648830u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEB60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEB50, __imp__sub_002EEB50)

X86_FUNC(__imp__sub_002EEB70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEB70 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEB78 movss [0x006487F4], xmm0
	{ uint32_t ea = (uint32_t)(0x6487F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEB80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEB70, __imp__sub_002EEB70)

X86_FUNC(__imp__sub_002EEB90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEB90 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEB98 movss [0x00648840], xmm0
	{ uint32_t ea = (uint32_t)(0x648840u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEBA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEB90, __imp__sub_002EEB90)

X86_FUNC(__imp__sub_002EEBB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEBB0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEBB8 movss [0x00648818], xmm0
	{ uint32_t ea = (uint32_t)(0x648818u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEBC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEBB0, __imp__sub_002EEBB0)

X86_FUNC(__imp__sub_002EEBD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEBD0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEBD8 movss [0x006487F8], xmm0
	{ uint32_t ea = (uint32_t)(0x6487F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEBE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEBD0, __imp__sub_002EEBD0)

X86_FUNC(__imp__sub_002EEBF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEBF0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEBF8 movss [0x00648824], xmm0
	{ uint32_t ea = (uint32_t)(0x648824u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEC00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEBF0, __imp__sub_002EEBF0)

X86_FUNC(__imp__sub_002EEC10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEC10 movss xmm0, dword ptr [0x006487F8]
	{ uint32_t ea = (uint32_t)(0x6487F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEC18 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EEC20 movss [0x0064884C], xmm0
	{ uint32_t ea = (uint32_t)(0x64884Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEC28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEC10, __imp__sub_002EEC10)

X86_FUNC(__imp__sub_002EEC30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEC30 movss xmm0, dword ptr [0x00648824]
	{ uint32_t ea = (uint32_t)(0x648824u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEC38 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EEC40 movss [0x00648808], xmm0
	{ uint32_t ea = (uint32_t)(0x648808u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEC48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEC30, __imp__sub_002EEC30)

X86_FUNC(__imp__sub_002EEC50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEC50 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEC58 movss [0x00648834], xmm0
	{ uint32_t ea = (uint32_t)(0x648834u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEC60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEC50, __imp__sub_002EEC50)

X86_FUNC(__imp__sub_002EEC70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEC70 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEC78 movss [0x0064883C], xmm0
	{ uint32_t ea = (uint32_t)(0x64883Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEC80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEC70, __imp__sub_002EEC70)

X86_FUNC(__imp__sub_002EEC90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEC90 movss xmm0, dword ptr [0x0064883C]
	{ uint32_t ea = (uint32_t)(0x64883Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEC98 movss [0x006487F0], xmm0
	{ uint32_t ea = (uint32_t)(0x6487F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EECA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEC90, __imp__sub_002EEC90)

X86_FUNC(__imp__sub_002EECB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EECB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EECB8 movss [0x00648800], xmm0
	{ uint32_t ea = (uint32_t)(0x648800u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EECC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EECB0, __imp__sub_002EECB0)

X86_FUNC(__imp__sub_002EECD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EECD0 movss xmm0, dword ptr [0x00648824]
	{ uint32_t ea = (uint32_t)(0x648824u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EECD8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EECE0 movss [0x00648810], xmm0
	{ uint32_t ea = (uint32_t)(0x648810u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EECE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EECD0, __imp__sub_002EECD0)

X86_FUNC(__imp__sub_002EECF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EECF0 movss xmm0, dword ptr [0x00648824]
	{ uint32_t ea = (uint32_t)(0x648824u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EECF8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EED00 movss [0x00648804], xmm0
	{ uint32_t ea = (uint32_t)(0x648804u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EED08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EECF0, __imp__sub_002EECF0)

X86_FUNC(__imp__sub_002EED10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EED10 movss xmm0, dword ptr [0x00648824]
	{ uint32_t ea = (uint32_t)(0x648824u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EED18 subss xmm0, [0x00648804]
	{ uint32_t ea = (uint32_t)(0x648804u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EED20 movss [0x006487EC], xmm0
	{ uint32_t ea = (uint32_t)(0x6487ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EED28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EED10, __imp__sub_002EED10)

X86_FUNC(__imp__sub_002EED30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EED30 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EED38 movss [0x00648880], xmm0
	{ uint32_t ea = (uint32_t)(0x648880u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EED40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EED30, __imp__sub_002EED30)

X86_FUNC(__imp__sub_002EED50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EED50 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EED58 movss [0x0064888C], xmm0
	{ uint32_t ea = (uint32_t)(0x64888Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EED60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EED50, __imp__sub_002EED50)

X86_FUNC(__imp__sub_002EED70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EED70 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EED78 movss [0x00648864], xmm0
	{ uint32_t ea = (uint32_t)(0x648864u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EED80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EED70, __imp__sub_002EED70)

X86_FUNC(__imp__sub_002EED90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EED90 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EED98 movss [0x00648854], xmm0
	{ uint32_t ea = (uint32_t)(0x648854u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEDA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EED90, __imp__sub_002EED90)

X86_FUNC(__imp__sub_002EEDB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEDB0 movss xmm0, dword ptr [0x00648854]
	{ uint32_t ea = (uint32_t)(0x648854u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEDB8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EEDC0 movss [0x006488A8], xmm0
	{ uint32_t ea = (uint32_t)(0x6488A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEDC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEDB0, __imp__sub_002EEDB0)

X86_FUNC(__imp__sub_002EEDD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEDD0 movss xmm0, dword ptr [0x00648854]
	{ uint32_t ea = (uint32_t)(0x648854u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEDD8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EEDE0 movss [0x0064889C], xmm0
	{ uint32_t ea = (uint32_t)(0x64889Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEDE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEDD0, __imp__sub_002EEDD0)

X86_FUNC(__imp__sub_002EEDF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEDF0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEDF8 movss [0x00648888], xmm0
	{ uint32_t ea = (uint32_t)(0x648888u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEE00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEDF0, __imp__sub_002EEDF0)

X86_FUNC(__imp__sub_002EEE10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEE10 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEE18 movss [0x00648878], xmm0
	{ uint32_t ea = (uint32_t)(0x648878u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEE20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEE10, __imp__sub_002EEE10)

X86_FUNC(__imp__sub_002EEE30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEE30 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEE38 movss [0x00648884], xmm0
	{ uint32_t ea = (uint32_t)(0x648884u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEE40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEE30, __imp__sub_002EEE30)

X86_FUNC(__imp__sub_002EEE50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEE50 movss xmm0, dword ptr [0x00648884]
	{ uint32_t ea = (uint32_t)(0x648884u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEE58 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002EEE60 movss [0x00648890], xmm0
	{ uint32_t ea = (uint32_t)(0x648890u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEE68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEE50, __imp__sub_002EEE50)

X86_FUNC(__imp__sub_002EEE70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEE70 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEE78 movss [0x00648894], xmm0
	{ uint32_t ea = (uint32_t)(0x648894u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEE80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEE70, __imp__sub_002EEE70)

X86_FUNC(__imp__sub_002EEE90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEE90 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEE98 movss [0x00648850], xmm0
	{ uint32_t ea = (uint32_t)(0x648850u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEEA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEE90, __imp__sub_002EEE90)

X86_FUNC(__imp__sub_002EEEB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEEB0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEEB8 movss [0x006488A4], xmm0
	{ uint32_t ea = (uint32_t)(0x6488A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEEC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEEB0, __imp__sub_002EEEB0)

X86_FUNC(__imp__sub_002EEED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEED0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEED8 movss [0x0064885C], xmm0
	{ uint32_t ea = (uint32_t)(0x64885Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEEE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEED0, __imp__sub_002EEED0)

X86_FUNC(__imp__sub_002EEEF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEEF0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEEF8 movss [0x0064886C], xmm0
	{ uint32_t ea = (uint32_t)(0x64886Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEF00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEEF0, __imp__sub_002EEEF0)

X86_FUNC(__imp__sub_002EEF10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEF10 movss xmm0, dword ptr [0x0064885C]
	{ uint32_t ea = (uint32_t)(0x64885Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEF18 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EEF20 movss [0x006488AC], xmm0
	{ uint32_t ea = (uint32_t)(0x6488ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEF28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEF10, __imp__sub_002EEF10)

X86_FUNC(__imp__sub_002EEF30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEF30 movss xmm0, dword ptr [0x0064886C]
	{ uint32_t ea = (uint32_t)(0x64886Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEF38 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EEF40 movss [0x00648874], xmm0
	{ uint32_t ea = (uint32_t)(0x648874u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEF48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEF30, __imp__sub_002EEF30)

X86_FUNC(__imp__sub_002EEF50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEF50 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEF58 movss [0x00648898], xmm0
	{ uint32_t ea = (uint32_t)(0x648898u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEF60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEF50, __imp__sub_002EEF50)

X86_FUNC(__imp__sub_002EEF70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEF70 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEF78 movss [0x006488A0], xmm0
	{ uint32_t ea = (uint32_t)(0x6488A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEF80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEF70, __imp__sub_002EEF70)

X86_FUNC(__imp__sub_002EEF90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEF90 movss xmm0, dword ptr [0x006488A0]
	{ uint32_t ea = (uint32_t)(0x6488A0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEF98 movss [0x00648860], xmm0
	{ uint32_t ea = (uint32_t)(0x648860u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEFA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEF90, __imp__sub_002EEF90)

X86_FUNC(__imp__sub_002EEFB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEFB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEFB8 movss [0x00648868], xmm0
	{ uint32_t ea = (uint32_t)(0x648868u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEFC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEFB0, __imp__sub_002EEFB0)

X86_FUNC(__imp__sub_002EEFD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEFD0 movss xmm0, dword ptr [0x0064886C]
	{ uint32_t ea = (uint32_t)(0x64886Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEFD8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EEFE0 movss [0x00648858], xmm0
	{ uint32_t ea = (uint32_t)(0x648858u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EEFE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEFD0, __imp__sub_002EEFD0)

X86_FUNC(__imp__sub_002EEFF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EEFF0 movss xmm0, dword ptr [0x0064886C]
	{ uint32_t ea = (uint32_t)(0x64886Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EEFF8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EF000 movss [0x0064887C], xmm0
	{ uint32_t ea = (uint32_t)(0x64887Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF008 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EEFF0, __imp__sub_002EEFF0)

X86_FUNC(__imp__sub_002EF010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF010 movss xmm0, dword ptr [0x0064886C]
	{ uint32_t ea = (uint32_t)(0x64886Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF018 subss xmm0, [0x0064887C]
	{ uint32_t ea = (uint32_t)(0x64887Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EF020 movss [0x00648870], xmm0
	{ uint32_t ea = (uint32_t)(0x648870u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF028 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF010, __imp__sub_002EF010)

X86_FUNC(__imp__sub_002EF030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF030 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF038 movss [0x006488E0], xmm0
	{ uint32_t ea = (uint32_t)(0x6488E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF030, __imp__sub_002EF030)

X86_FUNC(__imp__sub_002EF050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF050 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF058 movss [0x006488F0], xmm0
	{ uint32_t ea = (uint32_t)(0x6488F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF050, __imp__sub_002EF050)

X86_FUNC(__imp__sub_002EF070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF070 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF078 movss [0x006488C4], xmm0
	{ uint32_t ea = (uint32_t)(0x6488C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF070, __imp__sub_002EF070)

X86_FUNC(__imp__sub_002EF090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF090 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF098 movss [0x006488B4], xmm0
	{ uint32_t ea = (uint32_t)(0x6488B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF0A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF090, __imp__sub_002EF090)

X86_FUNC(__imp__sub_002EF0B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF0B0 movss xmm0, dword ptr [0x006488B4]
	{ uint32_t ea = (uint32_t)(0x6488B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF0B8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EF0C0 movss [0x0064890C], xmm0
	{ uint32_t ea = (uint32_t)(0x64890Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF0C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF0B0, __imp__sub_002EF0B0)

X86_FUNC(__imp__sub_002EF0D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF0D0 movss xmm0, dword ptr [0x006488B4]
	{ uint32_t ea = (uint32_t)(0x6488B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF0D8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EF0E0 movss [0x00648900], xmm0
	{ uint32_t ea = (uint32_t)(0x648900u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF0E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF0D0, __imp__sub_002EF0D0)

X86_FUNC(__imp__sub_002EF0F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF0F0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF0F8 movss [0x006488EC], xmm0
	{ uint32_t ea = (uint32_t)(0x6488ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF0F0, __imp__sub_002EF0F0)

X86_FUNC(__imp__sub_002EF110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF110 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF118 movss [0x006488D8], xmm0
	{ uint32_t ea = (uint32_t)(0x6488D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF110, __imp__sub_002EF110)

X86_FUNC(__imp__sub_002EF130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF130 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF138 movss [0x006488E8], xmm0
	{ uint32_t ea = (uint32_t)(0x6488E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF140 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF130, __imp__sub_002EF130)

X86_FUNC(__imp__sub_002EF150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF150 movss xmm0, dword ptr [0x006488E8]
	{ uint32_t ea = (uint32_t)(0x6488E8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF158 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002EF160 movss [0x006488F4], xmm0
	{ uint32_t ea = (uint32_t)(0x6488F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF168 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF150, __imp__sub_002EF150)

X86_FUNC(__imp__sub_002EF170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF170 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF178 movss [0x006488F8], xmm0
	{ uint32_t ea = (uint32_t)(0x6488F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF170, __imp__sub_002EF170)

X86_FUNC(__imp__sub_002EF190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF190 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF198 movss [0x006488B0], xmm0
	{ uint32_t ea = (uint32_t)(0x6488B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF1A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF190, __imp__sub_002EF190)

X86_FUNC(__imp__sub_002EF1B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF1B0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF1B8 movss [0x00648908], xmm0
	{ uint32_t ea = (uint32_t)(0x648908u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF1C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF1B0, __imp__sub_002EF1B0)

X86_FUNC(__imp__sub_002EF1D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF1D0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF1D8 movss [0x006488BC], xmm0
	{ uint32_t ea = (uint32_t)(0x6488BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF1E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF1D0, __imp__sub_002EF1D0)

X86_FUNC(__imp__sub_002EF1F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF1F0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF1F8 movss [0x006488CC], xmm0
	{ uint32_t ea = (uint32_t)(0x6488CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF200 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF1F0, __imp__sub_002EF1F0)

X86_FUNC(__imp__sub_002EF210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF210 movss xmm0, dword ptr [0x006488BC]
	{ uint32_t ea = (uint32_t)(0x6488BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF218 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EF220 movss [0x00648910], xmm0
	{ uint32_t ea = (uint32_t)(0x648910u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF228 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF210, __imp__sub_002EF210)

X86_FUNC(__imp__sub_002EF230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF230 movss xmm0, dword ptr [0x006488CC]
	{ uint32_t ea = (uint32_t)(0x6488CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF238 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EF240 movss [0x006488D4], xmm0
	{ uint32_t ea = (uint32_t)(0x6488D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF248 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF230, __imp__sub_002EF230)

X86_FUNC(__imp__sub_002EF250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF250 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF258 movss [0x006488FC], xmm0
	{ uint32_t ea = (uint32_t)(0x6488FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF250, __imp__sub_002EF250)

X86_FUNC(__imp__sub_002EF270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF270 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF278 movss [0x00648904], xmm0
	{ uint32_t ea = (uint32_t)(0x648904u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF280 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF270, __imp__sub_002EF270)

X86_FUNC(__imp__sub_002EF290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF290 movss xmm0, dword ptr [0x00648904]
	{ uint32_t ea = (uint32_t)(0x648904u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF298 movss [0x006488C0], xmm0
	{ uint32_t ea = (uint32_t)(0x6488C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF2A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF290, __imp__sub_002EF290)

X86_FUNC(__imp__sub_002EF2B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF2B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF2B8 movss [0x006488C8], xmm0
	{ uint32_t ea = (uint32_t)(0x6488C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF2C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF2B0, __imp__sub_002EF2B0)

X86_FUNC(__imp__sub_002EF2D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF2D0 movss xmm0, dword ptr [0x006488CC]
	{ uint32_t ea = (uint32_t)(0x6488CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF2D8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EF2E0 movss [0x006488B8], xmm0
	{ uint32_t ea = (uint32_t)(0x6488B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF2E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF2D0, __imp__sub_002EF2D0)

X86_FUNC(__imp__sub_002EF2F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF2F0 movss xmm0, dword ptr [0x006488CC]
	{ uint32_t ea = (uint32_t)(0x6488CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF2F8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EF300 movss [0x006488DC], xmm0
	{ uint32_t ea = (uint32_t)(0x6488DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF308 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF2F0, __imp__sub_002EF2F0)

X86_FUNC(__imp__sub_002EF310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF310 movss xmm0, dword ptr [0x006488CC]
	{ uint32_t ea = (uint32_t)(0x6488CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF318 subss xmm0, [0x006488DC]
	{ uint32_t ea = (uint32_t)(0x6488DCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EF320 movss [0x006488D0], xmm0
	{ uint32_t ea = (uint32_t)(0x6488D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF328 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF310, __imp__sub_002EF310)

X86_FUNC(__imp__sub_002EF330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF330 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF338 movss [0x006488E4], xmm0
	{ uint32_t ea = (uint32_t)(0x6488E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF330, __imp__sub_002EF330)

X86_FUNC(__imp__sub_002EF350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF350 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF358 movss [0x00648944], xmm0
	{ uint32_t ea = (uint32_t)(0x648944u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF350, __imp__sub_002EF350)

X86_FUNC(__imp__sub_002EF370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF370 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF378 movss [0x0064892C], xmm0
	{ uint32_t ea = (uint32_t)(0x64892Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF370, __imp__sub_002EF370)

X86_FUNC(__imp__sub_002EF390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF390 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF398 movss [0x00648918], xmm0
	{ uint32_t ea = (uint32_t)(0x648918u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF3A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF390, __imp__sub_002EF390)

X86_FUNC(__imp__sub_002EF3B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF3B0 movss xmm0, dword ptr [0x00648918]
	{ uint32_t ea = (uint32_t)(0x648918u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF3B8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EF3C0 movss [0x0064896C], xmm0
	{ uint32_t ea = (uint32_t)(0x64896Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF3C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF3B0, __imp__sub_002EF3B0)

X86_FUNC(__imp__sub_002EF3D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF3D0 movss xmm0, dword ptr [0x00648918]
	{ uint32_t ea = (uint32_t)(0x648918u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF3D8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EF3E0 movss [0x00648960], xmm0
	{ uint32_t ea = (uint32_t)(0x648960u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF3E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF3D0, __imp__sub_002EF3D0)

X86_FUNC(__imp__sub_002EF3F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF3F0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF3F8 movss [0x0064894C], xmm0
	{ uint32_t ea = (uint32_t)(0x64894Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF400 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF3F0, __imp__sub_002EF3F0)

X86_FUNC(__imp__sub_002EF410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF410 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF418 movss [0x0064895C], xmm0
	{ uint32_t ea = (uint32_t)(0x64895Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF410, __imp__sub_002EF410)

X86_FUNC(__imp__sub_002EF430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF430 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF438 movss [0x00648954], xmm0
	{ uint32_t ea = (uint32_t)(0x648954u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF430, __imp__sub_002EF430)

X86_FUNC(__imp__sub_002EF450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF450 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF458 movss [0x0064891C], xmm0
	{ uint32_t ea = (uint32_t)(0x64891Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF450, __imp__sub_002EF450)

X86_FUNC(__imp__sub_002EF470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF470 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF478 movss [0x00648950], xmm0
	{ uint32_t ea = (uint32_t)(0x648950u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF470, __imp__sub_002EF470)

X86_FUNC(__imp__sub_002EF490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF490 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF498 movss [0x00648948], xmm0
	{ uint32_t ea = (uint32_t)(0x648948u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF4A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF490, __imp__sub_002EF490)

X86_FUNC(__imp__sub_002EF4B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF4B0 movss xmm0, dword ptr [0x00648948]
	{ uint32_t ea = (uint32_t)(0x648948u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF4B8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002EF4C0 movss [0x00648914], xmm0
	{ uint32_t ea = (uint32_t)(0x648914u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF4C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF4B0, __imp__sub_002EF4B0)

X86_FUNC(__imp__sub_002EF4D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF4D0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF4D8 movss [0x00648968], xmm0
	{ uint32_t ea = (uint32_t)(0x648968u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF4E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF4D0, __imp__sub_002EF4D0)

X86_FUNC(__imp__sub_002EF4F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF4F0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF4F8 movss [0x00648924], xmm0
	{ uint32_t ea = (uint32_t)(0x648924u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF4F0, __imp__sub_002EF4F0)

X86_FUNC(__imp__sub_002EF510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF510 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF518 movss [0x00648934], xmm0
	{ uint32_t ea = (uint32_t)(0x648934u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF510, __imp__sub_002EF510)

X86_FUNC(__imp__sub_002EF530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF530 movss xmm0, dword ptr [0x00648924]
	{ uint32_t ea = (uint32_t)(0x648924u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF538 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EF540 movss [0x00648970], xmm0
	{ uint32_t ea = (uint32_t)(0x648970u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF548 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF530, __imp__sub_002EF530)

X86_FUNC(__imp__sub_002EF550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF550 movss xmm0, dword ptr [0x00648934]
	{ uint32_t ea = (uint32_t)(0x648934u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF558 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EF560 movss [0x0064893C], xmm0
	{ uint32_t ea = (uint32_t)(0x64893Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF568 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF550, __imp__sub_002EF550)

X86_FUNC(__imp__sub_002EF570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF570 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF578 movss [0x00648958], xmm0
	{ uint32_t ea = (uint32_t)(0x648958u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF570, __imp__sub_002EF570)

X86_FUNC(__imp__sub_002EF590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF590 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF598 movss [0x00648964], xmm0
	{ uint32_t ea = (uint32_t)(0x648964u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF5A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF590, __imp__sub_002EF590)

X86_FUNC(__imp__sub_002EF5B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF5B0 movss xmm0, dword ptr [0x00648964]
	{ uint32_t ea = (uint32_t)(0x648964u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF5B8 movss [0x00648928], xmm0
	{ uint32_t ea = (uint32_t)(0x648928u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF5C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF5B0, __imp__sub_002EF5B0)

X86_FUNC(__imp__sub_002EF5D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF5D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF5D8 movss [0x00648930], xmm0
	{ uint32_t ea = (uint32_t)(0x648930u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF5E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF5D0, __imp__sub_002EF5D0)

X86_FUNC(__imp__sub_002EF5F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF5F0 movss xmm0, dword ptr [0x00648934]
	{ uint32_t ea = (uint32_t)(0x648934u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF5F8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EF600 movss [0x00648920], xmm0
	{ uint32_t ea = (uint32_t)(0x648920u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF608 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF5F0, __imp__sub_002EF5F0)

X86_FUNC(__imp__sub_002EF610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF610 movss xmm0, dword ptr [0x00648934]
	{ uint32_t ea = (uint32_t)(0x648934u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF618 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EF620 movss [0x00648940], xmm0
	{ uint32_t ea = (uint32_t)(0x648940u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF628 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF610, __imp__sub_002EF610)

X86_FUNC(__imp__sub_002EF630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF630 movss xmm0, dword ptr [0x00648934]
	{ uint32_t ea = (uint32_t)(0x648934u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF638 subss xmm0, [0x00648940]
	{ uint32_t ea = (uint32_t)(0x648940u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EF640 movss [0x00648938], xmm0
	{ uint32_t ea = (uint32_t)(0x648938u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF648 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF630, __imp__sub_002EF630)

X86_FUNC(__imp__sub_002EF650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF650 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF658 movss [0x00648974], xmm0
	{ uint32_t ea = (uint32_t)(0x648974u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF650, __imp__sub_002EF650)

X86_FUNC(__imp__sub_002EF670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF670 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF678 movss [0x006489AC], xmm0
	{ uint32_t ea = (uint32_t)(0x6489ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF670, __imp__sub_002EF670)

X86_FUNC(__imp__sub_002EF690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF690 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF698 movss [0x00648990], xmm0
	{ uint32_t ea = (uint32_t)(0x648990u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF6A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF690, __imp__sub_002EF690)

X86_FUNC(__imp__sub_002EF6B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF6B0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF6B8 movss [0x0064897C], xmm0
	{ uint32_t ea = (uint32_t)(0x64897Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF6C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF6B0, __imp__sub_002EF6B0)

X86_FUNC(__imp__sub_002EF6D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF6D0 movss xmm0, dword ptr [0x0064897C]
	{ uint32_t ea = (uint32_t)(0x64897Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF6D8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EF6E0 movss [0x006489D4], xmm0
	{ uint32_t ea = (uint32_t)(0x6489D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF6E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF6D0, __imp__sub_002EF6D0)

X86_FUNC(__imp__sub_002EF6F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF6F0 movss xmm0, dword ptr [0x0064897C]
	{ uint32_t ea = (uint32_t)(0x64897Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF6F8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EF700 movss [0x006489C8], xmm0
	{ uint32_t ea = (uint32_t)(0x6489C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF708 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF6F0, __imp__sub_002EF6F0)

X86_FUNC(__imp__sub_002EF710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF710 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF718 movss [0x006489B4], xmm0
	{ uint32_t ea = (uint32_t)(0x6489B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF710, __imp__sub_002EF710)

X86_FUNC(__imp__sub_002EF730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF730 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF738 movss [0x006489C4], xmm0
	{ uint32_t ea = (uint32_t)(0x6489C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF730, __imp__sub_002EF730)

X86_FUNC(__imp__sub_002EF750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF750 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF758 movss [0x006489BC], xmm0
	{ uint32_t ea = (uint32_t)(0x6489BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF750, __imp__sub_002EF750)

X86_FUNC(__imp__sub_002EF770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF770 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF778 movss [0x00648980], xmm0
	{ uint32_t ea = (uint32_t)(0x648980u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF780 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF770, __imp__sub_002EF770)

X86_FUNC(__imp__sub_002EF790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF790 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF798 movss [0x006489B8], xmm0
	{ uint32_t ea = (uint32_t)(0x6489B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF7A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF790, __imp__sub_002EF790)

X86_FUNC(__imp__sub_002EF7B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF7B0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF7B8 movss [0x006489B0], xmm0
	{ uint32_t ea = (uint32_t)(0x6489B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF7C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF7B0, __imp__sub_002EF7B0)

X86_FUNC(__imp__sub_002EF7D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF7D0 movss xmm0, dword ptr [0x006489B0]
	{ uint32_t ea = (uint32_t)(0x6489B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF7D8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002EF7E0 movss [0x00648978], xmm0
	{ uint32_t ea = (uint32_t)(0x648978u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF7E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF7D0, __imp__sub_002EF7D0)

X86_FUNC(__imp__sub_002EF7F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF7F0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF7F8 movss [0x006489D0], xmm0
	{ uint32_t ea = (uint32_t)(0x6489D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF7F0, __imp__sub_002EF7F0)

X86_FUNC(__imp__sub_002EF810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF810 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF818 movss [0x00648988], xmm0
	{ uint32_t ea = (uint32_t)(0x648988u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF810, __imp__sub_002EF810)

X86_FUNC(__imp__sub_002EF830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF830 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF838 movss [0x00648998], xmm0
	{ uint32_t ea = (uint32_t)(0x648998u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF830, __imp__sub_002EF830)

X86_FUNC(__imp__sub_002EF850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF850 movss xmm0, dword ptr [0x00648988]
	{ uint32_t ea = (uint32_t)(0x648988u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF858 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EF860 movss [0x006489D8], xmm0
	{ uint32_t ea = (uint32_t)(0x6489D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF868 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF850, __imp__sub_002EF850)

X86_FUNC(__imp__sub_002EF870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF870 movss xmm0, dword ptr [0x00648998]
	{ uint32_t ea = (uint32_t)(0x648998u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF878 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EF880 movss [0x006489A0], xmm0
	{ uint32_t ea = (uint32_t)(0x6489A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF888 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF870, __imp__sub_002EF870)

X86_FUNC(__imp__sub_002EF890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF890 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF898 movss [0x006489C0], xmm0
	{ uint32_t ea = (uint32_t)(0x6489C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF8A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF890, __imp__sub_002EF890)

X86_FUNC(__imp__sub_002EF8B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF8B0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF8B8 movss [0x006489CC], xmm0
	{ uint32_t ea = (uint32_t)(0x6489CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF8C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF8B0, __imp__sub_002EF8B0)

X86_FUNC(__imp__sub_002EF8D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF8D0 movss xmm0, dword ptr [0x006489CC]
	{ uint32_t ea = (uint32_t)(0x6489CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF8D8 movss [0x0064898C], xmm0
	{ uint32_t ea = (uint32_t)(0x64898Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF8E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF8D0, __imp__sub_002EF8D0)

X86_FUNC(__imp__sub_002EF8F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF8F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF8F8 movss [0x00648994], xmm0
	{ uint32_t ea = (uint32_t)(0x648994u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF8F0, __imp__sub_002EF8F0)

X86_FUNC(__imp__sub_002EF910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF910 movss xmm0, dword ptr [0x00648998]
	{ uint32_t ea = (uint32_t)(0x648998u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF918 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EF920 movss [0x00648984], xmm0
	{ uint32_t ea = (uint32_t)(0x648984u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF928 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF910, __imp__sub_002EF910)

X86_FUNC(__imp__sub_002EF930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF930 movss xmm0, dword ptr [0x00648998]
	{ uint32_t ea = (uint32_t)(0x648998u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF938 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EF940 movss [0x006489A4], xmm0
	{ uint32_t ea = (uint32_t)(0x6489A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF948 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF930, __imp__sub_002EF930)

X86_FUNC(__imp__sub_002EF950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF950 movss xmm0, dword ptr [0x00648998]
	{ uint32_t ea = (uint32_t)(0x648998u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF958 subss xmm0, [0x006489A4]
	{ uint32_t ea = (uint32_t)(0x6489A4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EF960 movss [0x0064899C], xmm0
	{ uint32_t ea = (uint32_t)(0x64899Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF968 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF950, __imp__sub_002EF950)

X86_FUNC(__imp__sub_002EF970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF970 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF978 movss [0x006489A8], xmm0
	{ uint32_t ea = (uint32_t)(0x6489A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF970, __imp__sub_002EF970)

X86_FUNC(__imp__sub_002EF990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF990 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF998 movss [0x00648A08], xmm0
	{ uint32_t ea = (uint32_t)(0x648A08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF9A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF990, __imp__sub_002EF990)

X86_FUNC(__imp__sub_002EF9B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF9B0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF9B8 movss [0x00648A1C], xmm0
	{ uint32_t ea = (uint32_t)(0x648A1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF9C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF9B0, __imp__sub_002EF9B0)

X86_FUNC(__imp__sub_002EF9D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF9D0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF9D8 movss [0x006489F0], xmm0
	{ uint32_t ea = (uint32_t)(0x6489F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EF9E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF9D0, __imp__sub_002EF9D0)

X86_FUNC(__imp__sub_002EF9F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EF9F0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EF9F8 movss [0x006489E4], xmm0
	{ uint32_t ea = (uint32_t)(0x6489E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFA00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EF9F0, __imp__sub_002EF9F0)

X86_FUNC(__imp__sub_002EFA10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFA10 movss xmm0, dword ptr [0x006489E4]
	{ uint32_t ea = (uint32_t)(0x6489E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFA18 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EFA20 movss [0x00648A38], xmm0
	{ uint32_t ea = (uint32_t)(0x648A38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFA28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFA10, __imp__sub_002EFA10)

X86_FUNC(__imp__sub_002EFA30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFA30 movss xmm0, dword ptr [0x006489E4]
	{ uint32_t ea = (uint32_t)(0x6489E4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFA38 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EFA40 movss [0x00648A2C], xmm0
	{ uint32_t ea = (uint32_t)(0x648A2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFA48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFA30, __imp__sub_002EFA30)

X86_FUNC(__imp__sub_002EFA50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFA50 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFA58 movss [0x00648A14], xmm0
	{ uint32_t ea = (uint32_t)(0x648A14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFA60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFA50, __imp__sub_002EFA50)

X86_FUNC(__imp__sub_002EFA70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFA70 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFA78 movss [0x00648A00], xmm0
	{ uint32_t ea = (uint32_t)(0x648A00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFA80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFA70, __imp__sub_002EFA70)

X86_FUNC(__imp__sub_002EFA90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFA90 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFA98 movss [0x00648A10], xmm0
	{ uint32_t ea = (uint32_t)(0x648A10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFAA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFA90, __imp__sub_002EFA90)

X86_FUNC(__imp__sub_002EFAB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFAB0 movss xmm0, dword ptr [0x00648A10]
	{ uint32_t ea = (uint32_t)(0x648A10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFAB8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002EFAC0 movss [0x00648A20], xmm0
	{ uint32_t ea = (uint32_t)(0x648A20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFAC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFAB0, __imp__sub_002EFAB0)

X86_FUNC(__imp__sub_002EFAD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFAD0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFAD8 movss [0x00648A0C], xmm0
	{ uint32_t ea = (uint32_t)(0x648A0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFAE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFAD0, __imp__sub_002EFAD0)

X86_FUNC(__imp__sub_002EFAF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFAF0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFAF8 movss [0x00648A24], xmm0
	{ uint32_t ea = (uint32_t)(0x648A24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFB00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFAF0, __imp__sub_002EFAF0)

X86_FUNC(__imp__sub_002EFB10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFB10 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFB18 movss [0x00648A34], xmm0
	{ uint32_t ea = (uint32_t)(0x648A34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFB20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFB10, __imp__sub_002EFB10)

X86_FUNC(__imp__sub_002EFB30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFB30 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFB38 movss [0x006489EC], xmm0
	{ uint32_t ea = (uint32_t)(0x6489ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFB40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFB30, __imp__sub_002EFB30)

X86_FUNC(__imp__sub_002EFB50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFB50 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFB58 movss [0x006489E8], xmm0
	{ uint32_t ea = (uint32_t)(0x6489E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFB60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFB50, __imp__sub_002EFB50)

X86_FUNC(__imp__sub_002EFB70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFB70 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFB78 movss [0x00648A18], xmm0
	{ uint32_t ea = (uint32_t)(0x648A18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFB80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFB70, __imp__sub_002EFB70)

X86_FUNC(__imp__sub_002EFB90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFB90 movss xmm0, dword ptr [0x006489E8]
	{ uint32_t ea = (uint32_t)(0x6489E8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFB98 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EFBA0 movss [0x00648A3C], xmm0
	{ uint32_t ea = (uint32_t)(0x648A3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFBA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFB90, __imp__sub_002EFB90)

X86_FUNC(__imp__sub_002EFBB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFBB0 movss xmm0, dword ptr [0x00648A18]
	{ uint32_t ea = (uint32_t)(0x648A18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFBB8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EFBC0 movss [0x006489FC], xmm0
	{ uint32_t ea = (uint32_t)(0x6489FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFBC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFBB0, __imp__sub_002EFBB0)

X86_FUNC(__imp__sub_002EFBD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFBD0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFBD8 movss [0x00648A28], xmm0
	{ uint32_t ea = (uint32_t)(0x648A28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFBE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFBD0, __imp__sub_002EFBD0)

X86_FUNC(__imp__sub_002EFBF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFBF0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFBF8 movss [0x00648A30], xmm0
	{ uint32_t ea = (uint32_t)(0x648A30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFC00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFBF0, __imp__sub_002EFBF0)

X86_FUNC(__imp__sub_002EFC10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFC10 movss xmm0, dword ptr [0x00648A30]
	{ uint32_t ea = (uint32_t)(0x648A30u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFC18 movss [0x006489E0], xmm0
	{ uint32_t ea = (uint32_t)(0x6489E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFC20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFC10, __imp__sub_002EFC10)

X86_FUNC(__imp__sub_002EFC30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFC30 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFC38 movss [0x006489F4], xmm0
	{ uint32_t ea = (uint32_t)(0x6489F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFC40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFC30, __imp__sub_002EFC30)

X86_FUNC(__imp__sub_002EFC50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFC50 movss xmm0, dword ptr [0x00648A18]
	{ uint32_t ea = (uint32_t)(0x648A18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFC58 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EFC60 movss [0x00648A04], xmm0
	{ uint32_t ea = (uint32_t)(0x648A04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFC68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFC50, __imp__sub_002EFC50)

X86_FUNC(__imp__sub_002EFC70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFC70 movss xmm0, dword ptr [0x00648A18]
	{ uint32_t ea = (uint32_t)(0x648A18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFC78 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EFC80 movss [0x006489F8], xmm0
	{ uint32_t ea = (uint32_t)(0x6489F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFC88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFC70, __imp__sub_002EFC70)

X86_FUNC(__imp__sub_002EFC90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFC90 movss xmm0, dword ptr [0x00648A18]
	{ uint32_t ea = (uint32_t)(0x648A18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFC98 subss xmm0, [0x006489F8]
	{ uint32_t ea = (uint32_t)(0x6489F8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EFCA0 movss [0x006489DC], xmm0
	{ uint32_t ea = (uint32_t)(0x6489DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFCA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFC90, __imp__sub_002EFC90)

X86_FUNC(__imp__sub_002EFCB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFCB0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFCB8 movss [0x00648A6C], xmm0
	{ uint32_t ea = (uint32_t)(0x648A6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFCC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFCB0, __imp__sub_002EFCB0)

X86_FUNC(__imp__sub_002EFCD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFCD0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFCD8 movss [0x00648A80], xmm0
	{ uint32_t ea = (uint32_t)(0x648A80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFCE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFCD0, __imp__sub_002EFCD0)

X86_FUNC(__imp__sub_002EFCF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFCF0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFCF8 movss [0x00648A54], xmm0
	{ uint32_t ea = (uint32_t)(0x648A54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFD00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFCF0, __imp__sub_002EFCF0)

X86_FUNC(__imp__sub_002EFD10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFD10 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFD18 movss [0x00648A48], xmm0
	{ uint32_t ea = (uint32_t)(0x648A48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFD20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFD10, __imp__sub_002EFD10)

X86_FUNC(__imp__sub_002EFD30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFD30 movss xmm0, dword ptr [0x00648A48]
	{ uint32_t ea = (uint32_t)(0x648A48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFD38 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EFD40 movss [0x00648A9C], xmm0
	{ uint32_t ea = (uint32_t)(0x648A9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFD48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFD30, __imp__sub_002EFD30)

X86_FUNC(__imp__sub_002EFD50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFD50 movss xmm0, dword ptr [0x00648A48]
	{ uint32_t ea = (uint32_t)(0x648A48u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFD58 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EFD60 movss [0x00648A90], xmm0
	{ uint32_t ea = (uint32_t)(0x648A90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFD68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFD50, __imp__sub_002EFD50)

X86_FUNC(__imp__sub_002EFD70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFD70 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFD78 movss [0x00648A78], xmm0
	{ uint32_t ea = (uint32_t)(0x648A78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFD80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFD70, __imp__sub_002EFD70)

X86_FUNC(__imp__sub_002EFD90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFD90 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFD98 movss [0x00648A64], xmm0
	{ uint32_t ea = (uint32_t)(0x648A64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFDA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFD90, __imp__sub_002EFD90)

X86_FUNC(__imp__sub_002EFDB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFDB0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFDB8 movss [0x00648A74], xmm0
	{ uint32_t ea = (uint32_t)(0x648A74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFDC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFDB0, __imp__sub_002EFDB0)

X86_FUNC(__imp__sub_002EFDD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFDD0 movss xmm0, dword ptr [0x00648A74]
	{ uint32_t ea = (uint32_t)(0x648A74u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFDD8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002EFDE0 movss [0x00648A84], xmm0
	{ uint32_t ea = (uint32_t)(0x648A84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFDE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFDD0, __imp__sub_002EFDD0)

X86_FUNC(__imp__sub_002EFDF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFDF0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFDF8 movss [0x00648A70], xmm0
	{ uint32_t ea = (uint32_t)(0x648A70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFE00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFDF0, __imp__sub_002EFDF0)

X86_FUNC(__imp__sub_002EFE10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFE10 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFE18 movss [0x00648A88], xmm0
	{ uint32_t ea = (uint32_t)(0x648A88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFE20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFE10, __imp__sub_002EFE10)

X86_FUNC(__imp__sub_002EFE30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFE30 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFE38 movss [0x00648A98], xmm0
	{ uint32_t ea = (uint32_t)(0x648A98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFE40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFE30, __imp__sub_002EFE30)

X86_FUNC(__imp__sub_002EFE50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFE50 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFE58 movss [0x00648A50], xmm0
	{ uint32_t ea = (uint32_t)(0x648A50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFE60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFE50, __imp__sub_002EFE50)

X86_FUNC(__imp__sub_002EFE70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFE70 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFE78 movss [0x00648A4C], xmm0
	{ uint32_t ea = (uint32_t)(0x648A4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFE80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFE70, __imp__sub_002EFE70)

X86_FUNC(__imp__sub_002EFE90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFE90 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFE98 movss [0x00648A7C], xmm0
	{ uint32_t ea = (uint32_t)(0x648A7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFEA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFE90, __imp__sub_002EFE90)

X86_FUNC(__imp__sub_002EFEB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFEB0 movss xmm0, dword ptr [0x00648A4C]
	{ uint32_t ea = (uint32_t)(0x648A4Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFEB8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EFEC0 movss [0x00648AA0], xmm0
	{ uint32_t ea = (uint32_t)(0x648AA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFEC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFEB0, __imp__sub_002EFEB0)

X86_FUNC(__imp__sub_002EFED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFED0 movss xmm0, dword ptr [0x00648A7C]
	{ uint32_t ea = (uint32_t)(0x648A7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFED8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EFEE0 movss [0x00648A60], xmm0
	{ uint32_t ea = (uint32_t)(0x648A60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFEE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFED0, __imp__sub_002EFED0)

X86_FUNC(__imp__sub_002EFEF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFEF0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFEF8 movss [0x00648A8C], xmm0
	{ uint32_t ea = (uint32_t)(0x648A8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFF00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFEF0, __imp__sub_002EFEF0)

X86_FUNC(__imp__sub_002EFF10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFF10 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFF18 movss [0x00648A94], xmm0
	{ uint32_t ea = (uint32_t)(0x648A94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFF20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFF10, __imp__sub_002EFF10)

X86_FUNC(__imp__sub_002EFF30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFF30 movss xmm0, dword ptr [0x00648A94]
	{ uint32_t ea = (uint32_t)(0x648A94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFF38 movss [0x00648A44], xmm0
	{ uint32_t ea = (uint32_t)(0x648A44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFF40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFF30, __imp__sub_002EFF30)

X86_FUNC(__imp__sub_002EFF50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFF50 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFF58 movss [0x00648A58], xmm0
	{ uint32_t ea = (uint32_t)(0x648A58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFF60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFF50, __imp__sub_002EFF50)

X86_FUNC(__imp__sub_002EFF70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFF70 movss xmm0, dword ptr [0x00648A7C]
	{ uint32_t ea = (uint32_t)(0x648A7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFF78 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EFF80 movss [0x00648A68], xmm0
	{ uint32_t ea = (uint32_t)(0x648A68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFF88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFF70, __imp__sub_002EFF70)

X86_FUNC(__imp__sub_002EFF90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFF90 movss xmm0, dword ptr [0x00648A7C]
	{ uint32_t ea = (uint32_t)(0x648A7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFF98 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002EFFA0 movss [0x00648A5C], xmm0
	{ uint32_t ea = (uint32_t)(0x648A5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFFA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFF90, __imp__sub_002EFF90)

X86_FUNC(__imp__sub_002EFFB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFFB0 movss xmm0, dword ptr [0x00648A7C]
	{ uint32_t ea = (uint32_t)(0x648A7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFFB8 subss xmm0, [0x00648A5C]
	{ uint32_t ea = (uint32_t)(0x648A5Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002EFFC0 movss [0x00648A40], xmm0
	{ uint32_t ea = (uint32_t)(0x648A40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFFC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFFB0, __imp__sub_002EFFB0)

X86_FUNC(__imp__sub_002EFFD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFFD0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFFD8 movss [0x00648AD0], xmm0
	{ uint32_t ea = (uint32_t)(0x648AD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002EFFE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFFD0, __imp__sub_002EFFD0)

X86_FUNC(__imp__sub_002EFFF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002EFFF0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002EFFF8 movss [0x00648AE4], xmm0
	{ uint32_t ea = (uint32_t)(0x648AE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002EFFF0, __imp__sub_002EFFF0)

X86_FUNC(__imp__sub_002F0010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0010 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0018 movss [0x00648ABC], xmm0
	{ uint32_t ea = (uint32_t)(0x648ABCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	{ X86_SAVE_FLAGS(); sub_002F0020(ctx, base); return; }
}
X86_WEAK_FUNC(sub_002F0010, __imp__sub_002F0010)

X86_FUNC(__imp__sub_002F0020) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0020, __imp__sub_002F0020)

X86_FUNC(__imp__sub_002F002A) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F002A int3
	x86_trap(ctx, 0x2F002A, "int3");
}
X86_WEAK_FUNC(sub_002F002A, __imp__sub_002F002A)

X86_FUNC(__imp__sub_002F002D) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F002D int3
	x86_trap(ctx, 0x2F002D, "int3");
}
X86_WEAK_FUNC(sub_002F002D, __imp__sub_002F002D)

X86_FUNC(__imp__sub_002F002F) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F002F int3
	x86_trap(ctx, 0x2F002F, "int3");
}
X86_WEAK_FUNC(sub_002F002F, __imp__sub_002F002F)

X86_FUNC(__imp__sub_002F0030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0030 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0038 movss [0x00648AAC], xmm0
	{ uint32_t ea = (uint32_t)(0x648AACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0030, __imp__sub_002F0030)

X86_FUNC(__imp__sub_002F0045) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0045 int3
	x86_trap(ctx, 0x2F0045, "int3");
}
X86_WEAK_FUNC(sub_002F0045, __imp__sub_002F0045)

X86_FUNC(__imp__sub_002F004F) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F004F int3
	x86_trap(ctx, 0x2F004F, "int3");
}
X86_WEAK_FUNC(sub_002F004F, __imp__sub_002F004F)

X86_FUNC(__imp__sub_002F0050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0050 movss xmm0, dword ptr [0x00648AAC]
	{ uint32_t ea = (uint32_t)(0x648AACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0058 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F0060 movss [0x00648B00], xmm0
	{ uint32_t ea = (uint32_t)(0x648B00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0068 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0050, __imp__sub_002F0050)

X86_FUNC(__imp__sub_002F0070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0070 movss xmm0, dword ptr [0x00648AAC]
	{ uint32_t ea = (uint32_t)(0x648AACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0078 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F0080 movss [0x00648AF4], xmm0
	{ uint32_t ea = (uint32_t)(0x648AF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0088 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0070, __imp__sub_002F0070)

X86_FUNC(__imp__sub_002F008F) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F008F int3
	x86_trap(ctx, 0x2F008F, "int3");
}
X86_WEAK_FUNC(sub_002F008F, __imp__sub_002F008F)

X86_FUNC(__imp__sub_002F0090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0090 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0098 movss [0x00648ADC], xmm0
	{ uint32_t ea = (uint32_t)(0x648ADCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F00A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0090, __imp__sub_002F0090)

X86_FUNC(__imp__sub_002F00B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F00B0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F00B8 movss [0x00648AEC], xmm0
	{ uint32_t ea = (uint32_t)(0x648AECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F00C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F00B0, __imp__sub_002F00B0)

X86_FUNC(__imp__sub_002F00D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F00D0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F00D8 movss [0x00648AB4], xmm0
	{ uint32_t ea = (uint32_t)(0x648AB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F00E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F00D0, __imp__sub_002F00D0)

X86_FUNC(__imp__sub_002F00F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F00F0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F00F8 movss [0x00648AE8], xmm0
	{ uint32_t ea = (uint32_t)(0x648AE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F00F0, __imp__sub_002F00F0)

X86_FUNC(__imp__sub_002F0110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0110 movss xmm0, dword ptr [0x00648AE8]
	{ uint32_t ea = (uint32_t)(0x648AE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0118 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F0120 movss [0x00648AD8], xmm0
	{ uint32_t ea = (uint32_t)(0x648AD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0128 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0110, __imp__sub_002F0110)

X86_FUNC(__imp__sub_002F0130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0130 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0138 movss [0x00648AD4], xmm0
	{ uint32_t ea = (uint32_t)(0x648AD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0140 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0130, __imp__sub_002F0130)

X86_FUNC(__imp__sub_002F0150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0150 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0158 movss [0x00648AFC], xmm0
	{ uint32_t ea = (uint32_t)(0x648AFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0150, __imp__sub_002F0150)

X86_FUNC(__imp__sub_002F0170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0170 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0178 movss [0x00648AB8], xmm0
	{ uint32_t ea = (uint32_t)(0x648AB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0170, __imp__sub_002F0170)

X86_FUNC(__imp__sub_002F0190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0190 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0198 movss [0x00648AB0], xmm0
	{ uint32_t ea = (uint32_t)(0x648AB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F01A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0190, __imp__sub_002F0190)

X86_FUNC(__imp__sub_002F01B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F01B0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F01B8 movss [0x00648AE0], xmm0
	{ uint32_t ea = (uint32_t)(0x648AE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F01C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F01B0, __imp__sub_002F01B0)

X86_FUNC(__imp__sub_002F01D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F01D0 movss xmm0, dword ptr [0x00648AB0]
	{ uint32_t ea = (uint32_t)(0x648AB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F01D8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F01E0 movss [0x00648B04], xmm0
	{ uint32_t ea = (uint32_t)(0x648B04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F01E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F01D0, __imp__sub_002F01D0)

X86_FUNC(__imp__sub_002F01F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F01F0 movss xmm0, dword ptr [0x00648AE0]
	{ uint32_t ea = (uint32_t)(0x648AE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F01F8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F0200 movss [0x00648AC8], xmm0
	{ uint32_t ea = (uint32_t)(0x648AC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0208 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F01F0, __imp__sub_002F01F0)

X86_FUNC(__imp__sub_002F0210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0210 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0218 movss [0x00648AF0], xmm0
	{ uint32_t ea = (uint32_t)(0x648AF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0220 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0210, __imp__sub_002F0210)

X86_FUNC(__imp__sub_002F0230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0230 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0238 movss [0x00648AF8], xmm0
	{ uint32_t ea = (uint32_t)(0x648AF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0230, __imp__sub_002F0230)

X86_FUNC(__imp__sub_002F0250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0250 movss xmm0, dword ptr [0x00648AF8]
	{ uint32_t ea = (uint32_t)(0x648AF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0258 movss [0x00648AA8], xmm0
	{ uint32_t ea = (uint32_t)(0x648AA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0250, __imp__sub_002F0250)

X86_FUNC(__imp__sub_002F0270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0270 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0278 movss [0x00648AC0], xmm0
	{ uint32_t ea = (uint32_t)(0x648AC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0280 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0270, __imp__sub_002F0270)

X86_FUNC(__imp__sub_002F0290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0290 movss xmm0, dword ptr [0x00648AE0]
	{ uint32_t ea = (uint32_t)(0x648AE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0298 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F02A0 movss [0x00648ACC], xmm0
	{ uint32_t ea = (uint32_t)(0x648ACCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F02A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0290, __imp__sub_002F0290)

X86_FUNC(__imp__sub_002F02B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F02B0 movss xmm0, dword ptr [0x00648AE0]
	{ uint32_t ea = (uint32_t)(0x648AE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F02B8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F02C0 movss [0x00648AC4], xmm0
	{ uint32_t ea = (uint32_t)(0x648AC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F02C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F02B0, __imp__sub_002F02B0)

X86_FUNC(__imp__sub_002F02D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F02D0 movss xmm0, dword ptr [0x00648AE0]
	{ uint32_t ea = (uint32_t)(0x648AE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F02D8 subss xmm0, [0x00648AC4]
	{ uint32_t ea = (uint32_t)(0x648AC4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F02E0 movss [0x00648AA4], xmm0
	{ uint32_t ea = (uint32_t)(0x648AA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F02E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F02D0, __imp__sub_002F02D0)

X86_FUNC(__imp__sub_002F02F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F02F0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F02F8 movss [0x00648B3C], xmm0
	{ uint32_t ea = (uint32_t)(0x648B3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0300 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F02F0, __imp__sub_002F02F0)

X86_FUNC(__imp__sub_002F0310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0310 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0318 movss [0x00648B20], xmm0
	{ uint32_t ea = (uint32_t)(0x648B20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0320 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0310, __imp__sub_002F0310)

X86_FUNC(__imp__sub_002F0330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0330 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0338 movss [0x00648B0C], xmm0
	{ uint32_t ea = (uint32_t)(0x648B0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0330, __imp__sub_002F0330)

X86_FUNC(__imp__sub_002F0350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0350 movss xmm0, dword ptr [0x00648B0C]
	{ uint32_t ea = (uint32_t)(0x648B0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0358 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F0360 movss [0x00648B64], xmm0
	{ uint32_t ea = (uint32_t)(0x648B64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0368 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0350, __imp__sub_002F0350)

X86_FUNC(__imp__sub_002F0370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0370 movss xmm0, dword ptr [0x00648B0C]
	{ uint32_t ea = (uint32_t)(0x648B0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0378 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F0380 movss [0x00648B58], xmm0
	{ uint32_t ea = (uint32_t)(0x648B58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0388 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0370, __imp__sub_002F0370)

X86_FUNC(__imp__sub_002F0390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0390 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0398 movss [0x00648B44], xmm0
	{ uint32_t ea = (uint32_t)(0x648B44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F03A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0390, __imp__sub_002F0390)

X86_FUNC(__imp__sub_002F03B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F03B0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F03B8 movss [0x00648B54], xmm0
	{ uint32_t ea = (uint32_t)(0x648B54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F03C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F03B0, __imp__sub_002F03B0)

X86_FUNC(__imp__sub_002F03D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F03D0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F03D8 movss [0x00648B4C], xmm0
	{ uint32_t ea = (uint32_t)(0x648B4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F03E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F03D0, __imp__sub_002F03D0)

X86_FUNC(__imp__sub_002F03F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F03F0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F03F8 movss [0x00648B10], xmm0
	{ uint32_t ea = (uint32_t)(0x648B10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0400 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F03F0, __imp__sub_002F03F0)

X86_FUNC(__imp__sub_002F0410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0410 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0418 movss [0x00648B48], xmm0
	{ uint32_t ea = (uint32_t)(0x648B48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0410, __imp__sub_002F0410)

X86_FUNC(__imp__sub_002F0430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0430 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0438 movss [0x00648B40], xmm0
	{ uint32_t ea = (uint32_t)(0x648B40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0430, __imp__sub_002F0430)

X86_FUNC(__imp__sub_002F0450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0450 movss xmm0, dword ptr [0x00648B40]
	{ uint32_t ea = (uint32_t)(0x648B40u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0458 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F0460 movss [0x00648B08], xmm0
	{ uint32_t ea = (uint32_t)(0x648B08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0468 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0450, __imp__sub_002F0450)

X86_FUNC(__imp__sub_002F0470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0470 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0478 movss [0x00648B60], xmm0
	{ uint32_t ea = (uint32_t)(0x648B60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0470, __imp__sub_002F0470)

X86_FUNC(__imp__sub_002F0490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0490 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0498 movss [0x00648B18], xmm0
	{ uint32_t ea = (uint32_t)(0x648B18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F04A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0490, __imp__sub_002F0490)

X86_FUNC(__imp__sub_002F04B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F04B0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F04B8 movss [0x00648B28], xmm0
	{ uint32_t ea = (uint32_t)(0x648B28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F04C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F04B0, __imp__sub_002F04B0)

X86_FUNC(__imp__sub_002F04D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F04D0 movss xmm0, dword ptr [0x00648B18]
	{ uint32_t ea = (uint32_t)(0x648B18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F04D8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F04E0 movss [0x00648B68], xmm0
	{ uint32_t ea = (uint32_t)(0x648B68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F04E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F04D0, __imp__sub_002F04D0)

X86_FUNC(__imp__sub_002F04F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F04F0 movss xmm0, dword ptr [0x00648B28]
	{ uint32_t ea = (uint32_t)(0x648B28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F04F8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F0500 movss [0x00648B30], xmm0
	{ uint32_t ea = (uint32_t)(0x648B30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0508 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F04F0, __imp__sub_002F04F0)

X86_FUNC(__imp__sub_002F0510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0510 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0518 movss [0x00648B50], xmm0
	{ uint32_t ea = (uint32_t)(0x648B50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0510, __imp__sub_002F0510)

X86_FUNC(__imp__sub_002F0530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0530 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0538 movss [0x00648B5C], xmm0
	{ uint32_t ea = (uint32_t)(0x648B5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0540 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0530, __imp__sub_002F0530)

X86_FUNC(__imp__sub_002F0550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0550 movss xmm0, dword ptr [0x00648B5C]
	{ uint32_t ea = (uint32_t)(0x648B5Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0558 movss [0x00648B1C], xmm0
	{ uint32_t ea = (uint32_t)(0x648B1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0550, __imp__sub_002F0550)

X86_FUNC(__imp__sub_002F0570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0570 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0578 movss [0x00648B24], xmm0
	{ uint32_t ea = (uint32_t)(0x648B24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0570, __imp__sub_002F0570)

X86_FUNC(__imp__sub_002F0590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0590 movss xmm0, dword ptr [0x00648B28]
	{ uint32_t ea = (uint32_t)(0x648B28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0598 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F05A0 movss [0x00648B14], xmm0
	{ uint32_t ea = (uint32_t)(0x648B14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F05A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0590, __imp__sub_002F0590)

X86_FUNC(__imp__sub_002F05B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F05B0 movss xmm0, dword ptr [0x00648B28]
	{ uint32_t ea = (uint32_t)(0x648B28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F05B8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F05C0 movss [0x00648B34], xmm0
	{ uint32_t ea = (uint32_t)(0x648B34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F05C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F05B0, __imp__sub_002F05B0)

X86_FUNC(__imp__sub_002F05D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F05D0 movss xmm0, dword ptr [0x00648B28]
	{ uint32_t ea = (uint32_t)(0x648B28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F05D8 subss xmm0, [0x00648B34]
	{ uint32_t ea = (uint32_t)(0x648B34u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F05E0 movss [0x00648B2C], xmm0
	{ uint32_t ea = (uint32_t)(0x648B2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F05E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F05D0, __imp__sub_002F05D0)

X86_FUNC(__imp__sub_002F05F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F05F0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F05F8 movss [0x00648B38], xmm0
	{ uint32_t ea = (uint32_t)(0x648B38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F05F0, __imp__sub_002F05F0)

X86_FUNC(__imp__sub_002F0610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0610 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0618 movss [0x00648BA0], xmm0
	{ uint32_t ea = (uint32_t)(0x648BA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0610, __imp__sub_002F0610)

X86_FUNC(__imp__sub_002F0630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0630 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0638 movss [0x00648B84], xmm0
	{ uint32_t ea = (uint32_t)(0x648B84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0630, __imp__sub_002F0630)

X86_FUNC(__imp__sub_002F0650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0650 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0658 movss [0x00648B70], xmm0
	{ uint32_t ea = (uint32_t)(0x648B70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0650, __imp__sub_002F0650)

X86_FUNC(__imp__sub_002F0670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0670 movss xmm0, dword ptr [0x00648B70]
	{ uint32_t ea = (uint32_t)(0x648B70u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0678 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F0680 movss [0x00648BC8], xmm0
	{ uint32_t ea = (uint32_t)(0x648BC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0688 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0670, __imp__sub_002F0670)

X86_FUNC(__imp__sub_002F0690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0690 movss xmm0, dword ptr [0x00648B70]
	{ uint32_t ea = (uint32_t)(0x648B70u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0698 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F06A0 movss [0x00648BBC], xmm0
	{ uint32_t ea = (uint32_t)(0x648BBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F06A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0690, __imp__sub_002F0690)

X86_FUNC(__imp__sub_002F06B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F06B0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F06B8 movss [0x00648BA8], xmm0
	{ uint32_t ea = (uint32_t)(0x648BA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F06C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F06B0, __imp__sub_002F06B0)

X86_FUNC(__imp__sub_002F06D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F06D0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F06D8 movss [0x00648BB8], xmm0
	{ uint32_t ea = (uint32_t)(0x648BB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F06E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F06D0, __imp__sub_002F06D0)

X86_FUNC(__imp__sub_002F06F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F06F0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F06F8 movss [0x00648BB0], xmm0
	{ uint32_t ea = (uint32_t)(0x648BB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F06F0, __imp__sub_002F06F0)

X86_FUNC(__imp__sub_002F0710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0710 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0718 movss [0x00648B74], xmm0
	{ uint32_t ea = (uint32_t)(0x648B74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0710, __imp__sub_002F0710)

X86_FUNC(__imp__sub_002F0730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0730 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0738 movss [0x00648BAC], xmm0
	{ uint32_t ea = (uint32_t)(0x648BACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0730, __imp__sub_002F0730)

X86_FUNC(__imp__sub_002F0750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0750 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0758 movss [0x00648BA4], xmm0
	{ uint32_t ea = (uint32_t)(0x648BA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0750, __imp__sub_002F0750)

X86_FUNC(__imp__sub_002F0770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0770 movss xmm0, dword ptr [0x00648BA4]
	{ uint32_t ea = (uint32_t)(0x648BA4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0778 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F0780 movss [0x00648B6C], xmm0
	{ uint32_t ea = (uint32_t)(0x648B6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0788 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0770, __imp__sub_002F0770)

X86_FUNC(__imp__sub_002F0790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0790 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0798 movss [0x00648BC4], xmm0
	{ uint32_t ea = (uint32_t)(0x648BC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F07A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0790, __imp__sub_002F0790)

X86_FUNC(__imp__sub_002F07B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F07B0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F07B8 movss [0x00648B7C], xmm0
	{ uint32_t ea = (uint32_t)(0x648B7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F07C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F07B0, __imp__sub_002F07B0)

X86_FUNC(__imp__sub_002F07D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F07D0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F07D8 movss [0x00648B8C], xmm0
	{ uint32_t ea = (uint32_t)(0x648B8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F07E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F07D0, __imp__sub_002F07D0)

X86_FUNC(__imp__sub_002F07F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F07F0 movss xmm0, dword ptr [0x00648B7C]
	{ uint32_t ea = (uint32_t)(0x648B7Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F07F8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F0800 movss [0x00648BCC], xmm0
	{ uint32_t ea = (uint32_t)(0x648BCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0808 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F07F0, __imp__sub_002F07F0)

X86_FUNC(__imp__sub_002F0810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0810 movss xmm0, dword ptr [0x00648B8C]
	{ uint32_t ea = (uint32_t)(0x648B8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0818 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F0820 movss [0x00648B94], xmm0
	{ uint32_t ea = (uint32_t)(0x648B94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0828 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0810, __imp__sub_002F0810)

X86_FUNC(__imp__sub_002F0830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0830 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0838 movss [0x00648BB4], xmm0
	{ uint32_t ea = (uint32_t)(0x648BB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0830, __imp__sub_002F0830)

X86_FUNC(__imp__sub_002F0850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0850 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0858 movss [0x00648BC0], xmm0
	{ uint32_t ea = (uint32_t)(0x648BC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0850, __imp__sub_002F0850)

X86_FUNC(__imp__sub_002F0870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0870 movss xmm0, dword ptr [0x00648BC0]
	{ uint32_t ea = (uint32_t)(0x648BC0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0878 movss [0x00648B80], xmm0
	{ uint32_t ea = (uint32_t)(0x648B80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0880 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0870, __imp__sub_002F0870)

X86_FUNC(__imp__sub_002F0890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0890 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0898 movss [0x00648B88], xmm0
	{ uint32_t ea = (uint32_t)(0x648B88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F08A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0890, __imp__sub_002F0890)

X86_FUNC(__imp__sub_002F08B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F08B0 movss xmm0, dword ptr [0x00648B8C]
	{ uint32_t ea = (uint32_t)(0x648B8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F08B8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F08C0 movss [0x00648B78], xmm0
	{ uint32_t ea = (uint32_t)(0x648B78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F08C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F08B0, __imp__sub_002F08B0)

X86_FUNC(__imp__sub_002F08D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F08D0 movss xmm0, dword ptr [0x00648B8C]
	{ uint32_t ea = (uint32_t)(0x648B8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F08D8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F08E0 movss [0x00648B98], xmm0
	{ uint32_t ea = (uint32_t)(0x648B98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F08E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F08D0, __imp__sub_002F08D0)

X86_FUNC(__imp__sub_002F08F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F08F0 movss xmm0, dword ptr [0x00648B8C]
	{ uint32_t ea = (uint32_t)(0x648B8Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F08F8 subss xmm0, [0x00648B98]
	{ uint32_t ea = (uint32_t)(0x648B98u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F0900 movss [0x00648B90], xmm0
	{ uint32_t ea = (uint32_t)(0x648B90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0908 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F08F0, __imp__sub_002F08F0)

X86_FUNC(__imp__sub_002F0910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0910 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0918 movss [0x00648B9C], xmm0
	{ uint32_t ea = (uint32_t)(0x648B9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0910, __imp__sub_002F0910)

X86_FUNC(__imp__sub_002F0930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0930 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0938 movss [0x00648C04], xmm0
	{ uint32_t ea = (uint32_t)(0x648C04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0930, __imp__sub_002F0930)

X86_FUNC(__imp__sub_002F0950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0950 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0958 movss [0x00648BE8], xmm0
	{ uint32_t ea = (uint32_t)(0x648BE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0950, __imp__sub_002F0950)

X86_FUNC(__imp__sub_002F0970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0970 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0978 movss [0x00648BD4], xmm0
	{ uint32_t ea = (uint32_t)(0x648BD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0970, __imp__sub_002F0970)

X86_FUNC(__imp__sub_002F0990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0990 movss xmm0, dword ptr [0x00648BD4]
	{ uint32_t ea = (uint32_t)(0x648BD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0998 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F09A0 movss [0x00648C2C], xmm0
	{ uint32_t ea = (uint32_t)(0x648C2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F09A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0990, __imp__sub_002F0990)

X86_FUNC(__imp__sub_002F09B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F09B0 movss xmm0, dword ptr [0x00648BD4]
	{ uint32_t ea = (uint32_t)(0x648BD4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F09B8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F09C0 movss [0x00648C20], xmm0
	{ uint32_t ea = (uint32_t)(0x648C20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F09C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F09B0, __imp__sub_002F09B0)

X86_FUNC(__imp__sub_002F09D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F09D0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F09D8 movss [0x00648C0C], xmm0
	{ uint32_t ea = (uint32_t)(0x648C0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F09E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F09D0, __imp__sub_002F09D0)

X86_FUNC(__imp__sub_002F09F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F09F0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F09F8 movss [0x00648C1C], xmm0
	{ uint32_t ea = (uint32_t)(0x648C1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0A00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F09F0, __imp__sub_002F09F0)

X86_FUNC(__imp__sub_002F0A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0A10 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0A18 movss [0x00648C14], xmm0
	{ uint32_t ea = (uint32_t)(0x648C14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0A20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0A10, __imp__sub_002F0A10)

X86_FUNC(__imp__sub_002F0A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0A30 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0A38 movss [0x00648BD8], xmm0
	{ uint32_t ea = (uint32_t)(0x648BD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0A40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0A30, __imp__sub_002F0A30)

X86_FUNC(__imp__sub_002F0A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0A50 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0A58 movss [0x00648C10], xmm0
	{ uint32_t ea = (uint32_t)(0x648C10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0A60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0A50, __imp__sub_002F0A50)

X86_FUNC(__imp__sub_002F0A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0A70 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0A78 movss [0x00648C08], xmm0
	{ uint32_t ea = (uint32_t)(0x648C08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0A80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0A70, __imp__sub_002F0A70)

X86_FUNC(__imp__sub_002F0A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0A90 movss xmm0, dword ptr [0x00648C08]
	{ uint32_t ea = (uint32_t)(0x648C08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0A98 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F0AA0 movss [0x00648BD0], xmm0
	{ uint32_t ea = (uint32_t)(0x648BD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0AA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0A90, __imp__sub_002F0A90)

X86_FUNC(__imp__sub_002F0AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0AB0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0AB8 movss [0x00648C28], xmm0
	{ uint32_t ea = (uint32_t)(0x648C28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0AC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0AB0, __imp__sub_002F0AB0)

X86_FUNC(__imp__sub_002F0AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0AD0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0AD8 movss [0x00648BE0], xmm0
	{ uint32_t ea = (uint32_t)(0x648BE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0AE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0AD0, __imp__sub_002F0AD0)

X86_FUNC(__imp__sub_002F0AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0AF0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0AF8 movss [0x00648BF0], xmm0
	{ uint32_t ea = (uint32_t)(0x648BF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0B00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0AF0, __imp__sub_002F0AF0)

X86_FUNC(__imp__sub_002F0B10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0B10 movss xmm0, dword ptr [0x00648BE0]
	{ uint32_t ea = (uint32_t)(0x648BE0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0B18 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F0B20 movss [0x00648C30], xmm0
	{ uint32_t ea = (uint32_t)(0x648C30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0B28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0B10, __imp__sub_002F0B10)

X86_FUNC(__imp__sub_002F0B30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0B30 movss xmm0, dword ptr [0x00648BF0]
	{ uint32_t ea = (uint32_t)(0x648BF0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0B38 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F0B40 movss [0x00648BF8], xmm0
	{ uint32_t ea = (uint32_t)(0x648BF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0B48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0B30, __imp__sub_002F0B30)

X86_FUNC(__imp__sub_002F0B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0B50 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0B58 movss [0x00648C18], xmm0
	{ uint32_t ea = (uint32_t)(0x648C18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0B60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0B50, __imp__sub_002F0B50)

X86_FUNC(__imp__sub_002F0B70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0B70 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0B78 movss [0x00648C24], xmm0
	{ uint32_t ea = (uint32_t)(0x648C24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0B80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0B70, __imp__sub_002F0B70)

X86_FUNC(__imp__sub_002F0B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0B90 movss xmm0, dword ptr [0x00648C24]
	{ uint32_t ea = (uint32_t)(0x648C24u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0B98 movss [0x00648BE4], xmm0
	{ uint32_t ea = (uint32_t)(0x648BE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0BA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0B90, __imp__sub_002F0B90)

X86_FUNC(__imp__sub_002F0BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0BB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0BB8 movss [0x00648BEC], xmm0
	{ uint32_t ea = (uint32_t)(0x648BECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0BC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0BB0, __imp__sub_002F0BB0)

X86_FUNC(__imp__sub_002F0BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0BD0 movss xmm0, dword ptr [0x00648BF0]
	{ uint32_t ea = (uint32_t)(0x648BF0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0BD8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F0BE0 movss [0x00648BDC], xmm0
	{ uint32_t ea = (uint32_t)(0x648BDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0BE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0BD0, __imp__sub_002F0BD0)

X86_FUNC(__imp__sub_002F0BF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0BF0 movss xmm0, dword ptr [0x00648BF0]
	{ uint32_t ea = (uint32_t)(0x648BF0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0BF8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F0C00 movss [0x00648BFC], xmm0
	{ uint32_t ea = (uint32_t)(0x648BFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0C08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0BF0, __imp__sub_002F0BF0)

X86_FUNC(__imp__sub_002F0C10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0C10 movss xmm0, dword ptr [0x00648BF0]
	{ uint32_t ea = (uint32_t)(0x648BF0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0C18 subss xmm0, [0x00648BFC]
	{ uint32_t ea = (uint32_t)(0x648BFCu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F0C20 movss [0x00648BF4], xmm0
	{ uint32_t ea = (uint32_t)(0x648BF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0C28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0C10, __imp__sub_002F0C10)

X86_FUNC(__imp__sub_002F0C30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0C30 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0C38 movss [0x00648C00], xmm0
	{ uint32_t ea = (uint32_t)(0x648C00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0C40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0C30, __imp__sub_002F0C30)

X86_FUNC(__imp__sub_002F0C50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0C50 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0C58 movss [0x00648C64], xmm0
	{ uint32_t ea = (uint32_t)(0x648C64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0C60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0C50, __imp__sub_002F0C50)

X86_FUNC(__imp__sub_002F0C70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0C70 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0C78 movss [0x00648C74], xmm0
	{ uint32_t ea = (uint32_t)(0x648C74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0C80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0C70, __imp__sub_002F0C70)

X86_FUNC(__imp__sub_002F0C90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0C90 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0C98 movss [0x00648C48], xmm0
	{ uint32_t ea = (uint32_t)(0x648C48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0CA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0C90, __imp__sub_002F0C90)

X86_FUNC(__imp__sub_002F0CB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0CB0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0CB8 movss [0x00648C38], xmm0
	{ uint32_t ea = (uint32_t)(0x648C38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0CC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0CB0, __imp__sub_002F0CB0)

X86_FUNC(__imp__sub_002F0CD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0CD0 movss xmm0, dword ptr [0x00648C38]
	{ uint32_t ea = (uint32_t)(0x648C38u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0CD8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F0CE0 movss [0x00648C90], xmm0
	{ uint32_t ea = (uint32_t)(0x648C90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0CE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0CD0, __imp__sub_002F0CD0)

X86_FUNC(__imp__sub_002F0CF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0CF0 movss xmm0, dword ptr [0x00648C38]
	{ uint32_t ea = (uint32_t)(0x648C38u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0CF8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F0D00 movss [0x00648C84], xmm0
	{ uint32_t ea = (uint32_t)(0x648C84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0D08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0CF0, __imp__sub_002F0CF0)

X86_FUNC(__imp__sub_002F0D10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0D10 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0D18 movss [0x00648C70], xmm0
	{ uint32_t ea = (uint32_t)(0x648C70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0D20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0D10, __imp__sub_002F0D10)

X86_FUNC(__imp__sub_002F0D30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0D30 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0D38 movss [0x00648C5C], xmm0
	{ uint32_t ea = (uint32_t)(0x648C5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0D40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0D30, __imp__sub_002F0D30)

X86_FUNC(__imp__sub_002F0D50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0D50 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0D58 movss [0x00648C6C], xmm0
	{ uint32_t ea = (uint32_t)(0x648C6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0D60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0D50, __imp__sub_002F0D50)

X86_FUNC(__imp__sub_002F0D70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0D70 movss xmm0, dword ptr [0x00648C6C]
	{ uint32_t ea = (uint32_t)(0x648C6Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0D78 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F0D80 movss [0x00648C78], xmm0
	{ uint32_t ea = (uint32_t)(0x648C78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0D88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0D70, __imp__sub_002F0D70)

X86_FUNC(__imp__sub_002F0D90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0D90 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0D98 movss [0x00648C7C], xmm0
	{ uint32_t ea = (uint32_t)(0x648C7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0DA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0D90, __imp__sub_002F0D90)

X86_FUNC(__imp__sub_002F0DB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0DB0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0DB8 movss [0x00648C34], xmm0
	{ uint32_t ea = (uint32_t)(0x648C34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0DC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0DB0, __imp__sub_002F0DB0)

X86_FUNC(__imp__sub_002F0DD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0DD0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0DD8 movss [0x00648C8C], xmm0
	{ uint32_t ea = (uint32_t)(0x648C8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0DE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0DD0, __imp__sub_002F0DD0)

X86_FUNC(__imp__sub_002F0DF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0DF0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0DF8 movss [0x00648C40], xmm0
	{ uint32_t ea = (uint32_t)(0x648C40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0E00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0DF0, __imp__sub_002F0DF0)

X86_FUNC(__imp__sub_002F0E10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0E10 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0E18 movss [0x00648C50], xmm0
	{ uint32_t ea = (uint32_t)(0x648C50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0E20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0E10, __imp__sub_002F0E10)

X86_FUNC(__imp__sub_002F0E30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0E30 movss xmm0, dword ptr [0x00648C40]
	{ uint32_t ea = (uint32_t)(0x648C40u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0E38 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F0E40 movss [0x00648C94], xmm0
	{ uint32_t ea = (uint32_t)(0x648C94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0E48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0E30, __imp__sub_002F0E30)

X86_FUNC(__imp__sub_002F0E50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0E50 movss xmm0, dword ptr [0x00648C50]
	{ uint32_t ea = (uint32_t)(0x648C50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0E58 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F0E60 movss [0x00648C58], xmm0
	{ uint32_t ea = (uint32_t)(0x648C58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0E68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0E50, __imp__sub_002F0E50)

X86_FUNC(__imp__sub_002F0E70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0E70 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0E78 movss [0x00648C80], xmm0
	{ uint32_t ea = (uint32_t)(0x648C80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0E80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0E70, __imp__sub_002F0E70)

X86_FUNC(__imp__sub_002F0E90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0E90 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0E98 movss [0x00648C88], xmm0
	{ uint32_t ea = (uint32_t)(0x648C88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0EA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0E90, __imp__sub_002F0E90)

X86_FUNC(__imp__sub_002F0EB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0EB0 movss xmm0, dword ptr [0x00648C88]
	{ uint32_t ea = (uint32_t)(0x648C88u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0EB8 movss [0x00648C44], xmm0
	{ uint32_t ea = (uint32_t)(0x648C44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0EC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0EB0, __imp__sub_002F0EB0)

X86_FUNC(__imp__sub_002F0ED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0ED0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0ED8 movss [0x00648C4C], xmm0
	{ uint32_t ea = (uint32_t)(0x648C4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0EE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0ED0, __imp__sub_002F0ED0)

X86_FUNC(__imp__sub_002F0EF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0EF0 movss xmm0, dword ptr [0x00648C50]
	{ uint32_t ea = (uint32_t)(0x648C50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0EF8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F0F00 movss [0x00648C3C], xmm0
	{ uint32_t ea = (uint32_t)(0x648C3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0F08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0EF0, __imp__sub_002F0EF0)

X86_FUNC(__imp__sub_002F0F10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0F10 movss xmm0, dword ptr [0x00648C50]
	{ uint32_t ea = (uint32_t)(0x648C50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0F18 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F0F20 movss [0x00648C60], xmm0
	{ uint32_t ea = (uint32_t)(0x648C60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0F28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0F10, __imp__sub_002F0F10)

X86_FUNC(__imp__sub_002F0F30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0F30 movss xmm0, dword ptr [0x00648C50]
	{ uint32_t ea = (uint32_t)(0x648C50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0F38 subss xmm0, [0x00648C60]
	{ uint32_t ea = (uint32_t)(0x648C60u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F0F40 movss [0x00648C54], xmm0
	{ uint32_t ea = (uint32_t)(0x648C54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0F48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0F30, __imp__sub_002F0F30)

X86_FUNC(__imp__sub_002F0F50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0F50 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0F58 movss [0x00648C68], xmm0
	{ uint32_t ea = (uint32_t)(0x648C68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0F60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0F50, __imp__sub_002F0F50)

X86_FUNC(__imp__sub_002F0F70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0F70 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0F78 movss [0x00648CCC], xmm0
	{ uint32_t ea = (uint32_t)(0x648CCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0F80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0F70, __imp__sub_002F0F70)

X86_FUNC(__imp__sub_002F0F90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0F90 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0F98 movss [0x00648CB0], xmm0
	{ uint32_t ea = (uint32_t)(0x648CB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0FA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0F90, __imp__sub_002F0F90)

X86_FUNC(__imp__sub_002F0FB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0FB0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0FB8 movss [0x00648C9C], xmm0
	{ uint32_t ea = (uint32_t)(0x648C9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0FC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0FB0, __imp__sub_002F0FB0)

X86_FUNC(__imp__sub_002F0FD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0FD0 movss xmm0, dword ptr [0x00648C9C]
	{ uint32_t ea = (uint32_t)(0x648C9Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0FD8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F0FE0 movss [0x00648CF4], xmm0
	{ uint32_t ea = (uint32_t)(0x648CF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F0FE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0FD0, __imp__sub_002F0FD0)

X86_FUNC(__imp__sub_002F0FF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F0FF0 movss xmm0, dword ptr [0x00648C9C]
	{ uint32_t ea = (uint32_t)(0x648C9Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F0FF8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F1000 movss [0x00648CE8], xmm0
	{ uint32_t ea = (uint32_t)(0x648CE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1008 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F0FF0, __imp__sub_002F0FF0)

X86_FUNC(__imp__sub_002F1010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1010 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1018 movss [0x00648CD4], xmm0
	{ uint32_t ea = (uint32_t)(0x648CD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1010, __imp__sub_002F1010)

X86_FUNC(__imp__sub_002F1030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1030 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1038 movss [0x00648CE4], xmm0
	{ uint32_t ea = (uint32_t)(0x648CE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1030, __imp__sub_002F1030)

X86_FUNC(__imp__sub_002F1050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1050 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1058 movss [0x00648CDC], xmm0
	{ uint32_t ea = (uint32_t)(0x648CDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1050, __imp__sub_002F1050)

X86_FUNC(__imp__sub_002F1070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1070 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1078 movss [0x00648CA0], xmm0
	{ uint32_t ea = (uint32_t)(0x648CA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1070, __imp__sub_002F1070)

X86_FUNC(__imp__sub_002F1090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1090 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1098 movss [0x00648CD8], xmm0
	{ uint32_t ea = (uint32_t)(0x648CD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F10A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1090, __imp__sub_002F1090)

X86_FUNC(__imp__sub_002F10B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F10B0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F10B8 movss [0x00648CD0], xmm0
	{ uint32_t ea = (uint32_t)(0x648CD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F10C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F10B0, __imp__sub_002F10B0)

X86_FUNC(__imp__sub_002F10D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F10D0 movss xmm0, dword ptr [0x00648CD0]
	{ uint32_t ea = (uint32_t)(0x648CD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F10D8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F10E0 movss [0x00648C98], xmm0
	{ uint32_t ea = (uint32_t)(0x648C98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F10E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F10D0, __imp__sub_002F10D0)

X86_FUNC(__imp__sub_002F10F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F10F0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F10F8 movss [0x00648CF0], xmm0
	{ uint32_t ea = (uint32_t)(0x648CF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F10F0, __imp__sub_002F10F0)

X86_FUNC(__imp__sub_002F1110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1110 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1118 movss [0x00648CA8], xmm0
	{ uint32_t ea = (uint32_t)(0x648CA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1110, __imp__sub_002F1110)

X86_FUNC(__imp__sub_002F1130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1130 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1138 movss [0x00648CB8], xmm0
	{ uint32_t ea = (uint32_t)(0x648CB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1140 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1130, __imp__sub_002F1130)

X86_FUNC(__imp__sub_002F1150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1150 movss xmm0, dword ptr [0x00648CA8]
	{ uint32_t ea = (uint32_t)(0x648CA8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1158 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F1160 movss [0x00648CF8], xmm0
	{ uint32_t ea = (uint32_t)(0x648CF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1168 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1150, __imp__sub_002F1150)

X86_FUNC(__imp__sub_002F1170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1170 movss xmm0, dword ptr [0x00648CB8]
	{ uint32_t ea = (uint32_t)(0x648CB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1178 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F1180 movss [0x00648CC0], xmm0
	{ uint32_t ea = (uint32_t)(0x648CC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1188 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1170, __imp__sub_002F1170)

X86_FUNC(__imp__sub_002F1190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1190 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1198 movss [0x00648CE0], xmm0
	{ uint32_t ea = (uint32_t)(0x648CE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F11A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1190, __imp__sub_002F1190)

X86_FUNC(__imp__sub_002F11B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F11B0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F11B8 movss [0x00648CEC], xmm0
	{ uint32_t ea = (uint32_t)(0x648CECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F11C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F11B0, __imp__sub_002F11B0)

X86_FUNC(__imp__sub_002F11D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F11D0 movss xmm0, dword ptr [0x00648CEC]
	{ uint32_t ea = (uint32_t)(0x648CECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F11D8 movss [0x00648CAC], xmm0
	{ uint32_t ea = (uint32_t)(0x648CACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F11E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F11D0, __imp__sub_002F11D0)

X86_FUNC(__imp__sub_002F11F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F11F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F11F8 movss [0x00648CB4], xmm0
	{ uint32_t ea = (uint32_t)(0x648CB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1200 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F11F0, __imp__sub_002F11F0)

X86_FUNC(__imp__sub_002F1210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1210 movss xmm0, dword ptr [0x00648CB8]
	{ uint32_t ea = (uint32_t)(0x648CB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1218 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F1220 movss [0x00648CA4], xmm0
	{ uint32_t ea = (uint32_t)(0x648CA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1228 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1210, __imp__sub_002F1210)

X86_FUNC(__imp__sub_002F1230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1230 movss xmm0, dword ptr [0x00648CB8]
	{ uint32_t ea = (uint32_t)(0x648CB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1238 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F1240 movss [0x00648CC4], xmm0
	{ uint32_t ea = (uint32_t)(0x648CC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1248 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1230, __imp__sub_002F1230)

X86_FUNC(__imp__sub_002F1250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1250 movss xmm0, dword ptr [0x00648CB8]
	{ uint32_t ea = (uint32_t)(0x648CB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1258 subss xmm0, [0x00648CC4]
	{ uint32_t ea = (uint32_t)(0x648CC4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F1260 movss [0x00648CBC], xmm0
	{ uint32_t ea = (uint32_t)(0x648CBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1268 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1250, __imp__sub_002F1250)

X86_FUNC(__imp__sub_002F1270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1270 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1278 movss [0x00648CC8], xmm0
	{ uint32_t ea = (uint32_t)(0x648CC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1280 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1270, __imp__sub_002F1270)

X86_FUNC(__imp__sub_002F1290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1290 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1298 movss [0x00648D2C], xmm0
	{ uint32_t ea = (uint32_t)(0x648D2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F12A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1290, __imp__sub_002F1290)

X86_FUNC(__imp__sub_002F12B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F12B0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F12B8 movss [0x00648D3C], xmm0
	{ uint32_t ea = (uint32_t)(0x648D3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F12C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F12B0, __imp__sub_002F12B0)

X86_FUNC(__imp__sub_002F12D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F12D0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F12D8 movss [0x00648D10], xmm0
	{ uint32_t ea = (uint32_t)(0x648D10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F12E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F12D0, __imp__sub_002F12D0)

X86_FUNC(__imp__sub_002F12F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F12F0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F12F8 movss [0x00648D00], xmm0
	{ uint32_t ea = (uint32_t)(0x648D00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1300 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F12F0, __imp__sub_002F12F0)

X86_FUNC(__imp__sub_002F1310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1310 movss xmm0, dword ptr [0x00648D00]
	{ uint32_t ea = (uint32_t)(0x648D00u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1318 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F1320 movss [0x00648D58], xmm0
	{ uint32_t ea = (uint32_t)(0x648D58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1328 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1310, __imp__sub_002F1310)

X86_FUNC(__imp__sub_002F1330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1330 movss xmm0, dword ptr [0x00648D00]
	{ uint32_t ea = (uint32_t)(0x648D00u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1338 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F1340 movss [0x00648D4C], xmm0
	{ uint32_t ea = (uint32_t)(0x648D4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1348 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1330, __imp__sub_002F1330)

X86_FUNC(__imp__sub_002F1350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1350 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1358 movss [0x00648D38], xmm0
	{ uint32_t ea = (uint32_t)(0x648D38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1350, __imp__sub_002F1350)

X86_FUNC(__imp__sub_002F1370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1370 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1378 movss [0x00648D24], xmm0
	{ uint32_t ea = (uint32_t)(0x648D24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1370, __imp__sub_002F1370)

X86_FUNC(__imp__sub_002F1390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1390 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1398 movss [0x00648D34], xmm0
	{ uint32_t ea = (uint32_t)(0x648D34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F13A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1390, __imp__sub_002F1390)

X86_FUNC(__imp__sub_002F13B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F13B0 movss xmm0, dword ptr [0x00648D34]
	{ uint32_t ea = (uint32_t)(0x648D34u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F13B8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F13C0 movss [0x00648D40], xmm0
	{ uint32_t ea = (uint32_t)(0x648D40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F13C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F13B0, __imp__sub_002F13B0)

X86_FUNC(__imp__sub_002F13D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F13D0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F13D8 movss [0x00648D44], xmm0
	{ uint32_t ea = (uint32_t)(0x648D44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F13E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F13D0, __imp__sub_002F13D0)

X86_FUNC(__imp__sub_002F13F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F13F0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F13F8 movss [0x00648CFC], xmm0
	{ uint32_t ea = (uint32_t)(0x648CFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1400 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F13F0, __imp__sub_002F13F0)

X86_FUNC(__imp__sub_002F1410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1410 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1418 movss [0x00648D54], xmm0
	{ uint32_t ea = (uint32_t)(0x648D54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1410, __imp__sub_002F1410)

X86_FUNC(__imp__sub_002F1430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1430 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1438 movss [0x00648D08], xmm0
	{ uint32_t ea = (uint32_t)(0x648D08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1430, __imp__sub_002F1430)

X86_FUNC(__imp__sub_002F1450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1450 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1458 movss [0x00648D18], xmm0
	{ uint32_t ea = (uint32_t)(0x648D18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1450, __imp__sub_002F1450)

X86_FUNC(__imp__sub_002F1470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1470 movss xmm0, dword ptr [0x00648D08]
	{ uint32_t ea = (uint32_t)(0x648D08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1478 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F1480 movss [0x00648D5C], xmm0
	{ uint32_t ea = (uint32_t)(0x648D5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1488 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1470, __imp__sub_002F1470)

X86_FUNC(__imp__sub_002F1490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1490 movss xmm0, dword ptr [0x00648D18]
	{ uint32_t ea = (uint32_t)(0x648D18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1498 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F14A0 movss [0x00648D20], xmm0
	{ uint32_t ea = (uint32_t)(0x648D20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F14A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1490, __imp__sub_002F1490)

X86_FUNC(__imp__sub_002F14B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F14B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F14B8 movss [0x00648D48], xmm0
	{ uint32_t ea = (uint32_t)(0x648D48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F14C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F14B0, __imp__sub_002F14B0)

X86_FUNC(__imp__sub_002F14D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F14D0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F14D8 movss [0x00648D50], xmm0
	{ uint32_t ea = (uint32_t)(0x648D50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F14E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F14D0, __imp__sub_002F14D0)

X86_FUNC(__imp__sub_002F14F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F14F0 movss xmm0, dword ptr [0x00648D50]
	{ uint32_t ea = (uint32_t)(0x648D50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F14F8 movss [0x00648D0C], xmm0
	{ uint32_t ea = (uint32_t)(0x648D0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F14F0, __imp__sub_002F14F0)

X86_FUNC(__imp__sub_002F1510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1510 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1518 movss [0x00648D14], xmm0
	{ uint32_t ea = (uint32_t)(0x648D14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1510, __imp__sub_002F1510)

X86_FUNC(__imp__sub_002F1530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1530 movss xmm0, dword ptr [0x00648D18]
	{ uint32_t ea = (uint32_t)(0x648D18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1538 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F1540 movss [0x00648D04], xmm0
	{ uint32_t ea = (uint32_t)(0x648D04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1548 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1530, __imp__sub_002F1530)

X86_FUNC(__imp__sub_002F1550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1550 movss xmm0, dword ptr [0x00648D18]
	{ uint32_t ea = (uint32_t)(0x648D18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1558 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F1560 movss [0x00648D28], xmm0
	{ uint32_t ea = (uint32_t)(0x648D28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1568 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1550, __imp__sub_002F1550)

X86_FUNC(__imp__sub_002F1570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1570 movss xmm0, dword ptr [0x00648D18]
	{ uint32_t ea = (uint32_t)(0x648D18u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1578 subss xmm0, [0x00648D28]
	{ uint32_t ea = (uint32_t)(0x648D28u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F1580 movss [0x00648D1C], xmm0
	{ uint32_t ea = (uint32_t)(0x648D1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1588 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1570, __imp__sub_002F1570)

X86_FUNC(__imp__sub_002F1590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1590 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1598 movss [0x00648D30], xmm0
	{ uint32_t ea = (uint32_t)(0x648D30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F15A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1590, __imp__sub_002F1590)

X86_FUNC(__imp__sub_002F15B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F15B0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F15B8 movss [0x00648D98], xmm0
	{ uint32_t ea = (uint32_t)(0x648D98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F15C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F15B0, __imp__sub_002F15B0)

X86_FUNC(__imp__sub_002F15D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F15D0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F15D8 movss [0x00648DA8], xmm0
	{ uint32_t ea = (uint32_t)(0x648DA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F15E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F15D0, __imp__sub_002F15D0)

X86_FUNC(__imp__sub_002F15F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F15F0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F15F8 movss [0x00648D78], xmm0
	{ uint32_t ea = (uint32_t)(0x648D78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F15F0, __imp__sub_002F15F0)

X86_FUNC(__imp__sub_002F1610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1610 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1618 movss [0x00648D64], xmm0
	{ uint32_t ea = (uint32_t)(0x648D64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1610, __imp__sub_002F1610)

X86_FUNC(__imp__sub_002F1630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1630 movss xmm0, dword ptr [0x00648D64]
	{ uint32_t ea = (uint32_t)(0x648D64u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1638 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F1640 movss [0x00648DC4], xmm0
	{ uint32_t ea = (uint32_t)(0x648DC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1648 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1630, __imp__sub_002F1630)

X86_FUNC(__imp__sub_002F1650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1650 movss xmm0, dword ptr [0x00648D64]
	{ uint32_t ea = (uint32_t)(0x648D64u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1658 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F1660 movss [0x00648DB8], xmm0
	{ uint32_t ea = (uint32_t)(0x648DB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1668 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1650, __imp__sub_002F1650)

X86_FUNC(__imp__sub_002F1670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1670 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1678 movss [0x00648DA4], xmm0
	{ uint32_t ea = (uint32_t)(0x648DA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1670, __imp__sub_002F1670)

X86_FUNC(__imp__sub_002F1690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1690 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1698 movss [0x00648D90], xmm0
	{ uint32_t ea = (uint32_t)(0x648D90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F16A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1690, __imp__sub_002F1690)

X86_FUNC(__imp__sub_002F16B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F16B0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F16B8 movss [0x00648DA0], xmm0
	{ uint32_t ea = (uint32_t)(0x648DA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F16C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F16B0, __imp__sub_002F16B0)

X86_FUNC(__imp__sub_002F16D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F16D0 movss xmm0, dword ptr [0x00648DA0]
	{ uint32_t ea = (uint32_t)(0x648DA0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F16D8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F16E0 movss [0x00648DAC], xmm0
	{ uint32_t ea = (uint32_t)(0x648DACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F16E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F16D0, __imp__sub_002F16D0)

X86_FUNC(__imp__sub_002F16F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F16F0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F16F8 movss [0x00648DB0], xmm0
	{ uint32_t ea = (uint32_t)(0x648DB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F16F0, __imp__sub_002F16F0)

X86_FUNC(__imp__sub_002F1710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1710 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1718 movss [0x00648D60], xmm0
	{ uint32_t ea = (uint32_t)(0x648D60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1710, __imp__sub_002F1710)

X86_FUNC(__imp__sub_002F1730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1730 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1738 movss [0x00648DC0], xmm0
	{ uint32_t ea = (uint32_t)(0x648DC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1730, __imp__sub_002F1730)

X86_FUNC(__imp__sub_002F1750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1750 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1758 movss [0x00648D70], xmm0
	{ uint32_t ea = (uint32_t)(0x648D70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1750, __imp__sub_002F1750)

X86_FUNC(__imp__sub_002F1770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1770 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1778 movss [0x00648D80], xmm0
	{ uint32_t ea = (uint32_t)(0x648D80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1780 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1770, __imp__sub_002F1770)

X86_FUNC(__imp__sub_002F1790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1790 movss xmm0, dword ptr [0x00648D70]
	{ uint32_t ea = (uint32_t)(0x648D70u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1798 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F17A0 movss [0x00648DC8], xmm0
	{ uint32_t ea = (uint32_t)(0x648DC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F17A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1790, __imp__sub_002F1790)

X86_FUNC(__imp__sub_002F17B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F17B0 movss xmm0, dword ptr [0x00648D80]
	{ uint32_t ea = (uint32_t)(0x648D80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F17B8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F17C0 movss [0x00648D8C], xmm0
	{ uint32_t ea = (uint32_t)(0x648D8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F17C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F17B0, __imp__sub_002F17B0)

X86_FUNC(__imp__sub_002F17D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F17D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F17D8 movss [0x00648DB4], xmm0
	{ uint32_t ea = (uint32_t)(0x648DB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F17E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F17D0, __imp__sub_002F17D0)

X86_FUNC(__imp__sub_002F17F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F17F0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F17F8 movss [0x00648DBC], xmm0
	{ uint32_t ea = (uint32_t)(0x648DBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F17F0, __imp__sub_002F17F0)

X86_FUNC(__imp__sub_002F1810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1810 movss xmm0, dword ptr [0x00648DBC]
	{ uint32_t ea = (uint32_t)(0x648DBCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1818 movss [0x00648D74], xmm0
	{ uint32_t ea = (uint32_t)(0x648D74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1810, __imp__sub_002F1810)

X86_FUNC(__imp__sub_002F1830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1830 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1838 movss [0x00648D7C], xmm0
	{ uint32_t ea = (uint32_t)(0x648D7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1830, __imp__sub_002F1830)

X86_FUNC(__imp__sub_002F1850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1850 movss xmm0, dword ptr [0x00648D80]
	{ uint32_t ea = (uint32_t)(0x648D80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1858 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F1860 movss [0x00648D68], xmm0
	{ uint32_t ea = (uint32_t)(0x648D68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1868 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1850, __imp__sub_002F1850)

X86_FUNC(__imp__sub_002F1870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1870 movss xmm0, dword ptr [0x00648D80]
	{ uint32_t ea = (uint32_t)(0x648D80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1878 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F1880 movss [0x00648D94], xmm0
	{ uint32_t ea = (uint32_t)(0x648D94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1888 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1870, __imp__sub_002F1870)

X86_FUNC(__imp__sub_002F1890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1890 movss xmm0, dword ptr [0x00648D80]
	{ uint32_t ea = (uint32_t)(0x648D80u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1898 subss xmm0, [0x00648D94]
	{ uint32_t ea = (uint32_t)(0x648D94u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F18A0 movss [0x00648D88], xmm0
	{ uint32_t ea = (uint32_t)(0x648D88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F18A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1890, __imp__sub_002F1890)

X86_FUNC(__imp__sub_002F18B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F18B0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F18B8 movss [0x00648D9C], xmm0
	{ uint32_t ea = (uint32_t)(0x648D9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F18C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F18B0, __imp__sub_002F18B0)

X86_FUNC(__imp__sub_002F18D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F18D0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F18D8 movss [0x00648D6C], xmm0
	{ uint32_t ea = (uint32_t)(0x648D6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F18E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F18D0, __imp__sub_002F18D0)

X86_FUNC(__imp__sub_002F18F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F18F0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F18F8 divss xmm0, [0x00648D6C]
	{ uint32_t ea = (uint32_t)(0x648D6Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002F1900 movss [0x00648D84], xmm0
	{ uint32_t ea = (uint32_t)(0x648D84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1908 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F18F0, __imp__sub_002F18F0)

X86_FUNC(__imp__sub_002F1910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1910 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1918 movss [0x00648DFC], xmm0
	{ uint32_t ea = (uint32_t)(0x648DFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1910, __imp__sub_002F1910)

X86_FUNC(__imp__sub_002F1930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1930 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1938 movss [0x00648E0C], xmm0
	{ uint32_t ea = (uint32_t)(0x648E0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1930, __imp__sub_002F1930)

X86_FUNC(__imp__sub_002F1950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1950 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1958 movss [0x00648DE0], xmm0
	{ uint32_t ea = (uint32_t)(0x648DE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1950, __imp__sub_002F1950)

X86_FUNC(__imp__sub_002F1970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1970 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1978 movss [0x00648DD0], xmm0
	{ uint32_t ea = (uint32_t)(0x648DD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1970, __imp__sub_002F1970)

X86_FUNC(__imp__sub_002F1990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1990 movss xmm0, dword ptr [0x00648DD0]
	{ uint32_t ea = (uint32_t)(0x648DD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1998 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F19A0 movss [0x00648E28], xmm0
	{ uint32_t ea = (uint32_t)(0x648E28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F19A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1990, __imp__sub_002F1990)

X86_FUNC(__imp__sub_002F19B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F19B0 movss xmm0, dword ptr [0x00648DD0]
	{ uint32_t ea = (uint32_t)(0x648DD0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F19B8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F19C0 movss [0x00648E1C], xmm0
	{ uint32_t ea = (uint32_t)(0x648E1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F19C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F19B0, __imp__sub_002F19B0)

X86_FUNC(__imp__sub_002F19D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F19D0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F19D8 movss [0x00648E08], xmm0
	{ uint32_t ea = (uint32_t)(0x648E08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F19E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F19D0, __imp__sub_002F19D0)

X86_FUNC(__imp__sub_002F19F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F19F0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F19F8 movss [0x00648DF4], xmm0
	{ uint32_t ea = (uint32_t)(0x648DF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1A00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F19F0, __imp__sub_002F19F0)

X86_FUNC(__imp__sub_002F1A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1A10 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1A18 movss [0x00648E04], xmm0
	{ uint32_t ea = (uint32_t)(0x648E04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1A20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1A10, __imp__sub_002F1A10)

X86_FUNC(__imp__sub_002F1A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1A30 movss xmm0, dword ptr [0x00648E04]
	{ uint32_t ea = (uint32_t)(0x648E04u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1A38 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F1A40 movss [0x00648E10], xmm0
	{ uint32_t ea = (uint32_t)(0x648E10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1A48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1A30, __imp__sub_002F1A30)

X86_FUNC(__imp__sub_002F1A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1A50 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1A58 movss [0x00648E14], xmm0
	{ uint32_t ea = (uint32_t)(0x648E14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1A60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1A50, __imp__sub_002F1A50)

X86_FUNC(__imp__sub_002F1A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1A70 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1A78 movss [0x00648DCC], xmm0
	{ uint32_t ea = (uint32_t)(0x648DCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1A80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1A70, __imp__sub_002F1A70)

X86_FUNC(__imp__sub_002F1A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1A90 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1A98 movss [0x00648E24], xmm0
	{ uint32_t ea = (uint32_t)(0x648E24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1AA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1A90, __imp__sub_002F1A90)

X86_FUNC(__imp__sub_002F1AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1AB0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1AB8 movss [0x00648DD8], xmm0
	{ uint32_t ea = (uint32_t)(0x648DD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1AC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1AB0, __imp__sub_002F1AB0)

X86_FUNC(__imp__sub_002F1AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1AD0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1AD8 movss [0x00648DE8], xmm0
	{ uint32_t ea = (uint32_t)(0x648DE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1AE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1AD0, __imp__sub_002F1AD0)

X86_FUNC(__imp__sub_002F1AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1AF0 movss xmm0, dword ptr [0x00648DD8]
	{ uint32_t ea = (uint32_t)(0x648DD8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1AF8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F1B00 movss [0x00648E2C], xmm0
	{ uint32_t ea = (uint32_t)(0x648E2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1B08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1AF0, __imp__sub_002F1AF0)

X86_FUNC(__imp__sub_002F1B10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1B10 movss xmm0, dword ptr [0x00648DE8]
	{ uint32_t ea = (uint32_t)(0x648DE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1B18 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F1B20 movss [0x00648DF0], xmm0
	{ uint32_t ea = (uint32_t)(0x648DF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1B28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1B10, __imp__sub_002F1B10)

X86_FUNC(__imp__sub_002F1B30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1B30 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1B38 movss [0x00648E18], xmm0
	{ uint32_t ea = (uint32_t)(0x648E18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1B40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1B30, __imp__sub_002F1B30)

X86_FUNC(__imp__sub_002F1B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1B50 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1B58 movss [0x00648E20], xmm0
	{ uint32_t ea = (uint32_t)(0x648E20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1B60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1B50, __imp__sub_002F1B50)

X86_FUNC(__imp__sub_002F1B70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1B70 movss xmm0, dword ptr [0x00648E20]
	{ uint32_t ea = (uint32_t)(0x648E20u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1B78 movss [0x00648DDC], xmm0
	{ uint32_t ea = (uint32_t)(0x648DDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1B80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1B70, __imp__sub_002F1B70)

X86_FUNC(__imp__sub_002F1B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1B90 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1B98 movss [0x00648DE4], xmm0
	{ uint32_t ea = (uint32_t)(0x648DE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1BA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1B90, __imp__sub_002F1B90)

X86_FUNC(__imp__sub_002F1BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1BB0 movss xmm0, dword ptr [0x00648DE8]
	{ uint32_t ea = (uint32_t)(0x648DE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1BB8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F1BC0 movss [0x00648DD4], xmm0
	{ uint32_t ea = (uint32_t)(0x648DD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1BC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1BB0, __imp__sub_002F1BB0)

X86_FUNC(__imp__sub_002F1BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1BD0 movss xmm0, dword ptr [0x00648DE8]
	{ uint32_t ea = (uint32_t)(0x648DE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1BD8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F1BE0 movss [0x00648DF8], xmm0
	{ uint32_t ea = (uint32_t)(0x648DF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1BE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1BD0, __imp__sub_002F1BD0)

X86_FUNC(__imp__sub_002F1BF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1BF0 movss xmm0, dword ptr [0x00648DE8]
	{ uint32_t ea = (uint32_t)(0x648DE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1BF8 subss xmm0, [0x00648DF8]
	{ uint32_t ea = (uint32_t)(0x648DF8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F1C00 movss [0x00648DEC], xmm0
	{ uint32_t ea = (uint32_t)(0x648DECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1C08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1BF0, __imp__sub_002F1BF0)

X86_FUNC(__imp__sub_002F1C10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1C10 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1C18 movss [0x00648E00], xmm0
	{ uint32_t ea = (uint32_t)(0x648E00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1C20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1C10, __imp__sub_002F1C10)

X86_FUNC(__imp__sub_002F1C30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1C30 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1C38 movss [0x00648E60], xmm0
	{ uint32_t ea = (uint32_t)(0x648E60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1C40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1C30, __imp__sub_002F1C30)

X86_FUNC(__imp__sub_002F1C50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1C50 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1C58 movss [0x00648E70], xmm0
	{ uint32_t ea = (uint32_t)(0x648E70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1C60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1C50, __imp__sub_002F1C50)

X86_FUNC(__imp__sub_002F1C70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1C70 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1C78 movss [0x00648E44], xmm0
	{ uint32_t ea = (uint32_t)(0x648E44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1C80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1C70, __imp__sub_002F1C70)

X86_FUNC(__imp__sub_002F1C90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1C90 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1C98 movss [0x00648E34], xmm0
	{ uint32_t ea = (uint32_t)(0x648E34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1CA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1C90, __imp__sub_002F1C90)

X86_FUNC(__imp__sub_002F1CB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1CB0 movss xmm0, dword ptr [0x00648E34]
	{ uint32_t ea = (uint32_t)(0x648E34u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1CB8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F1CC0 movss [0x00648E8C], xmm0
	{ uint32_t ea = (uint32_t)(0x648E8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1CC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1CB0, __imp__sub_002F1CB0)

X86_FUNC(__imp__sub_002F1CD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1CD0 movss xmm0, dword ptr [0x00648E34]
	{ uint32_t ea = (uint32_t)(0x648E34u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1CD8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F1CE0 movss [0x00648E80], xmm0
	{ uint32_t ea = (uint32_t)(0x648E80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1CE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1CD0, __imp__sub_002F1CD0)

X86_FUNC(__imp__sub_002F1CF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1CF0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1CF8 movss [0x00648E6C], xmm0
	{ uint32_t ea = (uint32_t)(0x648E6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1D00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1CF0, __imp__sub_002F1CF0)

X86_FUNC(__imp__sub_002F1D10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1D10 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1D18 movss [0x00648E58], xmm0
	{ uint32_t ea = (uint32_t)(0x648E58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1D20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1D10, __imp__sub_002F1D10)

X86_FUNC(__imp__sub_002F1D30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1D30 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1D38 movss [0x00648E68], xmm0
	{ uint32_t ea = (uint32_t)(0x648E68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1D40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1D30, __imp__sub_002F1D30)

X86_FUNC(__imp__sub_002F1D50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1D50 movss xmm0, dword ptr [0x00648E68]
	{ uint32_t ea = (uint32_t)(0x648E68u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1D58 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F1D60 movss [0x00648E74], xmm0
	{ uint32_t ea = (uint32_t)(0x648E74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1D68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1D50, __imp__sub_002F1D50)

X86_FUNC(__imp__sub_002F1D70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1D70 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1D78 movss [0x00648E78], xmm0
	{ uint32_t ea = (uint32_t)(0x648E78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1D80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1D70, __imp__sub_002F1D70)

X86_FUNC(__imp__sub_002F1D90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1D90 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1D98 movss [0x00648E30], xmm0
	{ uint32_t ea = (uint32_t)(0x648E30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1DA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1D90, __imp__sub_002F1D90)

X86_FUNC(__imp__sub_002F1DB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1DB0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1DB8 movss [0x00648E88], xmm0
	{ uint32_t ea = (uint32_t)(0x648E88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1DC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1DB0, __imp__sub_002F1DB0)

X86_FUNC(__imp__sub_002F1DD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1DD0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1DD8 movss [0x00648E3C], xmm0
	{ uint32_t ea = (uint32_t)(0x648E3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1DE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1DD0, __imp__sub_002F1DD0)

X86_FUNC(__imp__sub_002F1DF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1DF0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1DF8 movss [0x00648E4C], xmm0
	{ uint32_t ea = (uint32_t)(0x648E4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1E00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1DF0, __imp__sub_002F1DF0)

X86_FUNC(__imp__sub_002F1E10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1E10 movss xmm0, dword ptr [0x00648E3C]
	{ uint32_t ea = (uint32_t)(0x648E3Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1E18 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F1E20 movss [0x00648E90], xmm0
	{ uint32_t ea = (uint32_t)(0x648E90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1E28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1E10, __imp__sub_002F1E10)

X86_FUNC(__imp__sub_002F1E30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1E30 movss xmm0, dword ptr [0x00648E4C]
	{ uint32_t ea = (uint32_t)(0x648E4Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1E38 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F1E40 movss [0x00648E54], xmm0
	{ uint32_t ea = (uint32_t)(0x648E54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1E48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1E30, __imp__sub_002F1E30)

X86_FUNC(__imp__sub_002F1E50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1E50 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1E58 movss [0x00648E7C], xmm0
	{ uint32_t ea = (uint32_t)(0x648E7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1E60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1E50, __imp__sub_002F1E50)

X86_FUNC(__imp__sub_002F1E70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1E70 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1E78 movss [0x00648E84], xmm0
	{ uint32_t ea = (uint32_t)(0x648E84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1E80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1E70, __imp__sub_002F1E70)

X86_FUNC(__imp__sub_002F1E90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1E90 movss xmm0, dword ptr [0x00648E84]
	{ uint32_t ea = (uint32_t)(0x648E84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1E98 movss [0x00648E40], xmm0
	{ uint32_t ea = (uint32_t)(0x648E40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1EA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1E90, __imp__sub_002F1E90)

X86_FUNC(__imp__sub_002F1EB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1EB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1EB8 movss [0x00648E48], xmm0
	{ uint32_t ea = (uint32_t)(0x648E48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1EC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1EB0, __imp__sub_002F1EB0)

X86_FUNC(__imp__sub_002F1ED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1ED0 movss xmm0, dword ptr [0x00648E4C]
	{ uint32_t ea = (uint32_t)(0x648E4Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1ED8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F1EE0 movss [0x00648E38], xmm0
	{ uint32_t ea = (uint32_t)(0x648E38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1EE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1ED0, __imp__sub_002F1ED0)

X86_FUNC(__imp__sub_002F1EF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1EF0 movss xmm0, dword ptr [0x00648E4C]
	{ uint32_t ea = (uint32_t)(0x648E4Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1EF8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F1F00 movss [0x00648E5C], xmm0
	{ uint32_t ea = (uint32_t)(0x648E5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1F08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1EF0, __imp__sub_002F1EF0)

X86_FUNC(__imp__sub_002F1F10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1F10 movss xmm0, dword ptr [0x00648E4C]
	{ uint32_t ea = (uint32_t)(0x648E4Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1F18 subss xmm0, [0x00648E5C]
	{ uint32_t ea = (uint32_t)(0x648E5Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F1F20 movss [0x00648E50], xmm0
	{ uint32_t ea = (uint32_t)(0x648E50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1F28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1F10, __imp__sub_002F1F10)

X86_FUNC(__imp__sub_002F1F30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1F30 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1F38 movss [0x00648E64], xmm0
	{ uint32_t ea = (uint32_t)(0x648E64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1F40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1F30, __imp__sub_002F1F30)

X86_FUNC(__imp__sub_002F1F50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1F50 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1F58 movss [0x00648ECC], xmm0
	{ uint32_t ea = (uint32_t)(0x648ECCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1F60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1F50, __imp__sub_002F1F50)

X86_FUNC(__imp__sub_002F1F70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1F70 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1F78 movss [0x00648EA8], xmm0
	{ uint32_t ea = (uint32_t)(0x648EA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1F80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1F70, __imp__sub_002F1F70)

X86_FUNC(__imp__sub_002F1F90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1F90 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1F98 movss [0x00648E98], xmm0
	{ uint32_t ea = (uint32_t)(0x648E98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1FA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1F90, __imp__sub_002F1F90)

X86_FUNC(__imp__sub_002F1FB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1FB0 movss xmm0, dword ptr [0x00648E98]
	{ uint32_t ea = (uint32_t)(0x648E98u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1FB8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F1FC0 movss [0x00648EF0], xmm0
	{ uint32_t ea = (uint32_t)(0x648EF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1FC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1FB0, __imp__sub_002F1FB0)

X86_FUNC(__imp__sub_002F1FD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1FD0 movss xmm0, dword ptr [0x00648E98]
	{ uint32_t ea = (uint32_t)(0x648E98u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1FD8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F1FE0 movss [0x00648EE4], xmm0
	{ uint32_t ea = (uint32_t)(0x648EE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F1FE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1FD0, __imp__sub_002F1FD0)

X86_FUNC(__imp__sub_002F1FF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F1FF0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F1FF8 movss [0x00648ED4], xmm0
	{ uint32_t ea = (uint32_t)(0x648ED4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F1FF0, __imp__sub_002F1FF0)

X86_FUNC(__imp__sub_002F2010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2010 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2018 movss [0x00648EC4], xmm0
	{ uint32_t ea = (uint32_t)(0x648EC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2010, __imp__sub_002F2010)

X86_FUNC(__imp__sub_002F2030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2030 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2038 movss [0x00648EBC], xmm0
	{ uint32_t ea = (uint32_t)(0x648EBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2030, __imp__sub_002F2030)

X86_FUNC(__imp__sub_002F2050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2050 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2058 movss [0x00648ED0], xmm0
	{ uint32_t ea = (uint32_t)(0x648ED0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2050, __imp__sub_002F2050)

X86_FUNC(__imp__sub_002F2070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2070 movss xmm0, dword ptr [0x00648ED0]
	{ uint32_t ea = (uint32_t)(0x648ED0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2078 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F2080 movss [0x00648ED8], xmm0
	{ uint32_t ea = (uint32_t)(0x648ED8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2088 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2070, __imp__sub_002F2070)

X86_FUNC(__imp__sub_002F2090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2090 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2098 movss [0x00648EDC], xmm0
	{ uint32_t ea = (uint32_t)(0x648EDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F20A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2090, __imp__sub_002F2090)

X86_FUNC(__imp__sub_002F20B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F20B0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F20B8 movss [0x00648E94], xmm0
	{ uint32_t ea = (uint32_t)(0x648E94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F20C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F20B0, __imp__sub_002F20B0)

X86_FUNC(__imp__sub_002F20D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F20D0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F20D8 movss [0x00648EEC], xmm0
	{ uint32_t ea = (uint32_t)(0x648EECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F20E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F20D0, __imp__sub_002F20D0)

X86_FUNC(__imp__sub_002F20F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F20F0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F20F8 movss [0x00648EA0], xmm0
	{ uint32_t ea = (uint32_t)(0x648EA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F20F0, __imp__sub_002F20F0)

X86_FUNC(__imp__sub_002F2110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2110 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2118 movss [0x00648EB0], xmm0
	{ uint32_t ea = (uint32_t)(0x648EB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2110, __imp__sub_002F2110)

X86_FUNC(__imp__sub_002F2130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2130 movss xmm0, dword ptr [0x00648EA0]
	{ uint32_t ea = (uint32_t)(0x648EA0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2138 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F2140 movss [0x00648EF4], xmm0
	{ uint32_t ea = (uint32_t)(0x648EF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2148 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2130, __imp__sub_002F2130)

X86_FUNC(__imp__sub_002F2150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2150 movss xmm0, dword ptr [0x00648EB0]
	{ uint32_t ea = (uint32_t)(0x648EB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2158 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F2160 movss [0x00648EB8], xmm0
	{ uint32_t ea = (uint32_t)(0x648EB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2168 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2150, __imp__sub_002F2150)

X86_FUNC(__imp__sub_002F2170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2170 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2178 movss [0x00648EE0], xmm0
	{ uint32_t ea = (uint32_t)(0x648EE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2170, __imp__sub_002F2170)

X86_FUNC(__imp__sub_002F2190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2190 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2198 movss [0x00648EE8], xmm0
	{ uint32_t ea = (uint32_t)(0x648EE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F21A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2190, __imp__sub_002F2190)

X86_FUNC(__imp__sub_002F21B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F21B0 movss xmm0, dword ptr [0x00648EE8]
	{ uint32_t ea = (uint32_t)(0x648EE8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F21B8 movss [0x00648EA4], xmm0
	{ uint32_t ea = (uint32_t)(0x648EA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F21C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F21B0, __imp__sub_002F21B0)

X86_FUNC(__imp__sub_002F21D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F21D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F21D8 movss [0x00648EAC], xmm0
	{ uint32_t ea = (uint32_t)(0x648EACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F21E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F21D0, __imp__sub_002F21D0)

X86_FUNC(__imp__sub_002F21F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F21F0 movss xmm0, dword ptr [0x00648EB0]
	{ uint32_t ea = (uint32_t)(0x648EB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F21F8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F2200 movss [0x00648E9C], xmm0
	{ uint32_t ea = (uint32_t)(0x648E9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2208 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F21F0, __imp__sub_002F21F0)

X86_FUNC(__imp__sub_002F2210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2210 movss xmm0, dword ptr [0x00648EB0]
	{ uint32_t ea = (uint32_t)(0x648EB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2218 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F2220 movss [0x00648EC0], xmm0
	{ uint32_t ea = (uint32_t)(0x648EC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2228 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2210, __imp__sub_002F2210)

X86_FUNC(__imp__sub_002F2230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2230 movss xmm0, dword ptr [0x00648EB0]
	{ uint32_t ea = (uint32_t)(0x648EB0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2238 subss xmm0, [0x00648EC0]
	{ uint32_t ea = (uint32_t)(0x648EC0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F2240 movss [0x00648EB4], xmm0
	{ uint32_t ea = (uint32_t)(0x648EB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2248 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2230, __imp__sub_002F2230)

X86_FUNC(__imp__sub_002F2250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2250 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2258 movss [0x00648EC8], xmm0
	{ uint32_t ea = (uint32_t)(0x648EC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2250, __imp__sub_002F2250)

X86_FUNC(__imp__sub_002F2270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2270 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2278 movss [0x00648F28], xmm0
	{ uint32_t ea = (uint32_t)(0x648F28u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2280 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2270, __imp__sub_002F2270)

X86_FUNC(__imp__sub_002F2290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2290 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2298 movss [0x00648F3C], xmm0
	{ uint32_t ea = (uint32_t)(0x648F3Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F22A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2290, __imp__sub_002F2290)

X86_FUNC(__imp__sub_002F22B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F22B0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F22B8 movss [0x00648F10], xmm0
	{ uint32_t ea = (uint32_t)(0x648F10u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F22C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F22B0, __imp__sub_002F22B0)

X86_FUNC(__imp__sub_002F22D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F22D0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F22D8 movss [0x00648F00], xmm0
	{ uint32_t ea = (uint32_t)(0x648F00u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F22E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F22D0, __imp__sub_002F22D0)

X86_FUNC(__imp__sub_002F22F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F22F0 movss xmm0, dword ptr [0x00648F00]
	{ uint32_t ea = (uint32_t)(0x648F00u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F22F8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F2300 movss [0x00648F58], xmm0
	{ uint32_t ea = (uint32_t)(0x648F58u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2308 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F22F0, __imp__sub_002F22F0)

X86_FUNC(__imp__sub_002F2310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2310 movss xmm0, dword ptr [0x00648F00]
	{ uint32_t ea = (uint32_t)(0x648F00u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2318 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F2320 movss [0x00648F4C], xmm0
	{ uint32_t ea = (uint32_t)(0x648F4Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2328 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2310, __imp__sub_002F2310)

X86_FUNC(__imp__sub_002F2330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2330 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2338 movss [0x00648F34], xmm0
	{ uint32_t ea = (uint32_t)(0x648F34u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2330, __imp__sub_002F2330)

X86_FUNC(__imp__sub_002F2350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2350 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2358 movss [0x00648F20], xmm0
	{ uint32_t ea = (uint32_t)(0x648F20u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2350, __imp__sub_002F2350)

X86_FUNC(__imp__sub_002F2370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2370 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2378 movss [0x00648F30], xmm0
	{ uint32_t ea = (uint32_t)(0x648F30u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2370, __imp__sub_002F2370)

X86_FUNC(__imp__sub_002F2390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2390 movss xmm0, dword ptr [0x00648F30]
	{ uint32_t ea = (uint32_t)(0x648F30u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2398 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F23A0 movss [0x00648F40], xmm0
	{ uint32_t ea = (uint32_t)(0x648F40u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F23A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2390, __imp__sub_002F2390)

X86_FUNC(__imp__sub_002F23B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F23B0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F23B8 movss [0x00648F2C], xmm0
	{ uint32_t ea = (uint32_t)(0x648F2Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F23C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F23B0, __imp__sub_002F23B0)

X86_FUNC(__imp__sub_002F23D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F23D0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F23D8 movss [0x00648F44], xmm0
	{ uint32_t ea = (uint32_t)(0x648F44u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F23E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F23D0, __imp__sub_002F23D0)

X86_FUNC(__imp__sub_002F23F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F23F0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F23F8 movss [0x00648F54], xmm0
	{ uint32_t ea = (uint32_t)(0x648F54u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2400 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F23F0, __imp__sub_002F23F0)

X86_FUNC(__imp__sub_002F2410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2410 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2418 movss [0x00648F0C], xmm0
	{ uint32_t ea = (uint32_t)(0x648F0Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2410, __imp__sub_002F2410)

X86_FUNC(__imp__sub_002F2430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2430 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2438 movss [0x00648F04], xmm0
	{ uint32_t ea = (uint32_t)(0x648F04u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2430, __imp__sub_002F2430)

X86_FUNC(__imp__sub_002F2450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2450 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2458 movss [0x00648F38], xmm0
	{ uint32_t ea = (uint32_t)(0x648F38u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2450, __imp__sub_002F2450)

X86_FUNC(__imp__sub_002F2470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2470 movss xmm0, dword ptr [0x00648F04]
	{ uint32_t ea = (uint32_t)(0x648F04u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2478 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F2480 movss [0x00648F5C], xmm0
	{ uint32_t ea = (uint32_t)(0x648F5Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2488 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2470, __imp__sub_002F2470)

X86_FUNC(__imp__sub_002F2490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2490 movss xmm0, dword ptr [0x00648F38]
	{ uint32_t ea = (uint32_t)(0x648F38u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2498 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F24A0 movss [0x00648F1C], xmm0
	{ uint32_t ea = (uint32_t)(0x648F1Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F24A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2490, __imp__sub_002F2490)

X86_FUNC(__imp__sub_002F24B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F24B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F24B8 movss [0x00648F48], xmm0
	{ uint32_t ea = (uint32_t)(0x648F48u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F24C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F24B0, __imp__sub_002F24B0)

X86_FUNC(__imp__sub_002F24D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F24D0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F24D8 movss [0x00648F50], xmm0
	{ uint32_t ea = (uint32_t)(0x648F50u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F24E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F24D0, __imp__sub_002F24D0)

X86_FUNC(__imp__sub_002F24F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F24F0 movss xmm0, dword ptr [0x00648F50]
	{ uint32_t ea = (uint32_t)(0x648F50u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F24F8 movss [0x00648EFC], xmm0
	{ uint32_t ea = (uint32_t)(0x648EFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F24F0, __imp__sub_002F24F0)

X86_FUNC(__imp__sub_002F2510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2510 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2518 movss [0x00648F14], xmm0
	{ uint32_t ea = (uint32_t)(0x648F14u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2510, __imp__sub_002F2510)

X86_FUNC(__imp__sub_002F2530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2530 movss xmm0, dword ptr [0x00648F38]
	{ uint32_t ea = (uint32_t)(0x648F38u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2538 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F2540 movss [0x00648F24], xmm0
	{ uint32_t ea = (uint32_t)(0x648F24u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2548 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2530, __imp__sub_002F2530)

X86_FUNC(__imp__sub_002F2550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2550 movss xmm0, dword ptr [0x00648F38]
	{ uint32_t ea = (uint32_t)(0x648F38u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2558 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F2560 movss [0x00648F18], xmm0
	{ uint32_t ea = (uint32_t)(0x648F18u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2568 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2550, __imp__sub_002F2550)

X86_FUNC(__imp__sub_002F2570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2570 movss xmm0, dword ptr [0x00648F38]
	{ uint32_t ea = (uint32_t)(0x648F38u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2578 subss xmm0, [0x00648F18]
	{ uint32_t ea = (uint32_t)(0x648F18u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F2580 movss [0x00648EF8], xmm0
	{ uint32_t ea = (uint32_t)(0x648EF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2588 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2570, __imp__sub_002F2570)

X86_FUNC(__imp__sub_002F2590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2590 movss xmm0, dword ptr [0x004075B8]
	{ uint32_t ea = (uint32_t)(0x4075B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2598 movss [0x00648F08], xmm0
	{ uint32_t ea = (uint32_t)(0x648F08u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F25A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2590, __imp__sub_002F2590)

X86_FUNC(__imp__sub_002F25B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F25B0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F25B8 movss [0x00648F68], xmm0
	{ uint32_t ea = (uint32_t)(0x648F68u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F25C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F25B0, __imp__sub_002F25B0)

X86_FUNC(__imp__sub_002F25D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F25D0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F25D8 movss [0x00648F70], xmm0
	{ uint32_t ea = (uint32_t)(0x648F70u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F25E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F25D0, __imp__sub_002F25D0)

X86_FUNC(__imp__sub_002F25F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F25F0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F25F8 movss [0x00648F64], xmm0
	{ uint32_t ea = (uint32_t)(0x648F64u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F25F0, __imp__sub_002F25F0)

X86_FUNC(__imp__sub_002F2610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2610 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2618 movss [0x00648F60], xmm0
	{ uint32_t ea = (uint32_t)(0x648F60u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2610, __imp__sub_002F2610)

X86_FUNC(__imp__sub_002F2630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2630 movss xmm0, dword ptr [0x00648F60]
	{ uint32_t ea = (uint32_t)(0x648F60u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2638 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F2640 movss [0x00648F78], xmm0
	{ uint32_t ea = (uint32_t)(0x648F78u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2648 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2630, __imp__sub_002F2630)

X86_FUNC(__imp__sub_002F2650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2650 movss xmm0, dword ptr [0x00648F60]
	{ uint32_t ea = (uint32_t)(0x648F60u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2658 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F2660 movss [0x00648F74], xmm0
	{ uint32_t ea = (uint32_t)(0x648F74u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2668 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2650, __imp__sub_002F2650)

X86_FUNC(__imp__sub_002F2670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2670 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2678 movss [0x00648F6C], xmm0
	{ uint32_t ea = (uint32_t)(0x648F6Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2670, __imp__sub_002F2670)

X86_FUNC(__imp__sub_002F2690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2690 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2698 movss [0x00648FB0], xmm0
	{ uint32_t ea = (uint32_t)(0x648FB0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F26A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2690, __imp__sub_002F2690)

X86_FUNC(__imp__sub_002F26B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F26B0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F26B8 movss [0x00648FC4], xmm0
	{ uint32_t ea = (uint32_t)(0x648FC4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F26C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F26B0, __imp__sub_002F26B0)

X86_FUNC(__imp__sub_002F26D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F26D0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F26D8 movss [0x00648F94], xmm0
	{ uint32_t ea = (uint32_t)(0x648F94u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F26E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F26D0, __imp__sub_002F26D0)

X86_FUNC(__imp__sub_002F26F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F26F0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F26F8 movss [0x00648F84], xmm0
	{ uint32_t ea = (uint32_t)(0x648F84u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F26F0, __imp__sub_002F26F0)

X86_FUNC(__imp__sub_002F2710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2710 movss xmm0, dword ptr [0x00648F84]
	{ uint32_t ea = (uint32_t)(0x648F84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2718 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F2720 movss [0x00648FE0], xmm0
	{ uint32_t ea = (uint32_t)(0x648FE0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2728 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2710, __imp__sub_002F2710)

X86_FUNC(__imp__sub_002F2730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2730 movss xmm0, dword ptr [0x00648F84]
	{ uint32_t ea = (uint32_t)(0x648F84u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2738 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F2740 movss [0x00648FD4], xmm0
	{ uint32_t ea = (uint32_t)(0x648FD4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2748 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2730, __imp__sub_002F2730)

X86_FUNC(__imp__sub_002F2750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2750 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2758 movss [0x00648FBC], xmm0
	{ uint32_t ea = (uint32_t)(0x648FBCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2750, __imp__sub_002F2750)

X86_FUNC(__imp__sub_002F2770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2770 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2778 movss [0x00648FA8], xmm0
	{ uint32_t ea = (uint32_t)(0x648FA8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2780 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2770, __imp__sub_002F2770)

X86_FUNC(__imp__sub_002F2790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2790 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2798 movss [0x00648FB8], xmm0
	{ uint32_t ea = (uint32_t)(0x648FB8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F27A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2790, __imp__sub_002F2790)

X86_FUNC(__imp__sub_002F27B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F27B0 movss xmm0, dword ptr [0x00648FB8]
	{ uint32_t ea = (uint32_t)(0x648FB8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F27B8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F27C0 movss [0x00648FC8], xmm0
	{ uint32_t ea = (uint32_t)(0x648FC8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F27C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F27B0, __imp__sub_002F27B0)

X86_FUNC(__imp__sub_002F27D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F27D0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F27D8 movss [0x00648FB4], xmm0
	{ uint32_t ea = (uint32_t)(0x648FB4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F27E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F27D0, __imp__sub_002F27D0)

X86_FUNC(__imp__sub_002F27F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F27F0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F27F8 movss [0x00648FCC], xmm0
	{ uint32_t ea = (uint32_t)(0x648FCCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F27F0, __imp__sub_002F27F0)

X86_FUNC(__imp__sub_002F2810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2810 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2818 movss [0x00648FDC], xmm0
	{ uint32_t ea = (uint32_t)(0x648FDCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2810, __imp__sub_002F2810)

X86_FUNC(__imp__sub_002F2830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2830 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2838 movss [0x00648F90], xmm0
	{ uint32_t ea = (uint32_t)(0x648F90u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2830, __imp__sub_002F2830)

X86_FUNC(__imp__sub_002F2850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2850 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2858 movss [0x00648F88], xmm0
	{ uint32_t ea = (uint32_t)(0x648F88u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2850, __imp__sub_002F2850)

X86_FUNC(__imp__sub_002F2870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2870 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2878 movss [0x00648FC0], xmm0
	{ uint32_t ea = (uint32_t)(0x648FC0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2880 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2870, __imp__sub_002F2870)

X86_FUNC(__imp__sub_002F2890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2890 movss xmm0, dword ptr [0x00648F88]
	{ uint32_t ea = (uint32_t)(0x648F88u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2898 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F28A0 movss [0x00648FE4], xmm0
	{ uint32_t ea = (uint32_t)(0x648FE4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F28A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2890, __imp__sub_002F2890)

X86_FUNC(__imp__sub_002F28B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F28B0 movss xmm0, dword ptr [0x00648FC0]
	{ uint32_t ea = (uint32_t)(0x648FC0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F28B8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F28C0 movss [0x00648FA4], xmm0
	{ uint32_t ea = (uint32_t)(0x648FA4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F28C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F28B0, __imp__sub_002F28B0)

X86_FUNC(__imp__sub_002F28D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F28D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F28D8 movss [0x00648FD0], xmm0
	{ uint32_t ea = (uint32_t)(0x648FD0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F28E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F28D0, __imp__sub_002F28D0)

X86_FUNC(__imp__sub_002F28F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F28F0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F28F8 movss [0x00648FD8], xmm0
	{ uint32_t ea = (uint32_t)(0x648FD8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F28F0, __imp__sub_002F28F0)

X86_FUNC(__imp__sub_002F2910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2910 movss xmm0, dword ptr [0x00648FD8]
	{ uint32_t ea = (uint32_t)(0x648FD8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2918 movss [0x00648F80], xmm0
	{ uint32_t ea = (uint32_t)(0x648F80u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2910, __imp__sub_002F2910)

X86_FUNC(__imp__sub_002F2930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2930 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2938 movss [0x00648F98], xmm0
	{ uint32_t ea = (uint32_t)(0x648F98u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2930, __imp__sub_002F2930)

X86_FUNC(__imp__sub_002F2950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2950 movss xmm0, dword ptr [0x00648FC0]
	{ uint32_t ea = (uint32_t)(0x648FC0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2958 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F2960 movss [0x00648FAC], xmm0
	{ uint32_t ea = (uint32_t)(0x648FACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2968 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2950, __imp__sub_002F2950)

X86_FUNC(__imp__sub_002F2970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2970 movss xmm0, dword ptr [0x00648FC0]
	{ uint32_t ea = (uint32_t)(0x648FC0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2978 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F2980 movss [0x00648FA0], xmm0
	{ uint32_t ea = (uint32_t)(0x648FA0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2988 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2970, __imp__sub_002F2970)

X86_FUNC(__imp__sub_002F2990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2990 movss xmm0, dword ptr [0x00648FC0]
	{ uint32_t ea = (uint32_t)(0x648FC0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2998 subss xmm0, [0x00648FA0]
	{ uint32_t ea = (uint32_t)(0x648FA0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F29A0 movss [0x00648F7C], xmm0
	{ uint32_t ea = (uint32_t)(0x648F7Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F29A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2990, __imp__sub_002F2990)

X86_FUNC(__imp__sub_002F29B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F29B0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F29B8 movss [0x00648F8C], xmm0
	{ uint32_t ea = (uint32_t)(0x648F8Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F29C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F29B0, __imp__sub_002F29B0)

X86_FUNC(__imp__sub_002F29D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F29D0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F29D8 divss xmm0, [0x00648F8C]
	{ uint32_t ea = (uint32_t)(0x648F8Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002F29E0 movss [0x00648F9C], xmm0
	{ uint32_t ea = (uint32_t)(0x648F9Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F29E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F29D0, __imp__sub_002F29D0)

X86_FUNC(__imp__sub_002F29F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F29F0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F29F8 movss [0x00649020], xmm0
	{ uint32_t ea = (uint32_t)(0x649020u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2A00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F29F0, __imp__sub_002F29F0)

X86_FUNC(__imp__sub_002F2A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2A10 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2A18 movss [0x00649030], xmm0
	{ uint32_t ea = (uint32_t)(0x649030u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2A20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2A10, __imp__sub_002F2A10)

X86_FUNC(__imp__sub_002F2A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2A30 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2A38 movss [0x00649000], xmm0
	{ uint32_t ea = (uint32_t)(0x649000u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2A40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2A30, __imp__sub_002F2A30)

X86_FUNC(__imp__sub_002F2A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2A50 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2A58 movss [0x00648FEC], xmm0
	{ uint32_t ea = (uint32_t)(0x648FECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2A60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2A50, __imp__sub_002F2A50)

X86_FUNC(__imp__sub_002F2A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2A70 movss xmm0, dword ptr [0x00648FEC]
	{ uint32_t ea = (uint32_t)(0x648FECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2A78 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F2A80 movss [0x0064904C], xmm0
	{ uint32_t ea = (uint32_t)(0x64904Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2A88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2A70, __imp__sub_002F2A70)

X86_FUNC(__imp__sub_002F2A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2A90 movss xmm0, dword ptr [0x00648FEC]
	{ uint32_t ea = (uint32_t)(0x648FECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2A98 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F2AA0 movss [0x00649040], xmm0
	{ uint32_t ea = (uint32_t)(0x649040u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2AA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2A90, __imp__sub_002F2A90)

X86_FUNC(__imp__sub_002F2AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2AB0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2AB8 movss [0x0064902C], xmm0
	{ uint32_t ea = (uint32_t)(0x64902Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2AC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2AB0, __imp__sub_002F2AB0)

X86_FUNC(__imp__sub_002F2AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2AD0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2AD8 movss [0x00649018], xmm0
	{ uint32_t ea = (uint32_t)(0x649018u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2AE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2AD0, __imp__sub_002F2AD0)

X86_FUNC(__imp__sub_002F2AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2AF0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2AF8 movss [0x00649028], xmm0
	{ uint32_t ea = (uint32_t)(0x649028u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2B00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2AF0, __imp__sub_002F2AF0)

X86_FUNC(__imp__sub_002F2B10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2B10 movss xmm0, dword ptr [0x00649028]
	{ uint32_t ea = (uint32_t)(0x649028u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2B18 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F2B20 movss [0x00649034], xmm0
	{ uint32_t ea = (uint32_t)(0x649034u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2B28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2B10, __imp__sub_002F2B10)

X86_FUNC(__imp__sub_002F2B30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2B30 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2B38 movss [0x00649038], xmm0
	{ uint32_t ea = (uint32_t)(0x649038u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2B40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2B30, __imp__sub_002F2B30)

X86_FUNC(__imp__sub_002F2B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2B50 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2B58 movss [0x00648FE8], xmm0
	{ uint32_t ea = (uint32_t)(0x648FE8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2B60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2B50, __imp__sub_002F2B50)

X86_FUNC(__imp__sub_002F2B70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2B70 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2B78 movss [0x00649048], xmm0
	{ uint32_t ea = (uint32_t)(0x649048u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2B80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2B70, __imp__sub_002F2B70)

X86_FUNC(__imp__sub_002F2B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2B90 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2B98 movss [0x00648FF8], xmm0
	{ uint32_t ea = (uint32_t)(0x648FF8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2BA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2B90, __imp__sub_002F2B90)

X86_FUNC(__imp__sub_002F2BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2BB0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2BB8 movss [0x00649008], xmm0
	{ uint32_t ea = (uint32_t)(0x649008u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2BC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2BB0, __imp__sub_002F2BB0)

X86_FUNC(__imp__sub_002F2BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2BD0 movss xmm0, dword ptr [0x00648FF8]
	{ uint32_t ea = (uint32_t)(0x648FF8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2BD8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F2BE0 movss [0x00649050], xmm0
	{ uint32_t ea = (uint32_t)(0x649050u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2BE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2BD0, __imp__sub_002F2BD0)

X86_FUNC(__imp__sub_002F2BF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2BF0 movss xmm0, dword ptr [0x00649008]
	{ uint32_t ea = (uint32_t)(0x649008u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2BF8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F2C00 movss [0x00649014], xmm0
	{ uint32_t ea = (uint32_t)(0x649014u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2C08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2BF0, __imp__sub_002F2BF0)

X86_FUNC(__imp__sub_002F2C10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2C10 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2C18 movss [0x0064903C], xmm0
	{ uint32_t ea = (uint32_t)(0x64903Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2C20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2C10, __imp__sub_002F2C10)

X86_FUNC(__imp__sub_002F2C30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2C30 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2C38 movss [0x00649044], xmm0
	{ uint32_t ea = (uint32_t)(0x649044u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2C40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2C30, __imp__sub_002F2C30)

X86_FUNC(__imp__sub_002F2C50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2C50 movss xmm0, dword ptr [0x00649044]
	{ uint32_t ea = (uint32_t)(0x649044u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2C58 movss [0x00648FFC], xmm0
	{ uint32_t ea = (uint32_t)(0x648FFCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2C60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2C50, __imp__sub_002F2C50)

X86_FUNC(__imp__sub_002F2C70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2C70 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2C78 movss [0x00649004], xmm0
	{ uint32_t ea = (uint32_t)(0x649004u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2C80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2C70, __imp__sub_002F2C70)

X86_FUNC(__imp__sub_002F2C90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2C90 movss xmm0, dword ptr [0x00649008]
	{ uint32_t ea = (uint32_t)(0x649008u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2C98 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F2CA0 movss [0x00648FF0], xmm0
	{ uint32_t ea = (uint32_t)(0x648FF0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2CA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2C90, __imp__sub_002F2C90)

X86_FUNC(__imp__sub_002F2CB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2CB0 movss xmm0, dword ptr [0x00649008]
	{ uint32_t ea = (uint32_t)(0x649008u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2CB8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F2CC0 movss [0x0064901C], xmm0
	{ uint32_t ea = (uint32_t)(0x64901Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2CC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2CB0, __imp__sub_002F2CB0)

X86_FUNC(__imp__sub_002F2CD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2CD0 movss xmm0, dword ptr [0x00649008]
	{ uint32_t ea = (uint32_t)(0x649008u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2CD8 subss xmm0, [0x0064901C]
	{ uint32_t ea = (uint32_t)(0x64901Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F2CE0 movss [0x00649010], xmm0
	{ uint32_t ea = (uint32_t)(0x649010u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2CE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2CD0, __imp__sub_002F2CD0)

X86_FUNC(__imp__sub_002F2CF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2CF0 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2CF8 movss [0x00648FF4], xmm0
	{ uint32_t ea = (uint32_t)(0x648FF4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2D00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2CF0, __imp__sub_002F2CF0)

X86_FUNC(__imp__sub_002F2D10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2D10 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2D18 divss xmm0, [0x00648FF4]
	{ uint32_t ea = (uint32_t)(0x648FF4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002F2D20 movss [0x0064900C], xmm0
	{ uint32_t ea = (uint32_t)(0x64900Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2D28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2D10, __imp__sub_002F2D10)

X86_FUNC(__imp__sub_002F2D30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2D30 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2D38 movss [0x00649024], xmm0
	{ uint32_t ea = (uint32_t)(0x649024u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2D40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2D30, __imp__sub_002F2D30)

X86_FUNC(__imp__sub_002F2D50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2D50 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2D58 movss [0x00649080], xmm0
	{ uint32_t ea = (uint32_t)(0x649080u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2D60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2D50, __imp__sub_002F2D50)

X86_FUNC(__imp__sub_002F2D70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2D70 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2D78 movss [0x00649094], xmm0
	{ uint32_t ea = (uint32_t)(0x649094u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2D80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2D70, __imp__sub_002F2D70)

X86_FUNC(__imp__sub_002F2D90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2D90 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2D98 movss [0x00649068], xmm0
	{ uint32_t ea = (uint32_t)(0x649068u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2DA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2D90, __imp__sub_002F2D90)

X86_FUNC(__imp__sub_002F2DB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2DB0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2DB8 movss [0x0064905C], xmm0
	{ uint32_t ea = (uint32_t)(0x64905Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2DC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2DB0, __imp__sub_002F2DB0)

X86_FUNC(__imp__sub_002F2DD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2DD0 movss xmm0, dword ptr [0x0064905C]
	{ uint32_t ea = (uint32_t)(0x64905Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2DD8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F2DE0 movss [0x006490B0], xmm0
	{ uint32_t ea = (uint32_t)(0x6490B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2DE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2DD0, __imp__sub_002F2DD0)

X86_FUNC(__imp__sub_002F2DF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2DF0 movss xmm0, dword ptr [0x0064905C]
	{ uint32_t ea = (uint32_t)(0x64905Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2DF8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F2E00 movss [0x006490A4], xmm0
	{ uint32_t ea = (uint32_t)(0x6490A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2E08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2DF0, __imp__sub_002F2DF0)

X86_FUNC(__imp__sub_002F2E10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2E10 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2E18 movss [0x0064908C], xmm0
	{ uint32_t ea = (uint32_t)(0x64908Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2E20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2E10, __imp__sub_002F2E10)

X86_FUNC(__imp__sub_002F2E30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2E30 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2E38 movss [0x00649078], xmm0
	{ uint32_t ea = (uint32_t)(0x649078u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2E40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2E30, __imp__sub_002F2E30)

X86_FUNC(__imp__sub_002F2E50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2E50 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2E58 movss [0x00649088], xmm0
	{ uint32_t ea = (uint32_t)(0x649088u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2E60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2E50, __imp__sub_002F2E50)

X86_FUNC(__imp__sub_002F2E70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2E70 movss xmm0, dword ptr [0x00649088]
	{ uint32_t ea = (uint32_t)(0x649088u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2E78 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F2E80 movss [0x00649098], xmm0
	{ uint32_t ea = (uint32_t)(0x649098u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2E88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2E70, __imp__sub_002F2E70)

X86_FUNC(__imp__sub_002F2E90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2E90 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2E98 movss [0x00649084], xmm0
	{ uint32_t ea = (uint32_t)(0x649084u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2EA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2E90, __imp__sub_002F2E90)

X86_FUNC(__imp__sub_002F2EB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2EB0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2EB8 movss [0x0064909C], xmm0
	{ uint32_t ea = (uint32_t)(0x64909Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2EC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2EB0, __imp__sub_002F2EB0)

X86_FUNC(__imp__sub_002F2ED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2ED0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2ED8 movss [0x006490AC], xmm0
	{ uint32_t ea = (uint32_t)(0x6490ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2EE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2ED0, __imp__sub_002F2ED0)

X86_FUNC(__imp__sub_002F2EF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2EF0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2EF8 movss [0x00649064], xmm0
	{ uint32_t ea = (uint32_t)(0x649064u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2F00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2EF0, __imp__sub_002F2EF0)

X86_FUNC(__imp__sub_002F2F10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2F10 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2F18 movss [0x00649060], xmm0
	{ uint32_t ea = (uint32_t)(0x649060u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2F20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2F10, __imp__sub_002F2F10)

X86_FUNC(__imp__sub_002F2F30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2F30 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2F38 movss [0x00649090], xmm0
	{ uint32_t ea = (uint32_t)(0x649090u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2F40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2F30, __imp__sub_002F2F30)

X86_FUNC(__imp__sub_002F2F50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2F50 movss xmm0, dword ptr [0x00649060]
	{ uint32_t ea = (uint32_t)(0x649060u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2F58 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F2F60 movss [0x006490B4], xmm0
	{ uint32_t ea = (uint32_t)(0x6490B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2F68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2F50, __imp__sub_002F2F50)

X86_FUNC(__imp__sub_002F2F70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2F70 movss xmm0, dword ptr [0x00649090]
	{ uint32_t ea = (uint32_t)(0x649090u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2F78 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F2F80 movss [0x00649074], xmm0
	{ uint32_t ea = (uint32_t)(0x649074u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2F88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2F70, __imp__sub_002F2F70)

X86_FUNC(__imp__sub_002F2F90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2F90 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2F98 movss [0x006490A0], xmm0
	{ uint32_t ea = (uint32_t)(0x6490A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2FA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2F90, __imp__sub_002F2F90)

X86_FUNC(__imp__sub_002F2FB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2FB0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2FB8 movss [0x006490A8], xmm0
	{ uint32_t ea = (uint32_t)(0x6490A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2FC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2FB0, __imp__sub_002F2FB0)

X86_FUNC(__imp__sub_002F2FD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2FD0 movss xmm0, dword ptr [0x006490A8]
	{ uint32_t ea = (uint32_t)(0x6490A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2FD8 movss [0x00649058], xmm0
	{ uint32_t ea = (uint32_t)(0x649058u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F2FE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2FD0, __imp__sub_002F2FD0)

X86_FUNC(__imp__sub_002F2FF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F2FF0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F2FF8 movss [0x0064906C], xmm0
	{ uint32_t ea = (uint32_t)(0x64906Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F2FF0, __imp__sub_002F2FF0)

X86_FUNC(__imp__sub_002F3010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3010 movss xmm0, dword ptr [0x00649090]
	{ uint32_t ea = (uint32_t)(0x649090u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3018 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F3020 movss [0x0064907C], xmm0
	{ uint32_t ea = (uint32_t)(0x64907Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3028 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3010, __imp__sub_002F3010)

X86_FUNC(__imp__sub_002F3030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3030 movss xmm0, dword ptr [0x00649090]
	{ uint32_t ea = (uint32_t)(0x649090u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3038 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F3040 movss [0x00649070], xmm0
	{ uint32_t ea = (uint32_t)(0x649070u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3048 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3030, __imp__sub_002F3030)

X86_FUNC(__imp__sub_002F3050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3050 movss xmm0, dword ptr [0x00649090]
	{ uint32_t ea = (uint32_t)(0x649090u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3058 subss xmm0, [0x00649070]
	{ uint32_t ea = (uint32_t)(0x649070u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F3060 movss [0x00649054], xmm0
	{ uint32_t ea = (uint32_t)(0x649054u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3068 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3050, __imp__sub_002F3050)

X86_FUNC(__imp__sub_002F3070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3070 movss xmm0, dword ptr [0x00408074]
	{ uint32_t ea = (uint32_t)(0x408074u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3078 movss [0x006490B8], xmm0
	{ uint32_t ea = (uint32_t)(0x6490B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3070, __imp__sub_002F3070)

X86_FUNC(__imp__sub_002F3090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3090 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3098 movss [0x006490C8], xmm0
	{ uint32_t ea = (uint32_t)(0x6490C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F30A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3090, __imp__sub_002F3090)

X86_FUNC(__imp__sub_002F30B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F30B0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F30B8 movss [0x006490D0], xmm0
	{ uint32_t ea = (uint32_t)(0x6490D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F30C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F30B0, __imp__sub_002F30B0)

X86_FUNC(__imp__sub_002F30D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F30D0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F30D8 movss [0x006490C4], xmm0
	{ uint32_t ea = (uint32_t)(0x6490C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F30E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F30D0, __imp__sub_002F30D0)

X86_FUNC(__imp__sub_002F30F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F30F0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F30F8 movss [0x006490C0], xmm0
	{ uint32_t ea = (uint32_t)(0x6490C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F30F0, __imp__sub_002F30F0)

X86_FUNC(__imp__sub_002F3110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3110 movss xmm0, dword ptr [0x006490C0]
	{ uint32_t ea = (uint32_t)(0x6490C0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3118 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F3120 movss [0x006490E0], xmm0
	{ uint32_t ea = (uint32_t)(0x6490E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3128 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3110, __imp__sub_002F3110)

X86_FUNC(__imp__sub_002F3130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3130 movss xmm0, dword ptr [0x006490C0]
	{ uint32_t ea = (uint32_t)(0x6490C0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3138 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F3140 movss [0x006490D8], xmm0
	{ uint32_t ea = (uint32_t)(0x6490D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3148 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3130, __imp__sub_002F3130)

X86_FUNC(__imp__sub_002F3150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3150 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3158 movss [0x006490CC], xmm0
	{ uint32_t ea = (uint32_t)(0x6490CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3150, __imp__sub_002F3150)

X86_FUNC(__imp__sub_002F3170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3170 movss xmm0, dword ptr [0x003ECA28]
	{ uint32_t ea = (uint32_t)(0x3ECA28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3178 movss [0x006490DC], xmm0
	{ uint32_t ea = (uint32_t)(0x6490DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3170, __imp__sub_002F3170)

X86_FUNC(__imp__sub_002F3190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3190 movss xmm0, dword ptr [0x003ECA28]
	{ uint32_t ea = (uint32_t)(0x3ECA28u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3198 movss [0x006490BC], xmm0
	{ uint32_t ea = (uint32_t)(0x6490BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F31A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3190, __imp__sub_002F3190)

X86_FUNC(__imp__sub_002F31B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F31B0 movss xmm0, dword ptr [0x004075B8]
	{ uint32_t ea = (uint32_t)(0x4075B8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F31B8 movss [0x006490D4], xmm0
	{ uint32_t ea = (uint32_t)(0x6490D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F31C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F31B0, __imp__sub_002F31B0)

X86_FUNC(__imp__sub_002F31D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F31D0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F31D8 movss [0x00649114], xmm0
	{ uint32_t ea = (uint32_t)(0x649114u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F31E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F31D0, __imp__sub_002F31D0)

X86_FUNC(__imp__sub_002F31F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F31F0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F31F8 movss [0x00649124], xmm0
	{ uint32_t ea = (uint32_t)(0x649124u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3200 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F31F0, __imp__sub_002F31F0)

X86_FUNC(__imp__sub_002F3210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3210 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3218 movss [0x006490F8], xmm0
	{ uint32_t ea = (uint32_t)(0x6490F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3220 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3210, __imp__sub_002F3210)

X86_FUNC(__imp__sub_002F3230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3230 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3238 movss [0x006490E8], xmm0
	{ uint32_t ea = (uint32_t)(0x6490E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3230, __imp__sub_002F3230)

X86_FUNC(__imp__sub_002F3250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3250 movss xmm0, dword ptr [0x006490E8]
	{ uint32_t ea = (uint32_t)(0x6490E8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3258 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F3260 movss [0x00649140], xmm0
	{ uint32_t ea = (uint32_t)(0x649140u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3268 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3250, __imp__sub_002F3250)

X86_FUNC(__imp__sub_002F3270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3270 movss xmm0, dword ptr [0x006490E8]
	{ uint32_t ea = (uint32_t)(0x6490E8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3278 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F3280 movss [0x00649134], xmm0
	{ uint32_t ea = (uint32_t)(0x649134u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3288 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3270, __imp__sub_002F3270)

X86_FUNC(__imp__sub_002F3290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3290 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3298 movss [0x00649120], xmm0
	{ uint32_t ea = (uint32_t)(0x649120u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F32A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3290, __imp__sub_002F3290)

X86_FUNC(__imp__sub_002F32B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F32B0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F32B8 movss [0x0064910C], xmm0
	{ uint32_t ea = (uint32_t)(0x64910Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F32C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F32B0, __imp__sub_002F32B0)

X86_FUNC(__imp__sub_002F32D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F32D0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F32D8 movss [0x0064911C], xmm0
	{ uint32_t ea = (uint32_t)(0x64911Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F32E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F32D0, __imp__sub_002F32D0)

X86_FUNC(__imp__sub_002F32F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F32F0 movss xmm0, dword ptr [0x0064911C]
	{ uint32_t ea = (uint32_t)(0x64911Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F32F8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F3300 movss [0x00649128], xmm0
	{ uint32_t ea = (uint32_t)(0x649128u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3308 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F32F0, __imp__sub_002F32F0)

X86_FUNC(__imp__sub_002F3310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3310 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3318 movss [0x0064912C], xmm0
	{ uint32_t ea = (uint32_t)(0x64912Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3320 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3310, __imp__sub_002F3310)

X86_FUNC(__imp__sub_002F3330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3330 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3338 movss [0x006490E4], xmm0
	{ uint32_t ea = (uint32_t)(0x6490E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3330, __imp__sub_002F3330)

X86_FUNC(__imp__sub_002F3350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3350 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3358 movss [0x0064913C], xmm0
	{ uint32_t ea = (uint32_t)(0x64913Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3350, __imp__sub_002F3350)

X86_FUNC(__imp__sub_002F3370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3370 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3378 movss [0x006490F0], xmm0
	{ uint32_t ea = (uint32_t)(0x6490F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3370, __imp__sub_002F3370)

X86_FUNC(__imp__sub_002F3390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3390 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3398 movss [0x00649100], xmm0
	{ uint32_t ea = (uint32_t)(0x649100u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F33A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3390, __imp__sub_002F3390)

X86_FUNC(__imp__sub_002F33B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F33B0 movss xmm0, dword ptr [0x006490F0]
	{ uint32_t ea = (uint32_t)(0x6490F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F33B8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F33C0 movss [0x00649144], xmm0
	{ uint32_t ea = (uint32_t)(0x649144u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F33C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F33B0, __imp__sub_002F33B0)

X86_FUNC(__imp__sub_002F33D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F33D0 movss xmm0, dword ptr [0x00649100]
	{ uint32_t ea = (uint32_t)(0x649100u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F33D8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F33E0 movss [0x00649108], xmm0
	{ uint32_t ea = (uint32_t)(0x649108u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F33E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F33D0, __imp__sub_002F33D0)

X86_FUNC(__imp__sub_002F33F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F33F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F33F8 movss [0x00649130], xmm0
	{ uint32_t ea = (uint32_t)(0x649130u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3400 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F33F0, __imp__sub_002F33F0)

X86_FUNC(__imp__sub_002F3410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3410 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3418 movss [0x00649138], xmm0
	{ uint32_t ea = (uint32_t)(0x649138u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3410, __imp__sub_002F3410)

X86_FUNC(__imp__sub_002F3430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3430 movss xmm0, dword ptr [0x00649138]
	{ uint32_t ea = (uint32_t)(0x649138u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3438 movss [0x006490F4], xmm0
	{ uint32_t ea = (uint32_t)(0x6490F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3430, __imp__sub_002F3430)

X86_FUNC(__imp__sub_002F3450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3450 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3458 movss [0x006490FC], xmm0
	{ uint32_t ea = (uint32_t)(0x6490FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3450, __imp__sub_002F3450)

X86_FUNC(__imp__sub_002F3470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3470 movss xmm0, dword ptr [0x00649100]
	{ uint32_t ea = (uint32_t)(0x649100u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3478 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F3480 movss [0x006490EC], xmm0
	{ uint32_t ea = (uint32_t)(0x6490ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3488 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3470, __imp__sub_002F3470)

X86_FUNC(__imp__sub_002F3490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3490 movss xmm0, dword ptr [0x00649100]
	{ uint32_t ea = (uint32_t)(0x649100u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3498 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F34A0 movss [0x00649110], xmm0
	{ uint32_t ea = (uint32_t)(0x649110u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F34A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3490, __imp__sub_002F3490)

X86_FUNC(__imp__sub_002F34B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F34B0 movss xmm0, dword ptr [0x00649100]
	{ uint32_t ea = (uint32_t)(0x649100u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F34B8 subss xmm0, [0x00649110]
	{ uint32_t ea = (uint32_t)(0x649110u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F34C0 movss [0x00649104], xmm0
	{ uint32_t ea = (uint32_t)(0x649104u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F34C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F34B0, __imp__sub_002F34B0)

X86_FUNC(__imp__sub_002F34D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F34D0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F34D8 movss [0x00649118], xmm0
	{ uint32_t ea = (uint32_t)(0x649118u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F34E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F34D0, __imp__sub_002F34D0)

X86_FUNC(__imp__sub_002F34F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F34F0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F34F8 movss [0x00649174], xmm0
	{ uint32_t ea = (uint32_t)(0x649174u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F34F0, __imp__sub_002F34F0)

X86_FUNC(__imp__sub_002F3510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3510 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3518 movss [0x00649188], xmm0
	{ uint32_t ea = (uint32_t)(0x649188u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3510, __imp__sub_002F3510)

X86_FUNC(__imp__sub_002F3530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3530 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3538 movss [0x0064915C], xmm0
	{ uint32_t ea = (uint32_t)(0x64915Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3540 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3530, __imp__sub_002F3530)

X86_FUNC(__imp__sub_002F3550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3550 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3558 movss [0x00649150], xmm0
	{ uint32_t ea = (uint32_t)(0x649150u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3550, __imp__sub_002F3550)

X86_FUNC(__imp__sub_002F3570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3570 movss xmm0, dword ptr [0x00649150]
	{ uint32_t ea = (uint32_t)(0x649150u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3578 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F3580 movss [0x006491A4], xmm0
	{ uint32_t ea = (uint32_t)(0x6491A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3588 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3570, __imp__sub_002F3570)

X86_FUNC(__imp__sub_002F3590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3590 movss xmm0, dword ptr [0x00649150]
	{ uint32_t ea = (uint32_t)(0x649150u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3598 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F35A0 movss [0x00649198], xmm0
	{ uint32_t ea = (uint32_t)(0x649198u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F35A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3590, __imp__sub_002F3590)

X86_FUNC(__imp__sub_002F35B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F35B0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F35B8 movss [0x00649180], xmm0
	{ uint32_t ea = (uint32_t)(0x649180u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F35C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F35B0, __imp__sub_002F35B0)

X86_FUNC(__imp__sub_002F35D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F35D0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F35D8 movss [0x0064916C], xmm0
	{ uint32_t ea = (uint32_t)(0x64916Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F35E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F35D0, __imp__sub_002F35D0)

X86_FUNC(__imp__sub_002F35F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F35F0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F35F8 movss [0x0064917C], xmm0
	{ uint32_t ea = (uint32_t)(0x64917Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F35F0, __imp__sub_002F35F0)

X86_FUNC(__imp__sub_002F3610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3610 movss xmm0, dword ptr [0x0064917C]
	{ uint32_t ea = (uint32_t)(0x64917Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3618 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F3620 movss [0x0064918C], xmm0
	{ uint32_t ea = (uint32_t)(0x64918Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3628 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3610, __imp__sub_002F3610)

X86_FUNC(__imp__sub_002F3630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3630 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3638 movss [0x00649178], xmm0
	{ uint32_t ea = (uint32_t)(0x649178u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3630, __imp__sub_002F3630)

X86_FUNC(__imp__sub_002F3650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3650 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3658 movss [0x00649190], xmm0
	{ uint32_t ea = (uint32_t)(0x649190u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3650, __imp__sub_002F3650)

X86_FUNC(__imp__sub_002F3670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3670 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3678 movss [0x006491A0], xmm0
	{ uint32_t ea = (uint32_t)(0x6491A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3670, __imp__sub_002F3670)

X86_FUNC(__imp__sub_002F3690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3690 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3698 movss [0x00649158], xmm0
	{ uint32_t ea = (uint32_t)(0x649158u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F36A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3690, __imp__sub_002F3690)

X86_FUNC(__imp__sub_002F36B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F36B0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F36B8 movss [0x00649154], xmm0
	{ uint32_t ea = (uint32_t)(0x649154u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F36C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F36B0, __imp__sub_002F36B0)

X86_FUNC(__imp__sub_002F36D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F36D0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F36D8 movss [0x00649184], xmm0
	{ uint32_t ea = (uint32_t)(0x649184u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F36E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F36D0, __imp__sub_002F36D0)

X86_FUNC(__imp__sub_002F36F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F36F0 movss xmm0, dword ptr [0x00649154]
	{ uint32_t ea = (uint32_t)(0x649154u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F36F8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F3700 movss [0x006491A8], xmm0
	{ uint32_t ea = (uint32_t)(0x6491A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3708 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F36F0, __imp__sub_002F36F0)

X86_FUNC(__imp__sub_002F3710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3710 movss xmm0, dword ptr [0x00649184]
	{ uint32_t ea = (uint32_t)(0x649184u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3718 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F3720 movss [0x00649168], xmm0
	{ uint32_t ea = (uint32_t)(0x649168u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3728 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3710, __imp__sub_002F3710)

X86_FUNC(__imp__sub_002F3730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3730 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3738 movss [0x00649194], xmm0
	{ uint32_t ea = (uint32_t)(0x649194u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3730, __imp__sub_002F3730)

X86_FUNC(__imp__sub_002F3750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3750 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3758 movss [0x0064919C], xmm0
	{ uint32_t ea = (uint32_t)(0x64919Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3750, __imp__sub_002F3750)

X86_FUNC(__imp__sub_002F3770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3770 movss xmm0, dword ptr [0x0064919C]
	{ uint32_t ea = (uint32_t)(0x64919Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3778 movss [0x0064914C], xmm0
	{ uint32_t ea = (uint32_t)(0x64914Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3780 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3770, __imp__sub_002F3770)

X86_FUNC(__imp__sub_002F3790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3790 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3798 movss [0x00649160], xmm0
	{ uint32_t ea = (uint32_t)(0x649160u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F37A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3790, __imp__sub_002F3790)

X86_FUNC(__imp__sub_002F37B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F37B0 movss xmm0, dword ptr [0x00649184]
	{ uint32_t ea = (uint32_t)(0x649184u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F37B8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F37C0 movss [0x00649170], xmm0
	{ uint32_t ea = (uint32_t)(0x649170u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F37C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F37B0, __imp__sub_002F37B0)

X86_FUNC(__imp__sub_002F37D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F37D0 movss xmm0, dword ptr [0x00649184]
	{ uint32_t ea = (uint32_t)(0x649184u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F37D8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F37E0 movss [0x00649164], xmm0
	{ uint32_t ea = (uint32_t)(0x649164u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F37E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F37D0, __imp__sub_002F37D0)

X86_FUNC(__imp__sub_002F37F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F37F0 movss xmm0, dword ptr [0x00649184]
	{ uint32_t ea = (uint32_t)(0x649184u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F37F8 subss xmm0, [0x00649164]
	{ uint32_t ea = (uint32_t)(0x649164u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F3800 movss [0x00649148], xmm0
	{ uint32_t ea = (uint32_t)(0x649148u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3808 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F37F0, __imp__sub_002F37F0)

X86_FUNC(__imp__sub_002F3810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3810 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3818 movss [0x006491B8], xmm0
	{ uint32_t ea = (uint32_t)(0x6491B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3810, __imp__sub_002F3810)

X86_FUNC(__imp__sub_002F3830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3830 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3838 movss [0x006491B0], xmm0
	{ uint32_t ea = (uint32_t)(0x6491B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3830, __imp__sub_002F3830)

X86_FUNC(__imp__sub_002F3850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3850 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3858 movss [0x006491AC], xmm0
	{ uint32_t ea = (uint32_t)(0x6491ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3850, __imp__sub_002F3850)

X86_FUNC(__imp__sub_002F3870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3870 movss xmm0, dword ptr [0x006491AC]
	{ uint32_t ea = (uint32_t)(0x6491ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3878 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F3880 movss [0x006491C4], xmm0
	{ uint32_t ea = (uint32_t)(0x6491C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3888 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3870, __imp__sub_002F3870)

X86_FUNC(__imp__sub_002F3890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3890 movss xmm0, dword ptr [0x006491AC]
	{ uint32_t ea = (uint32_t)(0x6491ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3898 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F38A0 movss [0x006491C0], xmm0
	{ uint32_t ea = (uint32_t)(0x6491C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F38A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3890, __imp__sub_002F3890)

X86_FUNC(__imp__sub_002F38B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F38B0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F38B8 movss [0x006491BC], xmm0
	{ uint32_t ea = (uint32_t)(0x6491BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F38C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F38B0, __imp__sub_002F38B0)

X86_FUNC(__imp__sub_002F38D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F38D0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F38D8 movss [0x006491B4], xmm0
	{ uint32_t ea = (uint32_t)(0x6491B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F38E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F38D0, __imp__sub_002F38D0)

X86_FUNC(__imp__sub_002F38F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F38F0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F38F8 movss [0x006491F4], xmm0
	{ uint32_t ea = (uint32_t)(0x6491F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F38F0, __imp__sub_002F38F0)

X86_FUNC(__imp__sub_002F3910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3910 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3918 movss [0x00649208], xmm0
	{ uint32_t ea = (uint32_t)(0x649208u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3910, __imp__sub_002F3910)

X86_FUNC(__imp__sub_002F3930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3930 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3938 movss [0x006491DC], xmm0
	{ uint32_t ea = (uint32_t)(0x6491DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3930, __imp__sub_002F3930)

X86_FUNC(__imp__sub_002F3950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3950 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3958 movss [0x006491D0], xmm0
	{ uint32_t ea = (uint32_t)(0x6491D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3950, __imp__sub_002F3950)

X86_FUNC(__imp__sub_002F3970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3970 movss xmm0, dword ptr [0x006491D0]
	{ uint32_t ea = (uint32_t)(0x6491D0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3978 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F3980 movss [0x00649224], xmm0
	{ uint32_t ea = (uint32_t)(0x649224u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3988 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3970, __imp__sub_002F3970)

X86_FUNC(__imp__sub_002F3990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3990 movss xmm0, dword ptr [0x006491D0]
	{ uint32_t ea = (uint32_t)(0x6491D0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3998 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F39A0 movss [0x00649218], xmm0
	{ uint32_t ea = (uint32_t)(0x649218u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F39A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3990, __imp__sub_002F3990)

X86_FUNC(__imp__sub_002F39B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F39B0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F39B8 movss [0x00649200], xmm0
	{ uint32_t ea = (uint32_t)(0x649200u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F39C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F39B0, __imp__sub_002F39B0)

X86_FUNC(__imp__sub_002F39D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F39D0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F39D8 movss [0x006491EC], xmm0
	{ uint32_t ea = (uint32_t)(0x6491ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F39E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F39D0, __imp__sub_002F39D0)

X86_FUNC(__imp__sub_002F39F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F39F0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F39F8 movss [0x006491FC], xmm0
	{ uint32_t ea = (uint32_t)(0x6491FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3A00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F39F0, __imp__sub_002F39F0)

X86_FUNC(__imp__sub_002F3A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3A10 movss xmm0, dword ptr [0x006491FC]
	{ uint32_t ea = (uint32_t)(0x6491FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3A18 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F3A20 movss [0x0064920C], xmm0
	{ uint32_t ea = (uint32_t)(0x64920Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3A28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3A10, __imp__sub_002F3A10)

X86_FUNC(__imp__sub_002F3A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3A30 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3A38 movss [0x006491F8], xmm0
	{ uint32_t ea = (uint32_t)(0x6491F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3A40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3A30, __imp__sub_002F3A30)

X86_FUNC(__imp__sub_002F3A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3A50 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3A58 movss [0x00649210], xmm0
	{ uint32_t ea = (uint32_t)(0x649210u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3A60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3A50, __imp__sub_002F3A50)

X86_FUNC(__imp__sub_002F3A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3A70 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3A78 movss [0x00649220], xmm0
	{ uint32_t ea = (uint32_t)(0x649220u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3A80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3A70, __imp__sub_002F3A70)

X86_FUNC(__imp__sub_002F3A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3A90 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3A98 movss [0x006491D8], xmm0
	{ uint32_t ea = (uint32_t)(0x6491D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3AA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3A90, __imp__sub_002F3A90)

X86_FUNC(__imp__sub_002F3AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3AB0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3AB8 movss [0x006491D4], xmm0
	{ uint32_t ea = (uint32_t)(0x6491D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3AC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3AB0, __imp__sub_002F3AB0)

X86_FUNC(__imp__sub_002F3AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3AD0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3AD8 movss [0x00649204], xmm0
	{ uint32_t ea = (uint32_t)(0x649204u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3AE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3AD0, __imp__sub_002F3AD0)

X86_FUNC(__imp__sub_002F3AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3AF0 movss xmm0, dword ptr [0x006491D4]
	{ uint32_t ea = (uint32_t)(0x6491D4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3AF8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F3B00 movss [0x00649228], xmm0
	{ uint32_t ea = (uint32_t)(0x649228u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3B08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3AF0, __imp__sub_002F3AF0)

X86_FUNC(__imp__sub_002F3B10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3B10 movss xmm0, dword ptr [0x00649204]
	{ uint32_t ea = (uint32_t)(0x649204u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3B18 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F3B20 movss [0x006491E8], xmm0
	{ uint32_t ea = (uint32_t)(0x6491E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3B28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3B10, __imp__sub_002F3B10)

X86_FUNC(__imp__sub_002F3B30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3B30 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3B38 movss [0x00649214], xmm0
	{ uint32_t ea = (uint32_t)(0x649214u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3B40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3B30, __imp__sub_002F3B30)

X86_FUNC(__imp__sub_002F3B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3B50 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3B58 movss [0x0064921C], xmm0
	{ uint32_t ea = (uint32_t)(0x64921Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3B60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3B50, __imp__sub_002F3B50)

X86_FUNC(__imp__sub_002F3B70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3B70 movss xmm0, dword ptr [0x0064921C]
	{ uint32_t ea = (uint32_t)(0x64921Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3B78 movss [0x006491CC], xmm0
	{ uint32_t ea = (uint32_t)(0x6491CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3B80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3B70, __imp__sub_002F3B70)

X86_FUNC(__imp__sub_002F3B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3B90 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3B98 movss [0x006491E0], xmm0
	{ uint32_t ea = (uint32_t)(0x6491E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3BA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3B90, __imp__sub_002F3B90)

X86_FUNC(__imp__sub_002F3BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3BB0 movss xmm0, dword ptr [0x00649204]
	{ uint32_t ea = (uint32_t)(0x649204u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3BB8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F3BC0 movss [0x006491F0], xmm0
	{ uint32_t ea = (uint32_t)(0x6491F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3BC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3BB0, __imp__sub_002F3BB0)

X86_FUNC(__imp__sub_002F3BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3BD0 movss xmm0, dword ptr [0x00649204]
	{ uint32_t ea = (uint32_t)(0x649204u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3BD8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F3BE0 movss [0x006491E4], xmm0
	{ uint32_t ea = (uint32_t)(0x6491E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3BE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3BD0, __imp__sub_002F3BD0)

X86_FUNC(__imp__sub_002F3BF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3BF0 movss xmm0, dword ptr [0x00649204]
	{ uint32_t ea = (uint32_t)(0x649204u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3BF8 subss xmm0, [0x006491E4]
	{ uint32_t ea = (uint32_t)(0x6491E4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F3C00 movss [0x006491C8], xmm0
	{ uint32_t ea = (uint32_t)(0x6491C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3C08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3BF0, __imp__sub_002F3BF0)

X86_FUNC(__imp__sub_002F3C10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3C10 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3C18 movss [0x00649258], xmm0
	{ uint32_t ea = (uint32_t)(0x649258u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3C20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3C10, __imp__sub_002F3C10)

X86_FUNC(__imp__sub_002F3C30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3C30 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3C38 movss [0x00649240], xmm0
	{ uint32_t ea = (uint32_t)(0x649240u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3C40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3C30, __imp__sub_002F3C30)

X86_FUNC(__imp__sub_002F3C50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3C50 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3C58 movss [0x00649234], xmm0
	{ uint32_t ea = (uint32_t)(0x649234u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3C60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3C50, __imp__sub_002F3C50)

X86_FUNC(__imp__sub_002F3C70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3C70 movss xmm0, dword ptr [0x00649234]
	{ uint32_t ea = (uint32_t)(0x649234u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3C78 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F3C80 movss [0x00649284], xmm0
	{ uint32_t ea = (uint32_t)(0x649284u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3C88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3C70, __imp__sub_002F3C70)

X86_FUNC(__imp__sub_002F3C90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3C90 movss xmm0, dword ptr [0x00649234]
	{ uint32_t ea = (uint32_t)(0x649234u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3C98 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F3CA0 movss [0x00649278], xmm0
	{ uint32_t ea = (uint32_t)(0x649278u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3CA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3C90, __imp__sub_002F3C90)

X86_FUNC(__imp__sub_002F3CB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3CB0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3CB8 movss [0x00649264], xmm0
	{ uint32_t ea = (uint32_t)(0x649264u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3CC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3CB0, __imp__sub_002F3CB0)

X86_FUNC(__imp__sub_002F3CD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3CD0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3CD8 movss [0x00649288], xmm0
	{ uint32_t ea = (uint32_t)(0x649288u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3CE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3CD0, __imp__sub_002F3CD0)

X86_FUNC(__imp__sub_002F3CF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3CF0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3CF8 movss [0x00649250], xmm0
	{ uint32_t ea = (uint32_t)(0x649250u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3D00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3CF0, __imp__sub_002F3CF0)

X86_FUNC(__imp__sub_002F3D10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3D10 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3D18 movss [0x00649260], xmm0
	{ uint32_t ea = (uint32_t)(0x649260u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3D20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3D10, __imp__sub_002F3D10)

X86_FUNC(__imp__sub_002F3D30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3D30 movss xmm0, dword ptr [0x00649260]
	{ uint32_t ea = (uint32_t)(0x649260u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3D38 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F3D40 movss [0x0064926C], xmm0
	{ uint32_t ea = (uint32_t)(0x64926Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3D48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3D30, __imp__sub_002F3D30)

X86_FUNC(__imp__sub_002F3D50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3D50 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3D58 movss [0x0064925C], xmm0
	{ uint32_t ea = (uint32_t)(0x64925Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3D60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3D50, __imp__sub_002F3D50)

X86_FUNC(__imp__sub_002F3D70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3D70 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3D78 movss [0x00649270], xmm0
	{ uint32_t ea = (uint32_t)(0x649270u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3D80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3D70, __imp__sub_002F3D70)

X86_FUNC(__imp__sub_002F3D90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3D90 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3D98 movss [0x00649280], xmm0
	{ uint32_t ea = (uint32_t)(0x649280u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3DA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3D90, __imp__sub_002F3D90)

X86_FUNC(__imp__sub_002F3DB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3DB0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3DB8 movss [0x0064923C], xmm0
	{ uint32_t ea = (uint32_t)(0x64923Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3DC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3DB0, __imp__sub_002F3DB0)

X86_FUNC(__imp__sub_002F3DD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3DD0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3DD8 movss [0x00649238], xmm0
	{ uint32_t ea = (uint32_t)(0x649238u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3DE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3DD0, __imp__sub_002F3DD0)

X86_FUNC(__imp__sub_002F3DF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3DF0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3DF8 movss [0x00649268], xmm0
	{ uint32_t ea = (uint32_t)(0x649268u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3E00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3DF0, __imp__sub_002F3DF0)

X86_FUNC(__imp__sub_002F3E10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3E10 movss xmm0, dword ptr [0x00649238]
	{ uint32_t ea = (uint32_t)(0x649238u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3E18 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F3E20 movss [0x0064928C], xmm0
	{ uint32_t ea = (uint32_t)(0x64928Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3E28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3E10, __imp__sub_002F3E10)

X86_FUNC(__imp__sub_002F3E30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3E30 movss xmm0, dword ptr [0x00649268]
	{ uint32_t ea = (uint32_t)(0x649268u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3E38 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F3E40 movss [0x0064924C], xmm0
	{ uint32_t ea = (uint32_t)(0x64924Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3E48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3E30, __imp__sub_002F3E30)

X86_FUNC(__imp__sub_002F3E50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3E50 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3E58 movss [0x00649274], xmm0
	{ uint32_t ea = (uint32_t)(0x649274u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3E60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3E50, __imp__sub_002F3E50)

X86_FUNC(__imp__sub_002F3E70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3E70 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3E78 movss [0x0064927C], xmm0
	{ uint32_t ea = (uint32_t)(0x64927Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3E80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3E70, __imp__sub_002F3E70)

X86_FUNC(__imp__sub_002F3E90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3E90 movss xmm0, dword ptr [0x0064927C]
	{ uint32_t ea = (uint32_t)(0x64927Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3E98 movss [0x00649230], xmm0
	{ uint32_t ea = (uint32_t)(0x649230u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3EA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3E90, __imp__sub_002F3E90)

X86_FUNC(__imp__sub_002F3EB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3EB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3EB8 movss [0x00649244], xmm0
	{ uint32_t ea = (uint32_t)(0x649244u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3EC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3EB0, __imp__sub_002F3EB0)

X86_FUNC(__imp__sub_002F3ED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3ED0 movss xmm0, dword ptr [0x00649268]
	{ uint32_t ea = (uint32_t)(0x649268u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3ED8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F3EE0 movss [0x00649254], xmm0
	{ uint32_t ea = (uint32_t)(0x649254u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3EE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3ED0, __imp__sub_002F3ED0)

X86_FUNC(__imp__sub_002F3EF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3EF0 movss xmm0, dword ptr [0x00649268]
	{ uint32_t ea = (uint32_t)(0x649268u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3EF8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F3F00 movss [0x00649248], xmm0
	{ uint32_t ea = (uint32_t)(0x649248u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3F08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3EF0, __imp__sub_002F3EF0)

X86_FUNC(__imp__sub_002F3F10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3F10 movss xmm0, dword ptr [0x00649268]
	{ uint32_t ea = (uint32_t)(0x649268u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3F18 subss xmm0, [0x00649248]
	{ uint32_t ea = (uint32_t)(0x649248u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F3F20 movss [0x0064922C], xmm0
	{ uint32_t ea = (uint32_t)(0x64922Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3F28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3F10, __imp__sub_002F3F10)

X86_FUNC(__imp__sub_002F3F30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3F30 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3F38 movss [0x00649298], xmm0
	{ uint32_t ea = (uint32_t)(0x649298u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3F40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3F30, __imp__sub_002F3F30)

X86_FUNC(__imp__sub_002F3F50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3F50 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3F58 movss [0x00649294], xmm0
	{ uint32_t ea = (uint32_t)(0x649294u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3F60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3F50, __imp__sub_002F3F50)

X86_FUNC(__imp__sub_002F3F70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3F70 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3F78 movss [0x00649290], xmm0
	{ uint32_t ea = (uint32_t)(0x649290u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3F80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3F70, __imp__sub_002F3F70)

X86_FUNC(__imp__sub_002F3F90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3F90 movss xmm0, dword ptr [0x00649290]
	{ uint32_t ea = (uint32_t)(0x649290u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3F98 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F3FA0 movss [0x006492A4], xmm0
	{ uint32_t ea = (uint32_t)(0x6492A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3FA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3F90, __imp__sub_002F3F90)

X86_FUNC(__imp__sub_002F3FB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3FB0 movss xmm0, dword ptr [0x00649290]
	{ uint32_t ea = (uint32_t)(0x649290u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3FB8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F3FC0 movss [0x006492A0], xmm0
	{ uint32_t ea = (uint32_t)(0x6492A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3FC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3FB0, __imp__sub_002F3FB0)

X86_FUNC(__imp__sub_002F3FD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3FD0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3FD8 movss [0x0064929C], xmm0
	{ uint32_t ea = (uint32_t)(0x64929Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F3FE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3FD0, __imp__sub_002F3FD0)

X86_FUNC(__imp__sub_002F3FF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F3FF0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F3FF8 movss [0x006492AC], xmm0
	{ uint32_t ea = (uint32_t)(0x6492ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F3FF0, __imp__sub_002F3FF0)

X86_FUNC(__imp__sub_002F4010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4010 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4018 movss [0x006492A8], xmm0
	{ uint32_t ea = (uint32_t)(0x6492A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4010, __imp__sub_002F4010)

X86_FUNC(__imp__sub_002F4030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4030 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4038 movss [0x006492BC], xmm0
	{ uint32_t ea = (uint32_t)(0x6492BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4030, __imp__sub_002F4030)

X86_FUNC(__imp__sub_002F4050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4050 movss xmm0, dword ptr [0x006492BC]
	{ uint32_t ea = (uint32_t)(0x6492BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4058 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F4060 movss [0x006492B8], xmm0
	{ uint32_t ea = (uint32_t)(0x6492B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4068 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4050, __imp__sub_002F4050)

X86_FUNC(__imp__sub_002F4070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4070 movss xmm0, dword ptr [0x006492BC]
	{ uint32_t ea = (uint32_t)(0x6492BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4078 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F4080 movss [0x006492B4], xmm0
	{ uint32_t ea = (uint32_t)(0x6492B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4088 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4070, __imp__sub_002F4070)

X86_FUNC(__imp__sub_002F4090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4090 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4098 movss [0x006492B0], xmm0
	{ uint32_t ea = (uint32_t)(0x6492B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F40A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4090, __imp__sub_002F4090)

X86_FUNC(__imp__sub_002F40B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F40B0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F40B8 movss [0x006492D0], xmm0
	{ uint32_t ea = (uint32_t)(0x6492D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F40C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F40B0, __imp__sub_002F40B0)

X86_FUNC(__imp__sub_002F40D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F40D0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F40D8 movss [0x006492C4], xmm0
	{ uint32_t ea = (uint32_t)(0x6492C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F40E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F40D0, __imp__sub_002F40D0)

X86_FUNC(__imp__sub_002F40F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F40F0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F40F8 movss [0x006492E8], xmm0
	{ uint32_t ea = (uint32_t)(0x6492E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F40F0, __imp__sub_002F40F0)

X86_FUNC(__imp__sub_002F4110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4110 movss xmm0, dword ptr [0x006492E8]
	{ uint32_t ea = (uint32_t)(0x6492E8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4118 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F4120 movss [0x006492E4], xmm0
	{ uint32_t ea = (uint32_t)(0x6492E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4128 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4110, __imp__sub_002F4110)

X86_FUNC(__imp__sub_002F4130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4130 movss xmm0, dword ptr [0x006492E8]
	{ uint32_t ea = (uint32_t)(0x6492E8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4138 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F4140 movss [0x006492E0], xmm0
	{ uint32_t ea = (uint32_t)(0x6492E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4148 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4130, __imp__sub_002F4130)

X86_FUNC(__imp__sub_002F4150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4150 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4158 movss [0x006492D8], xmm0
	{ uint32_t ea = (uint32_t)(0x6492D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4150, __imp__sub_002F4150)

X86_FUNC(__imp__sub_002F4170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4170 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4178 movss [0x006492C8], xmm0
	{ uint32_t ea = (uint32_t)(0x6492C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4170, __imp__sub_002F4170)

X86_FUNC(__imp__sub_002F4190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4190 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4198 movss [0x006492CC], xmm0
	{ uint32_t ea = (uint32_t)(0x6492CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F41A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4190, __imp__sub_002F4190)

X86_FUNC(__imp__sub_002F41B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F41B0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F41B8 movss [0x006492C0], xmm0
	{ uint32_t ea = (uint32_t)(0x6492C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F41C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F41B0, __imp__sub_002F41B0)

X86_FUNC(__imp__sub_002F41D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F41D0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F41D8 movss [0x006492DC], xmm0
	{ uint32_t ea = (uint32_t)(0x6492DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F41E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F41D0, __imp__sub_002F41D0)

X86_FUNC(__imp__sub_002F41F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F41F0 movss xmm0, dword ptr [0x006492DC]
	{ uint32_t ea = (uint32_t)(0x6492DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F41F8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F4200 movss [0x006492D4], xmm0
	{ uint32_t ea = (uint32_t)(0x6492D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4208 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F41F0, __imp__sub_002F41F0)

X86_FUNC(__imp__sub_002F4210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4210 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4218 movss [0x006492F0], xmm0
	{ uint32_t ea = (uint32_t)(0x6492F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4220 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4210, __imp__sub_002F4210)

X86_FUNC(__imp__sub_002F4230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4230 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4238 movss [0x006492EC], xmm0
	{ uint32_t ea = (uint32_t)(0x6492ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4230, __imp__sub_002F4230)

X86_FUNC(__imp__sub_002F4250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4250 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4258 movss [0x00649300], xmm0
	{ uint32_t ea = (uint32_t)(0x649300u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4250, __imp__sub_002F4250)

X86_FUNC(__imp__sub_002F4270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4270 movss xmm0, dword ptr [0x00649300]
	{ uint32_t ea = (uint32_t)(0x649300u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4278 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F4280 movss [0x006492FC], xmm0
	{ uint32_t ea = (uint32_t)(0x6492FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4288 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4270, __imp__sub_002F4270)

X86_FUNC(__imp__sub_002F4290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4290 movss xmm0, dword ptr [0x00649300]
	{ uint32_t ea = (uint32_t)(0x649300u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4298 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F42A0 movss [0x006492F8], xmm0
	{ uint32_t ea = (uint32_t)(0x6492F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F42A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4290, __imp__sub_002F4290)

X86_FUNC(__imp__sub_002F42B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F42B0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F42B8 movss [0x006492F4], xmm0
	{ uint32_t ea = (uint32_t)(0x6492F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F42C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F42B0, __imp__sub_002F42B0)

X86_FUNC(__imp__sub_002F42D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F42D0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F42D8 movss [0x00649308], xmm0
	{ uint32_t ea = (uint32_t)(0x649308u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F42E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F42D0, __imp__sub_002F42D0)

X86_FUNC(__imp__sub_002F42F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F42F0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F42F8 movss [0x00649304], xmm0
	{ uint32_t ea = (uint32_t)(0x649304u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4300 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F42F0, __imp__sub_002F42F0)

X86_FUNC(__imp__sub_002F4310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4310 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4318 movss [0x00649318], xmm0
	{ uint32_t ea = (uint32_t)(0x649318u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4320 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4310, __imp__sub_002F4310)

X86_FUNC(__imp__sub_002F4330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4330 movss xmm0, dword ptr [0x00649318]
	{ uint32_t ea = (uint32_t)(0x649318u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4338 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F4340 movss [0x00649314], xmm0
	{ uint32_t ea = (uint32_t)(0x649314u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4348 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4330, __imp__sub_002F4330)

X86_FUNC(__imp__sub_002F4350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4350 movss xmm0, dword ptr [0x00649318]
	{ uint32_t ea = (uint32_t)(0x649318u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4358 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F4360 movss [0x00649310], xmm0
	{ uint32_t ea = (uint32_t)(0x649310u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4368 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4350, __imp__sub_002F4350)

X86_FUNC(__imp__sub_002F4370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4370 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4378 movss [0x0064930C], xmm0
	{ uint32_t ea = (uint32_t)(0x64930Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4370, __imp__sub_002F4370)

X86_FUNC(__imp__sub_002F4390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4390 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4398 movss [0x00649324], xmm0
	{ uint32_t ea = (uint32_t)(0x649324u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F43A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4390, __imp__sub_002F4390)

X86_FUNC(__imp__sub_002F43B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F43B0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F43B8 movss [0x00649320], xmm0
	{ uint32_t ea = (uint32_t)(0x649320u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F43C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F43B0, __imp__sub_002F43B0)

X86_FUNC(__imp__sub_002F43D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F43D0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F43D8 movss [0x0064931C], xmm0
	{ uint32_t ea = (uint32_t)(0x64931Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F43E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F43D0, __imp__sub_002F43D0)

X86_FUNC(__imp__sub_002F43F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F43F0 movss xmm0, dword ptr [0x0064931C]
	{ uint32_t ea = (uint32_t)(0x64931Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F43F8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F4400 movss [0x00649330], xmm0
	{ uint32_t ea = (uint32_t)(0x649330u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4408 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F43F0, __imp__sub_002F43F0)

X86_FUNC(__imp__sub_002F4410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4410 movss xmm0, dword ptr [0x0064931C]
	{ uint32_t ea = (uint32_t)(0x64931Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4418 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F4420 movss [0x0064932C], xmm0
	{ uint32_t ea = (uint32_t)(0x64932Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4428 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4410, __imp__sub_002F4410)

X86_FUNC(__imp__sub_002F4430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4430 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4438 movss [0x00649328], xmm0
	{ uint32_t ea = (uint32_t)(0x649328u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4430, __imp__sub_002F4430)

X86_FUNC(__imp__sub_002F4450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4450 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4458 movss [0x00649334], xmm0
	{ uint32_t ea = (uint32_t)(0x649334u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4450, __imp__sub_002F4450)

X86_FUNC(__imp__sub_002F4470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4470 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4478 movss [0x00649364], xmm0
	{ uint32_t ea = (uint32_t)(0x649364u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4470, __imp__sub_002F4470)

X86_FUNC(__imp__sub_002F4490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4490 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4498 movss [0x00649378], xmm0
	{ uint32_t ea = (uint32_t)(0x649378u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F44A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4490, __imp__sub_002F4490)

X86_FUNC(__imp__sub_002F44B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F44B0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F44B8 movss [0x0064934C], xmm0
	{ uint32_t ea = (uint32_t)(0x64934Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F44C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F44B0, __imp__sub_002F44B0)

X86_FUNC(__imp__sub_002F44D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F44D0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F44D8 movss [0x00649340], xmm0
	{ uint32_t ea = (uint32_t)(0x649340u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F44E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F44D0, __imp__sub_002F44D0)

X86_FUNC(__imp__sub_002F44F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F44F0 movss xmm0, dword ptr [0x00649340]
	{ uint32_t ea = (uint32_t)(0x649340u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F44F8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F4500 movss [0x00649394], xmm0
	{ uint32_t ea = (uint32_t)(0x649394u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4508 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F44F0, __imp__sub_002F44F0)

X86_FUNC(__imp__sub_002F4510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4510 movss xmm0, dword ptr [0x00649340]
	{ uint32_t ea = (uint32_t)(0x649340u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4518 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F4520 movss [0x00649388], xmm0
	{ uint32_t ea = (uint32_t)(0x649388u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4528 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4510, __imp__sub_002F4510)

X86_FUNC(__imp__sub_002F4530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4530 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4538 movss [0x00649370], xmm0
	{ uint32_t ea = (uint32_t)(0x649370u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4540 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4530, __imp__sub_002F4530)

X86_FUNC(__imp__sub_002F4550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4550 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4558 movss [0x0064935C], xmm0
	{ uint32_t ea = (uint32_t)(0x64935Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4550, __imp__sub_002F4550)

X86_FUNC(__imp__sub_002F4570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4570 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4578 movss [0x0064936C], xmm0
	{ uint32_t ea = (uint32_t)(0x64936Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4570, __imp__sub_002F4570)

X86_FUNC(__imp__sub_002F4590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4590 movss xmm0, dword ptr [0x0064936C]
	{ uint32_t ea = (uint32_t)(0x64936Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4598 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F45A0 movss [0x0064937C], xmm0
	{ uint32_t ea = (uint32_t)(0x64937Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F45A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4590, __imp__sub_002F4590)

X86_FUNC(__imp__sub_002F45B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F45B0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F45B8 movss [0x00649368], xmm0
	{ uint32_t ea = (uint32_t)(0x649368u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F45C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F45B0, __imp__sub_002F45B0)

X86_FUNC(__imp__sub_002F45D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F45D0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F45D8 movss [0x00649380], xmm0
	{ uint32_t ea = (uint32_t)(0x649380u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F45E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F45D0, __imp__sub_002F45D0)

X86_FUNC(__imp__sub_002F45F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F45F0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F45F8 movss [0x00649390], xmm0
	{ uint32_t ea = (uint32_t)(0x649390u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F45F0, __imp__sub_002F45F0)

X86_FUNC(__imp__sub_002F4610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4610 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4618 movss [0x00649348], xmm0
	{ uint32_t ea = (uint32_t)(0x649348u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4610, __imp__sub_002F4610)

X86_FUNC(__imp__sub_002F4630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4630 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4638 movss [0x00649344], xmm0
	{ uint32_t ea = (uint32_t)(0x649344u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4630, __imp__sub_002F4630)

X86_FUNC(__imp__sub_002F4650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4650 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4658 movss [0x00649374], xmm0
	{ uint32_t ea = (uint32_t)(0x649374u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4650, __imp__sub_002F4650)

X86_FUNC(__imp__sub_002F4670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4670 movss xmm0, dword ptr [0x00649344]
	{ uint32_t ea = (uint32_t)(0x649344u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4678 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F4680 movss [0x00649398], xmm0
	{ uint32_t ea = (uint32_t)(0x649398u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4688 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4670, __imp__sub_002F4670)

X86_FUNC(__imp__sub_002F4690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4690 movss xmm0, dword ptr [0x00649374]
	{ uint32_t ea = (uint32_t)(0x649374u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4698 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F46A0 movss [0x00649358], xmm0
	{ uint32_t ea = (uint32_t)(0x649358u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F46A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4690, __imp__sub_002F4690)

X86_FUNC(__imp__sub_002F46B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F46B0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F46B8 movss [0x00649384], xmm0
	{ uint32_t ea = (uint32_t)(0x649384u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F46C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F46B0, __imp__sub_002F46B0)

X86_FUNC(__imp__sub_002F46D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F46D0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F46D8 movss [0x0064938C], xmm0
	{ uint32_t ea = (uint32_t)(0x64938Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F46E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F46D0, __imp__sub_002F46D0)

X86_FUNC(__imp__sub_002F46F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F46F0 movss xmm0, dword ptr [0x0064938C]
	{ uint32_t ea = (uint32_t)(0x64938Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F46F8 movss [0x0064933C], xmm0
	{ uint32_t ea = (uint32_t)(0x64933Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F46F0, __imp__sub_002F46F0)

X86_FUNC(__imp__sub_002F4710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4710 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4718 movss [0x00649350], xmm0
	{ uint32_t ea = (uint32_t)(0x649350u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4710, __imp__sub_002F4710)

X86_FUNC(__imp__sub_002F4730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4730 movss xmm0, dword ptr [0x00649374]
	{ uint32_t ea = (uint32_t)(0x649374u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4738 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F4740 movss [0x00649360], xmm0
	{ uint32_t ea = (uint32_t)(0x649360u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4748 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4730, __imp__sub_002F4730)

X86_FUNC(__imp__sub_002F4750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4750 movss xmm0, dword ptr [0x00649374]
	{ uint32_t ea = (uint32_t)(0x649374u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4758 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F4760 movss [0x00649354], xmm0
	{ uint32_t ea = (uint32_t)(0x649354u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4768 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4750, __imp__sub_002F4750)

X86_FUNC(__imp__sub_002F4770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4770 movss xmm0, dword ptr [0x00649374]
	{ uint32_t ea = (uint32_t)(0x649374u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4778 subss xmm0, [0x00649354]
	{ uint32_t ea = (uint32_t)(0x649354u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F4780 movss [0x00649338], xmm0
	{ uint32_t ea = (uint32_t)(0x649338u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4788 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4770, __imp__sub_002F4770)

X86_FUNC(__imp__sub_002F4790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4790 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4798 movss [0x006493A4], xmm0
	{ uint32_t ea = (uint32_t)(0x6493A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F47A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4790, __imp__sub_002F4790)

X86_FUNC(__imp__sub_002F47B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F47B0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F47B8 movss [0x006493A0], xmm0
	{ uint32_t ea = (uint32_t)(0x6493A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F47C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F47B0, __imp__sub_002F47B0)

X86_FUNC(__imp__sub_002F47D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F47D0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F47D8 movss [0x0064939C], xmm0
	{ uint32_t ea = (uint32_t)(0x64939Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F47E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F47D0, __imp__sub_002F47D0)

X86_FUNC(__imp__sub_002F47F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F47F0 movss xmm0, dword ptr [0x0064939C]
	{ uint32_t ea = (uint32_t)(0x64939Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F47F8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F4800 movss [0x006493B0], xmm0
	{ uint32_t ea = (uint32_t)(0x6493B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4808 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F47F0, __imp__sub_002F47F0)

X86_FUNC(__imp__sub_002F4810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4810 movss xmm0, dword ptr [0x0064939C]
	{ uint32_t ea = (uint32_t)(0x64939Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4818 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F4820 movss [0x006493AC], xmm0
	{ uint32_t ea = (uint32_t)(0x6493ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4828 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4810, __imp__sub_002F4810)

X86_FUNC(__imp__sub_002F4830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4830 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4838 movss [0x006493A8], xmm0
	{ uint32_t ea = (uint32_t)(0x6493A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4830, __imp__sub_002F4830)

X86_FUNC(__imp__sub_002F4850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4850 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4858 movss [0x006493BC], xmm0
	{ uint32_t ea = (uint32_t)(0x6493BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4850, __imp__sub_002F4850)

X86_FUNC(__imp__sub_002F4870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4870 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4878 movss [0x006493B8], xmm0
	{ uint32_t ea = (uint32_t)(0x6493B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4880 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4870, __imp__sub_002F4870)

X86_FUNC(__imp__sub_002F4890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4890 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4898 movss [0x006493B4], xmm0
	{ uint32_t ea = (uint32_t)(0x6493B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F48A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4890, __imp__sub_002F4890)

X86_FUNC(__imp__sub_002F48B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F48B0 movss xmm0, dword ptr [0x006493B4]
	{ uint32_t ea = (uint32_t)(0x6493B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F48B8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F48C0 movss [0x006493C8], xmm0
	{ uint32_t ea = (uint32_t)(0x6493C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F48C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F48B0, __imp__sub_002F48B0)

X86_FUNC(__imp__sub_002F48D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F48D0 movss xmm0, dword ptr [0x006493B4]
	{ uint32_t ea = (uint32_t)(0x6493B4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F48D8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F48E0 movss [0x006493C4], xmm0
	{ uint32_t ea = (uint32_t)(0x6493C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F48E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F48D0, __imp__sub_002F48D0)

X86_FUNC(__imp__sub_002F48F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F48F0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F48F8 movss [0x006493C0], xmm0
	{ uint32_t ea = (uint32_t)(0x6493C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4900 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F48F0, __imp__sub_002F48F0)

X86_FUNC(__imp__sub_002F4910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4910 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4918 movss [0x006493D4], xmm0
	{ uint32_t ea = (uint32_t)(0x6493D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4910, __imp__sub_002F4910)

X86_FUNC(__imp__sub_002F4930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4930 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4938 movss [0x006493D0], xmm0
	{ uint32_t ea = (uint32_t)(0x6493D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4930, __imp__sub_002F4930)

X86_FUNC(__imp__sub_002F4950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4950 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4958 movss [0x006493CC], xmm0
	{ uint32_t ea = (uint32_t)(0x6493CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4950, __imp__sub_002F4950)

X86_FUNC(__imp__sub_002F4970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4970 movss xmm0, dword ptr [0x006493CC]
	{ uint32_t ea = (uint32_t)(0x6493CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4978 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F4980 movss [0x006493E0], xmm0
	{ uint32_t ea = (uint32_t)(0x6493E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4988 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4970, __imp__sub_002F4970)

X86_FUNC(__imp__sub_002F4990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4990 movss xmm0, dword ptr [0x006493CC]
	{ uint32_t ea = (uint32_t)(0x6493CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4998 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F49A0 movss [0x006493DC], xmm0
	{ uint32_t ea = (uint32_t)(0x6493DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F49A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4990, __imp__sub_002F4990)

X86_FUNC(__imp__sub_002F49B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F49B0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F49B8 movss [0x006493D8], xmm0
	{ uint32_t ea = (uint32_t)(0x6493D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F49C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F49B0, __imp__sub_002F49B0)

X86_FUNC(__imp__sub_002F49D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F49D0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F49D8 movss [0x00649410], xmm0
	{ uint32_t ea = (uint32_t)(0x649410u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F49E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F49D0, __imp__sub_002F49D0)

X86_FUNC(__imp__sub_002F49F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F49F0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F49F8 movss [0x00649424], xmm0
	{ uint32_t ea = (uint32_t)(0x649424u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4A00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F49F0, __imp__sub_002F49F0)

X86_FUNC(__imp__sub_002F4A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4A10 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4A18 movss [0x006493F8], xmm0
	{ uint32_t ea = (uint32_t)(0x6493F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4A20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4A10, __imp__sub_002F4A10)

X86_FUNC(__imp__sub_002F4A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4A30 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4A38 movss [0x006493EC], xmm0
	{ uint32_t ea = (uint32_t)(0x6493ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4A40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4A30, __imp__sub_002F4A30)

X86_FUNC(__imp__sub_002F4A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4A50 movss xmm0, dword ptr [0x006493EC]
	{ uint32_t ea = (uint32_t)(0x6493ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4A58 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F4A60 movss [0x00649440], xmm0
	{ uint32_t ea = (uint32_t)(0x649440u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4A68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4A50, __imp__sub_002F4A50)

X86_FUNC(__imp__sub_002F4A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4A70 movss xmm0, dword ptr [0x006493EC]
	{ uint32_t ea = (uint32_t)(0x6493ECu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4A78 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F4A80 movss [0x00649434], xmm0
	{ uint32_t ea = (uint32_t)(0x649434u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4A88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4A70, __imp__sub_002F4A70)

X86_FUNC(__imp__sub_002F4A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4A90 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4A98 movss [0x0064941C], xmm0
	{ uint32_t ea = (uint32_t)(0x64941Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4AA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4A90, __imp__sub_002F4A90)

X86_FUNC(__imp__sub_002F4AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4AB0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4AB8 movss [0x00649408], xmm0
	{ uint32_t ea = (uint32_t)(0x649408u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4AC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4AB0, __imp__sub_002F4AB0)

X86_FUNC(__imp__sub_002F4AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4AD0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4AD8 movss [0x00649418], xmm0
	{ uint32_t ea = (uint32_t)(0x649418u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4AE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4AD0, __imp__sub_002F4AD0)

X86_FUNC(__imp__sub_002F4AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4AF0 movss xmm0, dword ptr [0x00649418]
	{ uint32_t ea = (uint32_t)(0x649418u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4AF8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F4B00 movss [0x00649428], xmm0
	{ uint32_t ea = (uint32_t)(0x649428u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4B08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4AF0, __imp__sub_002F4AF0)

X86_FUNC(__imp__sub_002F4B10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4B10 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4B18 movss [0x00649414], xmm0
	{ uint32_t ea = (uint32_t)(0x649414u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4B20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4B10, __imp__sub_002F4B10)

X86_FUNC(__imp__sub_002F4B30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4B30 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4B38 movss [0x0064942C], xmm0
	{ uint32_t ea = (uint32_t)(0x64942Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4B40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4B30, __imp__sub_002F4B30)

X86_FUNC(__imp__sub_002F4B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4B50 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4B58 movss [0x0064943C], xmm0
	{ uint32_t ea = (uint32_t)(0x64943Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4B60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4B50, __imp__sub_002F4B50)

X86_FUNC(__imp__sub_002F4B70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4B70 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4B78 movss [0x006493F4], xmm0
	{ uint32_t ea = (uint32_t)(0x6493F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4B80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4B70, __imp__sub_002F4B70)

X86_FUNC(__imp__sub_002F4B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4B90 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4B98 movss [0x006493F0], xmm0
	{ uint32_t ea = (uint32_t)(0x6493F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4BA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4B90, __imp__sub_002F4B90)

X86_FUNC(__imp__sub_002F4BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4BB0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4BB8 movss [0x00649420], xmm0
	{ uint32_t ea = (uint32_t)(0x649420u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4BC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4BB0, __imp__sub_002F4BB0)

X86_FUNC(__imp__sub_002F4BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4BD0 movss xmm0, dword ptr [0x006493F0]
	{ uint32_t ea = (uint32_t)(0x6493F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4BD8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F4BE0 movss [0x00649444], xmm0
	{ uint32_t ea = (uint32_t)(0x649444u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4BE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4BD0, __imp__sub_002F4BD0)

X86_FUNC(__imp__sub_002F4BF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4BF0 movss xmm0, dword ptr [0x00649420]
	{ uint32_t ea = (uint32_t)(0x649420u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4BF8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F4C00 movss [0x00649404], xmm0
	{ uint32_t ea = (uint32_t)(0x649404u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4C08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4BF0, __imp__sub_002F4BF0)

X86_FUNC(__imp__sub_002F4C10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4C10 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4C18 movss [0x00649430], xmm0
	{ uint32_t ea = (uint32_t)(0x649430u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4C20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4C10, __imp__sub_002F4C10)

X86_FUNC(__imp__sub_002F4C30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4C30 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4C38 movss [0x00649438], xmm0
	{ uint32_t ea = (uint32_t)(0x649438u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4C40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4C30, __imp__sub_002F4C30)

X86_FUNC(__imp__sub_002F4C50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4C50 movss xmm0, dword ptr [0x00649438]
	{ uint32_t ea = (uint32_t)(0x649438u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4C58 movss [0x006493E8], xmm0
	{ uint32_t ea = (uint32_t)(0x6493E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4C60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4C50, __imp__sub_002F4C50)

X86_FUNC(__imp__sub_002F4C70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4C70 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4C78 movss [0x006493FC], xmm0
	{ uint32_t ea = (uint32_t)(0x6493FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4C80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4C70, __imp__sub_002F4C70)

X86_FUNC(__imp__sub_002F4C90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4C90 movss xmm0, dword ptr [0x00649420]
	{ uint32_t ea = (uint32_t)(0x649420u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4C98 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F4CA0 movss [0x0064940C], xmm0
	{ uint32_t ea = (uint32_t)(0x64940Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4CA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4C90, __imp__sub_002F4C90)

X86_FUNC(__imp__sub_002F4CB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4CB0 movss xmm0, dword ptr [0x00649420]
	{ uint32_t ea = (uint32_t)(0x649420u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4CB8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F4CC0 movss [0x00649400], xmm0
	{ uint32_t ea = (uint32_t)(0x649400u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4CC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4CB0, __imp__sub_002F4CB0)

X86_FUNC(__imp__sub_002F4CD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4CD0 movss xmm0, dword ptr [0x00649420]
	{ uint32_t ea = (uint32_t)(0x649420u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4CD8 subss xmm0, [0x00649400]
	{ uint32_t ea = (uint32_t)(0x649400u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F4CE0 movss [0x006493E4], xmm0
	{ uint32_t ea = (uint32_t)(0x6493E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4CE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4CD0, __imp__sub_002F4CD0)

X86_FUNC(__imp__sub_002F4CF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4CF0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4CF8 movss [0x0064947C], xmm0
	{ uint32_t ea = (uint32_t)(0x64947Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4D00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4CF0, __imp__sub_002F4CF0)

X86_FUNC(__imp__sub_002F4D10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4D10 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4D18 movss [0x00649490], xmm0
	{ uint32_t ea = (uint32_t)(0x649490u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4D20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4D10, __imp__sub_002F4D10)

X86_FUNC(__imp__sub_002F4D30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4D30 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4D38 movss [0x00649460], xmm0
	{ uint32_t ea = (uint32_t)(0x649460u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4D40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4D30, __imp__sub_002F4D30)

X86_FUNC(__imp__sub_002F4D50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4D50 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4D58 movss [0x00649450], xmm0
	{ uint32_t ea = (uint32_t)(0x649450u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4D60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4D50, __imp__sub_002F4D50)

X86_FUNC(__imp__sub_002F4D70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4D70 movss xmm0, dword ptr [0x00649450]
	{ uint32_t ea = (uint32_t)(0x649450u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4D78 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F4D80 movss [0x006494AC], xmm0
	{ uint32_t ea = (uint32_t)(0x6494ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4D88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4D70, __imp__sub_002F4D70)

X86_FUNC(__imp__sub_002F4D90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4D90 movss xmm0, dword ptr [0x00649450]
	{ uint32_t ea = (uint32_t)(0x649450u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4D98 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F4DA0 movss [0x006494A0], xmm0
	{ uint32_t ea = (uint32_t)(0x6494A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4DA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4D90, __imp__sub_002F4D90)

X86_FUNC(__imp__sub_002F4DB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4DB0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4DB8 movss [0x00649488], xmm0
	{ uint32_t ea = (uint32_t)(0x649488u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4DC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4DB0, __imp__sub_002F4DB0)

X86_FUNC(__imp__sub_002F4DD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4DD0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4DD8 movss [0x00649474], xmm0
	{ uint32_t ea = (uint32_t)(0x649474u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4DE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4DD0, __imp__sub_002F4DD0)

X86_FUNC(__imp__sub_002F4DF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4DF0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4DF8 movss [0x00649484], xmm0
	{ uint32_t ea = (uint32_t)(0x649484u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4E00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4DF0, __imp__sub_002F4DF0)

X86_FUNC(__imp__sub_002F4E10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4E10 movss xmm0, dword ptr [0x00649484]
	{ uint32_t ea = (uint32_t)(0x649484u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4E18 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F4E20 movss [0x00649494], xmm0
	{ uint32_t ea = (uint32_t)(0x649494u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4E28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4E10, __imp__sub_002F4E10)

X86_FUNC(__imp__sub_002F4E30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4E30 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4E38 movss [0x00649480], xmm0
	{ uint32_t ea = (uint32_t)(0x649480u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4E40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4E30, __imp__sub_002F4E30)

X86_FUNC(__imp__sub_002F4E50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4E50 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4E58 movss [0x00649498], xmm0
	{ uint32_t ea = (uint32_t)(0x649498u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4E60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4E50, __imp__sub_002F4E50)

X86_FUNC(__imp__sub_002F4E70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4E70 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4E78 movss [0x006494A8], xmm0
	{ uint32_t ea = (uint32_t)(0x6494A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4E80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4E70, __imp__sub_002F4E70)

X86_FUNC(__imp__sub_002F4E90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4E90 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4E98 movss [0x0064945C], xmm0
	{ uint32_t ea = (uint32_t)(0x64945Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4EA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4E90, __imp__sub_002F4E90)

X86_FUNC(__imp__sub_002F4EB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4EB0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4EB8 movss [0x00649454], xmm0
	{ uint32_t ea = (uint32_t)(0x649454u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4EC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4EB0, __imp__sub_002F4EB0)

X86_FUNC(__imp__sub_002F4ED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4ED0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4ED8 movss [0x0064948C], xmm0
	{ uint32_t ea = (uint32_t)(0x64948Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4EE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4ED0, __imp__sub_002F4ED0)

X86_FUNC(__imp__sub_002F4EF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4EF0 movss xmm0, dword ptr [0x00649454]
	{ uint32_t ea = (uint32_t)(0x649454u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4EF8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F4F00 movss [0x006494B0], xmm0
	{ uint32_t ea = (uint32_t)(0x6494B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4F08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4EF0, __imp__sub_002F4EF0)

X86_FUNC(__imp__sub_002F4F10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4F10 movss xmm0, dword ptr [0x0064948C]
	{ uint32_t ea = (uint32_t)(0x64948Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4F18 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F4F20 movss [0x00649470], xmm0
	{ uint32_t ea = (uint32_t)(0x649470u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4F28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4F10, __imp__sub_002F4F10)

X86_FUNC(__imp__sub_002F4F30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4F30 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4F38 movss [0x0064949C], xmm0
	{ uint32_t ea = (uint32_t)(0x64949Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4F40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4F30, __imp__sub_002F4F30)

X86_FUNC(__imp__sub_002F4F50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4F50 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4F58 movss [0x006494A4], xmm0
	{ uint32_t ea = (uint32_t)(0x6494A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4F60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4F50, __imp__sub_002F4F50)

X86_FUNC(__imp__sub_002F4F70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4F70 movss xmm0, dword ptr [0x006494A4]
	{ uint32_t ea = (uint32_t)(0x6494A4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4F78 movss [0x0064944C], xmm0
	{ uint32_t ea = (uint32_t)(0x64944Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4F80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4F70, __imp__sub_002F4F70)

X86_FUNC(__imp__sub_002F4F90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4F90 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4F98 movss [0x00649464], xmm0
	{ uint32_t ea = (uint32_t)(0x649464u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4FA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4F90, __imp__sub_002F4F90)

X86_FUNC(__imp__sub_002F4FB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4FB0 movss xmm0, dword ptr [0x0064948C]
	{ uint32_t ea = (uint32_t)(0x64948Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4FB8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F4FC0 movss [0x00649478], xmm0
	{ uint32_t ea = (uint32_t)(0x649478u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4FC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4FB0, __imp__sub_002F4FB0)

X86_FUNC(__imp__sub_002F4FD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4FD0 movss xmm0, dword ptr [0x0064948C]
	{ uint32_t ea = (uint32_t)(0x64948Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4FD8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F4FE0 movss [0x0064946C], xmm0
	{ uint32_t ea = (uint32_t)(0x64946Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F4FE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4FD0, __imp__sub_002F4FD0)

X86_FUNC(__imp__sub_002F4FF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F4FF0 movss xmm0, dword ptr [0x0064948C]
	{ uint32_t ea = (uint32_t)(0x64948Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F4FF8 subss xmm0, [0x0064946C]
	{ uint32_t ea = (uint32_t)(0x64946Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F5000 movss [0x00649448], xmm0
	{ uint32_t ea = (uint32_t)(0x649448u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5008 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F4FF0, __imp__sub_002F4FF0)

X86_FUNC(__imp__sub_002F5010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5010 movss xmm0, dword ptr [0x0042C6D8]
	{ uint32_t ea = (uint32_t)(0x42C6D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5018 movss [0x00649458], xmm0
	{ uint32_t ea = (uint32_t)(0x649458u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5010, __imp__sub_002F5010)

X86_FUNC(__imp__sub_002F5030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5030 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5038 divss xmm0, [0x00649458]
	{ uint32_t ea = (uint32_t)(0x649458u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a / b; }
	// 002F5040 movss [0x00649468], xmm0
	{ uint32_t ea = (uint32_t)(0x649468u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5048 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5030, __imp__sub_002F5030)

X86_FUNC(__imp__sub_002F5050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5050 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5058 movss [0x006494E0], xmm0
	{ uint32_t ea = (uint32_t)(0x6494E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5060 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5050, __imp__sub_002F5050)

X86_FUNC(__imp__sub_002F5070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5070 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5078 movss [0x006494F4], xmm0
	{ uint32_t ea = (uint32_t)(0x6494F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5070, __imp__sub_002F5070)

X86_FUNC(__imp__sub_002F5090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5090 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5098 movss [0x006494CC], xmm0
	{ uint32_t ea = (uint32_t)(0x6494CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F50A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5090, __imp__sub_002F5090)

X86_FUNC(__imp__sub_002F50B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F50B0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F50B8 movss [0x006494C0], xmm0
	{ uint32_t ea = (uint32_t)(0x6494C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F50C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F50B0, __imp__sub_002F50B0)

X86_FUNC(__imp__sub_002F50D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F50D0 movss xmm0, dword ptr [0x006494C0]
	{ uint32_t ea = (uint32_t)(0x6494C0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F50D8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F50E0 movss [0x00649510], xmm0
	{ uint32_t ea = (uint32_t)(0x649510u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F50E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F50D0, __imp__sub_002F50D0)

X86_FUNC(__imp__sub_002F50F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F50F0 movss xmm0, dword ptr [0x006494C0]
	{ uint32_t ea = (uint32_t)(0x6494C0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F50F8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F5100 movss [0x00649504], xmm0
	{ uint32_t ea = (uint32_t)(0x649504u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5108 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F50F0, __imp__sub_002F50F0)

X86_FUNC(__imp__sub_002F5110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5110 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5118 movss [0x006494EC], xmm0
	{ uint32_t ea = (uint32_t)(0x6494ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5110, __imp__sub_002F5110)

X86_FUNC(__imp__sub_002F5130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5130 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5138 movss [0x006494FC], xmm0
	{ uint32_t ea = (uint32_t)(0x6494FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5140 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5130, __imp__sub_002F5130)

X86_FUNC(__imp__sub_002F5150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5150 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5158 movss [0x006494C8], xmm0
	{ uint32_t ea = (uint32_t)(0x6494C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5160 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5150, __imp__sub_002F5150)

X86_FUNC(__imp__sub_002F5170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5170 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5178 movss [0x006494F8], xmm0
	{ uint32_t ea = (uint32_t)(0x6494F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5170, __imp__sub_002F5170)

X86_FUNC(__imp__sub_002F5190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5190 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5198 movss [0x006494E8], xmm0
	{ uint32_t ea = (uint32_t)(0x6494E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F51A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5190, __imp__sub_002F5190)

X86_FUNC(__imp__sub_002F51B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F51B0 movss xmm0, dword ptr [0x006494E8]
	{ uint32_t ea = (uint32_t)(0x6494E8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F51B8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F51C0 movss [0x006494B4], xmm0
	{ uint32_t ea = (uint32_t)(0x6494B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F51C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F51B0, __imp__sub_002F51B0)

X86_FUNC(__imp__sub_002F51D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F51D0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F51D8 movss [0x0064950C], xmm0
	{ uint32_t ea = (uint32_t)(0x64950Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F51E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F51D0, __imp__sub_002F51D0)

X86_FUNC(__imp__sub_002F51F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F51F0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F51F8 movss [0x006494E4], xmm0
	{ uint32_t ea = (uint32_t)(0x6494E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5200 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F51F0, __imp__sub_002F51F0)

X86_FUNC(__imp__sub_002F5210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5210 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5218 movss [0x006494C4], xmm0
	{ uint32_t ea = (uint32_t)(0x6494C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5220 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5210, __imp__sub_002F5210)

X86_FUNC(__imp__sub_002F5230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5230 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5238 movss [0x006494F0], xmm0
	{ uint32_t ea = (uint32_t)(0x6494F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5230, __imp__sub_002F5230)

X86_FUNC(__imp__sub_002F5250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5250 movss xmm0, dword ptr [0x006494C4]
	{ uint32_t ea = (uint32_t)(0x6494C4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5258 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F5260 movss [0x00649514], xmm0
	{ uint32_t ea = (uint32_t)(0x649514u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5268 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5250, __imp__sub_002F5250)

X86_FUNC(__imp__sub_002F5270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5270 movss xmm0, dword ptr [0x006494F0]
	{ uint32_t ea = (uint32_t)(0x6494F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5278 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F5280 movss [0x006494D8], xmm0
	{ uint32_t ea = (uint32_t)(0x6494D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5288 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5270, __imp__sub_002F5270)

X86_FUNC(__imp__sub_002F5290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5290 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5298 movss [0x00649500], xmm0
	{ uint32_t ea = (uint32_t)(0x649500u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F52A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5290, __imp__sub_002F5290)

X86_FUNC(__imp__sub_002F52B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F52B0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F52B8 movss [0x00649508], xmm0
	{ uint32_t ea = (uint32_t)(0x649508u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F52C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F52B0, __imp__sub_002F52B0)

X86_FUNC(__imp__sub_002F52D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F52D0 movss xmm0, dword ptr [0x00649508]
	{ uint32_t ea = (uint32_t)(0x649508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F52D8 movss [0x006494BC], xmm0
	{ uint32_t ea = (uint32_t)(0x6494BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F52E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F52D0, __imp__sub_002F52D0)

X86_FUNC(__imp__sub_002F52F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F52F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F52F8 movss [0x006494D0], xmm0
	{ uint32_t ea = (uint32_t)(0x6494D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5300 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F52F0, __imp__sub_002F52F0)

X86_FUNC(__imp__sub_002F5310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5310 movss xmm0, dword ptr [0x006494F0]
	{ uint32_t ea = (uint32_t)(0x6494F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5318 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F5320 movss [0x006494DC], xmm0
	{ uint32_t ea = (uint32_t)(0x6494DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5328 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5310, __imp__sub_002F5310)

X86_FUNC(__imp__sub_002F5330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5330 movss xmm0, dword ptr [0x006494F0]
	{ uint32_t ea = (uint32_t)(0x6494F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5338 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F5340 movss [0x006494D4], xmm0
	{ uint32_t ea = (uint32_t)(0x6494D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5348 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5330, __imp__sub_002F5330)

X86_FUNC(__imp__sub_002F5350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5350 movss xmm0, dword ptr [0x006494F0]
	{ uint32_t ea = (uint32_t)(0x6494F0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5358 subss xmm0, [0x006494D4]
	{ uint32_t ea = (uint32_t)(0x6494D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F5360 movss [0x006494B8], xmm0
	{ uint32_t ea = (uint32_t)(0x6494B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5368 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5350, __imp__sub_002F5350)

X86_FUNC(__imp__sub_002F5370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5370 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5378 movss [0x00649528], xmm0
	{ uint32_t ea = (uint32_t)(0x649528u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5380 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5370, __imp__sub_002F5370)

X86_FUNC(__imp__sub_002F5390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5390 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5398 movss [0x00649538], xmm0
	{ uint32_t ea = (uint32_t)(0x649538u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F53A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5390, __imp__sub_002F5390)

X86_FUNC(__imp__sub_002F53B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F53B0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F53B8 movss [0x00649524], xmm0
	{ uint32_t ea = (uint32_t)(0x649524u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F53C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F53B0, __imp__sub_002F53B0)

X86_FUNC(__imp__sub_002F53D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F53D0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F53D8 movss [0x0064951C], xmm0
	{ uint32_t ea = (uint32_t)(0x64951Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F53E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F53D0, __imp__sub_002F53D0)

X86_FUNC(__imp__sub_002F53F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F53F0 movss xmm0, dword ptr [0x0064951C]
	{ uint32_t ea = (uint32_t)(0x64951Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F53F8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F5400 movss [0x0064954C], xmm0
	{ uint32_t ea = (uint32_t)(0x64954Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5408 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F53F0, __imp__sub_002F53F0)

X86_FUNC(__imp__sub_002F5410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5410 movss xmm0, dword ptr [0x0064951C]
	{ uint32_t ea = (uint32_t)(0x64951Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5418 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F5420 movss [0x00649544], xmm0
	{ uint32_t ea = (uint32_t)(0x649544u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5428 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5410, __imp__sub_002F5410)

X86_FUNC(__imp__sub_002F5430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5430 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5438 movss [0x00649534], xmm0
	{ uint32_t ea = (uint32_t)(0x649534u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5430, __imp__sub_002F5430)

X86_FUNC(__imp__sub_002F5450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5450 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5458 movss [0x00649540], xmm0
	{ uint32_t ea = (uint32_t)(0x649540u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5460 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5450, __imp__sub_002F5450)

X86_FUNC(__imp__sub_002F5470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5470 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5478 movss [0x00649520], xmm0
	{ uint32_t ea = (uint32_t)(0x649520u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5480 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5470, __imp__sub_002F5470)

X86_FUNC(__imp__sub_002F5490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5490 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5498 movss [0x0064953C], xmm0
	{ uint32_t ea = (uint32_t)(0x64953Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F54A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5490, __imp__sub_002F5490)

X86_FUNC(__imp__sub_002F54B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F54B0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F54B8 movss [0x00649530], xmm0
	{ uint32_t ea = (uint32_t)(0x649530u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F54C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F54B0, __imp__sub_002F54B0)

X86_FUNC(__imp__sub_002F54D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F54D0 movss xmm0, dword ptr [0x00649530]
	{ uint32_t ea = (uint32_t)(0x649530u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F54D8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F54E0 movss [0x00649518], xmm0
	{ uint32_t ea = (uint32_t)(0x649518u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F54E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F54D0, __imp__sub_002F54D0)

X86_FUNC(__imp__sub_002F54F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F54F0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F54F8 movss [0x00649548], xmm0
	{ uint32_t ea = (uint32_t)(0x649548u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F54F0, __imp__sub_002F54F0)

X86_FUNC(__imp__sub_002F5510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5510 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5518 movss [0x0064952C], xmm0
	{ uint32_t ea = (uint32_t)(0x64952Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5510, __imp__sub_002F5510)

X86_FUNC(__imp__sub_002F5530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5530 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5538 movss [0x00649580], xmm0
	{ uint32_t ea = (uint32_t)(0x649580u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5540 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5530, __imp__sub_002F5530)

X86_FUNC(__imp__sub_002F5550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5550 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5558 movss [0x00649594], xmm0
	{ uint32_t ea = (uint32_t)(0x649594u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5560 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5550, __imp__sub_002F5550)

X86_FUNC(__imp__sub_002F5570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5570 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5578 movss [0x0064956C], xmm0
	{ uint32_t ea = (uint32_t)(0x64956Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5570, __imp__sub_002F5570)

X86_FUNC(__imp__sub_002F5590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5590 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5598 movss [0x0064955C], xmm0
	{ uint32_t ea = (uint32_t)(0x64955Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F55A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5590, __imp__sub_002F5590)

X86_FUNC(__imp__sub_002F55B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F55B0 movss xmm0, dword ptr [0x0064955C]
	{ uint32_t ea = (uint32_t)(0x64955Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F55B8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F55C0 movss [0x006495B0], xmm0
	{ uint32_t ea = (uint32_t)(0x6495B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F55C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F55B0, __imp__sub_002F55B0)

X86_FUNC(__imp__sub_002F55D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F55D0 movss xmm0, dword ptr [0x0064955C]
	{ uint32_t ea = (uint32_t)(0x64955Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F55D8 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F55E0 movss [0x006495A4], xmm0
	{ uint32_t ea = (uint32_t)(0x6495A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F55E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F55D0, __imp__sub_002F55D0)

X86_FUNC(__imp__sub_002F55F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F55F0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F55F8 movss [0x0064958C], xmm0
	{ uint32_t ea = (uint32_t)(0x64958Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F55F0, __imp__sub_002F55F0)

X86_FUNC(__imp__sub_002F5610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5610 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5618 movss [0x0064959C], xmm0
	{ uint32_t ea = (uint32_t)(0x64959Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5620 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5610, __imp__sub_002F5610)

X86_FUNC(__imp__sub_002F5630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5630 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5638 movss [0x00649564], xmm0
	{ uint32_t ea = (uint32_t)(0x649564u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5630, __imp__sub_002F5630)

X86_FUNC(__imp__sub_002F5650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5650 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5658 movss [0x00649598], xmm0
	{ uint32_t ea = (uint32_t)(0x649598u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5650, __imp__sub_002F5650)

X86_FUNC(__imp__sub_002F5670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5670 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5678 movss [0x00649588], xmm0
	{ uint32_t ea = (uint32_t)(0x649588u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5670, __imp__sub_002F5670)

X86_FUNC(__imp__sub_002F5690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5690 movss xmm0, dword ptr [0x00649588]
	{ uint32_t ea = (uint32_t)(0x649588u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5698 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F56A0 movss [0x00649550], xmm0
	{ uint32_t ea = (uint32_t)(0x649550u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F56A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5690, __imp__sub_002F5690)

X86_FUNC(__imp__sub_002F56B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F56B0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F56B8 movss [0x006495AC], xmm0
	{ uint32_t ea = (uint32_t)(0x6495ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F56C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F56B0, __imp__sub_002F56B0)

X86_FUNC(__imp__sub_002F56D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F56D0 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F56D8 movss [0x00649584], xmm0
	{ uint32_t ea = (uint32_t)(0x649584u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F56E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F56D0, __imp__sub_002F56D0)

X86_FUNC(__imp__sub_002F56F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F56F0 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F56F8 movss [0x00649560], xmm0
	{ uint32_t ea = (uint32_t)(0x649560u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F56F0, __imp__sub_002F56F0)

X86_FUNC(__imp__sub_002F5710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5710 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5718 movss [0x00649590], xmm0
	{ uint32_t ea = (uint32_t)(0x649590u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5710, __imp__sub_002F5710)

X86_FUNC(__imp__sub_002F5730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5730 movss xmm0, dword ptr [0x00649560]
	{ uint32_t ea = (uint32_t)(0x649560u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5738 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F5740 movss [0x006495B4], xmm0
	{ uint32_t ea = (uint32_t)(0x6495B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5748 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5730, __imp__sub_002F5730)

X86_FUNC(__imp__sub_002F5750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5750 movss xmm0, dword ptr [0x00649590]
	{ uint32_t ea = (uint32_t)(0x649590u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5758 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F5760 movss [0x00649578], xmm0
	{ uint32_t ea = (uint32_t)(0x649578u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5768 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5750, __imp__sub_002F5750)

X86_FUNC(__imp__sub_002F5770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5770 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5778 movss [0x006495A0], xmm0
	{ uint32_t ea = (uint32_t)(0x6495A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5780 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5770, __imp__sub_002F5770)

X86_FUNC(__imp__sub_002F5790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5790 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5798 movss [0x006495A8], xmm0
	{ uint32_t ea = (uint32_t)(0x6495A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F57A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5790, __imp__sub_002F5790)

X86_FUNC(__imp__sub_002F57B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F57B0 movss xmm0, dword ptr [0x006495A8]
	{ uint32_t ea = (uint32_t)(0x6495A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F57B8 movss [0x00649558], xmm0
	{ uint32_t ea = (uint32_t)(0x649558u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F57C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F57B0, __imp__sub_002F57B0)

X86_FUNC(__imp__sub_002F57D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F57D0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F57D8 movss [0x00649570], xmm0
	{ uint32_t ea = (uint32_t)(0x649570u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F57E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F57D0, __imp__sub_002F57D0)

X86_FUNC(__imp__sub_002F57F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F57F0 movss xmm0, dword ptr [0x00649590]
	{ uint32_t ea = (uint32_t)(0x649590u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F57F8 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F5800 movss [0x0064957C], xmm0
	{ uint32_t ea = (uint32_t)(0x64957Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5808 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F57F0, __imp__sub_002F57F0)

X86_FUNC(__imp__sub_002F5810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5810 movss xmm0, dword ptr [0x00649590]
	{ uint32_t ea = (uint32_t)(0x649590u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5818 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F5820 movss [0x00649574], xmm0
	{ uint32_t ea = (uint32_t)(0x649574u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5828 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5810, __imp__sub_002F5810)

X86_FUNC(__imp__sub_002F5830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5830 movss xmm0, dword ptr [0x00649590]
	{ uint32_t ea = (uint32_t)(0x649590u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5838 subss xmm0, [0x00649574]
	{ uint32_t ea = (uint32_t)(0x649574u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F5840 movss [0x00649554], xmm0
	{ uint32_t ea = (uint32_t)(0x649554u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5848 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5830, __imp__sub_002F5830)

X86_FUNC(__imp__sub_002F5850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5850 movss xmm0, dword ptr [0x00407560]
	{ uint32_t ea = (uint32_t)(0x407560u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5858 movss [0x00649568], xmm0
	{ uint32_t ea = (uint32_t)(0x649568u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5860 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5850, __imp__sub_002F5850)

X86_FUNC(__imp__sub_002F5870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5870 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5878 movss [0x006495EC], xmm0
	{ uint32_t ea = (uint32_t)(0x6495ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5880 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5870, __imp__sub_002F5870)

X86_FUNC(__imp__sub_002F5890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5890 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5898 movss [0x00649600], xmm0
	{ uint32_t ea = (uint32_t)(0x649600u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F58A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5890, __imp__sub_002F5890)

X86_FUNC(__imp__sub_002F58B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F58B0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F58B8 movss [0x006495D8], xmm0
	{ uint32_t ea = (uint32_t)(0x6495D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F58C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F58B0, __imp__sub_002F58B0)

X86_FUNC(__imp__sub_002F58D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F58D0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F58D8 movss [0x006495C4], xmm0
	{ uint32_t ea = (uint32_t)(0x6495C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F58E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F58D0, __imp__sub_002F58D0)

X86_FUNC(__imp__sub_002F58F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F58F0 movss xmm0, dword ptr [0x006495C4]
	{ uint32_t ea = (uint32_t)(0x6495C4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F58F8 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F5900 movss [0x0064961C], xmm0
	{ uint32_t ea = (uint32_t)(0x64961Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5908 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F58F0, __imp__sub_002F58F0)

X86_FUNC(__imp__sub_002F5910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5910 movss xmm0, dword ptr [0x006495C4]
	{ uint32_t ea = (uint32_t)(0x6495C4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5918 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F5920 movss [0x00649610], xmm0
	{ uint32_t ea = (uint32_t)(0x649610u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5928 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5910, __imp__sub_002F5910)

X86_FUNC(__imp__sub_002F5930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5930 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5938 movss [0x006495F8], xmm0
	{ uint32_t ea = (uint32_t)(0x6495F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5930, __imp__sub_002F5930)

X86_FUNC(__imp__sub_002F5950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5950 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5958 movss [0x00649608], xmm0
	{ uint32_t ea = (uint32_t)(0x649608u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5950, __imp__sub_002F5950)

X86_FUNC(__imp__sub_002F5970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5970 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5978 movss [0x006495CC], xmm0
	{ uint32_t ea = (uint32_t)(0x6495CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5970, __imp__sub_002F5970)

X86_FUNC(__imp__sub_002F5990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5990 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5998 movss [0x00649604], xmm0
	{ uint32_t ea = (uint32_t)(0x649604u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F59A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5990, __imp__sub_002F5990)

X86_FUNC(__imp__sub_002F59B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F59B0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F59B8 movss [0x006495F4], xmm0
	{ uint32_t ea = (uint32_t)(0x6495F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F59C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F59B0, __imp__sub_002F59B0)

X86_FUNC(__imp__sub_002F59D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F59D0 movss xmm0, dword ptr [0x006495F4]
	{ uint32_t ea = (uint32_t)(0x6495F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F59D8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F59E0 movss [0x006495B8], xmm0
	{ uint32_t ea = (uint32_t)(0x6495B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F59E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F59D0, __imp__sub_002F59D0)

X86_FUNC(__imp__sub_002F59F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F59F0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F59F8 movss [0x00649618], xmm0
	{ uint32_t ea = (uint32_t)(0x649618u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5A00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F59F0, __imp__sub_002F59F0)

X86_FUNC(__imp__sub_002F5A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5A10 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5A18 movss [0x006495F0], xmm0
	{ uint32_t ea = (uint32_t)(0x6495F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5A20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5A10, __imp__sub_002F5A10)

X86_FUNC(__imp__sub_002F5A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5A30 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5A38 movss [0x006495C8], xmm0
	{ uint32_t ea = (uint32_t)(0x6495C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5A40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5A30, __imp__sub_002F5A30)

X86_FUNC(__imp__sub_002F5A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5A50 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5A58 movss [0x006495FC], xmm0
	{ uint32_t ea = (uint32_t)(0x6495FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5A60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5A50, __imp__sub_002F5A50)

X86_FUNC(__imp__sub_002F5A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5A70 movss xmm0, dword ptr [0x006495C8]
	{ uint32_t ea = (uint32_t)(0x6495C8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5A78 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F5A80 movss [0x00649620], xmm0
	{ uint32_t ea = (uint32_t)(0x649620u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5A88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5A70, __imp__sub_002F5A70)

X86_FUNC(__imp__sub_002F5A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5A90 movss xmm0, dword ptr [0x006495FC]
	{ uint32_t ea = (uint32_t)(0x6495FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5A98 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F5AA0 movss [0x006495E4], xmm0
	{ uint32_t ea = (uint32_t)(0x6495E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5AA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5A90, __imp__sub_002F5A90)

X86_FUNC(__imp__sub_002F5AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5AB0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5AB8 movss [0x0064960C], xmm0
	{ uint32_t ea = (uint32_t)(0x64960Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5AC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5AB0, __imp__sub_002F5AB0)

X86_FUNC(__imp__sub_002F5AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5AD0 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5AD8 movss [0x00649614], xmm0
	{ uint32_t ea = (uint32_t)(0x649614u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5AE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5AD0, __imp__sub_002F5AD0)

X86_FUNC(__imp__sub_002F5AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5AF0 movss xmm0, dword ptr [0x00649614]
	{ uint32_t ea = (uint32_t)(0x649614u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5AF8 movss [0x006495C0], xmm0
	{ uint32_t ea = (uint32_t)(0x6495C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5B00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5AF0, __imp__sub_002F5AF0)

X86_FUNC(__imp__sub_002F5B10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5B10 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5B18 movss [0x006495DC], xmm0
	{ uint32_t ea = (uint32_t)(0x6495DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5B20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5B10, __imp__sub_002F5B10)

X86_FUNC(__imp__sub_002F5B30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5B30 movss xmm0, dword ptr [0x006495FC]
	{ uint32_t ea = (uint32_t)(0x6495FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5B38 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F5B40 movss [0x006495E8], xmm0
	{ uint32_t ea = (uint32_t)(0x6495E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5B48 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5B30, __imp__sub_002F5B30)

X86_FUNC(__imp__sub_002F5B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5B50 movss xmm0, dword ptr [0x006495FC]
	{ uint32_t ea = (uint32_t)(0x6495FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5B58 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F5B60 movss [0x006495E0], xmm0
	{ uint32_t ea = (uint32_t)(0x6495E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5B68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5B50, __imp__sub_002F5B50)

X86_FUNC(__imp__sub_002F5B70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5B70 movss xmm0, dword ptr [0x006495FC]
	{ uint32_t ea = (uint32_t)(0x6495FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5B78 subss xmm0, [0x006495E0]
	{ uint32_t ea = (uint32_t)(0x6495E0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F5B80 movss [0x006495BC], xmm0
	{ uint32_t ea = (uint32_t)(0x6495BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5B88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5B70, __imp__sub_002F5B70)

X86_FUNC(__imp__sub_002F5B90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5B90 movss xmm0, dword ptr [0x004075C0]
	{ uint32_t ea = (uint32_t)(0x4075C0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5B98 movss [0x006495D0], xmm0
	{ uint32_t ea = (uint32_t)(0x6495D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5BA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5B90, __imp__sub_002F5B90)

X86_FUNC(__imp__sub_002F5BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5BB0 movss xmm0, dword ptr [0x003E8A88]
	{ uint32_t ea = (uint32_t)(0x3E8A88u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5BB8 movss [0x006495D4], xmm0
	{ uint32_t ea = (uint32_t)(0x6495D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5BC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5BB0, __imp__sub_002F5BB0)

X86_FUNC(__imp__sub_002F5BD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5BD0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5BD8 movss [0x0064964C], xmm0
	{ uint32_t ea = (uint32_t)(0x64964Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5BE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5BD0, __imp__sub_002F5BD0)

X86_FUNC(__imp__sub_002F5BF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5BF0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5BF8 movss [0x00649664], xmm0
	{ uint32_t ea = (uint32_t)(0x649664u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5C00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5BF0, __imp__sub_002F5BF0)

X86_FUNC(__imp__sub_002F5C10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5C10 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5C18 movss [0x00649638], xmm0
	{ uint32_t ea = (uint32_t)(0x649638u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5C20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5C10, __imp__sub_002F5C10)

X86_FUNC(__imp__sub_002F5C30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5C30 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5C38 movss [0x0064962C], xmm0
	{ uint32_t ea = (uint32_t)(0x64962Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5C40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5C30, __imp__sub_002F5C30)

X86_FUNC(__imp__sub_002F5C50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5C50 movss xmm0, dword ptr [0x0064962C]
	{ uint32_t ea = (uint32_t)(0x64962Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5C58 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F5C60 movss [0x00649680], xmm0
	{ uint32_t ea = (uint32_t)(0x649680u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5C68 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5C50, __imp__sub_002F5C50)

X86_FUNC(__imp__sub_002F5C70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5C70 movss xmm0, dword ptr [0x0064962C]
	{ uint32_t ea = (uint32_t)(0x64962Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5C78 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F5C80 movss [0x00649674], xmm0
	{ uint32_t ea = (uint32_t)(0x649674u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5C88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5C70, __imp__sub_002F5C70)

X86_FUNC(__imp__sub_002F5C90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5C90 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5C98 movss [0x0064965C], xmm0
	{ uint32_t ea = (uint32_t)(0x64965Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5CA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5C90, __imp__sub_002F5C90)

X86_FUNC(__imp__sub_002F5CB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5CB0 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5CB8 movss [0x00649650], xmm0
	{ uint32_t ea = (uint32_t)(0x649650u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5CC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5CB0, __imp__sub_002F5CB0)

X86_FUNC(__imp__sub_002F5CD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5CD0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5CD8 movss [0x00649634], xmm0
	{ uint32_t ea = (uint32_t)(0x649634u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5CE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5CD0, __imp__sub_002F5CD0)

X86_FUNC(__imp__sub_002F5CF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5CF0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5CF8 movss [0x00649668], xmm0
	{ uint32_t ea = (uint32_t)(0x649668u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5D00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5CF0, __imp__sub_002F5CF0)

X86_FUNC(__imp__sub_002F5D10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5D10 movss xmm0, dword ptr [0x00649668]
	{ uint32_t ea = (uint32_t)(0x649668u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5D18 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F5D20 movss [0x00649658], xmm0
	{ uint32_t ea = (uint32_t)(0x649658u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5D28 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5D10, __imp__sub_002F5D10)

X86_FUNC(__imp__sub_002F5D30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5D30 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5D38 movss [0x0064966C], xmm0
	{ uint32_t ea = (uint32_t)(0x64966Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5D40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5D30, __imp__sub_002F5D30)

X86_FUNC(__imp__sub_002F5D50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5D50 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5D58 movss [0x0064967C], xmm0
	{ uint32_t ea = (uint32_t)(0x64967Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5D60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5D50, __imp__sub_002F5D50)

X86_FUNC(__imp__sub_002F5D70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5D70 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5D78 movss [0x00649654], xmm0
	{ uint32_t ea = (uint32_t)(0x649654u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5D80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5D70, __imp__sub_002F5D70)

X86_FUNC(__imp__sub_002F5D90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5D90 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5D98 movss [0x00649630], xmm0
	{ uint32_t ea = (uint32_t)(0x649630u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5DA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5D90, __imp__sub_002F5D90)

X86_FUNC(__imp__sub_002F5DB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5DB0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5DB8 movss [0x00649660], xmm0
	{ uint32_t ea = (uint32_t)(0x649660u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5DC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5DB0, __imp__sub_002F5DB0)

X86_FUNC(__imp__sub_002F5DD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5DD0 movss xmm0, dword ptr [0x00649630]
	{ uint32_t ea = (uint32_t)(0x649630u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5DD8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F5DE0 movss [0x00649684], xmm0
	{ uint32_t ea = (uint32_t)(0x649684u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5DE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5DD0, __imp__sub_002F5DD0)

X86_FUNC(__imp__sub_002F5DF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5DF0 movss xmm0, dword ptr [0x00649660]
	{ uint32_t ea = (uint32_t)(0x649660u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5DF8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F5E00 movss [0x00649644], xmm0
	{ uint32_t ea = (uint32_t)(0x649644u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5E08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5DF0, __imp__sub_002F5DF0)

X86_FUNC(__imp__sub_002F5E10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5E10 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5E18 movss [0x00649670], xmm0
	{ uint32_t ea = (uint32_t)(0x649670u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5E20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5E10, __imp__sub_002F5E10)

X86_FUNC(__imp__sub_002F5E30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5E30 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5E38 movss [0x00649678], xmm0
	{ uint32_t ea = (uint32_t)(0x649678u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5E40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5E30, __imp__sub_002F5E30)

X86_FUNC(__imp__sub_002F5E50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5E50 movss xmm0, dword ptr [0x00649678]
	{ uint32_t ea = (uint32_t)(0x649678u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5E58 movss [0x00649628], xmm0
	{ uint32_t ea = (uint32_t)(0x649628u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5E60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5E50, __imp__sub_002F5E50)

X86_FUNC(__imp__sub_002F5E70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5E70 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5E78 movss [0x0064963C], xmm0
	{ uint32_t ea = (uint32_t)(0x64963Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5E80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5E70, __imp__sub_002F5E70)

X86_FUNC(__imp__sub_002F5E90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5E90 movss xmm0, dword ptr [0x00649660]
	{ uint32_t ea = (uint32_t)(0x649660u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5E98 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F5EA0 movss [0x00649648], xmm0
	{ uint32_t ea = (uint32_t)(0x649648u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5EA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5E90, __imp__sub_002F5E90)

X86_FUNC(__imp__sub_002F5EB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5EB0 movss xmm0, dword ptr [0x00649660]
	{ uint32_t ea = (uint32_t)(0x649660u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5EB8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F5EC0 movss [0x00649640], xmm0
	{ uint32_t ea = (uint32_t)(0x649640u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5EC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5EB0, __imp__sub_002F5EB0)

X86_FUNC(__imp__sub_002F5ED0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5ED0 movss xmm0, dword ptr [0x00649660]
	{ uint32_t ea = (uint32_t)(0x649660u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5ED8 subss xmm0, [0x00649640]
	{ uint32_t ea = (uint32_t)(0x649640u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F5EE0 movss [0x00649624], xmm0
	{ uint32_t ea = (uint32_t)(0x649624u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5EE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5ED0, __imp__sub_002F5ED0)

X86_FUNC(__imp__sub_002F5EF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5EF0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5EF8 movss [0x00649698], xmm0
	{ uint32_t ea = (uint32_t)(0x649698u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5F00 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5EF0, __imp__sub_002F5EF0)

X86_FUNC(__imp__sub_002F5F10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5F10 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5F18 movss [0x006496A8], xmm0
	{ uint32_t ea = (uint32_t)(0x6496A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5F20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5F10, __imp__sub_002F5F10)

X86_FUNC(__imp__sub_002F5F30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5F30 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5F38 movss [0x00649694], xmm0
	{ uint32_t ea = (uint32_t)(0x649694u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5F40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5F30, __imp__sub_002F5F30)

X86_FUNC(__imp__sub_002F5F50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5F50 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5F58 movss [0x0064968C], xmm0
	{ uint32_t ea = (uint32_t)(0x64968Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5F60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5F50, __imp__sub_002F5F50)

X86_FUNC(__imp__sub_002F5F70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5F70 movss xmm0, dword ptr [0x0064968C]
	{ uint32_t ea = (uint32_t)(0x64968Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5F78 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F5F80 movss [0x006496BC], xmm0
	{ uint32_t ea = (uint32_t)(0x6496BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5F88 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5F70, __imp__sub_002F5F70)

X86_FUNC(__imp__sub_002F5F90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5F90 movss xmm0, dword ptr [0x0064968C]
	{ uint32_t ea = (uint32_t)(0x64968Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5F98 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F5FA0 movss [0x006496B4], xmm0
	{ uint32_t ea = (uint32_t)(0x6496B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5FA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5F90, __imp__sub_002F5F90)

X86_FUNC(__imp__sub_002F5FB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5FB0 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5FB8 movss [0x006496A4], xmm0
	{ uint32_t ea = (uint32_t)(0x6496A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5FC0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5FB0, __imp__sub_002F5FB0)

X86_FUNC(__imp__sub_002F5FD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5FD0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5FD8 movss [0x006496B0], xmm0
	{ uint32_t ea = (uint32_t)(0x6496B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F5FE0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5FD0, __imp__sub_002F5FD0)

X86_FUNC(__imp__sub_002F5FF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F5FF0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F5FF8 movss [0x00649690], xmm0
	{ uint32_t ea = (uint32_t)(0x649690u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6000 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F5FF0, __imp__sub_002F5FF0)

X86_FUNC(__imp__sub_002F6010) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6010 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6018 movss [0x006496AC], xmm0
	{ uint32_t ea = (uint32_t)(0x6496ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6020 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6010, __imp__sub_002F6010)

X86_FUNC(__imp__sub_002F6030) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6030 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6038 movss [0x006496A0], xmm0
	{ uint32_t ea = (uint32_t)(0x6496A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6040 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6030, __imp__sub_002F6030)

X86_FUNC(__imp__sub_002F6050) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6050 movss xmm0, dword ptr [0x006496A0]
	{ uint32_t ea = (uint32_t)(0x6496A0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6058 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F6060 movss [0x00649688], xmm0
	{ uint32_t ea = (uint32_t)(0x649688u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6068 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6050, __imp__sub_002F6050)

X86_FUNC(__imp__sub_002F6070) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6070 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6078 movss [0x006496B8], xmm0
	{ uint32_t ea = (uint32_t)(0x6496B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6080 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6070, __imp__sub_002F6070)

X86_FUNC(__imp__sub_002F6090) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6090 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6098 movss [0x0064969C], xmm0
	{ uint32_t ea = (uint32_t)(0x64969Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F60A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6090, __imp__sub_002F6090)

X86_FUNC(__imp__sub_002F60B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F60B0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F60B8 movss [0x006496EC], xmm0
	{ uint32_t ea = (uint32_t)(0x6496ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F60C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F60B0, __imp__sub_002F60B0)

X86_FUNC(__imp__sub_002F60D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F60D0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F60D8 movss [0x00649700], xmm0
	{ uint32_t ea = (uint32_t)(0x649700u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F60E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F60D0, __imp__sub_002F60D0)

X86_FUNC(__imp__sub_002F60F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F60F0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F60F8 movss [0x006496D8], xmm0
	{ uint32_t ea = (uint32_t)(0x6496D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6100 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F60F0, __imp__sub_002F60F0)

X86_FUNC(__imp__sub_002F6110) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6110 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6118 movss [0x006496CC], xmm0
	{ uint32_t ea = (uint32_t)(0x6496CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6120 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6110, __imp__sub_002F6110)

X86_FUNC(__imp__sub_002F6130) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6130 movss xmm0, dword ptr [0x006496CC]
	{ uint32_t ea = (uint32_t)(0x6496CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6138 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F6140 movss [0x0064971C], xmm0
	{ uint32_t ea = (uint32_t)(0x64971Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6148 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6130, __imp__sub_002F6130)

X86_FUNC(__imp__sub_002F6150) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6150 movss xmm0, dword ptr [0x006496CC]
	{ uint32_t ea = (uint32_t)(0x6496CCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6158 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F6160 movss [0x00649710], xmm0
	{ uint32_t ea = (uint32_t)(0x649710u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6168 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6150, __imp__sub_002F6150)

X86_FUNC(__imp__sub_002F6170) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6170 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6178 movss [0x006496F8], xmm0
	{ uint32_t ea = (uint32_t)(0x6496F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6180 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6170, __imp__sub_002F6170)

X86_FUNC(__imp__sub_002F6190) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6190 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6198 movss [0x00649708], xmm0
	{ uint32_t ea = (uint32_t)(0x649708u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F61A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6190, __imp__sub_002F6190)

X86_FUNC(__imp__sub_002F61B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F61B0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F61B8 movss [0x006496D4], xmm0
	{ uint32_t ea = (uint32_t)(0x6496D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F61C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F61B0, __imp__sub_002F61B0)

X86_FUNC(__imp__sub_002F61D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F61D0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F61D8 movss [0x00649704], xmm0
	{ uint32_t ea = (uint32_t)(0x649704u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F61E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F61D0, __imp__sub_002F61D0)

X86_FUNC(__imp__sub_002F61F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F61F0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F61F8 movss [0x006496F4], xmm0
	{ uint32_t ea = (uint32_t)(0x6496F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6200 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F61F0, __imp__sub_002F61F0)

X86_FUNC(__imp__sub_002F6210) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6210 movss xmm0, dword ptr [0x006496F4]
	{ uint32_t ea = (uint32_t)(0x6496F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6218 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F6220 movss [0x006496C0], xmm0
	{ uint32_t ea = (uint32_t)(0x6496C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6228 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6210, __imp__sub_002F6210)

X86_FUNC(__imp__sub_002F6230) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6230 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6238 movss [0x00649718], xmm0
	{ uint32_t ea = (uint32_t)(0x649718u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6240 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6230, __imp__sub_002F6230)

X86_FUNC(__imp__sub_002F6250) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6250 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6258 movss [0x006496F0], xmm0
	{ uint32_t ea = (uint32_t)(0x6496F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6260 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6250, __imp__sub_002F6250)

X86_FUNC(__imp__sub_002F6270) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6270 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6278 movss [0x006496D0], xmm0
	{ uint32_t ea = (uint32_t)(0x6496D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6280 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6270, __imp__sub_002F6270)

X86_FUNC(__imp__sub_002F6290) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6290 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6298 movss [0x006496FC], xmm0
	{ uint32_t ea = (uint32_t)(0x6496FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F62A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6290, __imp__sub_002F6290)

X86_FUNC(__imp__sub_002F62B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F62B0 movss xmm0, dword ptr [0x006496D0]
	{ uint32_t ea = (uint32_t)(0x6496D0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F62B8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F62C0 movss [0x00649720], xmm0
	{ uint32_t ea = (uint32_t)(0x649720u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F62C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F62B0, __imp__sub_002F62B0)

X86_FUNC(__imp__sub_002F62D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F62D0 movss xmm0, dword ptr [0x006496FC]
	{ uint32_t ea = (uint32_t)(0x6496FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F62D8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F62E0 movss [0x006496E4], xmm0
	{ uint32_t ea = (uint32_t)(0x6496E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F62E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F62D0, __imp__sub_002F62D0)

X86_FUNC(__imp__sub_002F62F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F62F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F62F8 movss [0x0064970C], xmm0
	{ uint32_t ea = (uint32_t)(0x64970Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6300 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F62F0, __imp__sub_002F62F0)

X86_FUNC(__imp__sub_002F6310) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6310 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6318 movss [0x00649714], xmm0
	{ uint32_t ea = (uint32_t)(0x649714u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6320 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6310, __imp__sub_002F6310)

X86_FUNC(__imp__sub_002F6330) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6330 movss xmm0, dword ptr [0x00649714]
	{ uint32_t ea = (uint32_t)(0x649714u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6338 movss [0x006496C8], xmm0
	{ uint32_t ea = (uint32_t)(0x6496C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6340 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6330, __imp__sub_002F6330)

X86_FUNC(__imp__sub_002F6350) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6350 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6358 movss [0x006496DC], xmm0
	{ uint32_t ea = (uint32_t)(0x6496DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6360 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6350, __imp__sub_002F6350)

X86_FUNC(__imp__sub_002F6370) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6370 movss xmm0, dword ptr [0x006496FC]
	{ uint32_t ea = (uint32_t)(0x6496FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6378 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F6380 movss [0x006496E8], xmm0
	{ uint32_t ea = (uint32_t)(0x6496E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6388 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6370, __imp__sub_002F6370)

X86_FUNC(__imp__sub_002F6390) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6390 movss xmm0, dword ptr [0x006496FC]
	{ uint32_t ea = (uint32_t)(0x6496FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6398 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F63A0 movss [0x006496E0], xmm0
	{ uint32_t ea = (uint32_t)(0x6496E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F63A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6390, __imp__sub_002F6390)

X86_FUNC(__imp__sub_002F63B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F63B0 movss xmm0, dword ptr [0x006496FC]
	{ uint32_t ea = (uint32_t)(0x6496FCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F63B8 subss xmm0, [0x006496E0]
	{ uint32_t ea = (uint32_t)(0x6496E0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F63C0 movss [0x006496C4], xmm0
	{ uint32_t ea = (uint32_t)(0x6496C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F63C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F63B0, __imp__sub_002F63B0)

X86_FUNC(__imp__sub_002F63D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F63D0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F63D8 movss [0x0064972C], xmm0
	{ uint32_t ea = (uint32_t)(0x64972Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F63E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F63D0, __imp__sub_002F63D0)

X86_FUNC(__imp__sub_002F63F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F63F0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F63F8 movss [0x00649734], xmm0
	{ uint32_t ea = (uint32_t)(0x649734u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6400 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F63F0, __imp__sub_002F63F0)

X86_FUNC(__imp__sub_002F6410) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6410 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6418 movss [0x00649728], xmm0
	{ uint32_t ea = (uint32_t)(0x649728u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6420 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6410, __imp__sub_002F6410)

X86_FUNC(__imp__sub_002F6430) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6430 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6438 movss [0x00649724], xmm0
	{ uint32_t ea = (uint32_t)(0x649724u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6440 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6430, __imp__sub_002F6430)

X86_FUNC(__imp__sub_002F6450) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6450 movss xmm0, dword ptr [0x00649724]
	{ uint32_t ea = (uint32_t)(0x649724u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6458 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F6460 movss [0x0064973C], xmm0
	{ uint32_t ea = (uint32_t)(0x64973Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6468 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6450, __imp__sub_002F6450)

X86_FUNC(__imp__sub_002F6470) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6470 movss xmm0, dword ptr [0x00649724]
	{ uint32_t ea = (uint32_t)(0x649724u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6478 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F6480 movss [0x00649738], xmm0
	{ uint32_t ea = (uint32_t)(0x649738u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6488 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6470, __imp__sub_002F6470)

X86_FUNC(__imp__sub_002F6490) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6490 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6498 movss [0x00649730], xmm0
	{ uint32_t ea = (uint32_t)(0x649730u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F64A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6490, __imp__sub_002F6490)

X86_FUNC(__imp__sub_002F64B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F64B0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F64B8 movss [0x0064976C], xmm0
	{ uint32_t ea = (uint32_t)(0x64976Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F64C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F64B0, __imp__sub_002F64B0)

X86_FUNC(__imp__sub_002F64D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F64D0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F64D8 movss [0x00649780], xmm0
	{ uint32_t ea = (uint32_t)(0x649780u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F64E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F64D0, __imp__sub_002F64D0)

X86_FUNC(__imp__sub_002F64F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F64F0 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F64F8 movss [0x00649758], xmm0
	{ uint32_t ea = (uint32_t)(0x649758u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6500 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F64F0, __imp__sub_002F64F0)

X86_FUNC(__imp__sub_002F6510) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6510 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6518 movss [0x0064974C], xmm0
	{ uint32_t ea = (uint32_t)(0x64974Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6520 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6510, __imp__sub_002F6510)

X86_FUNC(__imp__sub_002F6530) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6530 movss xmm0, dword ptr [0x0064974C]
	{ uint32_t ea = (uint32_t)(0x64974Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6538 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F6540 movss [0x0064979C], xmm0
	{ uint32_t ea = (uint32_t)(0x64979Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6548 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6530, __imp__sub_002F6530)

X86_FUNC(__imp__sub_002F6550) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6550 movss xmm0, dword ptr [0x0064974C]
	{ uint32_t ea = (uint32_t)(0x64974Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6558 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F6560 movss [0x00649790], xmm0
	{ uint32_t ea = (uint32_t)(0x649790u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6568 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6550, __imp__sub_002F6550)

X86_FUNC(__imp__sub_002F6570) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6570 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6578 movss [0x00649778], xmm0
	{ uint32_t ea = (uint32_t)(0x649778u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6580 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6570, __imp__sub_002F6570)

X86_FUNC(__imp__sub_002F6590) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6590 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6598 movss [0x00649788], xmm0
	{ uint32_t ea = (uint32_t)(0x649788u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F65A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6590, __imp__sub_002F6590)

X86_FUNC(__imp__sub_002F65B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F65B0 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F65B8 movss [0x00649754], xmm0
	{ uint32_t ea = (uint32_t)(0x649754u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F65C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F65B0, __imp__sub_002F65B0)

X86_FUNC(__imp__sub_002F65D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F65D0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F65D8 movss [0x00649784], xmm0
	{ uint32_t ea = (uint32_t)(0x649784u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F65E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F65D0, __imp__sub_002F65D0)

X86_FUNC(__imp__sub_002F65F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F65F0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F65F8 movss [0x00649774], xmm0
	{ uint32_t ea = (uint32_t)(0x649774u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6600 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F65F0, __imp__sub_002F65F0)

X86_FUNC(__imp__sub_002F6610) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6610 movss xmm0, dword ptr [0x00649774]
	{ uint32_t ea = (uint32_t)(0x649774u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6618 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F6620 movss [0x00649740], xmm0
	{ uint32_t ea = (uint32_t)(0x649740u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6628 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6610, __imp__sub_002F6610)

X86_FUNC(__imp__sub_002F6630) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6630 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6638 movss [0x00649798], xmm0
	{ uint32_t ea = (uint32_t)(0x649798u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6640 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6630, __imp__sub_002F6630)

X86_FUNC(__imp__sub_002F6650) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6650 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6658 movss [0x00649770], xmm0
	{ uint32_t ea = (uint32_t)(0x649770u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6660 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6650, __imp__sub_002F6650)

X86_FUNC(__imp__sub_002F6670) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6670 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6678 movss [0x00649750], xmm0
	{ uint32_t ea = (uint32_t)(0x649750u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6680 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6670, __imp__sub_002F6670)

X86_FUNC(__imp__sub_002F6690) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6690 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6698 movss [0x0064977C], xmm0
	{ uint32_t ea = (uint32_t)(0x64977Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F66A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6690, __imp__sub_002F6690)

X86_FUNC(__imp__sub_002F66B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F66B0 movss xmm0, dword ptr [0x00649750]
	{ uint32_t ea = (uint32_t)(0x649750u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F66B8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F66C0 movss [0x006497A0], xmm0
	{ uint32_t ea = (uint32_t)(0x6497A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F66C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F66B0, __imp__sub_002F66B0)

X86_FUNC(__imp__sub_002F66D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F66D0 movss xmm0, dword ptr [0x0064977C]
	{ uint32_t ea = (uint32_t)(0x64977Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F66D8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F66E0 movss [0x00649764], xmm0
	{ uint32_t ea = (uint32_t)(0x649764u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F66E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F66D0, __imp__sub_002F66D0)

X86_FUNC(__imp__sub_002F66F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F66F0 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F66F8 movss [0x0064978C], xmm0
	{ uint32_t ea = (uint32_t)(0x64978Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6700 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F66F0, __imp__sub_002F66F0)

X86_FUNC(__imp__sub_002F6710) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6710 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6718 movss [0x00649794], xmm0
	{ uint32_t ea = (uint32_t)(0x649794u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6720 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6710, __imp__sub_002F6710)

X86_FUNC(__imp__sub_002F6730) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6730 movss xmm0, dword ptr [0x00649794]
	{ uint32_t ea = (uint32_t)(0x649794u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6738 movss [0x00649748], xmm0
	{ uint32_t ea = (uint32_t)(0x649748u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6740 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6730, __imp__sub_002F6730)

X86_FUNC(__imp__sub_002F6750) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6750 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6758 movss [0x0064975C], xmm0
	{ uint32_t ea = (uint32_t)(0x64975Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6760 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6750, __imp__sub_002F6750)

X86_FUNC(__imp__sub_002F6770) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6770 movss xmm0, dword ptr [0x0064977C]
	{ uint32_t ea = (uint32_t)(0x64977Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6778 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F6780 movss [0x00649768], xmm0
	{ uint32_t ea = (uint32_t)(0x649768u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6788 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6770, __imp__sub_002F6770)

X86_FUNC(__imp__sub_002F6790) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6790 movss xmm0, dword ptr [0x0064977C]
	{ uint32_t ea = (uint32_t)(0x64977Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6798 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F67A0 movss [0x00649760], xmm0
	{ uint32_t ea = (uint32_t)(0x649760u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F67A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6790, __imp__sub_002F6790)

X86_FUNC(__imp__sub_002F67B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F67B0 movss xmm0, dword ptr [0x0064977C]
	{ uint32_t ea = (uint32_t)(0x64977Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F67B8 subss xmm0, [0x00649760]
	{ uint32_t ea = (uint32_t)(0x649760u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F67C0 movss [0x00649744], xmm0
	{ uint32_t ea = (uint32_t)(0x649744u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F67C8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F67B0, __imp__sub_002F67B0)

X86_FUNC(__imp__sub_002F67D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F67D0 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F67D8 movss [0x006497D0], xmm0
	{ uint32_t ea = (uint32_t)(0x6497D0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F67E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F67D0, __imp__sub_002F67D0)

X86_FUNC(__imp__sub_002F67F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F67F0 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F67F8 movss [0x006497E4], xmm0
	{ uint32_t ea = (uint32_t)(0x6497E4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6800 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F67F0, __imp__sub_002F67F0)

X86_FUNC(__imp__sub_002F6810) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6810 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6818 movss [0x006497B8], xmm0
	{ uint32_t ea = (uint32_t)(0x6497B8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6820 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6810, __imp__sub_002F6810)

X86_FUNC(__imp__sub_002F6830) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6830 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6838 movss [0x006497AC], xmm0
	{ uint32_t ea = (uint32_t)(0x6497ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6840 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6830, __imp__sub_002F6830)

X86_FUNC(__imp__sub_002F6850) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6850 movss xmm0, dword ptr [0x006497AC]
	{ uint32_t ea = (uint32_t)(0x6497ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6858 mulss xmm0, [0x003EE5D4]
	{ uint32_t ea = (uint32_t)(0x3EE5D4u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F6860 movss [0x00649800], xmm0
	{ uint32_t ea = (uint32_t)(0x649800u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6868 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6850, __imp__sub_002F6850)

X86_FUNC(__imp__sub_002F6870) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6870 movss xmm0, dword ptr [0x006497AC]
	{ uint32_t ea = (uint32_t)(0x6497ACu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6878 mulss xmm0, [0x003EE5D0]
	{ uint32_t ea = (uint32_t)(0x3EE5D0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F6880 movss [0x006497F4], xmm0
	{ uint32_t ea = (uint32_t)(0x6497F4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6888 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6870, __imp__sub_002F6870)

X86_FUNC(__imp__sub_002F6890) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6890 movss xmm0, dword ptr [0x00407D1C]
	{ uint32_t ea = (uint32_t)(0x407D1Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6898 movss [0x006497DC], xmm0
	{ uint32_t ea = (uint32_t)(0x6497DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F68A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6890, __imp__sub_002F6890)

X86_FUNC(__imp__sub_002F68B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F68B0 movss xmm0, dword ptr [0x00407F10]
	{ uint32_t ea = (uint32_t)(0x407F10u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F68B8 movss [0x006497C8], xmm0
	{ uint32_t ea = (uint32_t)(0x6497C8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F68C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F68B0, __imp__sub_002F68B0)

X86_FUNC(__imp__sub_002F68D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F68D0 movss xmm0, dword ptr [0x00407834]
	{ uint32_t ea = (uint32_t)(0x407834u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F68D8 movss [0x006497D8], xmm0
	{ uint32_t ea = (uint32_t)(0x6497D8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F68E0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F68D0, __imp__sub_002F68D0)

X86_FUNC(__imp__sub_002F68F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F68F0 movss xmm0, dword ptr [0x006497D8]
	{ uint32_t ea = (uint32_t)(0x6497D8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F68F8 addss xmm0, [0x004076C0]
	{ uint32_t ea = (uint32_t)(0x4076C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a + b; }
	// 002F6900 movss [0x006497E8], xmm0
	{ uint32_t ea = (uint32_t)(0x6497E8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6908 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F68F0, __imp__sub_002F68F0)

X86_FUNC(__imp__sub_002F6910) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6910 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6918 movss [0x006497D4], xmm0
	{ uint32_t ea = (uint32_t)(0x6497D4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6920 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6910, __imp__sub_002F6910)

X86_FUNC(__imp__sub_002F6930) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6930 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6938 movss [0x006497EC], xmm0
	{ uint32_t ea = (uint32_t)(0x6497ECu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6940 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6930, __imp__sub_002F6930)

X86_FUNC(__imp__sub_002F6950) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6950 movss xmm0, dword ptr [0x00407F14]
	{ uint32_t ea = (uint32_t)(0x407F14u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6958 movss [0x006497FC], xmm0
	{ uint32_t ea = (uint32_t)(0x6497FCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6960 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6950, __imp__sub_002F6950)

X86_FUNC(__imp__sub_002F6970) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6970 movss xmm0, dword ptr [0x00407558]
	{ uint32_t ea = (uint32_t)(0x407558u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6978 movss [0x006497B4], xmm0
	{ uint32_t ea = (uint32_t)(0x6497B4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6980 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6970, __imp__sub_002F6970)

X86_FUNC(__imp__sub_002F6990) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6990 movss xmm0, dword ptr [0x004076F4]
	{ uint32_t ea = (uint32_t)(0x4076F4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6998 movss [0x006497B0], xmm0
	{ uint32_t ea = (uint32_t)(0x6497B0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F69A0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6990, __imp__sub_002F6990)

X86_FUNC(__imp__sub_002F69B0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F69B0 movss xmm0, dword ptr [0x004076F8]
	{ uint32_t ea = (uint32_t)(0x4076F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F69B8 movss [0x006497E0], xmm0
	{ uint32_t ea = (uint32_t)(0x6497E0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F69C0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F69B0, __imp__sub_002F69B0)

X86_FUNC(__imp__sub_002F69D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F69D0 movss xmm0, dword ptr [0x006497B0]
	{ uint32_t ea = (uint32_t)(0x6497B0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F69D8 subss xmm0, [0x00407660]
	{ uint32_t ea = (uint32_t)(0x407660u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F69E0 movss [0x00649804], xmm0
	{ uint32_t ea = (uint32_t)(0x649804u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F69E8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F69D0, __imp__sub_002F69D0)

X86_FUNC(__imp__sub_002F69F0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F69F0 movss xmm0, dword ptr [0x006497E0]
	{ uint32_t ea = (uint32_t)(0x6497E0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F69F8 subss xmm0, [0x003CE98C]
	{ uint32_t ea = (uint32_t)(0x3CE98Cu); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F6A00 movss [0x006497C4], xmm0
	{ uint32_t ea = (uint32_t)(0x6497C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6A08 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F69F0, __imp__sub_002F69F0)

X86_FUNC(__imp__sub_002F6A10) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6A10 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6A18 movss [0x006497F0], xmm0
	{ uint32_t ea = (uint32_t)(0x6497F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6A20 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6A10, __imp__sub_002F6A10)

X86_FUNC(__imp__sub_002F6A30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6A30 movss xmm0, dword ptr [0x003C5844]
	{ uint32_t ea = (uint32_t)(0x3C5844u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6A38 movss [0x006497F8], xmm0
	{ uint32_t ea = (uint32_t)(0x6497F8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6A40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6A30, __imp__sub_002F6A30)

X86_FUNC(__imp__sub_002F6A50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6A50 movss xmm0, dword ptr [0x006497F8]
	{ uint32_t ea = (uint32_t)(0x6497F8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6A58 movss [0x006497A8], xmm0
	{ uint32_t ea = (uint32_t)(0x6497A8u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6A60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6A50, __imp__sub_002F6A50)

X86_FUNC(__imp__sub_002F6A70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6A70 movss xmm0, dword ptr [0x003FE9DC]
	{ uint32_t ea = (uint32_t)(0x3FE9DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6A78 movss [0x006497BC], xmm0
	{ uint32_t ea = (uint32_t)(0x6497BCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6A80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6A70, __imp__sub_002F6A70)

X86_FUNC(__imp__sub_002F6A90) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6A90 movss xmm0, dword ptr [0x006497E0]
	{ uint32_t ea = (uint32_t)(0x6497E0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6A98 mulss xmm0, [0x003EEEB0]
	{ uint32_t ea = (uint32_t)(0x3EEEB0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F6AA0 movss [0x006497CC], xmm0
	{ uint32_t ea = (uint32_t)(0x6497CCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6AA8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6A90, __imp__sub_002F6A90)

X86_FUNC(__imp__sub_002F6AB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6AB0 movss xmm0, dword ptr [0x006497E0]
	{ uint32_t ea = (uint32_t)(0x6497E0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6AB8 mulss xmm0, [0x00407AB8]
	{ uint32_t ea = (uint32_t)(0x407AB8u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a * b; }
	// 002F6AC0 movss [0x006497C0], xmm0
	{ uint32_t ea = (uint32_t)(0x6497C0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6AC8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6AB0, __imp__sub_002F6AB0)

X86_FUNC(__imp__sub_002F6AD0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6AD0 movss xmm0, dword ptr [0x006497E0]
	{ uint32_t ea = (uint32_t)(0x6497E0u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6AD8 subss xmm0, [0x006497C0]
	{ uint32_t ea = (uint32_t)(0x6497C0u); float a = ctx.xmm[0].f[0], b = X86_MEMF32(ea); (void)a; ctx.xmm[0].f[0] = a - b; }
	// 002F6AE0 movss [0x006497A4], xmm0
	{ uint32_t ea = (uint32_t)(0x6497A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6AE8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6AD0, __imp__sub_002F6AD0)

X86_FUNC(__imp__sub_002F6AF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6AF0 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6AF8 movss [0x00649854], xmm0
	{ uint32_t ea = (uint32_t)(0x649854u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6B00 movss xmm0, dword ptr [0x00407518]
	{ uint32_t ea = (uint32_t)(0x407518u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6B08 movss [0x00649858], xmm0
	{ uint32_t ea = (uint32_t)(0x649858u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6B10 movss xmm0, dword ptr [0x00408078]
	{ uint32_t ea = (uint32_t)(0x408078u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6B18 movss [0x0064985C], xmm0
	{ uint32_t ea = (uint32_t)(0x64985Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6B20 movss xmm0, dword ptr [0x003EA51C]
	{ uint32_t ea = (uint32_t)(0x3EA51Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6B28 movss [0x00649860], xmm0
	{ uint32_t ea = (uint32_t)(0x649860u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6B30 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6B38 movss [0x00649864], xmm0
	{ uint32_t ea = (uint32_t)(0x649864u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6B40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6AF0, __imp__sub_002F6AF0)

X86_FUNC(__imp__sub_002F6B50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6B50 movss xmm0, dword ptr [0x004075A8]
	{ uint32_t ea = (uint32_t)(0x4075A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6B58 movss [0x00649824], xmm0
	{ uint32_t ea = (uint32_t)(0x649824u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6B60 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6B68 movss [0x00649828], xmm0
	{ uint32_t ea = (uint32_t)(0x649828u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6B70 movss xmm0, dword ptr [0x0040751C]
	{ uint32_t ea = (uint32_t)(0x40751Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6B78 movss [0x0064982C], xmm0
	{ uint32_t ea = (uint32_t)(0x64982Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6B80 movss xmm0, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6B88 movss [0x00649830], xmm0
	{ uint32_t ea = (uint32_t)(0x649830u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6B90 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6B98 movss [0x00649834], xmm0
	{ uint32_t ea = (uint32_t)(0x649834u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6BA0 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6B50, __imp__sub_002F6B50)

X86_FUNC(__imp__sub_002F6BB0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6BB0 movss xmm0, dword ptr [0x004075A8]
	{ uint32_t ea = (uint32_t)(0x4075A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6BB8 movss [0x0064986C], xmm0
	{ uint32_t ea = (uint32_t)(0x64986Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6BC0 movss xmm0, dword ptr [0x003E91BC]
	{ uint32_t ea = (uint32_t)(0x3E91BCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6BC8 movss [0x00649870], xmm0
	{ uint32_t ea = (uint32_t)(0x649870u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6BD0 movss xmm0, dword ptr [0x004075DC]
	{ uint32_t ea = (uint32_t)(0x4075DCu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6BD8 movss [0x00649874], xmm0
	{ uint32_t ea = (uint32_t)(0x649874u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6BE0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6BE8 movss [0x00649878], xmm0
	{ uint32_t ea = (uint32_t)(0x649878u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6BF0 movss [0x0064987C], xmm0
	{ uint32_t ea = (uint32_t)(0x64987Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6BF8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6BB0, __imp__sub_002F6BB0)

X86_FUNC(__imp__sub_002F6C00) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6C00 movss xmm0, dword ptr [0x004075A8]
	{ uint32_t ea = (uint32_t)(0x4075A8u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6C08 movss xmm1, dword ptr [0x0040750C]
	{ uint32_t ea = (uint32_t)(0x40750Cu); ctx.xmm[1].u[0] = X86_MEM32(ea); ctx.xmm[1].u[1] = ctx.xmm[1].u[2] = ctx.xmm[1].u[3] = 0; }
	// 002F6C10 movss [0x00649884], xmm0
	{ uint32_t ea = (uint32_t)(0x649884u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6C18 xorps xmm0, xmm0
	{ X86Xmm v = ctx.xmm[0]; for (int i = 0; i < 4; i++) { uint32_t a = ctx.xmm[0].u[i], b = v.u[i]; ctx.xmm[0].u[i] = a ^ b; } }
	// 002F6C1B movss [0x00649888], xmm0
	{ uint32_t ea = (uint32_t)(0x649888u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6C23 movss [0x00649890], xmm0
	{ uint32_t ea = (uint32_t)(0x649890u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6C2B movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6C33 movss [0x0064988C], xmm1
	{ uint32_t ea = (uint32_t)(0x64988Cu); X86_MEM32(ea) = ctx.xmm[1].u[0]; }
	// 002F6C3B movss [0x00649894], xmm0
	{ uint32_t ea = (uint32_t)(0x649894u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6C43 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6C00, __imp__sub_002F6C00)

X86_FUNC(__imp__sub_002F6C50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6C50 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6C58 movss [0x0064983C], xmm0
	{ uint32_t ea = (uint32_t)(0x64983Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6C60 movss [0x00649840], xmm0
	{ uint32_t ea = (uint32_t)(0x649840u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6C68 movss xmm0, dword ptr [0x004075C4]
	{ uint32_t ea = (uint32_t)(0x4075C4u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6C70 movss [0x00649844], xmm0
	{ uint32_t ea = (uint32_t)(0x649844u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6C78 movss xmm0, dword ptr [0x00407624]
	{ uint32_t ea = (uint32_t)(0x407624u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6C80 movss [0x00649848], xmm0
	{ uint32_t ea = (uint32_t)(0x649848u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6C88 xorps xmm0, xmm0
	{ X86Xmm v = ctx.xmm[0]; for (int i = 0; i < 4; i++) { uint32_t a = ctx.xmm[0].u[i], b = v.u[i]; ctx.xmm[0].u[i] = a ^ b; } }
	// 002F6C8B movss [0x0064984C], xmm0
	{ uint32_t ea = (uint32_t)(0x64984Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6C93 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6C50, __imp__sub_002F6C50)

X86_FUNC(__imp__sub_002F6CA0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6CA0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6CA8 movss [0x0064980C], xmm0
	{ uint32_t ea = (uint32_t)(0x64980Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6CB0 movss xmm0, dword ptr [0x0040760C]
	{ uint32_t ea = (uint32_t)(0x40760Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6CB8 movss [0x00649810], xmm0
	{ uint32_t ea = (uint32_t)(0x649810u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6CC0 movss xmm0, dword ptr [0x00407560]
	{ uint32_t ea = (uint32_t)(0x407560u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6CC8 movss [0x00649814], xmm0
	{ uint32_t ea = (uint32_t)(0x649814u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6CD0 movss xmm0, dword ptr [0x003DEF94]
	{ uint32_t ea = (uint32_t)(0x3DEF94u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6CD8 movss [0x00649818], xmm0
	{ uint32_t ea = (uint32_t)(0x649818u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6CE0 xorps xmm0, xmm0
	{ X86Xmm v = ctx.xmm[0]; for (int i = 0; i < 4; i++) { uint32_t a = ctx.xmm[0].u[i], b = v.u[i]; ctx.xmm[0].u[i] = a ^ b; } }
	// 002F6CE3 movss [0x0064981C], xmm0
	{ uint32_t ea = (uint32_t)(0x64981Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6CEB ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6CA0, __imp__sub_002F6CA0)

X86_FUNC(__imp__sub_002F6CF0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6CF0 movss xmm0, dword ptr [0x00407510]
	{ uint32_t ea = (uint32_t)(0x407510u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6CF8 movss xmm1, dword ptr [0x00407508]
	{ uint32_t ea = (uint32_t)(0x407508u); ctx.xmm[1].u[0] = X86_MEM32(ea); ctx.xmm[1].u[1] = ctx.xmm[1].u[2] = ctx.xmm[1].u[3] = 0; }
	// 002F6D00 movss [0x0064989C], xmm0
	{ uint32_t ea = (uint32_t)(0x64989Cu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6D08 xorps xmm0, xmm0
	{ X86Xmm v = ctx.xmm[0]; for (int i = 0; i < 4; i++) { uint32_t a = ctx.xmm[0].u[i], b = v.u[i]; ctx.xmm[0].u[i] = a ^ b; } }
	// 002F6D0B movss [0x006498A0], xmm0
	{ uint32_t ea = (uint32_t)(0x6498A0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6D13 movss [0x006498A4], xmm0
	{ uint32_t ea = (uint32_t)(0x6498A4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6D1B movss [0x006498A8], xmm1
	{ uint32_t ea = (uint32_t)(0x6498A8u); X86_MEM32(ea) = ctx.xmm[1].u[0]; }
	// 002F6D23 movss [0x006498AC], xmm0
	{ uint32_t ea = (uint32_t)(0x6498ACu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6D2B ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6CF0, __imp__sub_002F6CF0)

X86_FUNC(__imp__sub_002F6D30) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6D30 movss xmm0, dword ptr [0x0040787C]
	{ uint32_t ea = (uint32_t)(0x40787Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6D38 movss [0x006498DC], xmm0
	{ uint32_t ea = (uint32_t)(0x6498DCu); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6D40 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6D30, __imp__sub_002F6D30)

X86_FUNC(__imp__sub_002F6D50) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6D50 movss xmm0, dword ptr [0x00407F08]
	{ uint32_t ea = (uint32_t)(0x407F08u); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6D58 movss [0x006498F0], xmm0
	{ uint32_t ea = (uint32_t)(0x6498F0u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6D60 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6D50, __imp__sub_002F6D50)

X86_FUNC(__imp__sub_002F6D61) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6D61 int3
	x86_trap(ctx, 0x2F6D61, "int3");
}
X86_WEAK_FUNC(sub_002F6D61, __imp__sub_002F6D61)

X86_FUNC(__imp__sub_002F6D70) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 002F6D70 movss xmm0, dword ptr [0x00407F0C]
	{ uint32_t ea = (uint32_t)(0x407F0Cu); ctx.xmm[0].u[0] = X86_MEM32(ea); ctx.xmm[0].u[1] = ctx.xmm[0].u[2] = ctx.xmm[0].u[3] = 0; }
	// 002F6D78 movss [0x006498C4], xmm0
	{ uint32_t ea = (uint32_t)(0x6498C4u); X86_MEM32(ea) = ctx.xmm[0].u[0]; }
	// 002F6D80 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_002F6D70, __imp__sub_002F6D70)

