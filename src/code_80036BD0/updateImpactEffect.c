#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Ent {
    u16 x, y;
    char pad4[8];
    s16 scale;
    char padE[0xE];
    s32 unk1C;
    s32 vx, vy;
    char pad28[0xC];
    s32 timer;
    s32 unk38;
    s32 unk3C;
    char pad40[8];
    struct Ent *child;
    char pad4C[4];
    struct Ent *source;
    char pad54[0x10];
    s16 unk64;
    char pad66[4];
    u16 type;
    char pad6C[5];
    u8 r, g, b, unk74;
    u8 pad75;
    u8 unk76, unk77, unk78;
    u8 pad79[2];
    u8 unk7B;
    char pad7C[4];
    s32 kind;
} Ent;
typedef struct { u16 x, y; char pad4[4]; s32 vx, vy; char pad10[4]; u8 r, g, b, pad17; s32 active; } Particle;
typedef struct { u16 x, y; } Point;

Ent *allocEntity(void);
s16 angleSin(s16);
s16 angleCos(s16);
void releaseEntity(Ent *);
s32 nextRandom(void);
s32 playSoundEffect(s16);
Ent *findHitInKindRange(Ent *, s32, s32);
void turnActorTowardTarget(Ent *, s32, s32, Ent *);
extern Particle sParticlePool[];
extern Ent *gActorTarget;
extern s32 D_8007FB10;

/* Runs an impact effect: when it hits a target it plays a sound and spawns a spark and a burst of particles, then releases itself after six hits. */ void updateImpactEffect(Ent *impact) {
    Ent *hitEntity;
    Ent *spark;
    Particle *particle;
    u16 i;
    u16 j;
    u16 x;
    u16 y;

    impact->timer++;
    hitEntity = findHitInKindRange(impact, 0x12C, 0x1F3);
    if (gActorTarget == NULL || gActorTarget->kind != 0xC8) {
        releaseEntity(impact);
        return;
    }
    if (hitEntity != NULL) {
        playSoundEffect(0xF);
        impact->unk76 = 0;
        impact->unk7B++;
        hitEntity->unk76 = 1;
        if (hitEntity->unk64 == 0) {
            spark = allocEntity();
            if (spark != NULL) {
                spark->kind = 0x25A;
                spark->type = 0xB;
                spark->x = hitEntity->x;
                spark->y = hitEntity->y;
                spark->vx = hitEntity->vx >> 4;
                spark->vy = hitEntity->vy >> 4;
                spark->r = spark->g = spark->b = (nextRandom() >> 10) + 0x40;
                spark->unk38 = 0x20;
                spark->unk74 = 2;
                spark->unk77 = *((u8 *) spark + 0x3B);
            }
                    x = hitEntity->x;
                    y = hitEntity->y;
                    particle = sParticlePool;
                    i = j = 0;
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
                            s16 angle = nextRandom();
                            u16 speed = (nextRandom() >> 2) + 0x800;
                            u8 color = (nextRandom() >> 8) + 0x40;
                            particle->active = 7;
                            particle->vx = (angleSin(angle) * speed) >> 9;
                            particle->vy = -((angleCos(angle) * speed) >> 9);
                            particle->x = x;
                            particle->y = y;
                            particle->r = particle->g = particle->b = color;
                        }
                        i++;
                    }
                    done:
        }
    }
    turnActorTowardTarget(impact, 0x11, 0, gActorTarget);
    if (impact->child != NULL) {
        impact->child->unk1C = impact->unk1C;
        if (impact->unk7B >= 2) {
            hitEntity = impact->child;
            hitEntity->r = hitEntity->g = hitEntity->b = 0x80;
        }
        if (impact->child->child != NULL) {
            impact->child->child->unk1C = impact->unk1C;
            if (impact->unk7B >= 2) {
                releaseEntity(impact->child->child);
            }
        }
    }
    if (impact->unk7B == 2) {
        impact->unk77 = 1;
    } else if (impact->unk7B == 4) {
        impact->unk77 = 2;
    }
    if (impact->unk7B >= 6) {
        if (D_8007FB10 != 0) {
            D_8007FB10 -= 1;
        }
        releaseEntity(impact);
    }
}

