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

M2C_UNK stopSoundEffect(M2C_UNK);                     /* extern */
M2C_UNK releaseEntity(void *);                      /* extern */
M2C_UNK doNothingCallbackAZ(M2C_UNK);                     /* extern */

/* Stops the entity's looping sound if it has no owner, notifies doNothingCallbackAZ, then frees the entity. */
void despawnEntity(void *entity) {
    if (M2C_FIELD(entity, s32 *, 0x3C) == 0) {
        stopSoundEffect(0x2C);
    }
    doNothingCallbackAZ(3);
    releaseEntity(entity);
}
