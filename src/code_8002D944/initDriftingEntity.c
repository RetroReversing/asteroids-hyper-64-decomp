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

s32 lookupActorValue();
s16 angleCos();
s16 angleSin();
s32 nextRandom();

/* Sets up a drifting entity: its type and state, its actor value, and, when its flag at +0x5C is clear, a random velocity in a random direction. */ void initDriftingEntity(void *arg0) {
    s16 __repair_narrow_0;
    s32 temp_lo;
    s32 rand;
    s32 speed;
    s32 angle;
    s32 actorValue;

    M2C_FIELD(arg0, s8 *, 0x74) = 2;
    M2C_FIELD(arg0, u8 *, 0x73) = 0x80;
    M2C_FIELD(arg0, u8 *, 0x72) = 0x80;
    M2C_FIELD(arg0, u8 *, 0x71) = 0x80;
    M2C_FIELD(arg0, s8 *, 0x78) = 1;
    M2C_FIELD(arg0, s32 *, 0x34) = 2;
    actorValue = lookupActorValue() & 0xFFFF;
    M2C_FIELD(arg0, s32 *, 0x38) = actorValue;
    temp_lo = (s16)((s16) actorValue);
    M2C_FIELD(arg0, s16 *, 0x6A) = temp_lo;
    if (M2C_FIELD(arg0, s32 *, 0x5C) == 0) {
        rand = nextRandom();
        angle = (s32) (nextRandom() << 0xD) >> 0x10;
        temp_lo = angleCos(angle) * (speed = ((u32) (rand & 0xFFFF) >> 6) + 0x733);
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (temp_lo >> 0xA);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((s32) (angleSin(angle) * speed) >> 0xA);
    }
}

