#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sThirdEntryFlags[];
extern u8 sThirdEntryIndex;
extern s32 sThirdEntryCooldown;
extern u32 sThirdEntryCooldownFrames;
extern u32 sCooldownLimit;

/* Returns nonzero when the third entry is ready; resets the cooldown while the state counter is below 4 and counts the cooldown down afterwards. */ s32 checkThirdEntryReady(void) {
    if (sStateCounter < 4) {
        sThirdEntryCooldown = 0;
        return 0;
    }
    if (sThirdEntryCooldown != 0) {
        sThirdEntryCooldownFrames++;
        if (sThirdEntryCooldownFrames >= sCooldownLimit) {
            sThirdEntryCooldown = 0;
        }
        return 0;
    }
    return sThirdEntryFlags[sThirdEntryIndex] != 0;
}

