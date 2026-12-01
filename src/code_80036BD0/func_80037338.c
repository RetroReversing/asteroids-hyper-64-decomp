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

M2C_UNK releaseEntity();                            /* extern */

void func_80037338(void *arg0) {
    s16 temp_v1;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x34) + 1;
    M2C_FIELD(arg0, s32 *, 0x34) = temp_v0;
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x3A) + (temp_v0 >> 1);
    M2C_FIELD(arg0, s16 *, 0x6A) = temp_v1;
    if ((M2C_FIELD(arg0, s32 *, 0x38) + 0x21) < (temp_v1 & 0xFFFF)) {
        releaseEntity();
    }
}

