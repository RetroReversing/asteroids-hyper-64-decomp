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

s32 turnActorTowardTarget();
s32 moveActorAndAwardHit();
extern s32 gActorTarget;

/* Turns the actor toward its target, moves it, advances its tick, and sets its frame to the base frame plus a five-step cycle. */ void updateActorCycleFrame(void *actor) {
    s32 tick;
    s32 nextTick;
    int frame;

    turnActorTowardTarget(actor, 4, 0, gActorTarget);
    moveActorAndAwardHit(actor);
    tick = (*(s32 *)((s8 *)actor + 0x34));
    nextTick = tick + 1;
    (*(volatile s32 *)((s8 *)actor + 0x34)) = nextTick;
    frame = (*(volatile u16 *)((s8 *)actor + 0x3A)) + ((nextTick >> 2) % 5);
    (*(s16 *)((s8 *)actor + 0x6A)) = (s16) frame;
}

