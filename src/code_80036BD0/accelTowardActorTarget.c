#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s16 angleCos(s16);                             /* extern */
s16 angleSin(s16);                             /* extern */
M2C_UNK func_80048204(void *, M2C_UNK);             /* extern */
s32 vectorToAngle(s32, s32, s16);                   /* extern */
extern M2C_UNK sSpriteScreenPos;
extern void *gActorTarget;

/* Adds one step of acceleration toward gActorTarget to the object's velocity fields at 0x20 and 0x24. */ /* Adds one step of acceleration toward gActorTarget to the object's velocity, then runs the per-frame move at 0x10000. */ void accelTowardActorTarget(void *obj) {
    s16 objX;
    s16 angle;

    if (M2C_FIELD(gActorTarget, u16 *, 0x6A) != 0xFFFF) {
        objX = M2C_FIELD(obj, s16 *, 0);
        angle = vectorToAngle(objX - M2C_FIELD(&sSpriteScreenPos, s16 *, 0), M2C_FIELD(obj, s16 *, 2) - M2C_FIELD(&sSpriteScreenPos, s16 *, 2), objX) + 0x400;
        M2C_FIELD(obj, s32 *, 0x20) = (s32) (M2C_FIELD(obj, s32 *, 0x20) - angleSin(angle));
        M2C_FIELD(obj, s32 *, 0x24) = (s32) (M2C_FIELD(obj, s32 *, 0x24) + angleCos(angle));
        func_80048204(obj, 0x10000);
    }
}

