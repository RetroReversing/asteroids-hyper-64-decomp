#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
f64 sinDouble(f64);
extern f64 D_80006C90;
extern f64 D_80006C98;

s16 angleCos(s16 arg0) {
    f32 x = (f32) arg0;
    f64 y = (f64) x * D_80006C90;
    f32 z = (f32) y;
    f64 r = sinDouble((f64) z);
    return (s16) (s32) (r * D_80006C98);
}

