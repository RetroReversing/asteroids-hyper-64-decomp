#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 absS32(s32);
extern s32 fixedSqrt(u32);
/* Returns the length of the (x, y) vector: both components are scaled down until they are at most 0x10000, then the fixed-point sqrt of the sum of squares is taken and scaled back up. */ s32 vectorLength(s32 x, s32 y) {
    s32 scaleShift = 0;
    x = absS32(x);
    y = absS32(y);
    while (x > 0x10000 || y > 0x10000) {
        x >>= 1;
        y >>= 1;
        scaleShift++;
    }
    { u32 xx = x * x; u32 yy; xx >>= 12; yy = y * y; yy >>= 12; return fixedSqrt(xx + yy) << scaleShift; }
}

