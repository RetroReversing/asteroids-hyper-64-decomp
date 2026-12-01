#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sAltEntryFlags[];
extern u8 sAltTableIndex;
extern s32 sAltCooldownActive;
extern u32 sAltCooldownTimer;
extern u32 sCooldownLimit;

/* Returns 1 when the alternate-table flag for the current entry is set and no cooldown is running; a taken flag starts a cooldown that blocks polling until sCooldownLimit frames pass. */
s32 pollAltEntryCooldown(void) {
    if (sStateCounter < 3) {
        return 0;
    }
    if (sAltCooldownActive != 0) {
        sAltCooldownTimer++;
        if (sAltCooldownTimer >= sCooldownLimit) {
            sAltCooldownActive = 0;
        }
        return 0;
    }
    return sAltEntryFlags[sAltTableIndex] != 0;
}
