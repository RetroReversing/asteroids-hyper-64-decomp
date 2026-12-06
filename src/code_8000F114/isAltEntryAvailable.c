#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sAltEntryFlags[];
extern u8 sAltEntrySlotIndex;
extern s32 sEntryHold;

/* Returns 0 while the entry hold is set; otherwise, once the state counter is at least 3, returns whether the current alternate slot's entry flag is set. */ s32 isAltEntryAvailable(void) {
    if (sEntryHold != 0) {
        return 0;
    }
    return sStateCounter >= 3 ? sAltEntryFlags[sAltEntrySlotIndex] != 0 : 0;
}

