#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sEntryFlags[];
extern u8 sEntryIndex;
extern s32 sEntryBlocked;

/* Returns 1 when the state counter is at least 2, the current entry's flag is set, and the entry is not blocked; otherwise 0. */ s32 canAdvanceEntry(void) {
    if (sStateCounter < 2) {
        return 0;
    }
    if (sEntryFlags[sEntryIndex] != 0 && sEntryBlocked == 0) {
        return 1;
    }
    return 0;
}

