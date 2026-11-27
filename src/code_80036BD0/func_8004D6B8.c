#include "common_local_source_103079215859.h"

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

void func_8004D6B8(Ent *self) {
    Ent *child;
    Ent *first;

    self->x44 = 0;
    self->x40 = 0;
    self->x3C = 0;
    self->x38 = 0;
    self->x34 = 0;
    self->x6A = lookupActorIndex(self);
    self->x38 = self->x6A;
    self->x74 = 2;
    self->x78 = 1;
    self->scaleZ = 0x1000;
    self->scaleY = 0x1000;
    self->scaleX = 0x1000;
    self->x84 = 1;
    child = allocEntity();
    first = child;
    if (child != NULL) {
        u16 idx;
        child->x80 = self->x80;
        idx = self->x6A + 2;
        child->x7A = 2;
        child->x74 = 2;
        child->x78 = 3;
        child->x6A = idx;
        child->x38 = child->x6A;
        child->x = self->x;
        child->y = self->y;
        child->x4C = self;
        self->x48 = child;
        child->x7F = 1;
    }
    child = allocEntity();
    if (child != NULL) {
        u16 idx;
        child->x80 = self->x80;
        idx = self->x6A + 1;
        child->x7A = 2;
        child->x74 = 2;
        child->x78 = 3;
        child->x6A = idx;
        child->x38 = child->x6A;
        child->x = self->x;
        child->y = self->y;
        child->x4C = first;
        first->x48 = child;
        child->x7F = 1;
    }
}
