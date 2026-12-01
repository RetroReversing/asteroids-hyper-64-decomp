#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sThirdEntryFlags[];
extern u8 D_8006EA1D;

s32 func_80017E10(void) {
    return sStateCounter >= 4 ? sThirdEntryFlags[D_8006EA1D] != 0 : 0;
}

