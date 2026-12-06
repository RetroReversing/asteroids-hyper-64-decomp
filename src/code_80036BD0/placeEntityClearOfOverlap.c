#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Ent {
    u16 x, y;
    char pad4[8];
    s16 scale, scaleY, scaleZ;
    char pad12[0xE];
    s32 vx, vy;
    char pad28[0x42];
    u16 type;
    char pad6C[2];
    u8 slot;
    char pad6F[7];
    u8 unk76, unk77, unk78;
} Ent;
void *findTouchingEntity();
void wrapAnglePair();
extern u16 D_8007FC34[];
extern u16 D_8007FC68[];
extern s32 sTypeSizeTable[];

/* Scales an entity to its spawn size and nudges it until it no longer overlaps another entity, retrying its slot up to 60 times if it stays stuck; otherwise it resets the entity to its normal scale. */ void placeEntityClearOfOverlap(Ent *ent) {
    u32 spawnSize, stepX, stepY;
    u16 nudges;

    ent->scale = ent->scaleY = ent->scaleZ = 0x6000;
    spawnSize = sTypeSizeTable[ent->type] * ent->scale;
    nudges = 0;
    stepX = spawnSize >> 13;
    stepY = spawnSize >> 14;
    while (findTouchingEntity(ent, 300, 599) != 0) {
        ent->x += stepX;
        ent->y += stepY;
        wrapAnglePair(ent);
        nudges++;
        if (nudges > 1000) {
            ent->type = 0xFFFF;
            if (D_8007FC68[ent->slot] < 60) {
                D_8007FC68[ent->slot]++;
                ent->unk76 = 0;
                return;
            }
            break;
        }
    }
    D_8007FC68[ent->slot] = 0;
    ent->unk76 = 0;
    ent->type = D_8007FC34[ent->slot];
    ent->unk78 = 1;
    ent->scale = ent->scaleY = ent->scaleZ = 0x1400;
    ent->vx = ent->vy = 0;
}

