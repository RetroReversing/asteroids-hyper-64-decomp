#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
void *allocEntity(void);
void releaseEntity(void *);
extern s32 sEntryHold;
extern u16 sEmitterSerial;

typedef struct Emitter {
    s16 x;
    s16 y;
    char pad4[0x8];
    s16 scaleX;
    s16 scaleY;
    s16 scaleZ;
    char pad12[0x26];
    s32 id;
    s32 active;
    char pad40[0x2A];
    u16 serial;
    char pad6C[0x5];
    u8 r;
    u8 g;
    u8 b;
    char pad74;
    u8 variant;
    char pad76[0x2];
    u8 state;
    char pad79;
    u8 kind;
    char pad7B[0x5];
    s32 owner;
    u8 flag84;
} Emitter;

/* Turns this emitter into a flash: sets its fixed pose, spawns two linked child emitters (unless sEntryHold is set) and a tinted glow entity, then releases itself. */ void spawnEmitterChildren(Emitter *self) {
    Emitter *e;
    u16 serial;
    u16 top;

    top = sEmitterSerial;
    self->state = 3;
    self->y = -0x333;
    self->x = 0x428;
    self->kind = 2;
    self->scaleX = self->scaleY = self->scaleZ = 0xD99;
    self->variant = 0;
    self->active = 1;
    self->serial = top;
    self->id = top;
    if (sEntryHold == 0) {
        e = allocEntity();
        if (e != NULL) {
            serial = sEmitterSerial + 0x27;
            e->serial = serial;
            e->id = serial;
            e->owner = self->owner;
            e->state = 1;
            e->variant = 0;
        }
        e = allocEntity();
        if (e != NULL) {
            serial = sEmitterSerial + 0x28;
            e->serial = serial;
            e->id = serial;
            e->owner = self->owner;
            e->state = 1;
            e->variant = 1;
            e->flag84 = 1;
        }
    }
    e = allocEntity();
    if (e != NULL) {
        e->r = e->g = e->b = 0x40;
        e->owner = 0x3FE;
    }
    self->serial = 0xFFFF;
    releaseEntity(self);
}

