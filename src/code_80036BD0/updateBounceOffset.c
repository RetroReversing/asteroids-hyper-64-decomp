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

/* Advances the bounce phase at +0x34 by the step at +0x3C, reversing between 0 and 0x1B (7 steps of 4), and stores base (+0x3A) plus phase / 4 at +0x6A. */
void updateBounceOffset(void *actor) {
    s32 phase;

    phase = M2C_FIELD(actor, s32 *, 0x34) + M2C_FIELD(actor, s32 *, 0x3C);
    M2C_FIELD(actor, s32 *, 0x34) = phase;
    if ((phase >> 2) >= 7) {
        M2C_FIELD(actor, s32 *, 0x3C) = -1;
        M2C_FIELD(actor, s32 *, 0x34) = 0x1B;
    } else if (phase < 0) {
        M2C_FIELD(actor, s32 *, 0x3C) = 1;
        M2C_FIELD(actor, s32 *, 0x34) = 0;
    }
    M2C_FIELD(actor, s16 *, 0x6A) = (s16) (M2C_FIELD(actor, u16 *, 0x3A) + ((s32) M2C_FIELD(actor, s32 *, 0x34) >> 2));
}

