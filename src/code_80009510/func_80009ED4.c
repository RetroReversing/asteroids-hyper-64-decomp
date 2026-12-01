#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80300CF4 in All Star Baseball 99 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8000C394 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* identical to piFillBytes in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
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
void storeWord(u8 *, u32);
void storeByteAt(u8 *, u8);

/* Fills n bytes at dst with value c. Unaligned head and tail bytes go through
 * storeByteAt; the aligned middle is written a word at a time with storeWord. */
/* Fills remaining bytes at dest with fillByte: unaligned head and tail bytes go through storeByteAt, the aligned middle a word at a time via storeWord. */ void func_80009ED4(u8 *dest, u8 fillByte, u32 remaining) {
    u32 fillWord;

    while (remaining != 0 && ((u32) dest & 3) != 0) {
        storeByteAt(dest++, fillByte & 0xFF);
        remaining--;
    }
    if (remaining >= 4) {
        {u32 byteValue = fillByte & 0xFF;
        fillWord = (byteValue << 24) | (byteValue << 16) | (byteValue << 8) | byteValue;}
        do {
            storeWord(dest, fillWord);
            remaining -= 4;
            dest += 4;
        } while (remaining >= 4);
    }
    while (remaining != 0) {
        storeByteAt(dest++, fillByte & 0xFF);
        remaining--;
    }
}
