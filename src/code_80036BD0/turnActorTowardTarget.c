#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 absS32(s32);
s32 vectorToAngle(s32, s32);

typedef struct {
    s16 x;
    s16 y;
    u8 pad4[0x18];
    s32 rot;
    u8 pad20[0x4A];
    u16 unk6A;
} TurnObj;

/* Turns self->rot toward the bearing to target by at most rate per call. Returns 1 if there is no target; otherwise returns the remaining angle error minus rate. */ s32 turnActorTowardTarget(TurnObj *self, s16 rate, s32 offset, TurnObj *target) {
    s16 targetAngle;
    s16 angleDelta;
    u16 wrappedAngle;

    if ((target == NULL) || (target->unk6A == 0xFFFF)) {
        return 1;
    }
    wrappedAngle = offset + (vectorToAngle(self->x - target->x, self->y - target->y) + 0xC00);
    while ((targetAngle = wrappedAngle) < 0) {
        wrappedAngle = targetAngle + 0x1000;
    }
    while (self->rot < 0) {
        self->rot += 0x1000;
    }
    targetAngle %= 0x1000;
    self->rot %= 0x1000;
    angleDelta = targetAngle - self->rot;
    if ((angleDelta > 0 && angleDelta <= 0x800) || (angleDelta < -0x7FF)) {
        if (absS32(angleDelta) > rate) {
            self->rot += rate;
        } else {
            self->rot = targetAngle;
            angleDelta = 0;
            rate = 0;
        }
    } else {
        if (angleDelta < 0) {
            if (angleDelta >= -0x7FF) {
                goto turn;
            }
        }
        if (angleDelta <= 0x800) {
            goto done;
        }
    turn:
        if (absS32(angleDelta) > rate) {
            self->rot -= rate;
        } else {
            self->rot = targetAngle;
            angleDelta = 0;
            rate = 0;
        }
    }
done:
    return absS32(angleDelta) - rate;
}

