#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sEntryFlags[];
extern u8 D_8006EA0C;
extern s32 D_80072800;

s32 func_800178CC(void) {
    if (D_80072800 != 0) {
        return 0;
    }
    return sStateCounter >= 2 ? sEntryFlags[D_8006EA0C] != 0 : 0;
}

