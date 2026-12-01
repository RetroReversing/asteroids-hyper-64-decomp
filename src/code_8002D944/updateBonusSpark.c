#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
    char pad4[0x1C];
    /* 0x20 */ s32 velX;
    /* 0x24 */ s32 velY;
    char pad28[0x34];
    /* 0x5C */ s32 owner;
    char pad60[6];
    /* 0x66 */ u16 limit;
    /* 0x68 */ u16 timer;
    /* 0x6A */ s16 frame;
    char pad6C[0xC];
    /* 0x78 */ u8 state;
} Obj335F0;

s32 lookupActorValue(void *);
s32 absS32(s16);
s16 angleSin(s16);
s16 angleCos(s16);
s32 releaseEntity(void *);
s32 nextRandom();
extern u8 D_80075E24;
extern s32 sSoundPage;

/* Per-frame update for a bonus spark: picks its animation frame, gives unowned sparks a random drift velocity, and rises on sound page 5. */ void updateBonusSpark(void *objPtr) {
    Obj335F0 *obj = objPtr;
    u16 rnd;
    s16 angle;

    if (sSoundPage == 5) {
        if (obj->timer < obj->limit) {
            obj->timer--;
            return;
        }
        obj->frame = lookupActorValue(obj) + nextRandom() % 4;
    } else {
        obj->frame = lookupActorValue(obj) + nextRandom() % 3;
    }
    obj->state = 1;
    if (obj->owner == 0) {
        rnd = nextRandom();
        angle = (s32) (nextRandom() << 0xD) >> 0x10;
        obj->velX = (angleSin(angle) * ((rnd >> 6) + 0x733)) >> 0xA;
        obj->velY = (angleCos(angle) * ((rnd >> 6) + 0x733)) >> 0xA;
    }
    if (sSoundPage == 5) {
        obj->y = (absS32(obj->y) >> 1) + 0x1770;
        if (++D_80075E24 == 2) {
            D_80075E24--;
            releaseEntity(obj);
        }
    }
}

