#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sThirdEntryFlags[];
extern u8 sThirdTableIndex;
extern s32 sCooldownActive;
extern u32 sCooldownTimer;
extern u32 sCooldownLimit;

/* Returns 1 when the third-table flag for the current entry is set and no cooldown is running; a taken flag starts a cooldown that blocks polling until sCooldownLimit frames pass. */
s32 pollThirdEntryCooldown(void) {
    if (sStateCounter < 4) {
        sCooldownActive = 0;
        return 0;
    }
    if (sCooldownActive != 0) {
        sCooldownTimer++;
        if (sCooldownTimer >= sCooldownLimit) {
            sCooldownActive = 0;
        }
        return 0;
    }
    return sThirdEntryFlags[sThirdTableIndex] != 0;
}
