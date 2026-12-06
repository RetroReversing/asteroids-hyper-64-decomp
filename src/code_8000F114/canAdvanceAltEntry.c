#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sAltEntryFlags[];
extern u8 sAltEntryPendingIndex;
extern s32 sEntryBlocked;

/* Returns 1 when the state counter is at least 3, the alternate entry's flag is set, and the entry is not blocked; otherwise 0. */ s32 canAdvanceAltEntry(void) {
    if (sStateCounter < 3) {
        return 0;
    }
    if (sAltEntryFlags[sAltEntryPendingIndex] != 0 && sEntryBlocked == 0) {
        return 1;
    }
    return 0;
}

