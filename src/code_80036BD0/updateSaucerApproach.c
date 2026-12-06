#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 turnActorTowardTarget();
s32 randomTargetSpread(void *);
void updateSaucerMotion(void *);
extern s32 gActorTarget;

/* Moves a saucer, advances its approach progress by a per-variant step in phase 3, and switches it to phase 1 once progress passes 0x1000, with a launch delay. */ void updateSaucerApproach(void *saucer) {
    s32 delay;

    turnActorTowardTarget(saucer, 0x22, 0x800, gActorTarget);
    updateSaucerMotion(saucer);
    if (*(u8 *)((u8 *)saucer + 0x78) == 3) {
        if (*(s32 *)((u8 *)saucer + 0x80) == 0x1A1) {
            *(s32 *)((u8 *)saucer + 0x18) += 0x28;
        } else if (*(s32 *)((u8 *)saucer + 0x80) == 0x19F) {
            *(s32 *)((u8 *)saucer + 0x18) += 0x20;
        } else if (*(s32 *)((u8 *)saucer + 0x80) == 0x1A0) {
            *(s32 *)((u8 *)saucer + 0x18) += 0x18;
        }
        if (*(s32 *)((u8 *)saucer + 0x80) != 0x1A0) {
            if (*(s32 *)((u8 *)saucer + 0x18) >= 0x1001) {
                *(u8 *)((u8 *)saucer + 0x78) = 1;
                *(s32 *)((u8 *)saucer + 0x44) = 0x2B;
                delay = randomTargetSpread(saucer);
                if (delay == 0) {
                    *(s32 *)((u8 *)saucer + 0x34) = 0x5000;
                } else {
                    *(s32 *)((u8 *)saucer + 0x34) = delay * 2;
                }
            }
        }
    }
}

