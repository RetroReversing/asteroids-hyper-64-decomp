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

s16 lookupActorValue();
s16 angleCos();
s16 angleSin();
s32 nextRandom();

/* Sets up a drifting actor with a random heading and speed, resets its colour and mode, and gives it its starting value. */ void initDriftingActor(void *actor) {
    s32 temp_lo;
    s32 rnd;
    s32 temp_s0_2;
    s32 angle;

    rnd = nextRandom();
    angle = nextRandom() >> 3;
    M2C_FIELD(actor, u8 *, 0x73) = 0x80;
    M2C_FIELD(actor, u8 *, 0x72) = 0x80;
    M2C_FIELD(actor, u8 *, 0x71) = 0x80;
    M2C_FIELD(actor, s8 *, 0x74) = 0;
    M2C_FIELD(actor, s16 *, 0x6A) = lookupActorValue(actor);
    M2C_FIELD(actor, s8 *, 0x78) = 1;
    if (M2C_FIELD(actor, s32 *, 0x5C) == 0) {
        temp_lo = angleCos((s16) angle) * (temp_s0_2 = ((u32) (rnd & 0xFFFF) >> 6) + 0x266);
        { M2C_FIELD(actor, s32 *, 0x20) = (s32) (temp_lo >> 8); }
        M2C_FIELD(actor, s32 *, 0x24) = (s32) ((s32) (angleSin((s16) angle) * temp_s0_2) >> 8);
    }
}

