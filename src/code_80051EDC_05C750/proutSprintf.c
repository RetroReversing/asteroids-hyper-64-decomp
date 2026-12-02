#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* Copies count bytes from src to dst, as sprintf's output callback does, and returns the position just past them. */
char *proutSprintf(char *dst, const void *src, unsigned int count) {
    copyBytes(dst, src, count);
    return dst + count;
}
