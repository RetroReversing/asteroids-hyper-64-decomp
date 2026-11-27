#include "common.h"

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

void func_80038754(Ent *e) {
    u16 serial;
    Ent *c;

    serial = sEmitterSerial;
    e->type = 3;
    e->sub = 2;
    e->sx = 0xCCC;
    e->a75 = 0;
    e->sy = 0xB33;
    e->b = 0x80;
    e->g = 0x80;
    e->r = 0x80;
    e->serial = serial;
    e->id = serial;
    c = allocEntity();
    if (c != NULL) {
        c->sx = 0xB33;
        c->sy = 0xD99;
        c->sx = 0xE66;
        c->sy = 0x3666;
        serial = e->serial + 0x21;
        c->f80 = 0x3F2;
        c->type = 1;
        c->a75 = 0;
        c->b = 0x40;
        c->g = 0x40;
        c->r = 0x40;
        c->f84 = 1;
        c->serial = serial;
    }
    c = allocEntity();
    if (c != NULL) {
        c->f80 = 0x3F6;
    }
    allocEntity();
}
