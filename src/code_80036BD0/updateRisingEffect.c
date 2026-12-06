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
extern s32 gActiveEffectCount;
/* Advances a rising effect one frame: moves it up, cycles its grey colour, and releases it after it has risen 32 units past its base. */
void updateRisingEffect(Effect *effect) {
    effect->timer++;
    effect->height = (u16) effect->base + (effect->timer >> 1);
    effect->phase += 0x3DD1;
    effect->b = effect->g = effect->r = ~(effect->phase >> 12);
    if (effect->height > effect->base + 0x20) {
        releaseEntity(effect);
        gActiveEffectCount--;
    }
}
