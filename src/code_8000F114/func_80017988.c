#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sEntryFlags[];
extern u8 D_8006EA0E;
extern s32 D_8007FCA4;

s32 func_80017988(void) {
    if (sStateCounter < 2) {
        return 0;
    }
    if (D_8007FCA4 != 0) {
        D_8007FCA4 = 0;
        return 1;
    }
    return sEntryFlags[D_8006EA0E] != 0;
}

