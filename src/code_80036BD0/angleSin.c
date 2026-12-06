#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
f64 sinDouble(f64);
extern f64 D_80006C90;
extern f64 D_80006C98;

/* Returns sin(angle) as a fixed-point s16 scaled by 4096, where angle uses 4096 units per turn. */ s16 angleSin(s16 angle) {
    f32 angleF32 = (f32) angle;
    f64 radiansF64 = (f64) angleF32 * D_80006C90;
    f32 radiansF32 = (f32) radiansF64;
    f64 sinValue = sinDouble((f64) radiansF32);
    return (s16) (s32) (sinValue * D_80006C98);
}

