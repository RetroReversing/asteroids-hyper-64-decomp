#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Entity {
    s16 x;
    s16 y;
    u8 pad4[0x66];
    u16 unk6A;
    u8 pad6C[0x14];
    s32 type;
    u8 pad84[4];
} Entity;
extern s16 *sEntityPool;

/* Returns the pool entity nearest to self whose type is in [minType, maxType], skipping
 * self and type 0xC9 (and 0x12F for a 0x66 self). Only entities within radius count. NULL if none. */
Entity *findNearestEntity(Entity *self, s32 minType, s32 maxType, u32 radius)
{
    Entity *ent = (Entity *) sEntityPool;
    u16 nearestIndex = 0;
    u8 hasNearest = 0;
    u16 index;
    u32 distSq;
    s32 dx;
    s32 dy;

    radius *= radius;
    radius >>= 12;
    for (index = 0; index < 100; index++, ent++) {
        if (ent->type >= minType && maxType >= ent->type && ent != self && ent->unk6A != 0xFFFF &&
            ent->type != 0xC9 && (self->type != 0x66 || ent->type != 0x12F)) {
            distSq = self->x - ent->x;
            distSq *= distSq;
            distSq >>= 12;
            dy = self->y - ent->y;
            dy *= dy;
            distSq += (u32) dy >> 12;
            if (distSq < radius) {
                nearestIndex = index;
                radius = distSq;
                hasNearest = 1;
            }
        }
    }
    if (hasNearest) {
        return (Entity *) sEntityPool + nearestIndex;
    }
    return NULL;
}
