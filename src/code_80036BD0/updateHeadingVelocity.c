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

M2C_UNK triggerSmallBurst(void *);                      /* extern */
s32 angleCos(s16);                             /* extern */
s32 angleSin(s16);                             /* extern */
M2C_UNK applyVelocity(void *);                      /* extern */
M2C_UNK wrapActorAngles(void *);                      /* extern */

/* Sets the object's x and y velocity from its angle at 0x1E, then moves it, wraps its angles and fires a small burst. */ void updateHeadingVelocity(void *obj) {
    M2C_FIELD(obj, s32 *, 0x20) = (s32) ((s32) (angleSin(M2C_FIELD(obj, s16 *, 0x1E)) << 0x10) >> 0xF);
    M2C_FIELD(obj, s32 *, 0x24) = (s32) ((s32) -((s32) (angleCos(M2C_FIELD(obj, s16 *, 0x1E)) << 0x10) >> 3) >> 0xC);
    applyVelocity(obj);
    wrapActorAngles(obj);
    triggerSmallBurst(obj);
}

