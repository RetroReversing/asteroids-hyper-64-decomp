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

/* Compares up to maxLen bytes of two strings, returning the first byte difference or 0 if they match up to the terminator. */ s32 compareStringN(u8 *str1, u8 *str2, s32 maxLen) {
    u8 c2;
    s32 c1;
    s32 remaining;
    u8 *p1;
    u8 *p2;
    s32 raw1;

    p1 = str1;
    p2 = str2;
    remaining = maxLen;
    for (;;) {
        remaining -= 1;
        if (remaining != -1) {
            raw1 = *p1;
            p1 += 1;
            c1 = raw1 & 0xFF;
            c2 = *p2 & 0xFF;
            p2 += 1;
            if (c1 != c2) {
                return c1 - c2;
            }
            if (raw1 == 0) {
                /* Duplicate return node #6. Try simplifying control flow for better match */
                return 0;
            }
            continue;
        }
        break;
    }
    return 0;
}

