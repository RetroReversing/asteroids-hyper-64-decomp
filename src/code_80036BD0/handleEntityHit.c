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
    char pad54[0x16];
    u16 type;
    char pad6C[5];
    u8 r, g, b, unk74;
    u8 pad75;
    u8 unk76, unk77, unk78;
    char pad79[7];
    s32 kind;
} Ent;
typedef struct { u16 x, y; char pad4[4]; s32 vx, vy; char pad10[4]; u8 r, g, b, pad17; s32 active; } Particle;
typedef struct { u16 x, y; } Point;

Ent *allocEntity(void);
s16 angleSin(s16);
s16 angleCos(s16);
s32 nextRandom(void);
u32 fixedSqrt(u32);
extern Particle sParticlePool[];
extern s32 sTypeSizeTable[];
extern Ent *gActorTarget;
extern u16 gPlayerSpawnClear;
extern s32 sSlotLocked;

/* Checks self against the current update target for an overlap; on a hit spawns a spark entity and a particle burst, and marks the target as hit by self. */ void handleEntityHit(Ent *self) {
    Ent *other;
    Ent *e;
    u32 radius;
    u32 otherRadius;
    s32 dx;
    s32 dy;
    u16 i;
    u16 j;
    u16 x;
    u16 y;
    s32 tmp;
    Particle *p;
    u8 *q;

    if (self->type != 0xFFFF) {
        other = gActorTarget;
        if (other != NULL && other->type != 0xFFFF) {
            if (other->unk78 != 0 && other->unk78 != 4 && other->unk78 != 2 && gPlayerSpawnClear == 0) {
                radius = (u32) (sTypeSizeTable[self->type] * self->scale) >> 12;
                if (sSlotLocked != 0 && self->kind == 0x67) {
                    radius = 0x46;
                }
                if (self->kind == 0x401) {
                    radius = 0x1F40;
                }
                otherRadius = (u32) (sTypeSizeTable[other->type] * other->scale) >> 12;
                if (sSlotLocked != 0 && other->kind == 0xC8) {
                    otherRadius = 0x96;
                }
                dx = (s16) self->x - (s16) other->x;
                dy = (s16) self->y - (s16) other->y;
                dx *= dx;
                dy *= dy;
                if (fixedSqrt(((u32) dx >> 12) + ((u32) dy >> 12)) < radius + otherRadius) {
                    if (self->kind != 0x401 && self->kind != 0x3F7 && self->kind != 0x3FA && self->kind != 0x1C2) {
                        e = allocEntity();
                        if (e != NULL) {
                            e->kind = 0x25A;
                            e->type = 0xFE;
                            e->x = other->x;
                            e->y = other->y;
                            e->vx = other->vx;
                            e->vy = other->vy;
                            e->r = e->g = e->b = (nextRandom() >> 10) + 0x40;
                            e->unk74 = 2;
                            e->unk38 = (nextRandom() & 2) * 0x10;
                            e->unk3C = 1;
                            e->unk77 = *((u8 *) e + 0x3B);
                        }
                    }
                    x = other->x;
                    y = other->y;
                    p = sParticlePool;
                    i = j = 0;
                    while (1) {
                    if (i >= 10) goto done;
                        while (p->active != 0) {
                            p++;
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
                            p->active = 2;
                            p->vx = (angleSin(angle) * speed) >> 9;
                            p->vy = -((angleCos(angle) * speed) >> 9);
                            p->x = x;
                            p->y = y;
                            p->r = p->g = p->b = color;
                        }
                        i++;
                    }
                    done:
                    other->unk76 = 1;
                    other->source = self;
                }
            }
        }
    }
}

