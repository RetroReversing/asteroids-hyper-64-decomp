#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Ent {
    u16 x, y;
    char pad4[8];
    s16 scale;
    char padE[0x12];
    s32 vx, vy;
    char pad28[0x28];
    struct Ent *source;
    char pad54[0x16];
    u16 type;
    char pad6C[10];
    u8 unk76, unk77, unk78;
    char pad79[7];
    s32 kind;
    char pad84[4];
} Ent;
u32 fixedSqrt();
extern s32 sSlotLocked;
extern Ent *sEntityPool;
extern s32 sTypeSizeTable[];
static inline s32 entityType(Ent *e) { if (e->type != 0xFFFF) { return e->type; } return 0xFFFF; }
/* Returns the first pool entity whose kind is in [kindMin, kindMax] and whose circle overlaps this entity's, marking the hit; returns NULL if none. */ Ent *findTouchingEntity(Ent *self, s32 kindMin, s32 kindMax) {
    Ent *candidate;
    u32 radius, otherRadius;
    s32 dx, dy;
    s32 kind;
    u16 slot;
    u16 type;

    if (self->type == 0xFFFF) {
        return NULL;
    }
        type = entityType(self);
        candidate = sEntityPool;
        radius = (u32) (sTypeSizeTable[type] * self->scale) >> 12;
        if (type == 0xFFFF) {
            return NULL;
        }
            if (sSlotLocked != 0 && self->kind == 0xC8) {
                radius = 0x4B0;
            }
            for (slot = 0; slot < 0x64; slot++, candidate++) {
                kind = candidate->kind;
                if (kind >= kindMin && kindMax >= kind && candidate != self && candidate->type != 0xFFFF) {
                    otherRadius = (u32) (sTypeSizeTable[candidate->type] * candidate->scale) >> 12;
                    if (kind == 0x12D) {
                        otherRadius = 0x2710;
                    }
                    if (kind == 0x1C2 && candidate->unk78 == 5) {
                        otherRadius = 0x1068;
                    }
                    if (sSlotLocked != 0) {
                        if (candidate->kind == 0x190) {
                            otherRadius = 0x258;
                        }
                        if (candidate->kind == 0x12C) {
                            otherRadius = 0x320;
                        }
                        if (candidate->kind == 0x67) {
                            otherRadius = 0xC8;
                        }
                    }
                    dx = (s16) self->x - (s16) candidate->x;
                    dy = (s16) self->y - (s16) candidate->y;
                    dx *= dx;
                    dy *= dy;
                    if (fixedSqrt(((u32) dx >> 12) + ((u32) dy >> 12)) < radius + otherRadius) {
                        if (candidate->kind != 0x1F4) {
                            self->unk76 = 1;
                        }
                        candidate->source = self;
                        if (self->kind == 0x64) {
                            if (candidate->kind == 0x12F) {
                                candidate->vx += self->vx >> 3;
                                candidate->vy += self->vy >> 3;
                            }
                        }
                        return candidate;
                    }
                }
            }
    return NULL;
}

