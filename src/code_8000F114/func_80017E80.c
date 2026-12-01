#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sThirdEntryFlags[];
extern u8 D_8006EA1E;
extern s32 D_8007FCBC;

s32 func_80017E80(void) {
    if (sStateCounter < 4) {
        D_8007FCBC = 0;
        return 0;
    }
    if (D_8007FCBC != 0) {
        D_8007FCBC = 0;
        return 1;
    }
    return sThirdEntryFlags[D_8006EA1E] != 0;
}

