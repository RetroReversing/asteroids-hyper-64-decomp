#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern s32 D_8006DFA0;
extern u16 D_8006DFAC;
extern u8 D_8006E080[];
extern u8 D_8006EA02;
extern s32 D_8007FC90;
extern u32 D_8007FCC0;
extern u32 sCooldownLimit;
extern u32 sPadButtons[];

static inline s32 held(s32 mask) {
    return (sPadButtons[D_8006DFAC] & mask) != 0;
}

/* Returns 1 while the fire input is held, or while the recorded input table says fire; while a lock flag is set it counts down a cooldown and returns 0. */
s32 func_8001749C(void) {
    if (sStateCounter <= 0) {
        return 0;
    }
    if (D_8006DFA0 != 0) {
        if (D_8007FC90 != 0) {
            D_8007FCC0++;
            if (D_8007FCC0 >= sCooldownLimit) {
                D_8007FC90 = 0;
            }
            return 0;
        }
        return held(8);
    }
    if (D_8007FC90 != 0) {
        D_8007FCC0++;
        if (D_8007FCC0 >= sCooldownLimit) {
            D_8007FC90 = 0;
        }
        return 0;
    }
    return D_8006E080[D_8006EA02] != 0;
}
