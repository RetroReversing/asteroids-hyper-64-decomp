#include "common.h"

s32 readBits(u8 **arg0, s32 *arg1, s32 *arg2, s32 arg3) {
    s32 bits;
    s32 count;
    s32 result;
    u8 n = arg3;

    result = 0;
    bits = *arg1;
    count = *arg2;
    while (1) {
        if ((u8)--n == 0xFF) break;
        if (count == 0) {
            u8 *p = *arg0;
            count = 8;
            bits = *p;
            *arg0 = p + 1;
        }
        result *= 2;
        if (bits & 0x80) {
            result += 1;
        }
        bits *= 2;
        count -= 1;
    }
    *arg1 = bits;
    *arg2 = count;
    return result;
}
