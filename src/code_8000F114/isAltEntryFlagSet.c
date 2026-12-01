#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sAltEntryFlags[];
extern u8 sAltCurrentEntry;

/* Returns 1 if the alternate-table flag for the current entry is set; always 0 until sStateCounter reaches 3. */
s32 isAltEntryFlagSet(void) {
    return sStateCounter >= 3 ? sAltEntryFlags[sAltCurrentEntry] != 0 : 0;
}
