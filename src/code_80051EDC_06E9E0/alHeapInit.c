#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to alHeapInit in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B1D60 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

/* Initialises an ALHeap: aligns base up to 16 bytes, sets the current pointer to the aligned start, stores the length, and clears the count. */ void alHeapInit(void *heap, s32 base, s32 len) {
    s32 alignPad;

    alignPad = 0x10 - (base & 0xF);
    if (alignPad != 0x10) {
        M2C_FIELD(heap, s32 *, 0) = (s32) (base + alignPad);
    } else {
        M2C_FIELD(heap, s32 *, 0) = base;
    }
    M2C_FIELD(heap, s32 *, 8) = len;
    M2C_FIELD(heap, s32 *, 0xC) = 0;
    M2C_FIELD(heap, s32 *, 4) = (s32) M2C_FIELD(heap, s32 *, 0);
}

