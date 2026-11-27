#include "common.h"

extern s32 sStateCounter;
extern u8 sEntryFlags[];
extern u8 D_8006EA0B;
extern s32 D_8007FCA0;
extern u32 D_8007FCD0;
extern u32 sCooldownLimit;

s32 func_800177EC(void) {
    if (sStateCounter < 2) {
        return 0;
    }
    if (D_8007FCA0 != 0) {
        D_8007FCD0++;
        if (D_8007FCD0 >= sCooldownLimit) {
            D_8007FCA0 = 0;
        }
        return 0;
    }
    return sEntryFlags[D_8006EA0B] != 0;
}
