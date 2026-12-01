#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct LabelEnt {
    u8 pad00[0x38];
    s32 flag38;
    u8 pad3C[4];
    s32 flag40;
    u8 pad44[4];
    struct LabelEnt *link;
    struct LabelEnt *owner;
    u8 pad50[0x1A];
    s16 soundPage;
    u8 pad6C[8];
    s8 x74;
    s8 x75;
    u8 pad76[2];
    s8 state;
    u8 pad79;
    s8 x7A;
    u8 pad7B[5];
    s32 id;
} LabelEnt;

s16 lookupSoundPageOverride(void *);
void *allocEntity();

/* Links this entity to a pair of label entities (ids 0x3EC and 0x3ED) the first time it runs, then sets it to state 3. */
void func_80037BB8(LabelEnt *self) {
    LabelEnt *label;

    self->soundPage = lookupSoundPageOverride(self);
    if (self->link == NULL) {
        if (self->owner == NULL) {
            label = allocEntity();
            if (label != NULL) {
                label->id = 0x3EC;
                label->owner = self;
                self->link = label;
                label->state = 3;
                label->soundPage = (s16) (lookupSoundPageOverride(label) + 1);
                label->x74 = 2;
                label->x7A = 2;
                label->flag38 = 1;
                label->flag40 = 1;
                label->x75 = 0;
                label->state = 3;
            }
            label = allocEntity();
            if (label != NULL) {
                label->id = 0x3ED;
                label->x74 = 2;
                label->x7A = 2;
                label->x75 = 0;
            }
        }
    }
    self->state = 3;
    self->x74 = 2;
    self->x7A = 2;
    self->flag38 = 1;
    self->flag40 = 1;
    self->x75 = 0;
}

