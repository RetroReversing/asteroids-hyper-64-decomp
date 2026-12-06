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

/* Common base initializer for audio units: clears the link and counters, then stores the pull handler, param handler and type code. */ void initAudioUnit(void *unit, s32 pullFn, s32 paramFn, s32 unitType) {
    M2C_FIELD(unit, s32 *, 0) = 0;
    M2C_FIELD(unit, s32 *, 4) = pullFn;
    M2C_FIELD(unit, s32 *, 8) = paramFn;
    M2C_FIELD(unit, s16 *, 0xC) = 0;
    M2C_FIELD(unit, s16 *, 0xE) = 0;
    M2C_FIELD(unit, s32 *, 0x10) = unitType;
}

