#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sThirdEntryFlags[];
extern u8 D_8006EA1A;
extern s32 D_8007FCB4;
extern u32 D_8007FCE4;
extern u32 sCooldownLimit;

s32 func_80017D4C(void) {
    if (sStateCounter < 4) {
        D_8007FCB4 = 0;
        return 0;
    }
    if (D_8007FCB4 != 0) {
        D_8007FCE4++;
        if (D_8007FCE4 >= sCooldownLimit) {
            D_8007FCB4 = 0;
        }
        return 0;
    }
    return sThirdEntryFlags[D_8006EA1A] != 0;
}

