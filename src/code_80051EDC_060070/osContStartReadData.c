#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to osContStartReadData in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char D_800FAE20[];
extern u8 D_800FAE60;
s32 osRecvMesg(s32, s32, s32);
void waitForPiAccess(void);
void sendContQueueSignal(void);
void packContReadData(void);
s32 osSiRawStartDma(s32, void *);

/* Starts a controller read: if the last PIF command was not a button read, sends the
   packed command first and waits for the reply. Then starts the PIF read DMA and
   returns its result. Holds the PIF lock for the whole sequence. */
/* Starts a controller read: if the last PIF command was not a button read, sends the packed command first and waits for the reply. Then starts the PIF read DMA and returns its result. Holds the PIF lock for the whole sequence. */ s32 osContStartReadData(s32 msgQueue)
{
    s32 result;

    waitForPiAccess();
    if (D_800FAE60 != 1) {
        packContReadData();
        osSiRawStartDma(1, D_800FAE20);
        osRecvMesg(msgQueue, 0, 1);
    }
    result = osSiRawStartDma(0, D_800FAE20);
    D_800FAE60 = 1;
    sendContQueueSignal();
    return result;
}

