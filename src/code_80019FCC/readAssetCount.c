#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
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

/* Reads the 32-bit word at offset 4 of an asset header and reverses its byte order, returning the value as a count. */
s32 readAssetCount(void *header) {
    u32 word;
    u32 hiBytes;
    u32 midBytes;

    word = M2C_FIELD(header, u32 *, 4);
    hiBytes = (((word & 0xFF) << 8) + ((word & 0xFF00) >> 8)) << 0x10;
    word >>= 0x10;
    midBytes = (word & 0xFF) << 8;
    word >>= 8;
    return hiBytes + (midBytes + word);
}
