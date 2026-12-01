#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sScreenDotCount;
typedef struct { s32 x; s32 y; s32 z; s32 w; } ScreenPt;
typedef struct { f32 x; f32 y; f32 z; } Pt;
extern ScreenPt *sScreenDots;

/* Appends a point as a screen dot (x, z, y swapped to screen axes) while the dot list has room (800 max). */
void func_80015380(Pt *point) {
    ScreenPt dot;
    s32 count = sScreenDotCount;

    if (count < 0x320) {
        dot.x = (s16) point->x;
        dot.y = (s16) point->z;
        dot.z = (s16) point->y;
        sScreenDotCount = count + 1;
        sScreenDots[count] = dot;
    }
}
