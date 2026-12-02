#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* Compares two zero-terminated strings like strcmp: returns the byte difference at the first mismatch, or 0 if they are equal. */
s32 func_80058D20(u8 *str1, u8 *str2) {
    u8 ch2;
    s32 ch1;
    u8 *p1;
    u8 *p2;
    s32 raw1;

    p1 = str1;
    p2 = str2;
nextChar:
    raw1 = *p1;
    p1 += 1;
    ch1 = raw1 & 0xFF;
    ch2 = *p2;
    p2 += 1;
    if (ch1 != ch2) {
        return ch1 - ch2;
    }
    if (raw1 == 0) {
        return 0;
    }
    do { goto nextChar; } while (0);
}
