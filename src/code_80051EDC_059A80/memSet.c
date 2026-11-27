#include "common_local_source_103079215944.h"

void *memSet(void *dst, s32 c, u32 n) {
    u8 frame[8];
    s8 *p = dst;

    while (n-- != 0) {
        *p++ = c;
    }
    return dst;
}
