#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct E {
    /* 0x00 */ u8 pad0[6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ u8 padA[2];
    /* 0x0C */ s16 unkC;
    /* 0x0E */ s16 unkE;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ u8 pad12[0x26];
    /* 0x38 */ s32 unk38;
    /* 0x3C */ u8 pad3C[0xC];
    /* 0x48 */ struct E *next;
    /* 0x4C */ struct E *prev;
    /* 0x50 */ u8 pad50[0x1A];
    /* 0x6A */ u16 unk6A;
    /* 0x6C */ u8 pad6C[2];
    /* 0x6E */ u8 unk6E;
    /* 0x6F */ u8 pad6F[2];
    /* 0x71 */ u8 unk71;
    /* 0x72 */ u8 unk72;
    /* 0x73 */ u8 unk73;
    /* 0x74 */ u8 unk74;
    /* 0x75 */ u8 unk75;
    /* 0x76 */ u8 pad76[0xA];
    /* 0x80 */ s32 unk80;
    /* 0x84 */ u8 unk84;
} E;
u8 getPageStartValue();
u8 getSessionFlag1();
u8 getSessionFlag2();
u8 getSessionFlag3();
void *allocEntity();
void releaseEntity();
extern s32 D_8007F90C[];
extern u16 D_8007FC34[];

/* Keeps a chain of child entities behind self. When the timer (unk38) passes the threshold for this kind, the last child is released if it has the matching id. Otherwise a new child is spawned at the tail, with its kind-specific setup. */
void updateChildSpawnChain(E *self) {
    E *tail;
    E *child;
    u8 kind;

    tail = self->next;
    if (tail != NULL) {
        while (tail->next != NULL) {
            tail = tail->next;
        }
        if (self->unk38 > D_8007F90C[self->unk6E]) {
            if (tail->unk6A == D_8007FC34[self->unk6E]) {
                releaseEntity(tail);
            }
        } else {
            child = allocEntity();
            if (child != NULL) {
                child->unk6 = self->unk38 * 0x5DC;
                child->unk8 = 0;
                child->unk80 = 1;
                child->prev = tail;
                child->unk75 = tail->unk75;
                tail->next = child;
                child->unk6A = D_8007FC34[self->unk6E];
                child->unk73 = 0xFF;
                child->unk72 = 0xFF;
                child->unk71 = 0xFF;
                child->unk74 = 1;
                child->unk10 = 0x1400;
                child->unkE = 0x1400;
                child->unkC = 0x1400;
                if (child->unk6E == 0) {
                    kind = getPageStartValue();
                } else if (child->unk6E == 1) {
                    kind = getSessionFlag1();
                } else if (child->unk6E == 2) {
                    kind = getSessionFlag2();
                } else if (child->unk6E == 3) {
                    kind = getSessionFlag3();
                }
                if (kind == 2) {
                    child->unk84 = 1;
                }
            }
        }
    }
}
