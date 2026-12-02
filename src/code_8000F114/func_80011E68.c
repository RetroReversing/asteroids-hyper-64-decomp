#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    s32 top;
    s32 unk4;
    s32 free;
    u8 unkC;
    u8 depth;
    u16 unkE;
    s32 marks[1];
} HeapState80011E68;

extern HeapState80011E68 gHeapStack;

/* Pushes the current heap top onto the gHeapStack mark stack so a later pop can free back to it. */ void func_80011E68(void) {
    gHeapStack.marks[gHeapStack.depth++] = gHeapStack.top;
}

