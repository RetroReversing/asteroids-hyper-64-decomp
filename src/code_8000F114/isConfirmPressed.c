#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern s32 D_8006DFA0;
extern u16 sPadIndex;
extern u8 D_8006E080[];
extern u8 D_8006EA01;
extern s32 sEntryBlocked;
extern u32 sPadButtons[];
extern u16 **D_800F2120;

static inline s32 held(s32 mask) {
    return (sPadButtons[sPadIndex] & mask) != 0;
}
/* Returns 1 when the confirm input is pressed or a pending input flag is set, 0 otherwise; returns 0 when no state is active. */ s32 isConfirmPressed(void) {
    if (sStateCounter <= 0) {
        return 0;
    }
    if (D_8006DFA0 != 0) {
        return held(2);
    }
    if ((**D_800F2120 & 0x100) && sEntryBlocked == 0) {
        return 1;
    }
    if (D_8006E080[D_8006EA01] != 0 && sEntryBlocked == 0) {
        return 1;
    }
    return 0;
}

