u64 osGetTime(void);
extern u64 sPrevTimeStamp;
extern u64 sElapsedTime;
extern u64 sTimeStamp;
extern s32 sSlotLocked;

/* Samples the OS clock once per frame and adds the frame time to sElapsedTime while the level clock is running. Returns 1 when the slot is locked, otherwise 2. */ s32 updateLevelClock(void) {
    sPrevTimeStamp = sTimeStamp;
    sTimeStamp = (osGetTime() * 64) / 3;
    if (sPrevTimeStamp != 0) {
        sElapsedTime += sTimeStamp - sPrevTimeStamp;
    }
    if (sSlotLocked != 0) {
        return 1;
    }
    return 2;
}
