#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 turnActorTowardTarget();
s32 randomTargetSpread(void *);
void updateSaucerMotion(void *);
extern s32 gActorTarget;

/* Saucer update: turns toward the target and moves the saucer; in state 4 it counts a timer down, then returns to state 1 with a new random spread angle. */ void updateSaucerTimedTurn(void *saucer) {
    s32 timer;
    s32 angle;
    s32 newAngle;

    turnActorTowardTarget(saucer, 0x11, 0, gActorTarget);
    updateSaucerMotion(saucer);
    if (*(u8 *)((u8 *)saucer + 0x78) == 4) {
        timer = *(s32 *)((u8 *)saucer + 0x44) - 1;
        *(s32 *)((u8 *)saucer + 0x44) = timer;
        angle = *(s32 *)((u8 *)saucer + 0x34);
        *(u16 *)((u8 *)saucer + 0x6A) = (u16)(*(u16 *)((u8 *)saucer + 0x3A) + (timer >> 2));
        *(s32 *)((u8 *)saucer + 0x34) = angle - 0xC0;
        if (*(s32 *)((u8 *)saucer + 0x44) <= 0) {
            *(u8 *)((u8 *)saucer + 0x78) = 1;
            *(s32 *)((u8 *)saucer + 0x44) = 0;
            *(u16 *)((u8 *)saucer + 0x6A) = *(u16 *)((u8 *)saucer + 0x3A);
            newAngle = randomTargetSpread(saucer);
            if (newAngle == 0) {
                newAngle = 0x3000;
            }
            *(s32 *)((u8 *)saucer + 0x34) = newAngle;
        }
    }
}

