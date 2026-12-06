#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
void *allocEntity(void);
extern u16 sEmitterSerial;

typedef struct Ent {
    s16 sx, sy;
    u8 pad4[0x34 - 4];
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
    u8 f84;
} Ent;

/* Sets up an emitter entity with its serial and size, then allocates its child entities with their effect ids. */ void initEmitterHead(Ent *emitter) {
    u16 serial;
    Ent *child;

    serial = sEmitterSerial;
    emitter->type = 3;
    emitter->sub = 2;
    emitter->sx = 0xCCC;
    emitter->a75 = 0;
    emitter->sy = 0xB33;
    emitter->b = 0x80;
    emitter->g = 0x80;
    emitter->r = 0x80;
    emitter->serial = serial;
    emitter->id = serial;
    child = allocEntity();
    if (child != NULL) {
        child->sx = 0xB33;
        child->sy = 0xD99;
        child->sx = 0xE66;
        child->sy = 0x3666;
        serial = emitter->serial + 0x21;
        child->f80 = 0x3F2;
        child->type = 1;
        child->a75 = 0;
        child->b = 0x40;
        child->g = 0x40;
        child->r = 0x40;
        child->f84 = 1;
        child->serial = serial;
    }
    child = allocEntity();
    if (child != NULL) {
        child->f80 = 0x3F6;
    }
    allocEntity();
}

