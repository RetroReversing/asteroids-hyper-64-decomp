#include "common.h"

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

s32 func_80031390(void *, void *, void *, void *);
s16 func_80031E90(void *, void *, void *, void *, s32);
s32 func_8003A9D0(void *, void *);
u32 func_80046C6C(s32);
extern s32 D_8006DF60;
extern s16 D_80075FAA;
extern s32 D_80075FDC;
extern s32 D_8007693C;
extern s32 D_8007855C;
extern s32 D_80078578;
extern s32 sTypeSizeTable[];
extern Actor *sActorUpdateParam;

/* Tests actor against the player (sActorUpdateParam). On a hit the actor is recorded
 * as the player's target and the player is returned; otherwise returns NULL. */
Actor *checkPlayerHit(Actor *actor) {
    Actor *player;
    Actor *result;
    s32 state;
    u32 radius;
    u32 playerRadius;
    s32 dx;
    s32 dy;

    player = sActorUpdateParam;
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
    if (D_8006DF60 != 0 && actor->type == 0x67) {
        radius = 0x3C;
    }
    func_80031390(actor, &D_80075FDC, &D_80078578, &D_8007855C);
    D_80075FAA = func_80031E90(actor, &D_80075FDC, &D_8007693C, &D_80078578, 0);
    playerRadius = (u32) (sTypeSizeTable[player->model] * player->scale) >> 12;
    if (D_8006DF60 != 0 && player->type == 0xC8) {
        playerRadius = 0x96;
    }
    dx = actor->x - player->x;
    dx *= dx;
    dy = actor->y - player->y;
    dy *= dy;
    if (func_80046C6C(((u32) dx >> 12) + ((u32) dy >> 12)) < radius + playerRadius) {
        if ((D_8006DF60 != 0 && player->type == 0xC8) || (func_8003A9D0(actor, player) & 0xFF)) {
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
