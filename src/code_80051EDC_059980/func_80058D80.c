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

s32 func_80058D80(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 temp_v0;
    s32 temp_v1;
    s32 var_a2;
    u8 *var_a0;
    u8 *var_a1;
    s32 temp_a3;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a2 = arg2;
    for (;;) {
        var_a2 -= 1;
        if (var_a2 != -1) {
            temp_a3 = *var_a0;
            var_a0 += 1;
            temp_v1 = temp_a3 & 0xFF;
            temp_v0 = *var_a1 & 0xFF;
            var_a1 += 1;
            if (temp_v1 != temp_v0) {
                return temp_v1 - temp_v0;
            }
            if (temp_a3 == 0) {
                /* Duplicate return node #6. Try simplifying control flow for better match */
                return 0;
            }
            continue;
        }
        break;
    }
    return 0;
}

