#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
void *allocEntity(void);
extern u16 sEmitterSerial;

typedef struct Ent {
    u8 pad0[0xC];
    s16 sz, sy, sx;
    u8 pad12[0x34 - 0x12];
    s32 id;
    u8 pad38[0x6A - 0x38];
    u16 serial;
    u8 pad6C[0x71 - 0x6C];
    u8 r, g, b;
    u8 a74;
    u8 a75;
    u8 pad76[2];
    u8 type;
    u8 pad79;
    u8 sub;
    u8 pad7B[5];
    s32 f80;
} Ent;

/* Initialises an emitter spark entity with a new serial and spawns a child entity that shares its link. */ void initEmitterSpark(Ent *spark) {
    u16 serial;
    Ent *child;
    s32 parentLink;

    spark->sx = 0x2800;
    spark->sy = 0x2800;
    spark->sz = 0x2800;
    serial = sEmitterSerial;
    spark->type = 1;
    spark->a75 = 0;
    spark->b = 0x40;
    spark->g = 0x40;
    spark->r = 0x40;
    serial++;
    spark->serial = serial;
    spark->id = serial;
    child = allocEntity();
    if (child != NULL) {
        parentLink = spark->f80;
        child->type = 4;
        child->sub = 2;
        child->a74 = 2;
        child->a75 = 0;
        child->sx = 0x2800;
        child->sy = 0x2800;
        child->sz = 0x2800;
        child->b = 0;
        child->g = 0;
        child->r = 0;
        child->serial = 9;
        child->f80 = parentLink;
    }
}

