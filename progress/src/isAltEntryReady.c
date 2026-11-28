/* identical to isEntryReady (matched), with its names changed by decompdecomp */
extern s32 sStateCounter;
extern u8 sEntryFlags[];
extern u8 sAltEntryIndex;
extern s32 sAltEntryCooldownActive;
extern u32 sAltEntryCooldownTicks;
extern u32 sCooldownLimit;

s32 isAltEntryReady(void) {
    if (sStateCounter < 2) {
        return 0;
    }
    if (sAltEntryCooldownActive != 0) {
        sAltEntryCooldownTicks++;
        if (sAltEntryCooldownTicks >= sCooldownLimit) {
            sAltEntryCooldownActive = 0;
        }
        return 0;
    }
    return sEntryFlags[sAltEntryIndex] != 0;
}
