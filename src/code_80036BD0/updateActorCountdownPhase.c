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

/* Turns the actor toward its target, then while in phase 4 counts its timer down, winding the angle and the 0x6A value; when the timer runs out it returns to phase 1 with the angle reset to 0x3000. */ void updateActorCountdownPhase(void *arg0) {
    s32 timer;
    s32 angle;

    turnActorTowardTarget(arg0, 0x11, 0, gActorTarget);
    setVelocityFromAltSpeed(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x78) == 4) {
        timer = M2C_FIELD(arg0, s32 *, 0x44) - 1;
        M2C_FIELD(arg0, s32 *, 0x44) = timer;
        angle = M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) (M2C_FIELD(arg0, u16 *, 0x3A) + (timer >> 2));
        M2C_FIELD(arg0, s32 *, 0x34) = angle - 0xC0;
        if (M2C_FIELD(arg0, s32 *, 0x44) <= 0) {
            M2C_FIELD(arg0, u8 *, 0x78) = 1U;
            M2C_FIELD(arg0, s32 *, 0x44) = 0;
            M2C_FIELD(arg0, s32 *, 0x34) = 0x3000;
            M2C_FIELD(arg0, u16 *, 0x6A) = (u16) M2C_FIELD(arg0, u16 *, 0x3A);
        }
    }
}

