#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Ent {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ s16 sx;
    /* 0x0E */ s16 sy;
    /* 0x10 */ s16 sz;
    /* 0x12 */ u8 pad12[0xA];
    /* 0x1C */ s32 angle;
    /* 0x20 */ u8 pad20[0x14];
    /* 0x34 */ s32 timer;
    /* 0x38 */ u8 pad38[0x10];
    /* 0x48 */ struct Ent *child;
    /* 0x4C */ struct Ent *parent;
    /* 0x50 */ u8 pad50[0x1A];
    /* 0x6A */ u16 model;
    /* 0x6C */ u8 pad6C[2];
    /* 0x6E */ u8 slot;
    /* 0x6F */ u8 pad6F[8];
    /* 0x77 */ u8 owner;
    /* 0x78 */ u8 state;
    /* 0x79 */ u8 pad79[7];
    /* 0x80 */ s32 flags;
    /* 0x84 */ u8 alt;
} Ent;

void queueRumbleCommand(u8, s32, s32);
u8 getPageStartValue(void);
u8 getSessionFlag1(void);
u8 getSessionFlag2(void);
u8 getSessionFlag3(void);
Ent *allocEntity(void);
extern u16 D_8007FC34[];

/* Advances this slot's indicator and spawns its child entity, picking the model variant from the slot's state. */ void updateSlotIndicator(Ent *self) {
    Ent *newChild;
    u8 variant;

    queueRumbleCommand(self->slot, 1, 0);
    self->timer++;
    self->angle += 0x28;
    newChild = allocEntity();
    if (newChild != NULL) {
        newChild->flags = 0x40F;
        newChild->parent = self;
        self->child = newChild;
        newChild->model = D_8007FC34[self->slot];
        newChild->owner = self->slot;
        newChild->sx = newChild->sy = newChild->sz = 0x400;
        self->state = 2;
        if (self->slot == 0) {
            variant = getPageStartValue();
        } else if (self->slot == 1) {
            variant = getSessionFlag1();
        } else if (self->slot == 2) {
            variant = getSessionFlag2();
        } else if (self->slot == 3) {
            variant = getSessionFlag3();
        }
        if (variant == 2) {
            newChild->alt = 1;
        }
    }
}

