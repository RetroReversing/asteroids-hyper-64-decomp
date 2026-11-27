#include "common_local_source_103079215473.h"

/* adapted from similar verified C in func_80036E40 in Asteroids Hyper 64 (matched), with its names changed by decompdecomp */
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

s16 lookupActorValue();                                /* extern */
s16 angleSin(s32);                             /* extern */
s16 angleCos(s32);                        /* extern */
s32 nextRandom();                                /* extern */

void func_80037118(void *arg0) {
    s32 temp_lo;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;

    M2C_FIELD(arg0, s16 *, 0x6A) = lookupActorValue();
    M2C_FIELD(arg0, s16 *, 0x10) = 0x800;
    M2C_FIELD(arg0, s16 *, 0xE) = 0x800;
    M2C_FIELD(arg0, s16 *, 0xC) = 0x800;
    M2C_FIELD(arg0, s8 *, 0x78) = 1;
    if (M2C_FIELD(arg0, s32 *, 0x5C) == 0) {
        temp_s0 = nextRandom();
        temp_s1 = (s32) (nextRandom() << 0xD) >> 0x10;
        temp_lo = angleSin(temp_s1) * (temp_s0_2 = ((u32) (temp_s0 & 0xFFFF) >> 6) + 0x733);
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (temp_lo >> 0xA);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((s32) (angleCos(temp_s1) * temp_s0_2) >> 0xA);
    }
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 1;
    M2C_FIELD(arg0, s8 *, 0x7F) = 1;
}
