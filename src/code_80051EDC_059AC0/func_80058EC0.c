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

/* Copies size bytes from src to dst, one at a time, and returns dst. */ u8 *func_80058EC0(u8 *dst, u8 *src, s32 size) {
    u8 __repair_frame[8];
    s32 remaining;
    u8 *srcPtr;
    u8 *dstPtr;

    srcPtr = src;
    dstPtr = dst;
    remaining = size - 1;
    if (size != 0) {
        do {
            *dstPtr = *srcPtr;
            srcPtr += 1;
            remaining -= 1;
            dstPtr += 1;
        } while (remaining != -1);
    }
    return dst;
}

