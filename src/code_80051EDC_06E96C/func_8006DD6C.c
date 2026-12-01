#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_80090D28 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* Copies size bytes from src to dst, handling overlapping buffers. */ void func_8006DD6C(u8 *dst, u8 *src, s32 size) {
    if (src < dst) {
        dst += size;
        src += size;
        while (--size != -1) {
            *--dst = *--src;
        }
    } else {
        while (--size != -1) {
            *dst++ = *src++;
        }
    }
}


