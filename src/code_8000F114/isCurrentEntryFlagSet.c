#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sEntryFlags[];
extern u8 sCurrentEntry;

/* Returns 1 if the flag for the current entry is set; always 0 until sStateCounter reaches 2. */
s32 isCurrentEntryFlagSet(void) {
    return sStateCounter >= 2 ? sEntryFlags[sCurrentEntry] != 0 : 0;
}
