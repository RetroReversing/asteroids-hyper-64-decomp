#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sAltEntryFlags[];
extern u8 D_8006EA15;

/* Returns 1 when the flag for bonus stage 3 is set. Only checks the flag once sStateCounter is at least 3; otherwise returns 0. */
s32 isBonusStage3FlagSet(void) {
    return sStateCounter >= 3 ? sAltEntryFlags[D_8006EA15] != 0 : 0;
}
