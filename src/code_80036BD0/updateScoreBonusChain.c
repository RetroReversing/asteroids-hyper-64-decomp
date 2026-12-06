#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    u16 x;
    u16 y;
    char pad4[0x1C];
    s32 vx;
    s32 vy;
    char pad28[0xC];
    s32 timer;
    s32 target;
    char pad3C[4];
    s32 base;
    char pad44[0x26];
    u16 angle;
    char pad6C[2];
    u8 player;
    char pad6F[2];
    u8 r;
    u8 g;
    u8 b;
    u8 mode;
    char pad75;
    u8 pending;
    u8 kind;
    u8 state;
    char pad79[7];
    s32 sprite;
} Ent;
s32 playSoundEffect(s32);
s32 stopSoundEffect(s32);
s16 angleCos(s32);
s16 angleSin(s32);
Ent *allocEntity(void);
s32 nextRandom(void);
extern s32 playerScores[];

/* When a bonus is pending, awards 1000 points, spawns sparkle effects, and advances the bonus chain; ends the chain at its limit. */ void updateScoreBonusChain(Ent *chain) {
    Ent *effect;
    s32 remainder;
    s32 spawnAngle;
    struct { s32 x, y; } vel;

    if (chain->pending != 0) {
        playerScores[chain->player] += 0x3E8;
        effect = allocEntity();
        if (effect != NULL) {
            effect->x = chain->x;
            effect->y = chain->y;
            effect->sprite = 0x25A;
            effect->target = (nextRandom() & 1) * 0x10;
            effect->angle = 0xFE;
            effect->timer = 0;
            effect->kind = effect->target;
            effect->r = effect->g = effect->b = (nextRandom() >> 10) + 0x40;
            effect->mode = 2;
        }
        remainder = chain->angle - chain->target;
        remainder %= 5;
        chain->timer = 0xF0;
        chain->angle = chain->angle - remainder + 5;
        chain->base = chain->angle - 5;
        if (chain->target + 0x14 < chain->angle) {
            playSoundEffect(0x84);
            stopSoundEffect(0x81);
            chain->state = 2;
            return;
        }
        playSoundEffect(0x84);
        effect = allocEntity();
        if (effect != NULL) {
            effect->x = chain->x;
            effect->y = chain->y;
            effect->sprite = 0x195;
            effect->state = 5;
            spawnAngle = (u16) nextRandom() >> 3;
            effect->vx = angleSin(spawnAngle) * 8;
            effect->vy = angleCos(spawnAngle) * 8;
            effect->angle = chain->target + 0x16;
            effect->r = effect->g = effect->b = (nextRandom() >> 10) + 0x40;
            effect->mode = 2;
        }
        chain->pending = 0;
    }
}

