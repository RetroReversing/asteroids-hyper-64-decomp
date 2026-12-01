#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u32 start; u32 end; u32 size; u8 unkC; u8 unkD; u8 unkE; } Region;
extern s32 D_800F9060;
extern Region D_800F9068;

void func_80011E10(s32 arg0) {
    u32 size;

    size = 0x3FFC00 - arg0;
    D_800F9068.unkD = 0;
    D_800F9060 = arg0;
    D_800F9068.start = arg0;
    D_800F9068.size = size;
    D_800F9068.start = ((D_800F9068.start + 0x3F) >> 6) << 6;
    D_800F9068.size = (D_800F9068.size >> 6) << 6;
    D_800F9068.unkC = 0;
    D_800F9068.unkE = 0;
    D_800F9068.end = D_800F9068.start + D_800F9068.size;
}

