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

extern HeapState80011E68 D_800F9068;

void func_80011E68(void) {
    D_800F9068.marks[D_800F9068.depth++] = D_800F9068.top;
}

