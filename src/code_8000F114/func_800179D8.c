#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sAltEntryFlags[];
extern u8 D_8006EA10;
extern s32 D_80075D70;

s32 func_800179D8(void) {
    if (sStateCounter < 3) {
        return 0;
    }
    if (sAltEntryFlags[D_8006EA10] != 0 && D_80075D70 == 0) {
        return 1;
    }
    return 0;
}

