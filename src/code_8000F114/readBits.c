#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* Reads numBits bits MSB-first from a byte stream, keeping the partial byte in bitBuf/bitCount between calls. */ s32 readBits(u8 **srcPtr, s32 *bitBuf, s32 *bitCount, s32 numBits) {
    s32 buf;
    s32 bitsLeft;
    s32 result;
    u8 remaining = numBits;

    result = 0;
    buf = *bitBuf;
    bitsLeft = *bitCount;
    while (1) {
        if ((u8)--remaining == 0xFF) break;
        if (bitsLeft == 0) {
            u8 *p = *srcPtr;
            bitsLeft = 8;
            buf = *p;
            *srcPtr = p + 1;
        }
        result *= 2;
        if (buf & 0x80) {
            result += 1;
        }
        buf *= 2;
        bitsLeft -= 1;
    }
    *bitBuf = buf;
    *bitCount = bitsLeft;
    return result;
}

