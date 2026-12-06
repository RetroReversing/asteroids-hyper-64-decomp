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

/* Advances the phase at +0x34, resets the three colour bytes to 0x60, and sets the offset at +0x6A from the base at +0x3A and the step modulo 16. */ void updateCyclingEffect(void *effect) {
    s16 __repair_narrow_0;
    s32 step;
    s32 phase;
    s32 wrapStep;
    s32 blockIndex;

    phase = M2C_FIELD(effect, s32 *, 0x34) + 1;
    step = phase >> 2;
    wrapStep = step;
    M2C_FIELD(effect, s32 *, 0x34) = phase;
    if (step < 0) {
        wrapStep = step + 0xF;
    }
    M2C_FIELD(effect, s8 *, 0x73) = 0x60;
    M2C_FIELD(effect, s8 *, 0x72) = 0x60;
    M2C_FIELD(effect, s8 *, 0x71) = 0x60;
    do
    {
      blockIndex = wrapStep >> 4;
    }
    while (0);
    __repair_narrow_0 = (s16) (M2C_FIELD(effect, u16 *, 0x3A) + (step - (blockIndex * 0x10)));
    M2C_FIELD(effect, s16 *, 0x6A) = __repair_narrow_0;
}

