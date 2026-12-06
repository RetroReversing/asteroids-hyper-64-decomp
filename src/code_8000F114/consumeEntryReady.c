#include "common.h"

extern s32 sStateCounter;
extern u8 sEntryFlags[];
extern u8 sEntryPendingIndex;
extern s32 sEntryPendingFlag;

/* Once the state counter is at least 2, returns 1 and clears a pending one-shot flag if it is set; otherwise returns whether the pending entry's flag is set. */ s32 consumeEntryReady(void) {
    if (sStateCounter < 2) {
        return 0;
    }
    if (sEntryPendingFlag != 0) {
        sEntryPendingFlag = 0;
        return 1;
    }
    return sEntryFlags[sEntryPendingIndex] != 0;
}
