#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
void *memSet(void *dst, s32 c, u32 n) {
    u8 frame[8];
    s8 *p = dst;

    while (n-- != 0) {
        *p++ = c;
    }
    return dst;
}

