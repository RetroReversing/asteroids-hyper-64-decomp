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

void func_8000FCC4(u16 *arg0, u32 arg1) {
    char *var_a0;
    s32 temp_v0;
    u16 var_v1;
    u32 var_a2;

    var_a0 = arg0;
    var_a2 = 0;
    if (arg1 != 0) {
        do {
            temp_v0 = *(u16 *)var_a0 & ~1;
            var_v1 = temp_v0;
            if (temp_v0 != 0) {
                var_v1 = temp_v0 | 1;
            }
            *(u16 *)var_a0 = var_v1;
            var_a2 += 1;
            var_a0 += 2;
        } while (var_a2 < arg1);
    }
}

