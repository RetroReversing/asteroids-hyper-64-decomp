#include "common.h"

/* adapted from similar verified C in func_8001785C in Asteroids Hyper 64 (matched), with its names changed by decompdecomp */
/* identical to func_800177EC (matched), with its names changed by decompdecomp */
extern s32 sStateCounter;
extern u8 sAltEntryFlags[];
extern u8 D_8006EA12;
extern s32 D_8007FCA8;
extern u32 D_8007FCD8;
extern u32 sCooldownLimit;

s32 func_80017AD0(void) {
    if (sStateCounter < 3) {
        return 0;
    }
    if (D_8007FCA8 != 0) {
        D_8007FCD8++;
        if (D_8007FCD8 >= sCooldownLimit) {
            D_8007FCA8 = 0;
        }
        return 0;
    }
    return sAltEntryFlags[D_8006EA12] != 0;
}
