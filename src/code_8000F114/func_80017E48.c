#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80017BC4 in Asteroids Hyper 64 (matched), with its names changed by decompdecomp */
extern s32 sStateCounter;
extern u8 sThirdEntryFlags[];
extern u8 D_8006EA1F;

s32 func_80017E48(void) {
    return sStateCounter >= 4 ? sThirdEntryFlags[D_8006EA1F] != 0 : 0;
}

