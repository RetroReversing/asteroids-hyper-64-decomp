#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 startRumbleThread();
extern s32 D_800F9040;
extern s32 D_800F9050;

void func_80010A50(void) {
    char *var_a0;
    char *var_v1;
    u32 var_s0;

    var_s0 = 0;
    startRumbleThread();
    var_a0 = &D_800F9040;
    var_v1 = &D_800F9050;
    do {
        *(s32 *)var_v1 = 0;
        *(s32 *)var_a0 = 0;
        var_a0 += 4;
        var_s0 += 1;
        var_v1 += 4;
    } while (var_s0 < 4U);
}

