#include "common.h"

/* identical to func_800177EC (matched), with its names changed by decompdecomp */
extern s32 sStateCounter;
extern u8 sEntryFlags[];
extern u8 D_8006EA0A;
extern s32 D_8007FC9C;
extern u32 D_8007FCCC;
extern u32 sCooldownLimit;

s32 func_8001785C(void) {
    if (sStateCounter < 2) {
        return 0;
    }
    if (D_8007FC9C != 0) {
        D_8007FCCC++;
        if (D_8007FCCC >= sCooldownLimit) {
            D_8007FC9C = 0;
        }
        return 0;
    }
    return sEntryFlags[D_8006EA0A] != 0;
}
