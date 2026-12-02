#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern s32 D_8006DFA0;
extern u16 sPadIndex;
extern u8 D_8006E080[];
extern u8 sSlotOrder;
extern s32 sEntryBlocked;
extern u32 sPadButtons[];

/* Returns nonzero while the action button is held for the current player; reads the pad when the game is in pad-input mode, otherwise the per-player flag array. */ s32 func_80017280(void) {
    if (sStateCounter <= 0) {
        return 0;
    }
    if (D_8006DFA0 != 0) {
        return (sPadButtons[sPadIndex] & 1);
    }
    if (D_8006E080[sSlotOrder] != 0 && sEntryBlocked == 0) {
        return 1;
    }
    return 0;
}

