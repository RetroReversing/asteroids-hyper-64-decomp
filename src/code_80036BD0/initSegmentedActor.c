#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Actor {
    /* 0x00 */ s16 tag;
    /* 0x02 */ s16 owner;
    /* 0x04 */ u8 pad4[0x18];
    /* 0x1C */ s32 speed;
    /* 0x20 */ u8 pad20[0x14];
    /* 0x34 */ s32 index;
    /* 0x38 */ s32 value;
    /* 0x3C */ u8 pad3C[0xC];
    /* 0x48 */ struct Actor *next;
    /* 0x4C */ struct Actor *prev;
    /* 0x50 */ u8 pad50[0x1A];
    /* 0x6A */ s16 timer;
    /* 0x6C */ u8 pad6C[5];
    /* 0x71 */ u8 red;
    /* 0x72 */ u8 green;
    /* 0x73 */ u8 blue;
    /* 0x74 */ u8 mode;
    /* 0x75 */ u8 depth;
    /* 0x76 */ u8 pad76[2];
    /* 0x78 */ u8 state;
    /* 0x79 */ u8 pad79[7];
    /* 0x80 */ s32 kind;
} Actor;
u16 lookupActorValue(Actor *actor);
s32 getDifficultyLevel(void);
Actor *allocEntity(void);
extern s32 D_80075F60;
extern s32 D_80075F98;

/* Initializes this actor as the head of a segmented chain: spawns two body segments and a tail segment, linking each into the prev/next list. */ /* Initializes this actor as the head of a segmented chain: spawns two body segments and a tail segment, linking each into the prev/next list. */ void initSegmentedActor(Actor *self) {
    Actor *seg;
    Actor *headSeg;
    Actor *bodySeg;

    self->mode = 2;
    self->timer = self->value = lookupActorValue(self);
    self->tag = -0x7000;
    self->state = 1;
    self->speed = 0x800;
    if (getDifficultyLevel() == 0) {
        D_80075F98 = 0;
    } else {
        D_80075F98 = 1;
    }
    D_80075F60 = 1;
    seg = allocEntity();
    headSeg = seg;
    if (seg != NULL) {
        seg->kind = 0x1C2;
        seg->tag = self->tag;
        seg->owner = self->owner;
        seg->state = 0xA;
        seg->timer = 0x24;
        seg->prev = self;
        self->next = seg;
        seg->depth = self->depth + 1;
        seg->index = 1;
        seg->red = seg->green = seg->blue = 0xC8;
    }
    seg = allocEntity();
    bodySeg = seg;
    if (seg != NULL) {
        seg->kind = 0x1C2;
        seg->tag = self->tag;
        seg->owner = self->owner;
        seg->state = 0xA;
        seg->timer = 0x24;
        seg->prev = headSeg;
        headSeg->next = seg;
        seg->depth = self->depth + 1;
        seg->index = 2;
        seg->red = seg->green = seg->blue = 0xC8;
    }
    seg = allocEntity();
    if (seg != NULL) {
        seg->tag = self->tag;
        seg->owner = self->owner;
        seg->kind = 0x1C2;
        seg->state = 0xD;
        seg->timer = 0x25;
        seg->prev = bodySeg;
        bodySeg->next = seg;
        bodySeg->mode = 2;
        seg->depth = self->depth - 1;
    }
}

