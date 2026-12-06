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

s32 angleCos();
s32 angleSin();
s32 func_80048204();
s32 vectorToAngle();
extern void *gActorTarget;

/* Homes an actor onto the current update target; when the target is marked gone, clears the link and sends the actor off along its current heading. */ void homeOnUpdateTarget(void *actor) {
    s16 heading;

    M2C_FIELD(actor, void **, 0x54) = (void *) gActorTarget;
    if (M2C_FIELD(gActorTarget, u16 *, 0x6A) == 0xFFFF) {
        M2C_FIELD(actor, void **, 0x54) = NULL;
        M2C_FIELD(actor, s32 *, 0x20) = (s32) -((s32) (angleSin(M2C_FIELD(actor, s16 *, 0x16), gActorTarget) << 0x10) >> 0xE);
        M2C_FIELD(actor, s32 *, 0x24) = (s32) ((s32) (angleCos(M2C_FIELD(actor, s16 *, 0x16)) << 0x10) >> 0xE);
        return;
    }
    heading = vectorToAngle(M2C_FIELD(actor, s16 *, 0) - M2C_FIELD(gActorTarget, s16 *, 0), M2C_FIELD(actor, s16 *, 2) - M2C_FIELD(gActorTarget, s16 *, 2)) + 0x400;
    M2C_FIELD(actor, s32 *, 0x20) -= ((s32) (angleSin(heading) << 0x10) >> 0x13);
    M2C_FIELD(actor, s32 *, 0x24) += ((s32) (angleCos(heading) << 0x10) >> 0x13);
    func_80048204(actor, 0x2000);
}

