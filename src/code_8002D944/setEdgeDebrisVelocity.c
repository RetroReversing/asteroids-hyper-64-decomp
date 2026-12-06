#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 nextRandom(void);
s16 angleCos(s16);
s16 angleSin(s16);
s16 vectorToAngle(s32, s32);

/* Sets a debris object's speed and velocity: random speed from its edge area, direction from its position with a random spread. */ void setEdgeDebrisVelocity(u8 *debris) {
    s32 speed;
    s16 angle;
    s16 aimAngle;
    s32 *area = *(s32 **)(debris + 0x5C);

    speed = (area[2] << 1) * nextRandom() / 32767 - area[2] + area[1];
    *(u16 *)(debris + 0x66) = *(u16 *)((u8 *)area + 0xE);
    aimAngle = vectorToAngle(*(s16 *)(debris + 0), *(s16 *)(debris + 2) - 0x4000);
    {
        s32 angleSpread = (nextRandom() >> 3) / 24 - 0x455;
        angle = aimAngle - angleSpread;
    }
    *(s32 *)(debris + 0x20) = -((angleSin(angle) * speed) >> 8);
    *(s32 *)(debris + 0x24) = (angleCos(angle) * speed) >> 8;
}

