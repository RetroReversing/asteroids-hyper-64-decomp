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

s32 playSoundEffect(s16);
void applyVelocity(void *);
void releaseEntity(void *);
s32 findHitInKindRange(void *, M2C_UNK, M2C_UNK);
M2C_UNK wrapActorAngles(void *);
extern void *gActorTarget[];

/* Moves the actor, ages it and fades its tint, releases it after 0x12D frames, and on contact with the target copies its angles and sets its own +0x75 to the target's +0x75 plus one. */ /* Moves the actor, ages it and fades its tint, releases it after 0x12D frames, and on contact with the target copies its angles and bumps the target's hit count. */ void updateTimedHomingActor(void *actor) {
    s32 age;
    s8 tint;

    applyVelocity(actor);
    wrapActorAngles(actor);
    age = M2C_FIELD(actor, s32 *, 0x34) + 1;
    M2C_FIELD(actor, s32 *, 0x34) = age;
    tint = -0x38 - (age >> 1);
    M2C_FIELD(actor, s8 *, 0x73) = tint;
    M2C_FIELD(actor, s8 *, 0x72) = tint;
    M2C_FIELD(actor, s8 *, 0x71) = tint;
    if (M2C_FIELD(actor, s32 *, 0x34) >= 0x12D) {
        releaseEntity(actor);
    }
    if (findHitInKindRange(actor, 0xC8, 0xC8) != 0) {
        playSoundEffect(0x98);
        M2C_FIELD(actor, u16 *, 0) = (u16) M2C_FIELD(gActorTarget[0], u16 *, 0);
        M2C_FIELD(actor, u16 *, 2) = (u16) M2C_FIELD(gActorTarget[0], u16 *, 2);
        tint = M2C_FIELD(gActorTarget[0], u8 *, 0x75) + 1;
        M2C_FIELD(actor, s8 *, 0x78) = 0x63;
        M2C_FIELD(actor, s32 *, 0x34) = 0;
        M2C_FIELD(actor, s32 *, 0x3C) = 0;
        M2C_FIELD(actor, s8 *, 0x75) = tint;
    }
}

