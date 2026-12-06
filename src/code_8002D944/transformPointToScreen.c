#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern f32 D_800DFE98;
extern f32 D_800DFEA4;
extern s16 gScreenHeight;

/* Transforms a 3D point by a 4x4 matrix, does the perspective divide, and maps the result to screen coordinates (x at [0], y at [2]). */ void transformPointToScreen(f32 *screenPos, f32 *point, f32 *matrix) {
    f32 w;
    f32 x = point[0];
    f32 y = point[1];
    f32 z = point[2];

    screenPos[0] = matrix[0] * x + matrix[4] * z + matrix[8] * y + matrix[12];
    screenPos[2] = matrix[1] * x + matrix[5] * z + matrix[9] * y + matrix[13];
    w = matrix[3] * x + matrix[7] * z + matrix[11] * y + matrix[15];
    if (w != 0.0) {
        w = 1.0 / w;
        screenPos[0] *= w;
        screenPos[2] *= w;
    }
    {
        f32 a = screenPos[0] * D_800DFE98 + D_800DFE98;
        f32 b = gScreenHeight - (screenPos[2] * D_800DFEA4 + D_800DFEA4);
        screenPos[0] = a;
        screenPos[2] = b;
    }
}

