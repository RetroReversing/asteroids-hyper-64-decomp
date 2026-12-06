#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sAltEntryFlags[];
extern u8 sAltEntryPendingSlot;
extern s32 sAltEntryPendingFlag;

/* Once the state counter is at least 3, returns 1 and clears a pending one-shot flag if it is set; otherwise returns whether the pending alternate entry's flag is set. */ s32 consumeAltEntryReady(void) {
    if (sStateCounter < 3) {
        return 0;
    }
    if (sAltEntryPendingFlag != 0) {
        sAltEntryPendingFlag = 0;
        return 1;
    }
    return sAltEntryFlags[sAltEntryPendingSlot] != 0;
}

