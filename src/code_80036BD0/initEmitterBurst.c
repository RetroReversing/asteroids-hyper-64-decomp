#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
void *allocEntity();
extern s32 D_80071778;
extern s16 gEarthHitCount;
extern u16 sEmitterSerial;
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
    u8 pad40[0x2A];
    u16 x6A;
    u8 pad6C[5];
    u8 r;
    u8 g;
    u8 b;
    u8 x74;
    u8 x75;
    u8 pad76[2];
    u8 x78;
    u8 pad79;
    u8 x7A;
    u8 pad7B[5];
    s32 x80;
} Ent;

/* Sets up an emitter entity and spawns its two child particle entities (type 0 emitter). */ void initEmitterBurst(Ent *entity) {
    Ent *child;

    D_80071778 = 0;
    gEarthHitCount = 0;
    entity->x6A = sEmitterSerial;
    entity->x78 = 4;
    entity->x7A = 2;
    entity->x75 = 9;
    entity->x74 = 2;
    entity->scaleX = entity->scaleY = entity->scaleZ = 0x2000;
    entity->r = entity->g = entity->b = 0xFF;
    allocEntity();
    child = allocEntity();
    if (child != NULL) {
        u16 serial = entity->x6A + 2;
        child->x80 = 0x3F1;
        child->r = child->g = child->b = 0x18;
        child->x75 = 0;
        child->scaleX = child->scaleY = child->scaleZ = 0x2000;
        child->x6A = serial;
        entity->x34 = 0x18;
        child->x78 = 1;
    }
    child = allocEntity(child);
    if (child != NULL) {
        child->x6A = 0xFFFF;
        child->x75 = 1;
        child->x80 = 0x3F1;
        child->r = child->g = child->b = 0x30;
        child->x74 = 2;
        child->scaleX = child->scaleY = child->scaleZ = 0x2000;
        entity->x34 = 0x30;
        child->x78 = 2;
        child->x7A = 2;
        child->x3C = 1;
    }
    entity->x6A = 0xFFFF;
}

