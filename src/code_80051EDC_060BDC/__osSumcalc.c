#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to __osSumcalc in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSumcalc in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Returns the 16-bit byte sum of length bytes starting at data (used for header checksums). */
u16 __osSumcalc(u8* data, int length) {
    int i;
    u32 sum = 0;
    u8* tmp = data;

    for (i = 0; i < length; i++) {
        sum += *tmp++;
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

