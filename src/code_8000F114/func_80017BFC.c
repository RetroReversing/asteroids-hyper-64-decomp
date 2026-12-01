#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sAltEntryFlags[];
extern u8 D_8006EA16;
extern s32 D_8007FCB0;

s32 func_80017BFC(void) {
    if (sStateCounter < 3) {
        return 0;
    }
    if (D_8007FCB0 != 0) {
        D_8007FCB0 = 0;
        return 1;
    }
    return sAltEntryFlags[D_8006EA16] != 0;
}

