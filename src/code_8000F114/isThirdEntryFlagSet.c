#include "common.h"

extern s32 sStateCounter;
extern u8 sThirdEntryFlags[];
extern u8 sThirdCurrentEntry;

/* Returns 1 if the third-table flag for the current entry is set; always 0 until sStateCounter reaches 4. */
s32 isThirdEntryFlagSet(void) {
    return sStateCounter >= 4 ? sThirdEntryFlags[sThirdCurrentEntry] != 0 : 0;
}
