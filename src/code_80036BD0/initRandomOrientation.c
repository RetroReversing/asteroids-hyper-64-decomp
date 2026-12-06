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

s32 nextRandom();                                /* extern */
extern s32 sSoundPage;

/* Picks random angles for an actor at +0 and +2, and flips the sign of its speed at +0x20 or +0x24 when needed. */ /* Picks random angles for an actor at +0 and +2, and flips the sign of its speed at +0x20 or +0x24 when needed. */ void initRandomOrientation(void *actor) {
    s32 rnd;
    s32 speedX;
    s32 speedY;

    rnd = nextRandom();
    if (rnd & 2) {
        M2C_FIELD(actor, s16 *, 0) = (s16) (0x4000 - rnd);
        if ((rnd & 1) || (sSoundPage == 2)) {
            speedX = M2C_FIELD(actor, s32 *, 0x24);
            if (speedX < 0) {
                M2C_FIELD(actor, s32 *, 0x24) = (s32) -speedX;
            }
            M2C_FIELD(actor, s16 *, 2) = -0x3000;
            return;
        }
        M2C_FIELD(actor, s16 *, 2) = 0x3000;
        return;
    }
    M2C_FIELD(actor, s16 *, 2) = (s16) (0x4000 - rnd);
    if ((rnd & 1) || (sSoundPage == 2)) {
        speedY = M2C_FIELD(actor, s32 *, 0x20);
        M2C_FIELD(actor, s16 *, 0) = -0x4000;
        if (speedY < 0) {
            M2C_FIELD(actor, s32 *, 0x20) = (s32) -speedY;
        }
    } else {
        M2C_FIELD(actor, s16 *, 0) = 0x4000;
    }
}

