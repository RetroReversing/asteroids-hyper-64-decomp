#include "common.h"

extern s32 sStateCounter;
extern u8 sThirdEntryFlags[];
extern u8 sThirdEntryPendingIndex;
extern s32 sEntryBlocked;

/* Returns 1 when the state counter is at least 4, the third entry's flag is set, and the entry is not blocked; otherwise 0. */ s32 canAdvanceThirdEntry(void) {
    if (sStateCounter < 4) {
        return 0;
    }
    if (sThirdEntryFlags[sThirdEntryPendingIndex] != 0 && sEntryBlocked == 0) {
        return 1;
    }
    return 0;
}
