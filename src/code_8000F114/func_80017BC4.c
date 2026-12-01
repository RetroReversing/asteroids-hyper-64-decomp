#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sAltEntryFlags[];
extern u8 D_8006EA17;

s32 func_80017BC4(void) {
    return sStateCounter >= 3 ? sAltEntryFlags[D_8006EA17] != 0 : 0;
}

