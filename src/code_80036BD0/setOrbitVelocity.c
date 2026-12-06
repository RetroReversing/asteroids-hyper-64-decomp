#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s16 angleCos(s16);
s32 angleSin(s16);
s32 vectorToAngle(s32, s32);
s32 vectorLength(s32, s32);

typedef struct {
    u8 pad0[0x20];
    s32 x;
    s32 y;
    u8 pad28[0x58];
    s32 type;
} Obj80048204;

/* Sets the object's velocity to orbit the origin at the given speed, tangent to its position; bosses hold a fixed orbit speed when close */ void setOrbitVelocity(Obj80048204 *obj, s32 speed) {
    s32 distance;
    s32 orbitAngle;
    s16 angle;
    s32 velX;
    s32 velY;

    distance = vectorLength(obj->x, obj->y);
    if (speed < distance) {
        orbitAngle = vectorToAngle(obj->x, obj->y) + 0xC00;
    } else if ((obj->type == 0x12F || obj->type == 0x130) && distance < 0xC00) {
        do {
            speed = 0xC00;
        } while (0);
        orbitAngle = vectorToAngle(obj->x, obj->y) + speed;
    } else {
        return;
    }
    angle = (s16) orbitAngle % 0x1000;
    orbitAngle = angleSin(angle) << 16;
    velX = orbitAngle >> 16;
    velX *= speed;
    distance = angleCos(angle);
    distance *= speed;
    velX = velX >> 12;
    orbitAngle = -velX;
    obj->x = orbitAngle;
    distance >>= 12;
    obj->y = distance;
}

