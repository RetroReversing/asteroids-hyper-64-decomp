#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 turnActorTowardTarget();
s32 randomTargetSpread(void *);
void setVelocityFromAngle(void *);
extern s32 gActorTarget;

/* Per-frame actor update: while state is 4, counts the countdown down, steps the output value, and when it ends sets state 1 and restores the base value. */
void updateActorCountdown(void *actor) {
    s32 remaining;
    s32 prevValue;
    s32 result;

    turnActorTowardTarget(actor, 0x11, 0, gActorTarget);
    setVelocityFromAngle(actor);
    if (*(u8 *)((u8 *)actor + 0x78) == 4) {
        remaining = *(s32 *)((u8 *)actor + 0x44) - 1;
        *(s32 *)((u8 *)actor + 0x44) = remaining;
        prevValue = *(s32 *)((u8 *)actor + 0x34);
        *(u16 *)((u8 *)actor + 0x6A) = (u16)(*(u16 *)((u8 *)actor + 0x3A) + (remaining >> 2));
        *(s32 *)((u8 *)actor + 0x34) = prevValue - 0xC0;
        if (*(s32 *)((u8 *)actor + 0x44) <= 0) {
            *(u8 *)((u8 *)actor + 0x78) = 1;
            *(s32 *)((u8 *)actor + 0x44) = 0;
            *(u16 *)((u8 *)actor + 0x6A) = *(u16 *)((u8 *)actor + 0x3A);
            result = randomTargetSpread(actor);
            if (result == 0) {
                result = 0x3000;
            }
            *(s32 *)((u8 *)actor + 0x34) = result;
        }
    }
}
