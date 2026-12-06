#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sAltEntryFlags[];
extern u8 D_8006EA17;

/* Returns 1 when the second bonus stage 3 flag is set. Only checks the flag once sStateCounter is at least 3; otherwise returns 0. */
s32 isBonusStage3AltFlagSet(void) {
    return sStateCounter >= 3 ? sAltEntryFlags[D_8006EA17] != 0 : 0;
}
