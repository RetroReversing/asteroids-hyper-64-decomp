#include "common.h"

/* Copies count bytes from src to dst, one byte at a time. */
void alCopy(unsigned char *src, unsigned char *dst, int count) {
    int index;

    for (index = 0; index < count; index++) {
        *dst++ = *src++;
    }
}
