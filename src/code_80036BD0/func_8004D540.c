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

void func_8004D540(void *arg0) {
    s16 __repair_narrow_0;
    s32 temp_a1;
    s32 temp_v0;
    s32 var_v1;
    s32 shift_stage;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x34) + 1;
    temp_a1 = temp_v0 >> 2;
    var_v1 = temp_a1;
    M2C_FIELD(arg0, s32 *, 0x34) = temp_v0;
    if (temp_a1 < 0) {
        var_v1 = temp_a1 + 0xF;
    }
    M2C_FIELD(arg0, s8 *, 0x73) = 0x60;
    M2C_FIELD(arg0, s8 *, 0x72) = 0x60;
    M2C_FIELD(arg0, s8 *, 0x71) = 0x60;
    do
    {
      shift_stage = var_v1 >> 4;
    }
    while (0);
    __repair_narrow_0 = (s16) (M2C_FIELD(arg0, u16 *, 0x3A) + (temp_a1 - (shift_stage * 0x10)));
    M2C_FIELD(arg0, s16 *, 0x6A) = __repair_narrow_0;
}

