#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sEntryFlags[];
extern u8 sEntrySlotIndex;
extern s32 sEntryHold;

/* Returns 0 while the entry hold is set; otherwise, once the state counter is at least 2, returns whether the current slot's entry flag is set. */ s32 isEntryAvailable(void) {
    if (sEntryHold != 0) {
        return 0;
    }
    return sStateCounter >= 2 ? sEntryFlags[sEntrySlotIndex] != 0 : 0;
}

