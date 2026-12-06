#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern s32 sSlotLocked;
extern s32 D_8006DFA0;
extern u16 sPadIndex;
extern u8 D_8006E080[];
extern u8 D_8006EA06;
extern s32 sActionPressPending;
extern u32 sPadButtons[];

/* Returns 1 when the action input fired this frame: a pending press is consumed, otherwise pad A (or the sound-table flag in attract mode) decides. Returns 0 while the state counter is idle or the game is paused. */ s32 checkActionPressed(void) {
    if (sStateCounter <= 0 || sSlotLocked != 0) {
        return 0;
    }
    if (D_8006DFA0 != 0) {
        if (sActionPressPending != 0) {
            sActionPressPending = 0;
            return 1;
        }
        return (sPadButtons[sPadIndex] & 0x80) != 0;
    }
    if (sActionPressPending != 0) {
        sActionPressPending = 0;
        return 1;
    }
    return D_8006E080[D_8006EA06] != 0;
}

