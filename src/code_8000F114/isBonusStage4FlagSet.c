#include "common.h"

extern s32 sStateCounter;
extern u8 sThirdEntryFlags[];
extern u8 D_8006EA1D;

/* Returns 1 when the flag for bonus stage 4 is set. Only checks the flag once sStateCounter is at least 4; otherwise returns 0. */
s32 isBonusStage4FlagSet(void) {
    return sStateCounter >= 4 ? sThirdEntryFlags[D_8006EA1D] != 0 : 0;
}
