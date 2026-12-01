#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 readBits();

/* Decodes an LZ back-reference distance: a short bit prefix picks the high bits, then one literal byte supplies the low 8 bits. */ s32 readLzDistance(u8 **streamPtr, s32 bitBuf, s32 bitCount) {
    s32 distance;
    u8 *src;
    s32 lowByte;

    distance = 0;
    if (readBits(streamPtr, bitBuf, bitCount, (u8 **)1) != 0) {
        do { distance = readBits(streamPtr, bitBuf, bitCount, 1); } while (0);
        if (readBits(streamPtr, bitBuf, bitCount, 1) != 0) {
            do { do { do { distance = ((distance * 2) + readBits(streamPtr, bitBuf, bitCount, 1)) | 4; } while (0); } while (0); } while (0);
            if (readBits(streamPtr, bitBuf, bitCount, 1) == 0) {
                do { do { do { distance = (distance * 2) + readBits(streamPtr, bitBuf, bitCount, 1); } while (0); } while (0); } while (0);
            }
        } else if (distance == 0) {
            do { do { do { distance = readBits(streamPtr, bitBuf, bitCount, 1) + 2; } while (0); } while (0); } while (0);
        }
    }
    src = *streamPtr;
    lowByte = *src;
    *streamPtr = src + 1;
    return (distance << 8) + lowByte + 1;
}

