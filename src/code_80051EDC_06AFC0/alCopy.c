#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* Copies count bytes from src to dst, one byte at a time. */
void alCopy(unsigned char *src, unsigned char *dst, int count) {
    int index;

    for (index = 0; index < count; index++) {
        *dst++ = *src++;
    }
}
