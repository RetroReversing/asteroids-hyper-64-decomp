#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Actor {
    s16 x;
    s16 y;
    char pad4[8];
    s16 scale;
    char padE[0x42];
    struct Actor *target;
    char pad54[0x16];
    volatile u16 model;
    char pad6C[2];
    u8 angle;
    char pad6F[9];
    u8 state;
    char pad79[7];
    s32 type;
} Actor;

s32 projectModelScreenBox(void *, void *, void *, void *);
s16 buildModelTriangles(void *, void *, void *, void *, s32);
s32 checkGroupCollision(void *, void *);
u32 fixedSqrt(s32);
extern s32 sSlotLocked;
extern s16 D_80075FAA;
extern s32 D_80075FDC;
extern s32 D_8007693C;
extern s32 D_8007855C;
extern s32 sModelHandles;
extern s32 sTypeSizeTable[];
extern Actor *gActorTarget;

/* Tests actor against the player (gActorTarget). On a hit the actor is recorded
 * as the player's target and the player is returned; otherwise returns NULL. */
Actor *checkPlayerHit(Actor *actor) {
    Actor *player;
    Actor *result;
    s32 state;
    u32 radius;
    u32 playerRadius;
    s32 dx;
    s32 dy;

    player = gActorTarget;
    do { result = NULL; } while (0);
    if (player != NULL) {
    if (player->model == 0xFFFF) {
        return NULL;
    }
    state = player->state;
    if (state == 0 || state == 4) {
        return NULL;
    }
    if (state == 2) {
        return NULL;
    }
    if (actor->model == 0xFFFF) {
        return NULL;
    }
    radius = (u32) (sTypeSizeTable[actor->model] * actor->scale) >> 12;
    if (sSlotLocked != 0 && actor->type == 0x67) {
        radius = 0x3C;
    }
    projectModelScreenBox(actor, &D_80075FDC, &sModelHandles, &D_8007855C);
    D_80075FAA = buildModelTriangles(actor, &D_80075FDC, &D_8007693C, &sModelHandles, 0);
    playerRadius = (u32) (sTypeSizeTable[player->model] * player->scale) >> 12;
    if (sSlotLocked != 0 && player->type == 0xC8) {
        playerRadius = 0x96;
    }
    dx = actor->x - player->x;
    dx *= dx;
    dy = actor->y - player->y;
    dy *= dy;
    if (fixedSqrt(((u32) dx >> 12) + ((u32) dy >> 12)) < radius + playerRadius) {
        if ((sSlotLocked != 0 && player->type == 0xC8) || (checkGroupCollision(actor, player) & 0xFF)) {
            player->target = actor;
            state = actor->angle;
            result = player;
            result->angle = state;
        } else {
            return NULL;
        }
    } else {
        return NULL;
    }
    }
    return result;
}
