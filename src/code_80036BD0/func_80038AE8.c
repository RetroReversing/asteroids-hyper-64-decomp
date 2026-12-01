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

extern M2C_UNK D_8007FA90;

void func_80038AE8(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a1;
    s8 var_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x38) + 1;
    temp_v1 = temp_v0 >> 2;
    var_a1 = temp_v1;
    M2C_FIELD(arg0, s32 *, 0x38) = temp_v0;
    if (temp_v1 < 0) {
        var_a1 = temp_v1 + 0xF;
    }
    M2C_FIELD(arg0, s8 *, 0x77) = (s8) (temp_v1 - ((var_a1 >> 4) * 0x10));
    if (M2C_FIELD(&D_8007FA90, s32 *, 0) < 0xC0) {
        var_v0 = ~M2C_FIELD(&D_8007FA90, u8 *, 3);
    } else {
        var_v0 = 0x40;
    }
    M2C_FIELD(arg0, s8 *, 0x73) = var_v0;
    M2C_FIELD(arg0, s8 *, 0x72) = var_v0;
    M2C_FIELD(arg0, s8 *, 0x71) = var_v0;
}

