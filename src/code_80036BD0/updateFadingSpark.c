#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    u16 x, y, z;
    u8 pad6[6];
    u16 unkC, unkE, unk10;
    u8 pad12[0x22];
    s32 timer;
    u8 pad38[4];
    union { s32 w; struct { u16 hi, lo; } h; } unk3C;
    u8 pad40[0x2A];
    u16 type;
    u8 pad6C[5];
    u8 b, g, r;
    u8 state;
    u8 pad75[2];
    u8 unk77;
    u8 unk78;
    u8 pad79[7];
    s32 unk80;
    u8 unk84;
} Ent8003BF38;

void checkEntityCollisions();
void *allocEntity();
void releaseEntity();

/* Advances a fading spark for one frame: spawns a trailing spark at age 2 for type 0xE, tints it by age, and releases it after 20 frames. */ void updateFadingSpark(Ent8003BF38 *self) {
    Ent8003BF38 *spark;
    u8 shade;

    self->state = 2;
    self->timer++;
    self->unkC = self->unkE = self->unk10 += self->unk3C.w;
    if (self->timer == 2 && self->type == 0xE) {
        spark = allocEntity();
        if (spark != NULL) {
            spark->x = self->x;
            spark->y = self->y;
            spark->z = self->z;
            spark->unk80 = 0x65;
            spark->type = 0xD;
            spark->unk3C.w = 0x100;
            spark->unk78 = 3;
            spark->unk84 = 1;
            spark->unk77 = 0;
            spark->state = 2;
            spark->timer = 0;
            spark->r = 0x96;
            spark->g = 0x96;
            spark->b = 0x96;
        }
    }
    if (self->type == 0xE) {
        checkEntityCollisions(self, 0x12C, 0x1F3);
        self->r = 0x96;
        self->g = 0x96;
        self->b = 0x96;
    } else {
        shade = 0x2D - (u8)self->timer * 2;
        self->r = shade;
        self->g = shade;
        self->b = shade;
    }
    self->unk77 = self->timer >> 1;
    if (self->timer >= 0x14) {
        releaseEntity(self);
    }
}

