#include "common.h"

/* Returns the number of bytes before the NUL terminator in str. */ s32 stringLength(u8 *str) {
    s32 len;
    for (len = 0; *str++; len++) {
    }
    return len;
}
