#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 isDegenerateTriangle();
s32 flipTriangleIfNegative();
extern s32 D_80075DA8;

typedef struct { s16 x, y; } Pt16;
typedef struct { s32 x, y; } Pt32;

/* Tests two 2D triangles for overlap by checking the second triangle's vertices against the first triangle's edge lines; returns 1 when they touch without being fully separated. */ s32 testTriangleOverlap(Pt16 *arg0, Pt16 *arg1) {
    s32 flags[3];
    s32 c[3];
    s32 dx[3];
    s32 dy[3];
    s32 p[6];
    s32 i;
    s32 *flagPtr;
    s32 x;
    s32 y;

    if (isDegenerateTriangle(arg0, arg1) != 0) {
        return 0;
    }
    flipTriangleIfNegative(arg0);
    flipTriangleIfNegative(arg1);
    x = arg0[0].x;
    y = arg0[0].y;
    dx[0] = arg0[1].x - x;
    dy[0] = arg0[1].y - y;
    c[0] = x * dy[0] - y * dx[0];
    x = arg0[1].x;
    y = arg0[1].y;
    dx[1] = arg0[2].x - x;
    dy[1] = arg0[2].y - y;
    c[1] = x * dy[1] - y * dx[1];
    x = arg0[2].x;
    y = arg0[2].y;
    dx[2] = arg0[0].x - x;
    dy[2] = arg0[0].y - y;
    c[2] = x * dy[2] - y * dx[2];
    p[0] = arg1[0].x;
    p[1] = arg1[0].y;
    p[2] = arg1[1].x;
    p[3] = arg1[1].y;
    p[4] = arg1[2].x;
    p[5] = arg1[2].y;
    flagPtr = flags;
    for (i = 0; i < 3; i++) {
        x = p[i * 2];
        y = p[i * 2 + 1];
        *flagPtr = (u32)(c[0] - (x * dy[0] - y * dx[0])) >> 31;
        *flagPtr |= ((u32)(c[1] - (x * dy[1] - y * dx[1])) >> 31) << 1;
        *flagPtr |= ((u32)(c[2] - (x * dy[2] - y * dx[2])) >> 31) << 2;
        flagPtr++;
    }
    if (flags[0] & flags[1] & flags[2]) {
        return 0;
    }
    if (flags[0] == 0 || flags[1] == 0 || flags[2] == 0) {
        return 1;
    }
    D_80075DA8 = 0;
    return 0;
}

