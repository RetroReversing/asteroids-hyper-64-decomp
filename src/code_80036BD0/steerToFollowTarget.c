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

s32 angleCos(s16);                             /* extern */
s32 angleSin(s16);                             /* extern */
s32 vectorToAngle(s32, s32);                        /* extern */

/* Steers an actor toward a point held at a fixed offset from its follow target, clearing the target if it has expired. */ void steerToFollowTarget(void *actor) {
    s16 aimX;
    s16 heading;
    void *target;

    target = M2C_FIELD(actor, void **, 0x58);
    if (target == NULL) {
        M2C_FIELD(actor, void **, 0x58) = NULL;
        return;
    }
    if (M2C_FIELD(target, s32 *, 0x80) == 0) {
        M2C_FIELD(actor, void **, 0x58) = NULL;
        return;
    }
    aimX = M2C_FIELD(target, u16 *, 0) + angleCos((s16) (M2C_FIELD(target, u16 *, 0x1E) + 0x400));
    heading = vectorToAngle(M2C_FIELD(actor, s16 *, 0) - aimX, M2C_FIELD(actor, s16 *, 2) - (s16) (M2C_FIELD(target, u16 *, 2) + angleSin((s16) (M2C_FIELD(target, u16 *, 0x1E) + 0x400)))) + 0x400;
    M2C_FIELD(actor, s32 *, 0x20) = (s32) -((s32) (angleSin(heading) << 0x10) >> 0xE);
    M2C_FIELD(actor, s32 *, 0x24) = (s32) ((s32) (angleCos(heading) << 0x10) >> 0xE);
}

