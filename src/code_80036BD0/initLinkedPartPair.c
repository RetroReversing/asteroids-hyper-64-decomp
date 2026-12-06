#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
u16 lookupActorIndex(void *);
void *allocEntity(void);

typedef struct Ent {
    u16 x;
    u16 y;
    u8 pad4[8];
    s16 scaleX;
    s16 scaleY;
    s16 scaleZ;
    u8 pad12[0x22];
    s32 x34;
    s32 x38;
    s32 x3C;
    s32 x40;
    s32 x44;
    struct Ent *x48;
    struct Ent *x4C;
    u8 pad50[0x1A];
    u16 x6A;
    u8 pad6C[8];
    u8 x74;
    u8 pad75[3];
    u8 x78;
    u8 pad79;
    u8 x7A;
    u8 pad7B[4];
    u8 x7F;
    s32 x80;
    u8 x84;
} Ent;

/* Resets an entity and spawns two linked child parts, one on each side of its chain. */
void initLinkedPartPair(Ent *entity) {
    Ent *part;
    Ent *firstPart;

    entity->x44 = 0;
    entity->x40 = 0;
    entity->x3C = 0;
    entity->x38 = 0;
    entity->x34 = 0;
    entity->x6A = lookupActorIndex(entity);
    entity->x38 = entity->x6A;
    entity->x74 = 2;
    entity->x78 = 1;
    entity->scaleZ = 0x1000;
    entity->scaleY = 0x1000;
    entity->scaleX = 0x1000;
    entity->x84 = 1;
    part = allocEntity();
    firstPart = part;
    if (part != NULL) {
        u16 partIndex;
        part->x80 = entity->x80;
        partIndex = entity->x6A + 2;
        part->x7A = 2;
        part->x74 = 2;
        part->x78 = 3;
        part->x6A = partIndex;
        part->x38 = part->x6A;
        part->x = entity->x;
        part->y = entity->y;
        part->x4C = entity;
        entity->x48 = part;
        part->x7F = 1;
    }
    part = allocEntity();
    if (part != NULL) {
        u16 partIndex;
        part->x80 = entity->x80;
        partIndex = entity->x6A + 1;
        part->x7A = 2;
        part->x74 = 2;
        part->x78 = 3;
        part->x6A = partIndex;
        part->x38 = part->x6A;
        part->x = entity->x;
        part->y = entity->y;
        part->x4C = firstPart;
        firstPart->x48 = part;
        part->x7F = 1;
    }
}
