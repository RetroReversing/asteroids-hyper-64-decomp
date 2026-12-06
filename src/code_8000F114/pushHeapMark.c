#include "common.h"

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

/* Pushes the current heap top onto the gHeapStack mark stack so a later pop can free back to it. */ void pushHeapMark(void) {
    gHeapStack.marks[gHeapStack.depth++] = gHeapStack.top;
}
