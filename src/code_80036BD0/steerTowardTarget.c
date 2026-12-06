#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
void *findNearestEntity();
s32 angleCos();
s32 angleSin();
s32 vectorToAngle();

/* Locks onto the nearest entity in range and sets the self's steering velocity to point toward it at a fixed speed; clears the target when it is gone. */ void steerTowardTarget(void *self) {
    s16 angle;
    void *target;
    void *nearest;

    nearest = findNearestEntity(self, 0x12C, 0x12C, 0x4000);
    if (nearest != NULL) {
        *(void **)((s8 *)self + 0x54) = nearest;
    }
    target = *(void **)((s8 *)self + 0x54);
    if (target == NULL) {
        *(void **)((s8 *)self + 0x54) = NULL;
        return;
    }
    if (*(s32 *)((s8 *)target + 0x80) == 0) {
        *(void **)((s8 *)self + 0x54) = NULL;
        return;
    }
    angle = vectorToAngle(*(s16 *)((s8 *)self + 0) - *(s16 *)((s8 *)target + 0), *(s16 *)((s8 *)self + 2) - *(s16 *)((s8 *)target + 2)) + 0x400;
    *(s32 *)((s8 *)self + 0x20) = -((s32)(angleSin(angle) << 0x10) >> 0xD);
    *(s32 *)((s8 *)self + 0x24) = (s32)(angleCos(angle) << 0x10) >> 0xD;
}

