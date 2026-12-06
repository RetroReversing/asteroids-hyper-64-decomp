#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s16 x, y; } Pt16;
/* Swaps the first and third vertices when the triangle's signed area is negative, so it is wound the same way as the others; returns 1 if it swapped. */ s32 flipTriangleIfNegative(Pt16 *p)
{
    f32 edgeX1;
    f32 edgeX2;
    f32 edgeY2;
    f32 edgeY1;
    s16 x0;
    s16 y0;
    s16 x2;
    s16 y2;

    edgeX1 = p[1].x - p[0].x;
    edgeX2 = p[2].x - p[0].x;
    edgeY1 = p[1].y - p[0].y;
    edgeY2 = p[2].y - p[0].y;
    if (edgeX1 * edgeY2 - edgeY1 * edgeX2 < 0.0f)
    {
        x0 = p[0].x;
        x2 = p[2].x;
        y2 = p[2].y;
        y0 = p[0].y;
        p[0].x = x2;
        p[0].y = y2;
        p[2].x = x0;
        p[2].y = y0;
        return 1;
    }
    return 0;
}

