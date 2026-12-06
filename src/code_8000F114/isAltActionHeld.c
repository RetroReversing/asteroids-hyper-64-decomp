#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern s32 D_8006DFA0;
extern u16 sPadIndex;
extern u8 D_8006E080[];
extern u8 D_8006EA04;
extern s32 sEntryHold;
extern u32 sPadButtons[];

static inline s32 held(s32 mask) {
    return (sPadButtons[sPadIndex] & mask) != 0;
}
/* Returns nonzero while the alternate action button (R) is held for the current player, using pad input or the per-player flag array as isActionHeld does; returns 0 when sEntryHold is set. */ s32 isAltActionHeld(void) {
    if (sEntryHold != 0) {
        return 0;
    }
    if (D_8006DFA0 != 0) {
        return held(0x10);
    }
    return sStateCounter > 0 ? D_8006E080[D_8006EA04] != 0 : 0;
}

