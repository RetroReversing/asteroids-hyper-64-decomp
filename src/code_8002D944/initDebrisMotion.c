#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
u16 lookupActorValue(void *);
s32 nextRandom(void);
s16 angleCos(s16);
s16 angleSin(s16);
s16 vectorToAngle(s16, s16);

/* Gives a new debris piece its lifetime, a random velocity aimed near the parent's facing, and its scale. */ void initDebrisMotion(u8 *debris) {
    u16 lifetime = lookupActorValue(debris);
    s32 rand = nextRandom();
    s32 speed;
    s16 angle;
    s16 facing;

    *(u16 *)(debris + 0x6A) = lifetime + ((rand >> 13) << 1);
    debris[0x78] = 1;
    if (*(s32 **)(debris + 0x5C) == 0) {
        u16 power = nextRandom();
        s16 direction = nextRandom() >> 3;

        *(s32 *)(debris + 0x20) = (angleCos(direction) * ((power >> 6) + 0x733)) >> 10;
        *(s32 *)(debris + 0x24) = (angleSin(direction) * ((power >> 6) + 0x733)) >> 10;
    }
    {
        s32 *area = *(s32 **)(debris + 0x5C);

        speed = (area[2] << 1) * nextRandom() / 32767 - area[2] + area[1];
    }
    facing = vectorToAngle(*(s16 *)(debris + 0), *(s16 *)(debris + 2));
    {
        s32 spread = (nextRandom() >> 3) / 24 - 0x455;
        angle = facing - spread;
    }
    *(s32 *)(debris + 0x20) = -((angleSin(angle) * speed) >> 10);
    *(s32 *)(debris + 0x24) = (angleCos(angle) * speed) >> 10;
    *(s16 *)(debris + 0xC) = *(s16 *)(debris + 0xE) = *(s16 *)(debris + 0x10) = 0xB33;
}

