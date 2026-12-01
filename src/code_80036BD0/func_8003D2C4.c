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

M2C_UNK applyVelocity();                            /* extern */
M2C_UNK releaseEntity(void *);                      /* extern */

void func_8003D2C4(void *arg0) {
    u8 temp_v0;

    applyVelocity();
    temp_v0 = M2C_FIELD(arg0, u8 *, 0x72) - 4;
    M2C_FIELD(arg0, u8 *, 0x72) = temp_v0;
    M2C_FIELD(arg0, u8 *, 0x71) = temp_v0;
    if ((u32) (temp_v0 & 0xFF) < 0x10U) {
        releaseEntity(arg0);
    }
}

