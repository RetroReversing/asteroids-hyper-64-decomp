#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* Sums the 14 halfwords at data into *sum and their one's complements into *invSum. Always returns 0. */
s32 __osIdCheckSum(u16 *data, u16 *sum, u16 *invSum) {
    char *cursor;
    u16 word;
    u32 end;

    cursor = (char *)data;
    end = (u32)cursor + 0x1C;
    *invSum = 0;
    *sum = 0;
    do {
        word = *(u16 *)cursor;
        *sum += word;
        cursor += 2;
        *invSum += ~word;
    } while ((u32)cursor < end);
    return 0;
}
