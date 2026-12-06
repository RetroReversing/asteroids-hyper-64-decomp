#include "common.h"

extern s32 sStateCounter;
extern u8 sThirdEntryFlags[];
extern u8 D_8006EA1F;

/* Returns 1 when the second bonus stage 4 flag is set. Only checks the flag once sStateCounter is at least 4; otherwise returns 0. */
s32 isBonusStage4AltFlagSet(void) {
    return sStateCounter >= 4 ? sThirdEntryFlags[D_8006EA1F] != 0 : 0;
}
