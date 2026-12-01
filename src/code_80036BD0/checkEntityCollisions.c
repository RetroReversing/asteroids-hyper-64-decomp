#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Ent {
    u16 x, y;
    char pad4[8];
    s16 scale;
    char padE[0x12];
    s32 vx, vy;
    char pad28[0x10];
    s32 unk38;
    s32 unk3C;
    char pad40[0x10];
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
u32 fixedSqrt();
s16 angleSin();
s16 angleCos();
void playSoundEffect();
Ent *allocEntity();
void handleEntityHit();
extern Particle sParticlePool[];
extern s32 sTypeSizeTable[];
extern u16 gPlayerSpawnClear[];
extern Ent *sEntityPool;

/* Tests the entity against pool entities whose kind is in [kindMin, kindMax] and, on overlap, plays hit sounds, spawns a spark and particle burst, and marks the other entity as hit */ void checkEntityCollisions(Ent *entity, s32 kindMin, s32 kindMax) {
    Ent *other;
    Ent *spark;
    Particle *particle;
    u16 n;
    u16 i, j;
    u32 radius, otherRadius;
    u16 x, y;
    s32 kind;
    s32 dx, dy;

    if (entity->type != 0xFFFF) {
        if (kindMin == kindMax && kindMax == 0xC8) {
            handleEntityHit(entity, 0xC8, 0xC8);
            return;
        }
        n = 0;
        other = sEntityPool;
        radius = (u32) (sTypeSizeTable[entity->type] * entity->scale) >> 12;
        while (1) {
            if (n >= 0x64) {
                break;
            }
            kind = other->kind;
            if (kind >= kindMin && kindMax >= kind && other != entity && other->type != 0xFFFF) {
                if (kind != 0xC8 || (other->r == 0x80 && gPlayerSpawnClear[other->id] == 0)) {
                    if (entity->kind != 0x3FA || kind != 0x1A2) {
                        if (entity->kind == 0x401) {
                            radius = 0x1F40;
                        }
                        dx = (s16) entity->x - (s16) other->x;
                        dy = (s16) entity->y - (s16) other->y;
                        otherRadius = (u32) (sTypeSizeTable[other->type] * other->scale) >> 12;
                        dx *= dx;
                        dy *= dy;
                        if (fixedSqrt(((u32) dx >> 12) + ((u32) dy >> 12)) < radius + otherRadius) {
                            if (entity->kind == 0x65) {
                                if (other->kind == 0x12D) {
                                    goto next;
                                }
                                playSoundEffect(0xD);
                            } else if (entity->kind == 0x401) {
                            } else if (entity->kind == 0x3FA) {
                                if (entity->flag == 0) {
                                    playSoundEffect(0x41);
                                    entity->flag = 6;
                                } else if (other->kind == 0x19C) {
                                    goto next;
                                }
                            }
                            if (entity->kind != 0x65 && entity->kind != 0x401 && entity->kind != 0x3F7 && entity->kind != 0x3FA && entity->kind != 0x1C2) {
                                spark = allocEntity();
                                if (spark != NULL) {
                                    spark->kind = 0x25A;
                                    spark->type = 0xFE;
                                    spark->x = other->x;
                                    spark->y = other->y;
                                    spark->vx = other->vx;
                                    spark->vy = other->vy;
                                    spark->r = spark->g = spark->b = (nextRandom() >> 10) + 0x40;
                                    spark->unk74 = 2;
                                    spark->unk38 = (nextRandom() & 2) * 0x10;
                                    spark->unk3C = 1;
                                    spark->unk77 = *((u8 *) spark + 0x3B);
                                }
                            }
                            particle = sParticlePool;
                            i = j = 0;
                            x = other->x;
                            y = other->y;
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
                                    particle->vx = (angleCos(angle) * speed) >> 9;
                                    particle->vy = -((angleSin(angle) * speed) >> 9);
                                    particle->x = x;
                                    particle->y = y;
                                    particle->r = particle->g = particle->b = color;
                                }
                                i++;
                            }
                        done:
                            other->unk76 = 1;
                            other->source = entity;
                        }
                    }
                }
            }
        next:
            other++;
            n++;
        }
    }
}

