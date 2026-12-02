#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u32 low; u32 unk4; u32 high; } BumpHeap;
extern BumpHeap gHeapStack;

/* Allocates size bytes (rounded up to a multiple of 4) from the low end of gHeapStack, aligned to 1 << alignShift, and moves the high end down by the same amount. Returns the aligned address. */
s32 func_80011EDC(s32 size, u8 alignShift) {
    u32 low;
    u32 high;

    size = (size + 3U) / 4 * 4;
    low = gHeapStack.low;
    high = gHeapStack.high;
    low += (1 << alignShift) - 1;
    low >>= alignShift;
    low <<= alignShift;
    high = high >> alignShift << alignShift;
    gHeapStack.low = low + size;
    gHeapStack.high = high - size;
    return low;
}

