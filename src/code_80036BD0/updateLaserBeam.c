#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Ent {
    u16 x, y;
    char pad4[8];
    s16 scale;
    char padE[0x10];
    s16 angle;
    s32 vx, vy;
    char pad28[0xC];
    s32 mode;
    s32 unk38;
    s32 unk3C;
    char pad40[8];
    struct Ent *partner;
    char pad4C[4];
    struct Ent *source;
    char pad54[0x10];
    s16 flag;
    char pad66[4];
    u16 type;
    char pad6C[2];
    u8 id;
    char pad6F[2];
    u8 r, g, b, unk74;
    u8 pad75;
    u8 unk76, unk77, unk78;
    char pad79[7];
    s32 kind;
    char pad84[4];
} Ent;


typedef struct { u16 x, y; char pad4[4]; s32 vx, vy; char pad10[4]; u8 r, g, b, pad17; s32 active; } Particle;
s32 nextRandom(void);
s16 angleCos();
s16 angleSin();
void applyVelocity();
Ent *allocEntity();
void releaseEntity();
Ent *findHitInKindRange();
extern Particle sParticlePool[];
extern u32 sTypeSizeTable[];

/* Per-frame update for a laser beam: its tip sweeps along the beam angle to find a hit, spawning sparks and a particle burst on contact. The beam cycles its type through seven frames and is released when it expires or leaves the screen. */
void updateLaserBeam(Ent *self) {
    Ent *hitEnt;
    Ent *spark;
    Particle *particle;
    s16 step;
    u16 burstCount, poolIndex;
    u16 tipX, tipY;
    s32 reach;
    s32 stepX, stepY;

    hitEnt = NULL;
    self->mode += 1;
    self->unk3C += 0x7300;
    self->r = self->g = self->b = -0x1A - (self->unk3C >> 12);
    if (self->partner != NULL) {
        self->partner->type = 2;
        reach = (u32) ((sTypeSizeTable[self->type] / 6) * self->scale) >> 12;
        stepX = (angleSin(self->angle) * reach) >> 12;
        stepY = (angleCos(self->angle) * reach) >> 12;
        step = 0;
        do {
            self->partner->x += stepX;
            self->partner->y -= stepY;
            hitEnt = findHitInKindRange(self->partner, 0x12C, 0x1F3);
        } while (hitEnt == NULL && ++step < 6);
        self->partner->type = 0xFFFF;
    }
    if (hitEnt != NULL) {
        hitEnt->unk76 = 1;
        if (hitEnt->flag == 0) {
            spark = allocEntity();
            if (spark != NULL) {
                spark->kind = 0x25A;
                spark->type = 0xB;
                spark->x = hitEnt->x;
                spark->y = hitEnt->y;
                spark->vx = hitEnt->vx >> 4;
                spark->vy = hitEnt->vy >> 4;
                spark->r = spark->g = spark->b = (nextRandom() >> 10) + 0x40;
                spark->unk38 = 0x20;
                spark->unk74 = 2;
                spark->unk77 = *((u8 *) spark + 0x3B);
            }
            particle = sParticlePool;
            burstCount = poolIndex = 0;
            tipX = self->partner->x;
            tipY = self->partner->y;
            while (1) {
                if (burstCount >= 10) goto done;
                while (particle->active != 0) {
                    particle++;
                    poolIndex++;
                    if (poolIndex >= 0x1F5) {
                        burstCount = 0x1F5;
                        break;
                    }
                }
                if (burstCount < 0x1F4) {
                    s16 particleAngle = nextRandom();
                    u16 particleSpeed = (nextRandom() >> 2) + 0x800;
                    u8 particleColor = (nextRandom() >> 8) + 0x40;
                    particle->active = 7;
                    particle->vx = (angleSin(particleAngle) * particleSpeed) >> 9;
                    particle->vy = -((angleCos(particleAngle) * particleSpeed) >> 9);
                    particle->x = tipX;
                    particle->y = tipY;
                    particle->r = particle->g = particle->b = particleColor;
                }
                burstCount++;
            }
        }
    }
done:
    applyVelocity(self);
    self->type = *(u16 *) ((u8 *) self + 0x3A) + (self->mode >> 1) % 7;
    if (self->mode >= 0x21 || (u16) (self->y + 0x2EE0) >= 0x5DC1U) {
        releaseEntity(self);
    }
}

