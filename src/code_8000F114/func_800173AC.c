#include "common.h"

extern s32 sStateCounter;
extern s32 D_8006DFA0;
extern u16 D_8006DFAC;
extern u8 D_8006E080[];
extern u8 D_8006EA03;
extern u8 D_80071750;
extern s32 D_8007FC94;
extern u32 D_8007FCC4;
extern u32 sCooldownLimit;
extern u32 D_800F1100[];

static inline s32 held(s32 mask) {
    return (D_800F1100[D_8006DFAC] & mask) != 0;
}
s32 func_800173AC(void) {
    if (sStateCounter <= 0) {
        return 0;
    }
    if (D_8006DFA0 != 0) {
        if (D_8007FC94 != 0) {
            D_8007FCC4++;
            if (D_8007FCC4 >= sCooldownLimit) {
                D_8007FC94 = 0;
            }
            return 0;
        }
        return held(4);
    }
    if (D_8007FC94 != 0) {
        D_8007FCC4++;
        if (D_8007FCC4 >= sCooldownLimit) {
            D_8007FC94 = 0;
        }
        return 0;
    }
    if (D_8006E080[D_8006EA03] != 0) {
        D_80071750 = 1;
        return 1;
    }
    D_80071750 = 0;
    return 0;
}
