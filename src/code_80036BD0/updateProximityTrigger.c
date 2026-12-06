#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    u16 x, y;
    u8 pad04[2];
    u16 f6, f8;
    u8 pad0A[0x6C];
    s8 f76;
    u8 pad77[9];
    s32 f80;
} Obj;

s32 playSoundEffect(s16);
Obj *findHitInKindRange();

/* Waits for a target in range or a 301-frame timeout, then flags the hit target, plays the trigger sound, and turns this object into a state-3 burst; otherwise drifts its counter forward. */ void updateProximityTrigger(u8 *self) {
    Obj *target;
    Obj *hit;
    u16 i;

    (*(s32 *)(self + 0x34))++;
    hit = findHitInKindRange(self, 0x12C, 0x1F3);
    target = hit;
    if (hit != NULL || *(s32 *)(self + 0x34) >= 0x12D) {
        if (target != NULL) {
            if (hit->f80 == 0x12D) {
                hit->f6 = *(u16 *)self;
                hit->f8 = *(u16 *)(self + 2);
            }
            hit->f76 = 1;
        }
        for (i = 0; i < 3; i++) {
        }
        *(s32 *)(self + 0x34) = 0;
        playSoundEffect(0x13);
        *(s8 *)(self + 0x78) = 3;
        *(s16 *)(self + 0x6A) = 0xE;
        *(s32 *)(self + 0x3C) = 0x100;
        *(u8 *)(self + 0x73) = 0x96;
        *(u8 *)(self + 0x72) = 0x96;
        *(u8 *)(self + 0x71) = 0x96;
        *(s8 *)(self + 0x77) = 0;
        *(s32 *)(self + 0x18) = 0;
        *(s32 *)(self + 0x34) = 0;
        *(s8 *)(self + 0x84) = 1;
    } else {
        *(s32 *)(self + 0x18) += 0x28;
    }
}

