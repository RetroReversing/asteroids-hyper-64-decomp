#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sThirdEntryFlags[];
extern u8 D_8006EA1C;
extern s32 D_80072800;

s32 func_80017DC4(void) {
    if (D_80072800 != 0) {
        return 0;
    }
    return sStateCounter >= 4 ? sThirdEntryFlags[D_8006EA1C] != 0 : 0;
}

