#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sThirdEntryFlags[];
extern u8 D_8006EA18;
extern s32 D_80075D70;

s32 func_80017C4C(void) {
    if (sStateCounter < 4) {
        return 0;
    }
    if (sThirdEntryFlags[D_8006EA18] != 0 && D_80075D70 == 0) {
        return 1;
    }
    return 0;
}

