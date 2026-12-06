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

/* Fills an 8-byte default state block with the built-in values. */ void resetDefaultStateBlockAlt(void *block) {
    M2C_FIELD(block, s8 *, 1) = 1;
    M2C_FIELD(block, s8 *, 2) = 6;
    M2C_FIELD(block, s8 *, 3) = 5;
    M2C_FIELD(block, s8 *, 4) = 7;
    M2C_FIELD(block, s8 *, 5) = 0xD;
    M2C_FIELD(block, s8 *, 6) = 0xA;
    M2C_FIELD(block, s8 *, 0) = 0;
    M2C_FIELD(block, s8 *, 7) = 0xC;
}

