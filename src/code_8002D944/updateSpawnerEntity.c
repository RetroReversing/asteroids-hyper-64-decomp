#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Ent {
    u16 x, y;
    u8 pad4[2];
    u16 oldx, oldy;
    u8 pada[2];
    u16 sx, sy;
    u8 pad10[0x10];
    s32 dx, dy;
    u8 pad28[0xC];
    s32 mode;
    u8 pad38[0xC];
    s32 state;
    u8 pad48[0xC];
    struct Ent *owner;
    u8 pad58[0xC];
    s16 flag;
    u8 pad66[4];
    u16 type;
    u8 pad6C[5];
    u8 r, g, b, layer;
    u8 pad75[3];
    u8 f78;
    u8 pad79[7];
    s32 life;
    u8 pad84[2];
    u8 f86;
} Ent;
extern u8 sEnemyCounts[];
s32 lookupActorValue(Ent *);
s16 angleCos();
s16 angleSin();
void applyVelocity();
Ent *allocEntity();
void releaseEntity();
s32 nextRandom(void);

/* Spawner state: on its first frame it emits a trailing effect; when flagged
 * it spawns two enemy fragments flying outward, then releases itself. */
void updateSpawnerEntity(Ent *entity)
{
    Ent *effect;
    Ent *enemy;
    u16 spawnIndex;
    u16 rnd;
    s16 angle;
    s32 baseSpeed;

    applyVelocity(entity);
    if (entity->state == 0) {
        effect = allocEntity();
        if (effect != NULL) {
            effect->oldx = effect->x = entity->oldx;
            effect->oldy = effect->y = entity->oldy;
            effect->dx = (s16) entity->x - (s16) effect->x;
            effect->dy = (s16) entity->y - (s16) effect->y;
            effect->life = entity->life;
            effect->f78 = 3;
            effect->type = entity->type + 0x24;
            effect->layer = 2;
            effect->sx = effect->sy = ((nextRandom() >> 3) + 0x1000) >> 1;
            effect->r = effect->g = (nextRandom() >> 9) + 0x60;
            effect->mode = nextRandom();
            effect->state = 1;
            effect->owner = entity;
            effect->f86 = 4;
        }
        entity->state = 1;
    }
    if (entity->flag == 1) {
        spawnIndex = 0;
        while (1) {
            if (spawnIndex >= 2) {
                break;
            }
            enemy = allocEntity();
            if (enemy != NULL) {
                sEnemyCounts[0]++;
                enemy->life = 0x12C;
                enemy->f78 = 1;
                rnd = nextRandom();
                angle = (nextRandom() << 0xD) >> 0x10;
                enemy->mode = 0;
                enemy->dx = (angleCos(angle) * (enemy->mode * 0x199 + (0x266 + (baseSpeed = rnd >> 6)))) >> 8;
                enemy->dy = (angleSin(angle) * (enemy->mode * 0x199 + (0x266 + baseSpeed))) >> 8;
                enemy->type = lookupActorValue(enemy) + (rnd % 3) * 3;
                enemy->x = entity->x;
                enemy->y = entity->y;
            }
            spawnIndex++;
        }
        sEnemyCounts[3]--;
        releaseEntity(entity);
    }
}
