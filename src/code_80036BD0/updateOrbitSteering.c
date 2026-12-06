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

void *findNearestEntity();
s32 angleCos();
s32 angleSin();
s32 func_80048204();
s32 vectorToAngle();

/* Finds the nearest target entity, drops it when it is inactive, and nudges the entity's velocity sideways around it. */ void updateOrbitSteering(void *entity) {
    s16 angle;
    void *target;
    void *nearest;

    nearest = findNearestEntity(entity, 0xC9, 0x1F3, 0x1000);
    if (nearest != NULL) {
        M2C_FIELD(entity, void **, 0x54) = nearest;
    }
    target = M2C_FIELD(entity, void **, 0x54);
    if (target == NULL) {
        M2C_FIELD(entity, void **, 0x54) = NULL;
        return;
    }
    if (M2C_FIELD(target, s32 *, 0x80) == 0) {
        M2C_FIELD(entity, void **, 0x54) = NULL;
        return;
    }
    angle = vectorToAngle(M2C_FIELD(entity, s16 *, 0) - M2C_FIELD(target, s16 *, 0), M2C_FIELD(entity, s16 *, 2) - M2C_FIELD(target, s16 *, 2)) + 0x400;
    M2C_FIELD(entity, s32 *, 0x20) -= ((s32) (angleSin(angle) << 0x10) >> 0x11);
    M2C_FIELD(entity, s32 *, 0x24) += ((s32) (angleCos(angle) << 0x10) >> 0x11);
    func_80048204(entity, 0x10000);
}

