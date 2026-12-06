#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern f32 D_800DFE98;
extern f32 D_800DFEA4;

/* Transforms a point by a 4x4 matrix, divides by w, and maps the x and y results to screen coordinates using the viewport scale and offset constants. */ void projectPointToScreen(f32 *screen, f32 *point, f32 *matrix) {
    f32 clipW;
    f32 px = point[0];
    f32 py = point[1];
    f32 pz = point[2];

    screen[0] = matrix[0] * px + matrix[4] * py + matrix[8] * pz + matrix[12];
    screen[2] = matrix[1] * px + matrix[5] * py + matrix[9] * pz + matrix[13];
    clipW = matrix[3] * px + matrix[7] * py + matrix[11] * pz + matrix[15];
    if (clipW != 0.0) {
        clipW = 1.0 / clipW;
        screen[0] *= clipW;
        screen[2] *= clipW;
    }
    {
        f32 screenX = screen[0] * D_800DFE98 + D_800DFE98;
        f32 screenY = screen[2] * D_800DFEA4 + D_800DFEA4;
        screen[0] = screenX;
        screen[2] = screenY;
    }
}

