#include "common.h"

/* Copies count bytes from src to dst, as sprintf's output callback does, and returns the position just past them. */
char *proutSprintf(char *dst, const void *src, unsigned int count) {
    copyBytes(dst, src, count);
    return dst + count;
}
