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

M2C_UNK updateHitState(void *);                      /* extern */
M2C_UNK applyVelocity(void *);                      /* extern */
M2C_UNK wrapActorAngles(void *);                      /* extern */

/* Grows the entity by a fixed step each tick; once it reaches full size it clamps the size, sets the growth rate to its final value and moves to phase 6, then moves and updates the hit state. */ void updateGrowingPhase(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + 0x14);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) + 0x147);
    if (M2C_FIELD(arg0, s32 *, 0x14) >= 0x400) {
        M2C_FIELD(arg0, s32 *, 0x20) = 0x5000;
        M2C_FIELD(arg0, s32 *, 0x14) = 0x400;
        M2C_FIELD(arg0, s8 *, 0x78) = 6;
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
    applyVelocity(arg0);
    wrapActorAngles(arg0);
    updateHitState(arg0);
}

