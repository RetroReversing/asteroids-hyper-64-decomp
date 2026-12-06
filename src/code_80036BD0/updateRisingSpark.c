#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    /* 0x00 */ char pad0[0x34];
    /* 0x34 */ s32 timer;
    /* 0x38 */ s32 base;
    /* 0x3C */ s32 phase;
    /* 0x40 */ char pad40[0x2A];
    /* 0x6A */ u16 height;
    /* 0x6C */ char pad6C[5];
    /* 0x71 */ u8 b;
    /* 0x72 */ u8 g;
    /* 0x73 */ u8 r;
} Effect;
void releaseEntity(void *);
extern s32 D_8007FA3C;
/* Advances a rising spark: ticks its timer, cycles its phase into a grey level for its colour, raises its height, and releases it once it has risen far enough. */ void updateRisingSpark(Effect *effect) {
    effect->timer++;
    effect->phase += 0x2F9E;
    effect->b = effect->g = effect->r = ~(effect->phase >> 12);
    effect->height = (u16) effect->base + (effect->timer >> 2);
    if (effect->height > effect->base + 0x14) {
        D_8007FA3C--;
        releaseEntity(effect);
    }
}

