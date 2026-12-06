#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern f64 kTwoPi;
extern f64 kSpinRateScale;

typedef struct {
    u8 pad_0[0x20];
    f32 f20;
    u8 pad_24[0x92];
    volatile u8 fB6;
    u8 pad_B7[0x1E];
    volatile u8 fD5;
    u8 pad_D6[6];
    f32 fDC;
} Obj8C630;

/* Reads an effect's spin parameters from a byte script and returns the position after them. */ u8 *readEffectSpinParams(Obj8C630 *effect, u8 *script) {
    f64 angleStep;
    f64 spinRate;

    effect->fB6 = *script++;
    effect->fD5 = *script;
    angleStep = kTwoPi / (f64)(f32)effect->fD5;
    script++;
    spinRate = (f64)-(f32)*script / kSpinRateScale;
    effect->fDC = (f32)angleStep;
    effect->f20 = (f32)spinRate;
    return script + 1;
}

