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
M2C_UNK doNothingCallbackAZ(M2C_UNK);                     /* extern */

/* Releases an entity; if its 0x6C flag is clear, first clones its state into a newly allocated replacement entity. */ void replaceEntityOnRelease(void *entity) {
    void *replacement;

    if (M2C_FIELD(entity, u8 *, 0x6C) == 0) {
        replacement = allocEntity();
        if (replacement != NULL) {
            M2C_FIELD(replacement, s32 *, 0x80) = (s32) M2C_FIELD(entity, s32 *, 0x80);
            M2C_FIELD(replacement, u16 *, 0x66) = (u16) M2C_FIELD(entity, u16 *, 0x66);
            M2C_FIELD(replacement, u8 *, 0x7C) = (u8) M2C_FIELD(entity, u8 *, 0x7C);
            M2C_FIELD(replacement, u8 *, 0x7D) = (u8) M2C_FIELD(entity, u8 *, 0x7D);
            M2C_FIELD(replacement, u8 *, 0x7E) = (u8) M2C_FIELD(entity, u8 *, 0x7E);
            M2C_FIELD(replacement, s32 *, 0x5C) = (s32) M2C_FIELD(entity, s32 *, 0x5C);
            M2C_FIELD(replacement, u8 *, 0x6C) = (u8) M2C_FIELD(entity, u8 *, 0x6C);
        }
    }
    doNothingCallbackAZ(3);
    releaseEntity(entity);
}

