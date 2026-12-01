#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* adapted from similar verified C in Fwave in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Reads a variable-length 7-bit / 15-bit encoded value from `src` and stores it
 * into the 16-bit field at `dst + 0xA6`. Returns the advanced `src` pointer. */
u8 *func_80067C9C(u8 *dst, u8 *src) {
    u32 val;
    u32 byte2;

    val = *src++;
    if (val & 0x80) {
        byte2 = *src++;
        val = byte2 | ((val & 0x7F) << 8);
    }
    *(s16 *)(dst + 174) = val;
    return src;
}

