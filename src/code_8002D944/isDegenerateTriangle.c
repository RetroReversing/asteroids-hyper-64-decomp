#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s16 x, y; } TriPt16;
/* Returns 1 if either edge from the first vertex to another vertex has zero length (two vertices coincide), otherwise 0. */ s32 isDegenerateTriangle(TriPt16 *tri) {
    s32 originX = tri[0].x;
    s32 originY = tri[0].y;
    s32 edge1X = tri[1].x - originX;
    s32 edge1Y = tri[1].y - originY;
    s32 edge2X = tri[2].x - originX;
    s32 edge2Y = tri[2].y - originY;

    if ((edge1X == 0 && edge1Y == 0) || (edge2X == 0 && edge2Y == 0)) {
        return 1;
    }
    return 0;
}

