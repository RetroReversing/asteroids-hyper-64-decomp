#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Ent {
    u16 x, y;
    u8 pad4[0x18];
    s32 scale;
    s32 dx, dy;
    u8 pad28[0xC];
    s32 mode;
    s32 turn;
    s32 timer;
    s32 size;
    u8 pad44[4];
    struct Ent *partner;
    u8 pad4C[0x1E];
    u16 type;
    u8 pad6C[2];
    u8 player;
    u8 pad6F[2];
    u8 r, g, b, layer;
    u8 pad75;
    u8 hit, f77, f78;
    u8 pad79[2];
    u8 hits;
    u8 pad7C[4];
    s32 life;
} Ent;
extern u8 sEnemyCounts[];
void playSoundEffect();
Ent *findHitInKindRange();
void turnActorTowardTarget();
s16 angleCos();
s16 angleSin();
s16 vectorToAngle();
void applyVelocity();
Ent *allocEntity();
void releaseEntity();
void wrapActorAngles();
void doNothingCallbackAZ();
s32 nextRandom(void);
extern s32 sSlotLocked;
extern s32 D_80075E20;
extern s32 playerScores[];
extern Ent *gActorTarget;

/* Per-frame update for an enemy ship: homes toward the player, fires aimed shots, takes hits, and on death awards score, releases its partner and spawns a score pickup. */ /* Per-frame update for an enemy ship: homes toward the player, fires aimed shots, takes hits, and on death awards score, releases its partner and spawns a score pickup. */ void updateEnemyShip(Ent *enemy) {
    Ent *target;
    Ent *bullet;
    Ent *p;
    s32 soundId;
    s32 moveSpeed;
    s16 aimAngle;
    s32 n;

    moveSpeed = 4;
    if (enemy->size == 1) {
        moveSpeed = 0x10;
    }
    target = gActorTarget;
    if (target->type != 0xFFFF) {
        turnActorTowardTarget(enemy->partner, moveSpeed, 0, target);
        if (enemy->mode & 0x40) {
            enemy->dx = -enemy->turn >> 1;
            if (target->type != 0xFFFF) {
                enemy->dy = ((s16) target->y - (s16) enemy->y) * 2;
            } else {
                enemy->dy = -(s16) enemy->y * 2;
            }
            aimAngle = vectorToAngle(enemy->dx, enemy->dy);
            enemy->dx = (angleCos(aimAngle) << 0x10) >> 0xE;
            enemy->dy = (angleSin(aimAngle) << 0x10) >> 0xE;
            if ((target->type != 0xFFFF) && (enemy->layer == 0) && (sEnemyCounts[0] + sEnemyCounts[1] + sEnemyCounts[2] + sEnemyCounts[3] + D_80075E20 != 0)) {
                bullet = allocEntity();
                if (bullet != NULL) {
                    playSoundEffect((enemy->size == 0) ? 0x1D : 0x25);
                    bullet->life = 0x67;
                    bullet->dx = (angleCos((s16) (*(u16 *) ((u8 *) enemy->partner + 0x1E) - 0x400)) << 0x10) >> 0xC;
                    bullet->dy = (angleSin((s16) (*(u16 *) ((u8 *) enemy->partner + 0x1E) - 0x400)) << 0x10) >> 0xC;
                    bullet->x = enemy->x;
                    bullet->y = enemy->y;
                    n = enemy->scale;
                    bullet->b = 0x80;
                    bullet->g = 0x80;
                    bullet->r = 0x80;
                    bullet->scale = n;
                }
            }
            enemy->mode ^= 0x40;
        }
    }
    enemy->scale += 0x14;
    applyVelocity(enemy);
    wrapActorAngles(enemy);
    target = findHitInKindRange(enemy, 0x12C, 0x1F3);
    if (target != NULL) {
        if ((target->life == 0x12C) && (target->mode == 2)) {
            enemy->hit = 0;
        } else {
            target->hit = 1;
        }
    }
    if (enemy->hit != 0) {
        enemy->hits++;
        enemy->hit = 0;
        if (enemy->size == 0) {
            soundId = 0x35;
            goto die;
        }
        if ((enemy->hits >= 3) || (sSlotLocked != 0)) {
            soundId = 0x27;
die:
            playSoundEffect(soundId);
            if (enemy->partner != NULL) {
                releaseEntity(enemy->partner);
            }
            if (enemy->size == 1) {
                playerScores[enemy->player] += 0x3E8;
            } else {
                playerScores[enemy->player] += 0xC8;
            }
            doNothingCallbackAZ(3);
            playerScores[enemy->player] += 0xC8;
            target = allocEntity();
            if (target != NULL) {
                target->x = enemy->x;
                target->y = enemy->y;
                target->life = 0x25A;
                target->turn = (nextRandom() & 1) * 0x10;
                target->dy = 0;
                target->dx = 0;
                target->type = 0xFE;
                target->mode = 0;
                target->f77 = *((u8 *) target + 0x3B);
                target->x = enemy->x;
                target->y = enemy->y;
                target->r = target->g = target->b = (nextRandom() >> 0xA) + 0x40;
                target->layer = 2;
            }
            enemy->f78 = 3;
            return;
        }
        playSoundEffect(0x26);
    }
    p = enemy->partner;
    enemy->mode += 1;
    if (p != NULL) {
        if (p->partner != NULL) {
            target = p->partner;
            n = ++target->mode;
            target->scale = enemy->scale;
            target->r = target->g = target->b = ((n >> 1) % 128) + 0x40;
        }
    }
}

