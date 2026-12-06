#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s16 unk0; s16 angle; } Obj8003DDF0;
extern s32 sSlotLocked;

/* Keeps an actor's angle in range: steps it by 200 when the flag in sSlotLocked is set, otherwise wraps it around the 0x6000 full turn. */ void wrapActorAngle(Obj8003DDF0 *actor) {
    if (sSlotLocked != 0) {
        if (actor->angle < -0xC8) {
            actor->angle += 0xC8;
        } else if (actor->angle >= 0xC9) {
            actor->angle -= 0xC8;
        }
    } else {
        if (actor->angle < -0x3000) {
            actor->angle += 0x6000;
        } else if (actor->angle >= 0x3001) {
            actor->angle -= 0x6000;
        }
    }
}

