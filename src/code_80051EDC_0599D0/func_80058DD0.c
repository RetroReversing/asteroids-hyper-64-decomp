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

/* Appends the NUL-terminated string src to dest and returns dest. */ u8 *func_80058DD0(u8 *dest, u8 *src) {
    u8 *srcCursor;
    u8 *destCursor;

    srcCursor = src;
    destCursor = dest;
    if (*dest != 0) {
        do {
            destCursor += 1;
        } while (*destCursor != 0);
    }
    while (*srcCursor != 0) {
        *destCursor = *srcCursor;
        srcCursor += 1;
        destCursor += 1;
    }
    *destCursor = 0;
    return dest;
}

