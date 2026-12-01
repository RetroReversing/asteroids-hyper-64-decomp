#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s16 fixedRatioToAngle(s32);                             /* extern */

/* Returns the angle of the vector (x, y) on a scale of 0x1000 per turn, from an arctangent of y/x with quadrant and axis cases handled explicitly. */ s16 vectorToAngle(s32 x, s32 y) {
    s32 angle;
    s32 scaledY;
    s16 ratioAngle;

    if (((x != 0) || ((angle = 0x400, (y <= 0)) && (angle = 0xC00, (y >= 0)))) && ((y != 0) || ((angle = 0, (x <= 0)) && (angle = 0x800, (x >= 0)))) && ((scaledY = y << 0xC, 1)) && ((x != 0) || (angle = -1, (y != 0)))) {
        ratioAngle = fixedRatioToAngle(scaledY / x);
        if (x < 0) {
            ratioAngle += 0x800;
        }
        angle = ratioAngle;
    }
    return angle;
}

