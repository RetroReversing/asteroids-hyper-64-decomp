#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* adapted from similar verified C in isAltEntryReady in Asteroids Hyper 64 (matched), with its names changed by decompdecomp */
/* identical to isEntryReady (matched), with its names changed by decompdecomp */
extern s32 sStateCounter;
extern u8 sAltEntryFlags[];
extern u8 sAltEntrySlot;
extern s32 sAltEntryCooldown;
extern u32 sAltEntryCooldownFrames;
extern u32 sCooldownLimit;

/* Returns nonzero when the alternate entry is ready; returns 0 while the state counter is below 3 or the cooldown runs, and counts the cooldown down. */ /* Returns nonzero when the alternate entry is ready; resets the cooldown while the state counter is below 3 and counts the cooldown down afterwards. */ s32 checkAltEntryReady(void) {
    if (sStateCounter < 3) {
        return 0;
    }
    if (sAltEntryCooldown != 0) {
        sAltEntryCooldownFrames++;
        if (sAltEntryCooldownFrames >= sCooldownLimit) {
            sAltEntryCooldown = 0;
        }
        return 0;
    }
    return sAltEntryFlags[sAltEntrySlot] != 0;
}

