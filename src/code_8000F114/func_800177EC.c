#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern u8 sEntryFlags[];
extern u8 D_8006EA0B;
extern s32 sEntryCooldownActive;
extern u32 sEntryCooldownTicks;
extern u32 sCooldownLimit;

/* Returns 1 when the selected entry is ready to fire; while a cooldown runs, it counts ticks and returns 0. */ s32 func_800177EC(void) {
    if (sStateCounter < 2) {
        return 0;
    }
    if (sEntryCooldownActive != 0) {
        sEntryCooldownTicks++;
        if (sEntryCooldownTicks >= sCooldownLimit) {
            sEntryCooldownActive = 0;
        }
        return 0;
    }
    return sEntryFlags[D_8006EA0B] != 0;
}

