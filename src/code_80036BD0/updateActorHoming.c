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

s32 turnActorTowardTarget();
void setVelocityFromAltSpeed(void *);
extern s32 gActorTarget;

/* Turns an actor toward its target and, while it is in homing state 3, advances its timer and drives its position. The state drops back to 1 once the position reaches the target. */ void updateActorHoming(void *actor) {
    s32 temp_v1;
    s32 temp_copy;

    turnActorTowardTarget(actor, 0x22, 0x800, gActorTarget);
    setVelocityFromAltSpeed(actor);
    if (M2C_FIELD(actor, u8 *, 0x78) == 3) {
        temp_v1 = M2C_FIELD(actor, s32 *, 0x44) + 1;
        M2C_FIELD(actor, s32 *, 0x44) = temp_v1;
        temp_copy = M2C_FIELD(actor, s32 *, 0x34);
        M2C_FIELD(actor, u16 *, 0x6A) = (u16) (M2C_FIELD(actor, u16 *, 0x3A) + (temp_v1 >> 2));
        M2C_FIELD(actor, s32 *, 0x34) = temp_copy + 0xC0;
        if ((s32) M2C_FIELD(actor, u16 *, 0x6A) >= (M2C_FIELD(actor, s32 *, 0x38) + 0xA)) {
            M2C_FIELD(actor, u8 *, 0x78) = 1U;
            M2C_FIELD(actor, s32 *, 0x44) = 0x2B;
            M2C_FIELD(actor, s32 *, 0x34) = 0x5000;
            M2C_FIELD(actor, u16 *, 0x6A) = (u16) (M2C_FIELD(actor, u16 *, 0x3A) + 0xA);
        }
    }
}

