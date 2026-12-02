#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* Fills count bytes starting at dst with value (the low byte) and returns dst. */ void *memSet(void *dst, s32 value, u32 count) {
    u8 frame[8];
    s8 *cursor = dst;

    while (count-- != 0) {
        *cursor++ = value;
    }
    return dst;
}

