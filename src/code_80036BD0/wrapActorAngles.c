#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 sSlotLocked;

/* Keeps the actor's two 16-bit angle fields inside their wrap range, using different limits when the sSlotLocked mode flag is set. */ void wrapActorAngles(void *actor) {
    s16 angleX;
    s16 angleY;
    s32 angleZ;
    s16 wrapX;
    s16 wrapY;
    u16 rawX;
    u16 rawY;
    u16 rawZ;

    if (sSlotLocked != 0) {
        if (M2C_FIELD(actor, s16 *, 0) < -0x20C0) {
            M2C_FIELD(actor, s16 *, 0) += 0x4180;
        } else if (!(M2C_FIELD(actor, s16 *, 0) < 0x20C1)) {
            M2C_FIELD(actor, s16 *, 0) -= 0x4180;
        }
        if (M2C_FIELD(actor, s16 *, 2) < -0x1BB0) {
            M2C_FIELD(actor, s16 *, 2) += 0x3760;
        } else if (M2C_FIELD(actor, s16 *, 2) >= 0x1BB1) {
            M2C_FIELD(actor, s16 *, 2) -= 0x3760;
        }
    } else {
        if (M2C_FIELD(actor, s16 *, 2) < -0x3000) {
            M2C_FIELD(actor, s16 *, 2) += 0x6000;
        } else if (!(M2C_FIELD(actor, s16 *, 2) < 0x3001)) {
            M2C_FIELD(actor, s16 *, 2) -= 0x6000;
        }
        if ((M2C_FIELD(actor, s16 *, 0) < -0x4000) || (M2C_FIELD(actor, s16 *, 0) >= 0x4001)) {
            do { M2C_FIELD(actor, s16 *, 0) -= 0x8000; } while (0);
        }
    }
}

