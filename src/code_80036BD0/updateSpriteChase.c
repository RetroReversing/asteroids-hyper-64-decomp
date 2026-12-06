#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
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

void applyAltVelocityAndHit(void *); /* matched callee */
s32 nextRandom(void); /* matched callee */
void turnActorTowardTarget(void *, s32, s32, void *);
u32 func_80048314(s32, s32, s16);
extern short sSpriteScreenPos;
extern void *gActorTarget;

/* Turns actor toward its target. If the target is gone or too far from the sprite, resets the actor; otherwise sets its state to 3 and picks a random 0/1 value. */ void updateSpriteChase(void *actor) {
    turnActorTowardTarget(actor, 0x11, 0, gActorTarget);
    if ((func_80048314(M2C_FIELD(&sSpriteScreenPos, s16 *, 0) - M2C_FIELD(actor, s16 *, 0), M2C_FIELD(&sSpriteScreenPos, s16 *, 2) - M2C_FIELD(actor, s16 *, 2), M2C_FIELD(&sSpriteScreenPos, s16 *, 0)) >= 0x1801U) || (M2C_FIELD(gActorTarget, u16 *, 0x6A) == 0xFFFF)) {
        applyAltVelocityAndHit(actor);
        return;
    }
    M2C_FIELD(actor, s8 *, 0x78) = 3;
    M2C_FIELD(actor, s32 *, 0x34) = (s32) (nextRandom() & 1);
}

