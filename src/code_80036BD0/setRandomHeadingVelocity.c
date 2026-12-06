#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s16 angleCos();
s16 angleSin();
s32 nextRandom();

/* Stores a velocity at 0x20/0x24 along a random heading; the speed is random, and uses the params block at 0x5C when it is set. */ /* Picks a random heading and speed from the params block at 0x5C (fixed or randomised range), then stores the resulting velocity at 0x20 and 0x24. */ void setRandomHeadingVelocity(void *obj) {
int __repair_literal;

    s32 temp_a0;
    s32 temp_a1;
    s32 rnd;
    s32 temp_s0_2;
    s32 speed;
    s32 angle;
    s32 angleRnd;
    s32 velX;
    s32 velY;
    void *params;

    rnd = nextRandom();
    angleRnd = nextRandom();
    params = (*(void **)((char *)(obj) + 0x5C));
    angle = angleRnd >> 3;
    if (params != 0) {
    if ((*(s32 *)((char *)(params) + 4)) == 0) {
        do { temp_s0_2 = ((u32) (rnd & 0xFFFF) >> 6); temp_s0_2 += 0x266; } while (0);
        velX = (s32) (angleCos((s16) angle) * (((u32) (rnd & 0xFFFF) >> 6) + 0x266)) >> 8;
        velY = (s32) (angleSin((s16) angle) * (((u32) (rnd & 0xFFFF) >> 6) + 0x266)) >> 8;
    } else {
        temp_a1 = (*(s32 *)((char *)(params) + 8));
__repair_literal = 2;

        speed = (((((*(s32 *)((char *)(params) + 8))) * __repair_literal * nextRandom()) / 32767) - ((*(s32 *)((char *)(params) + 8)))) + (*(s32 *)((char *)(params) + 4));
        velX = (s32) (angleCos((s16) angle, ((*(s32 *)((char *)(params) + 8)))) * speed) >> 8;
        velY = (s32) (angleSin((s16) angle) * speed) >> 8;
    }
    (*(s32 *)((char *)(obj) + 0x20)) = velX;
    (*(s32 *)((char *)(obj) + 0x24)) = velY;
    }
}


