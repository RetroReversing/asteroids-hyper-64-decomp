#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sThirdEntryFlags[];
extern u8 sThirdEntrySlotIndex;
extern s32 sEntryHold;

/* Returns 0 while the entry hold is set; otherwise, once the state counter is at least 4, returns whether the current third-entry flag is set. */ s32 isThirdEntryAvailable(void) {
    if (sEntryHold != 0) {
        return 0;
    }
    return sStateCounter >= 4 ? sThirdEntryFlags[sThirdEntrySlotIndex] != 0 : 0;
}

