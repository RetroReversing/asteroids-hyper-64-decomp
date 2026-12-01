#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s16 x, y; } TriPt16;
s32 func_80032428(TriPt16 *tri) {
    s32 x0 = tri[0].x;
    s32 y0 = tri[0].y;
    s32 dx1 = tri[1].x - x0;
    s32 dy1 = tri[1].y - y0;
    s32 dx2 = tri[2].x - x0;
    s32 dy2 = tri[2].y - y0;

    if ((dx1 == 0 && dy1 == 0) || (dx2 == 0 && dy2 == 0)) {
        return 1;
    }
    return 0;
}

