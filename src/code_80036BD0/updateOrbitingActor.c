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
M2C_UNK func_80048204(void *, M2C_UNK);             /* extern */
s32 vectorToAngle(s32, s32);                        /* extern */
extern void *gActorTarget;

/* Points the actor at gActorTarget and nudges its velocity around that target; clears the target when it is gone. */ void updateOrbitingActor(void *actor) {
    s16 orbitAngle;

    M2C_FIELD(actor, void **, 0x54) = (void *) gActorTarget;
    if ((gActorTarget == NULL) || (M2C_FIELD(gActorTarget, s32 *, 0x80) == 0) || (M2C_FIELD(gActorTarget, u16 *, 0x6A) == 0xFFFF)) {
        M2C_FIELD(actor, void **, 0x54) = NULL;
        return;
    }
    orbitAngle = vectorToAngle(M2C_FIELD(actor, s16 *, 0) - M2C_FIELD(gActorTarget, s16 *, 0), M2C_FIELD(actor, s16 *, 2) - M2C_FIELD(gActorTarget, s16 *, 2)) + 0x400;
    M2C_FIELD(actor, s32 *, 0x20) = (s32) (M2C_FIELD(actor, s32 *, 0x20) - ((s32) (angleSin(orbitAngle) << 0x10) >> 0x13));
    M2C_FIELD(actor, s32 *, 0x24) = (s32) (M2C_FIELD(actor, s32 *, 0x24) + ((s32) (angleCos(orbitAngle) << 0x10) >> 0x13));
    func_80048204(actor, 0x4000);
}

