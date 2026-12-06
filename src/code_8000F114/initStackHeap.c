#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    u32 top;
    u32 end;
    u32 size;
    u8 unkC;
    u8 markDepth;
    u8 unkE;
    u8 unkF;
    s32 marks[1];
} HeapStack;

extern s32 gHeapStart;
extern HeapStack gHeapStack;

/* Sets up the stack heap from heapStart up to the fixed limit 0x3FFC00: top and size are aligned to 64 bytes and the mark stack is cleared. */
void initStackHeap(s32 heapStart) {
    u32 size;

    size = 0x3FFC00 - heapStart;
    gHeapStack.markDepth = 0;
    gHeapStart = heapStart;
    gHeapStack.top = heapStart;
    gHeapStack.size = size;
    gHeapStack.top = ((gHeapStack.top + 0x3F) >> 6) << 6;
    gHeapStack.size = (gHeapStack.size >> 6) << 6;
    gHeapStack.unkC = 0;
    gHeapStack.unkE = 0;
    gHeapStack.end = gHeapStack.top + gHeapStack.size;
}

