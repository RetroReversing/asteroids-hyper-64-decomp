#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 lookupActorIndex(void *);
void *allocEntity(void);
extern void *gActorTarget;
#define F(p, T, o) (*(T *)((char *)(p) + (o)))

/* Shrinks and drifts a fragment each frame; after 17 frames it resets to double scale and spawns a linked child fragment. */ /* Shrinks and drifts a fragment each frame; after 17 frames it resets to full scale and spawns a linked child fragment. */ void updateFragmentSplit(void *fragment) {
    void *child;
    u16 scale;

    F(fragment, s32, 0x34) += 1;
    F(fragment, s32, 0x3C) += 0x7800;
    F(fragment, u16, 0xC) = F(fragment, u16, 0xE) = F(fragment, u16, 0x10) -= 0x300;
    F(fragment, u8, 0x71) = F(fragment, u8, 0x72) = F(fragment, u8, 0x73) = (F(fragment, s32, 0x3C) >> 12) + 8;
    if (F(gActorTarget, u16, 0x6A) != 0xFFFF) {
        F(fragment, u16, 0) = F(gActorTarget, u16, 0);
        F(fragment, u16, 2) = F(gActorTarget, u16, 2);
    }
    F(fragment, s32, 0x1C) += 0x51;
    if (F(fragment, s32, 0x34) >= 0x11) {
        do { scale = 0x2000; } while (0);
        F(fragment, u8, 0x71) = F(fragment, u8, 0x72) = F(fragment, u8, 0x73) = 0x80;
        F(fragment, s32, 0x3C) = 0;
        F(fragment, s32, 0x34) = 0;
        F(fragment, u16, 0xC) = F(fragment, u16, 0xE) = F(fragment, u16, 0x10) = scale;
        F(fragment, u8, 0x78) = 1;
        child = allocEntity();
        if (child != 0) {
            F(child, s32, 0x80) = F(fragment, s32, 0x80);
            F(child, s16, 0x6A) = lookupActorIndex(fragment) + 1;
            F(child, u8, 0x74) = F(child, u8, 0x7A) = 2;
            F(child, u8, 0x78) = 3;
            F(child, u16, 0) = F(fragment, u16, 0);
            F(child, u16, 2) = F(fragment, u16, 2);
            F(child, void *, 0x4C) = fragment;
            F(fragment, void *, 0x48) = child;
            F(child, u16, 0xC) = F(child, u16, 0xE) = F(child, u16, 0x10) = scale;
        }
    }
}

