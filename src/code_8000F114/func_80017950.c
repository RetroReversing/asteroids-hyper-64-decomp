#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sEntryFlags[];
extern u8 D_8006EA0F;

s32 func_80017950(void) {
    return sStateCounter >= 2 ? sEntryFlags[D_8006EA0F] != 0 : 0;
}

