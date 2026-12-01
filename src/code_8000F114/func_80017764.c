#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sEntryFlags[];
extern u8 D_8006EA08;
extern s32 D_80075D70;

s32 func_80017764(void) {
    if (sStateCounter < 2) {
        return 0;
    }
    if (sEntryFlags[D_8006EA08] != 0 && D_80075D70 == 0) {
        return 1;
    }
    return 0;
}

