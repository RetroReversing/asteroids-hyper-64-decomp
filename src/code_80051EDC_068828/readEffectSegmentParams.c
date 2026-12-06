#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_8007FC50 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800986B0 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in readSpinEffectParams in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad_0[0x20];
    f32 rate;
    u8 pad_24[0x92];
    u8 startStep;
    u8 pad_B7[0x1E];
    u8 segmentCount;
    u8 pad_D6[6];
    f32 angleStep;
} EffectObj;

/* Reads the start step and segment count from the script stream, sets the rate and the angle step (2*PI / segment count), and returns the cursor past the data. */
u8 *readEffectSegmentParams(EffectObj *effect, u8 *cursor) {
    effect->startStep = *cursor++;
    effect->segmentCount = *cursor++;
    effect->rate = (f32)*cursor / 50.0;
    effect->angleStep = 6.2831852 / (f32)effect->segmentCount;
    return cursor + 1;
}

