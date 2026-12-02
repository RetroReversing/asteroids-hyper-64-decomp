#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* Returns the 16-bit byte sum of length bytes starting at data (used for header checksums). */
u16 __osSumcalc(u8* data, int length) {
    int index;
    u32 sum = 0;
    u8* cursor = data;

    for (index = 0; index < length; index++) {
        sum += *cursor++;
#if BUILD_VERSION < VERSION_J
        sum = sum & 0xFFFF;
#endif
    }

#if BUILD_VERSION >= VERSION_J
    return sum & 0xFFFF;
#else
    return sum;
#endif
}
