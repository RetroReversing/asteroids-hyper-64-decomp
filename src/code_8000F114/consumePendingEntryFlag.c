#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sThirdEntryFlags[];
extern u8 sThirdEntryCurrent;
extern s32 sPendingEntryLatch;

/* Returns 1 if a pending entry latch was set (clearing it), or if the current third-entry flag is set; returns 0 before the state counter reaches 4 (clearing the latch then too). */ s32 consumePendingEntryFlag(void) {
    if (sStateCounter < 4) {
        sPendingEntryLatch = 0;
        return 0;
    }
    if (sPendingEntryLatch != 0) {
        sPendingEntryLatch = 0;
        return 1;
    }
    return sThirdEntryFlags[sThirdEntryCurrent] != 0;
}

