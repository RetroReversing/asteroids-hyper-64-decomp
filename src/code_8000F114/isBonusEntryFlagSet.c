#include "common.h"

extern s32 sStateCounter;
extern u8 sEntryFlags[];
extern u8 D_8006EA0D;

/* Returns 1 when the current bonus entry's flag is set. Only checks the flag once sStateCounter is at least 2; otherwise returns 0. */
s32 isBonusEntryFlagSet(void) {
    return sStateCounter >= 2 ? sEntryFlags[D_8006EA0D] != 0 : 0;
}
