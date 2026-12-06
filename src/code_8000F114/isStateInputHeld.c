#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern s32 D_8006DFA0;
extern u16 sPadIndex;
extern u32 sPadButtons[];
extern u8 D_8006E080[];
extern u8 D_8006EA07;
static inline s32 held(s32 mask) {
    return (sPadButtons[sPadIndex] & mask) != 0;
}
/* Returns whether the current state's input is active: while the state counter is running, either the held-button check (flag set) or a per-state table flag. */ s32 isStateInputHeld(void) {
    if (sStateCounter <= 0) {
        return 0;
    }
    if (D_8006DFA0 != 0) {
        return held(0x40);
    }
    return D_8006E080[D_8006EA07] != 0;
}

