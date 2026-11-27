#include "common.h"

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

void func_8003791C(Ent *e) {
    u16 serial;
    Ent *c;
    s32 link;

    e->sx = 0x2800;
    e->sy = 0x2800;
    e->sz = 0x2800;
    serial = sEmitterSerial;
    e->type = 1;
    e->a75 = 0;
    e->b = 0x40;
    e->g = 0x40;
    e->r = 0x40;
    serial++;
    e->serial = serial;
    e->id = serial;
    c = allocEntity();
    if (c != NULL) {
        link = e->f80;
        c->type = 4;
        c->sub = 2;
        c->a74 = 2;
        c->a75 = 0;
        c->sx = 0x2800;
        c->sy = 0x2800;
        c->sz = 0x2800;
        c->b = 0;
        c->g = 0;
        c->r = 0;
        c->serial = 9;
        c->f80 = link;
    }
}
