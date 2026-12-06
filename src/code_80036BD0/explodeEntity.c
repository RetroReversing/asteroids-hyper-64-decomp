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

void *allocEntity();                              /* extern */
M2C_UNK releaseEntity(void *);                      /* extern */
s32 nextRandom();                                /* extern */

/* When the entity has no pending spawn, spawns a fragment (type 0x1F4) that keeps its variant or picks one at random, then releases the entity. */ void explodeEntity(void *entity) {
    s32 variant;
    void *fragment;

    if (M2C_FIELD(entity, s32 *, 0x40) == 0) {
        fragment = allocEntity();
        if (fragment != NULL) {
            M2C_FIELD(fragment, s32 *, 0x80) = 0x1F4;
            variant = M2C_FIELD(entity, s32 *, 0x3C);
            if (variant & 0x80) {
                M2C_FIELD(fragment, s32 *, 0x3C) = variant;
            } else {
                M2C_FIELD(fragment, s32 *, 0x3C) = (s32) (nextRandom() % 5);
            }
            M2C_FIELD(fragment, s32 *, 0x38) = (s32) M2C_FIELD(entity, s32 *, 0x40);
            M2C_FIELD(fragment, s32 *, 0x44) = (s32) M2C_FIELD(entity, s32 *, 0x44);
        }
    }
    releaseEntity(entity);
}

