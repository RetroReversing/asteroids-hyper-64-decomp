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

/* For each u16 in values, clears bit 0 and sets it again when the rest of the value is non-zero. */ void updateU16FlagBits(u16 *values, u32 count) {
    char *cursor;
    s32 masked;
    u16 flagged;
    u32 i;

    cursor = values;
    i = 0;
    if (count != 0) {
        do {
            masked = *(u16 *)cursor & ~1;
            flagged = masked;
            if (masked != 0) {
                flagged = masked | 1;
            }
            *(u16 *)cursor = flagged;
            i += 1;
            cursor += 2;
        } while (i < count);
    }
}

