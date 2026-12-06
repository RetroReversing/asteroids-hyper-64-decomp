#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern s32 sSlotLocked;
extern s32 D_8006DFA0;
extern u16 sPadIndex;
extern u8 D_8006E080[];
extern u8 D_8006EA05;
extern u32 sPadButtons[];

static inline s32 held(s32 mask) {
    return (sPadButtons[sPadIndex] & mask) != 0;
}
/* Returns non-zero while player 1 is holding the bonus chain input; always 0 while the game state counter is idle or the chain lock is set. */ s32 isChainInputP1(void) {
    if (sStateCounter <= 0 || sSlotLocked != 0) {
        return 0;
    }
    if (D_8006DFA0 != 0) {
        return held(0x20);
    }
    return D_8006E080[D_8006EA05] != 0;
}

