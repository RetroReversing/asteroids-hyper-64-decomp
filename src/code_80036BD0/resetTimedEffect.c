#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    s16 f0;
    s16 f2;
    u8 pad4[8];
    s16 fC;
    s16 fE;
    s16 f10;
    u8 pad12[0x71 - 0x12];
    u8 b71;
    u8 b72;
    u8 b73;
} Obj;
void releaseEntity(void *);
extern s32 sTimedEffectActive;
/* Resets a timed effect: sets its timers and fade bytes, then counts the fade down and releases the entity when it ends. */ void resetTimedEffect(Obj *effect) {
    u8 fadeStep;

    effect->f0 = 0x78;
    effect->f2 = 0x64;
    effect->b73 = 0;
    effect->b71 = 0;
    sTimedEffectActive = 1;
    effect->fC = effect->fE = effect->f10 = 0x1000;
    effect->fC = effect->fE = effect->f10 = 0x733;
    effect->f2 = 0;
    effect->f0 = 0;
    effect->b71 = effect->b73 = effect->b72;
    fadeStep = effect->b73 - 1;
    effect->b73 = fadeStep; effect->b72 = fadeStep; effect->b71 = fadeStep; if (fadeStep < 8) {
        releaseEntity(effect);
        sTimedEffectActive = 0;
    }
}
