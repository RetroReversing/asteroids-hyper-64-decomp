#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Ent {
    u16 x, y;
    char pad4[0x18];
    s32 scale;
    s32 vx, vy;
    char pad28[0x10];
    s32 unk38;
    s32 unk3C;
    char pad40[8];
    struct Ent *partner;
    char pad4C[0x1E];
    u16 type;
    char pad6C[5];
    u8 r, g, b, unk74;
    u8 pad75;
    u8 unk76, unk77, unk78;
    char pad79[7];
    s32 life;
} Ent;
typedef struct { u16 x, y; char pad4[4]; s32 vx, vy; char pad10[4]; u8 r, g, b, pad17; s32 active; } Particle;
s32 nextRandom(void);
s16 angleSin();
s16 angleCos();
void applyVelocity();
Ent *findHitInKindRange();
Ent *allocEntity();
void releaseEntity();
s32 vectorToAngle();
extern Particle sParticlePool[];

/* Per-frame update for a fading burst: it drifts, spawns debris and a spray of particles while it is still bright, then releases itself. */
void updateBurstCloud(Ent *burst) {
    Ent *target;
    Ent *fragment;
    Particle *particle;
    s32 brightness;
    s32 value;
    u16 i, j;
    u16 spawnX, spawnY;
    s32 aimAngle;

    value = burst->r;
    burst->g = 0;
    burst->b = 0;
    target = burst->partner;
    brightness = value - 1;
    burst->scale += 0x66;
    value = brightness;
    burst->r = value;
    if (target != NULL) {
        target->r = value;
        target->g = value = 0;
        target->b = 0;
    }
    if (brightness >= 0x21) {
        applyVelocity(burst);
        if ((u16)(burst->y + 0x2EE0) < 0x5DC1U) {
            target = findHitInKindRange(burst, 0xC8, 0xC8);
            if (target == NULL) {
                return;
            }
            target->unk76 = 1;
            fragment = allocEntity();
            if (fragment != NULL) {
                fragment->life = 0x25A;
                fragment->type = 0xFE;
                fragment->x = target->x;
                fragment->y = target->y;
                fragment->vx = target->vx;
                fragment->vy = target->vy;
                fragment->r = fragment->g = fragment->b = (nextRandom() >> 10) + 0x40;
                fragment->unk74 = 2;
                fragment->unk38 = (nextRandom() & 2) * 0x10;
                fragment->unk3C = 1;
                fragment->unk77 = *((u8 *) fragment + 0x3B);
            }
            fragment = allocEntity();
            if (fragment != NULL) {
                fragment->life = 0x25A;
                fragment->type = 0xB;
                fragment->x = burst->x;
                fragment->y = burst->y;
                fragment->vx = burst->vx >> 4;
                fragment->vy = burst->vy >> 4;
                fragment->r = fragment->g = fragment->b = (nextRandom() >> 10) + 0x40;
                fragment->unk38 = 0x20;
                fragment->unk74 = 2;
                fragment->unk77 = *((u8 *) fragment + 0x3B);
            }
            i = j = 0;
            value = vectorToAngle(burst->vx, burst->vy);
            particle = sParticlePool;
            aimAngle = value + 0x800;
            spawnX = burst->x;
            spawnY = burst->y;
            while (1) {
                if (i >= 10) goto done;
                while (particle->active != 0) {
                    particle++;
                    j++;
                    if (j >= 0x1F5) {
                        i = 0x1F5;
                        break;
                    }
                }
                if (i < 0x1F4) {
                    s16 angle = aimAngle - (nextRandom() >> 4);
                    u16 speed = (nextRandom() >> 2) + 0x800;
                    u8 color = (nextRandom() >> 8) + 0x40;
                    particle->active = 7;
                    particle->vx = (angleSin(angle) * speed) >> 9;
                    particle->vy = -((angleCos(angle) * speed) >> 9);
                    particle->x = spawnX;
                    particle->y = spawnY;
                    particle->r = particle->g = particle->b = color;
                }
                i++;
            }
        }
    }
done:
    releaseEntity(burst);
}
