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

s32 memSet();

/* Releases an entity: clears the back-link on each of its children, unlinks it from its parent, and zeroes its 0x88-byte record. */ void releaseEntity(void *entity) {
    void *parent;
    void *child;

    if (entity != NULL) {
        child = entity;
        if (M2C_FIELD(entity, s32 *, 0x48) != 0) {
            do {
                child = M2C_FIELD(child, void **, 0x48);
                M2C_FIELD(child, s32 *, 0x80) = 0;
            } while (M2C_FIELD(child, s32 *, 0x48) != 0);
        }
        parent = M2C_FIELD(entity, void **, 0x4C);
        if (parent != NULL) {
            M2C_FIELD(parent, s32 *, 0x48) = 0;
        }
        memSet(entity, 0, 0x88);
    }
}

