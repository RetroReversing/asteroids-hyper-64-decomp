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

/* Adds delta to each non-zero 32-bit entry in a table of count entries, relocating stored offsets. */ /* Adds delta to each non-zero 32-bit entry in a table of count entries, relocating stored offsets. */ /* Adds offset to each non-zero 32-bit entry in a table of count entries, relocating stored offsets. */ /* Adds offset to each non-zero 32-bit entry in a table of count entries, relocating stored offsets. */ void musAddOffsetToEntries(s32 *entries, s32 delta, s32 count) {
    u8 __repair_frame[8];
    char *entry;
    s32 value;
    s32 var_v1;

    entry = entries;
    var_v1 = 0;
    if (count > 0) {
        do {
            value = *(s32 *)entry;
            var_v1 += 1;
            if (value != 0) {
                *(s32 *)entry = value + delta;
            }
            entry += 4;
        } while (var_v1 < count);
    }
}

