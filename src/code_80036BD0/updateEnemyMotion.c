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

M2C_UNK updateStepRemainder(void *);                      /* extern */

/* Steps an enemy's countdown at +0x3C and its phase at +0x1C, updates its tick counter and remainder, and when the flag at +0x6F is set moves it to state 5 and resets its counters. */ void updateEnemyMotion(void *enemy) {
    s32 timer;
    s32 tick;
    s32 phase;

    timer = M2C_FIELD(enemy, s32 *, 0x3C) - 1;
    M2C_FIELD(enemy, s32 *, 0x3C) = timer;
    phase = M2C_FIELD(enemy, s32 *, 0x1C) + (timer >> 2);
    M2C_FIELD(enemy, s32 *, 0x1C) = phase;
    M2C_FIELD(enemy, s32 *, 0x1C) = (s32) (phase + ((s32) M2C_FIELD(enemy, s32 *, 0x34) >> 2));
    tick = M2C_FIELD(enemy, s32 *, 0x34) + 1;
    M2C_FIELD(enemy, s32 *, 0x34) = tick;
    M2C_FIELD(enemy, s32 *, 0x30) = (s32) (tick >> 2);
    updateStepRemainder(enemy);
    if (M2C_FIELD(enemy, u8 *, 0x6F) != 0) {
        M2C_FIELD(enemy, s8 *, 0x78) = 5;
        M2C_FIELD(enemy, u8 *, 0x6F) = 0U;
        M2C_FIELD(enemy, s32 *, 0x34) = 0;
        M2C_FIELD(enemy, s32 *, 0x3C) = 1;
        M2C_FIELD(enemy, s8 *, 0x7B) = 0;
    }
}

