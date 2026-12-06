#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s16 angleCos();
s16 angleSin();
s32 nextRandom();

/* Gives an entity a random lifetime and a random velocity from an angle and a speed taken from its params block. */ void setRandomEntityVelocity(void *entity) {
int __repair_literal;

    s32 lifetime;
    s32 baseSpeed;
    s32 randSpeed;
    s32 speedScale;
    s32 speed;
    s32 angle;
    s32 randAngle;
    s32 velX;
    s32 velY;
    void *params;

    randSpeed = nextRandom();
    randAngle = nextRandom();
    params = (*(void **)((char *)(entity) + 0x5C));
    lifetime = (*(s32 *)((char *)(params) + 0xC)) * 0x3C;
    (*(s16 *)((char *)(entity) + 0x66)) = lifetime;
    angle = randAngle >> 3;
    if ((*(s32 *)((char *)(params) + 4)) == 0) {
        do { speedScale = ((u32) (randSpeed & 0xFFFF) >> 6); speedScale += 0x266; } while (0);
        velX = (s32) (angleCos((s16) angle) * (((u32) (randSpeed & 0xFFFF) >> 6) + 0x266)) >> 8;
        velY = (s32) (angleSin((s16) angle) * (((u32) (randSpeed & 0xFFFF) >> 6) + 0x266)) >> 8;
    } else {
        baseSpeed = (*(s32 *)((char *)(params) + 8));
__repair_literal = 2;

        speed = (((((*(s32 *)((char *)(params) + 8))) * __repair_literal * nextRandom(lifetime)) / 32767) - ((*(s32 *)((char *)(params) + 8)))) + (*(s32 *)((char *)(params) + 4));
        velX = (s32) (angleCos((s16) angle, ((*(s32 *)((char *)(params) + 8)))) * speed) >> 8;
        velY = (s32) (angleSin((s16) angle) * speed) >> 8;
    }
    (*(s32 *)((char *)(entity) + 0x20)) = velX;
    (*(s32 *)((char *)(entity) + 0x24)) = velY;
}

