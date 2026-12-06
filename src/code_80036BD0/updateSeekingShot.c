#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Obj {
    s16 x;
    s16 y;
    u8 pad4[0x18];
    s32 angle;
    s32 velX;
    s32 velY;
    u8 pad28[0xC];
    s32 timer;
    s32 unk38;
    u8 pad3C[4];
    s32 unk40;
    s32 unk44;
    struct Obj *next;
    struct Obj *prev;
    u8 pad50[4];
    struct Obj *target;
    struct Obj *owner;
    u8 pad5C[0xE];
    u16 sprite;
    u8 pad6C[5];
    u8 red;
    u8 green;
    u8 blue;
    u8 mode;
    u8 depth;
    u8 hit;
    u8 unk77;
    u8 state;
    u8 pad79[2];
    u8 hits;
    u8 pad7C[4];
    s32 kind;
} Obj;
Obj *allocEntity(void);
s32 nextRandom(void);
s32 playSoundEffect(s16);
Obj *findNearestEntity(Obj *, s32, s32, s32);
void homeOnUpdateTarget(Obj *);
s32 absS32(s32);
s16 vectorToAngle(s32, s32);
void applyVelocity(Obj *);
void wrapActorAngles(Obj *);
extern s32 playerScores;

/* Per-frame update for a seeking shot: looks for a target until one is found, steers its heading toward it each frame, and on a hit spawns a spark and scores 1000. */ void updateSeekingShot(Obj *shot) {
    Obj *spark;
    Obj *nearest;
    u16 turn = 4;
    s16 angle;
    s16 wrapped;
    s16 diff;
    s16 diff2;

    shot->timer++;
    if (shot->unk40 == 0) {
        if (shot->unk44 != 0 && shot->hit != 0) {
            playSoundEffect(0x21);
            playerScores += 1000;
            spark = allocEntity();
            if (spark != NULL) {
                spark->x = shot->x;
                spark->y = shot->y;
                spark->kind = 0x25A;
                spark->unk38 = (nextRandom() & 1) << 4;
                spark->sprite = 0xFE;
                spark->timer = 0;
                spark->unk77 = spark->unk38;
                spark->x = shot->x;
                spark->y = shot->y;
                spark->red = spark->green = spark->blue = (nextRandom() >> 10) + 0x40;
                spark->mode = 2;
            }
            shot->state = 3;
            playSoundEffect(0xC);
            return;
        }
        if (shot->timer >= 0x79 && shot->target == NULL) {
            nearest = findNearestEntity(shot, 0x12C, 0x12C, 0x4000);
            if (nearest != NULL) {
                shot->target = nearest;
                shot->hits = 0;
                spark = allocEntity();
                if (spark != NULL) {
                    playSoundEffect(0x1F);
                    spark->kind = shot->kind;
                    spark->sprite = 0x33;
                    spark->state = 4;
                    spark->x = shot->x;
                    spark->y = shot->y;
                    spark->target = shot->target;
                    spark->owner = shot;
                    shot->unk40 = 1;
                }
                spark->unk44 = 0;
            }
        }
    } else {
        homeOnUpdateTarget(shot);
    }
    angle = vectorToAngle(shot->velX, shot->velY) + 0x400;
    while (shot->angle < 0) {
        shot->angle += 0x1000;
    }
    while (angle < 0) {
        angle += 0x1000;
    }
    wrapped = angle % 0x1000;
    angle = wrapped;
    shot->angle %= 0x1000;
    diff = wrapped - *(u16 *)((u8 *)shot + 0x1E);
    diff2 = diff;
    if ((diff > 0 && diff <= 0x800) || diff < -0x7FF) {
        if (absS32(diff) > turn) {
            if (shot->next->next->next->next->next != NULL) {
                shot->next->next->next->next->next->sprite = 0x19;
                shot->next->next->next->next->next->timer = 0;
            }
            shot->angle += turn;
        } else {
            shot->angle = wrapped;
        }
    } else if ((diff2 < 0 && diff >= -0x7FF) || diff2 > 0x800) {
        if (absS32(diff) > turn) {
            if (shot->next->next->next->next->next != NULL) {
                shot->next->next->next->next->next->sprite = 0x1A;
                shot->next->next->next->next->next->timer = 0;
            }
            shot->angle -= turn;
        } else {
            shot->angle = angle;
        }
    }
    if (shot->hit != 0) {
        if (shot->unk44 == 1) {
            shot->hits++;
        }
        playSoundEffect(0x21);
        shot->hit = 0;
    }
    applyVelocity(shot);
    wrapActorAngles(shot);
}

