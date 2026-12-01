#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Obj {
    /* 0x00 */ u16 x;
    /* 0x02 */ u16 y;
    /* 0x04 */ u8 pad04[0x10];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u8 pad1C[4];
    /* 0x20 */ s32 vx;
    /* 0x24 */ s32 vy;
    /* 0x28 */ u8 pad28[0x10];
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 timer;
    /* 0x40 */ u8 pad40[0x2A];
    /* 0x6A */ s16 unk6A;
    /* 0x6C */ u8 pad6C[5];
    /* 0x71 */ u8 r;
    /* 0x72 */ u8 g;
    /* 0x73 */ u8 b;
    /* 0x74 */ u8 unk74;
    /* 0x75 */ u8 pad75;
    /* 0x76 */ u8 unk76;
    /* 0x77 */ u8 unk77;
    /* 0x78 */ u8 state;
    /* 0x79 */ u8 pad79[7];
    /* 0x80 */ s32 unk80;
} Obj;

Obj *findHitInKindRange(Obj *, s32, s32);
void spawnEffectFromEntity(Obj *);
void updateOrbitSteering(Obj *);
void applyVelocity(Obj *);
Obj *allocEntity(void);
void wrapActorAngles(Obj *);
s32 nextRandom(void);

/* Per-frame update for a timed flare: fades its colour, then after its lifetime spawns spark particles. */ /* Per-frame update for a timed flare: fades its colour, then after its lifetime spawns spark particles. */ /* Per-frame update for a timed flare: fades its colour, then after its lifetime spawns spark particles. */ void updateTimedFlare(Obj *flare) {
    Obj *anchor;
    Obj *spark;
    s16 c;
    u16 temp;
    u8 color;

    flare->timer++;
    if (flare->timer < 0x12D) {
        c = flare->g;
        temp = c - 1;
        c = temp;
        if (c < 0x41) {
            c = 0x40;
        }
        flare->g = c;
        flare->r = c;
        flare->b = c;
        updateOrbitSteering(flare);
        applyVelocity(flare);
        wrapActorAngles(flare);
        spawnEffectFromEntity(flare);
        anchor = findHitInKindRange(flare, 0x12C, 0x1F3);
        if (anchor == NULL) {
            goto drift;
        }
        anchor->unk76 = 1;
        spark = allocEntity();
        if (spark != NULL) {
            spark->unk80 = 0x25A;
            spark->unk6A = 0xFE;
            spark->x = anchor->x;
            spark->y = anchor->y;
            spark->vx = anchor->vx;
            spark->vy = anchor->vy;
            color = (nextRandom() >> 10) + 0x40;
            spark->r = spark->g = spark->b = color;
            spark->unk74 = 2;
            spark->unk38 = (nextRandom() & 2) << 4;
            spark->timer = 1;
            spark->unk77 = *((u8 *) &spark->unk38 + 3);
        }
        spark = allocEntity();
        if (spark != NULL) {
            spark->unk80 = 0x25A;
            spark->unk6A = 0xB;
            spark->x = flare->x;
            spark->y = flare->y;
            spark->vx = flare->vx >> 4;
            spark->vy = flare->vy >> 4;
            color = (nextRandom() >> 10) + 0x40;
            spark->r = spark->g = spark->b = color;
            spark->unk38 = 0x20;
            spark->unk74 = 2;
            spark->unk77 = *((u8 *) &spark->unk38 + 3);
        }
    }
    flare->state = 2;
    return;
drift:
    flare->unk18 -= flare->vx >> 10;
    flare->unk14 += flare->vy >> 10;
}

