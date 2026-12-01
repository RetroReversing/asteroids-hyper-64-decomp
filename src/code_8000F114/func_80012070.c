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

M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osInvalDCache(s32, s32);                    /* extern */
M2C_UNK osPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, M2C_UNK *); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */

/* DMAs byteCount bytes from ROM romStart to RAM ramStart in chunks of at most 16 KB, waiting for each transfer to finish. */ void func_80012070(s32 romStart, s32 ramStart, s32 byteCount) {
    u8 queue[0x18];
    u8 ioMsg[0x18];
    u8 msgBuf[0x8];
    s32 chunkSize;
    s32 remaining;
    s32 ramPos;
    s32 romPos;

    remaining = byteCount;
    romPos = romStart;
    ramPos = ramStart;
    osCreateMesgQueue(queue, msgBuf, 8);
    if (remaining != 0) {
        do {
            chunkSize = remaining;
            if (remaining >= 0x4001) {
                chunkSize = 0x4000;
            }
            osInvalDCache(ramPos, chunkSize);
            osPiStartDma(ioMsg, 0, 0, romPos, ramPos, chunkSize, queue);
            osRecvMesg(queue, 0, 1);
            romPos += chunkSize;
            remaining -= chunkSize;
            ramPos += chunkSize;
        } while (remaining != 0);
    }
}

