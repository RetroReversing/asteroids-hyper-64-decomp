#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to osPfsIsPlug in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u16 type; u8 status; u8 errno; } PfsChannelStatus;
extern u8 gNumControllers;
extern char gPfsBuffer[];
s32 osPfsRequestData(s32);
void contGetPakStatus();
void waitForPiAccess();
void sendContQueueSignal();
s32 osSiRawStartDma();
s32 osRecvMesg(s32, s32 *, s32);

/* Polls the controller pak status for every channel until all of them report
 * ready, then stores a bitmask of the channels with a pak plugged in. */
s32 osPfsIsPlug(s32 queue, u8 *pattern) {
    s32 ret;
    s32 dummy;
    s32 channel;
    s32 plugMask = 0;
    u8 bitpattern;
    PfsChannelStatus data[4];
    s32 retries = 3;
    u8 *pifRam;
    waitForPiAccess();
    pifRam = (u8*)(gPfsBuffer + 0x7E82);
    do {
        osPfsRequestData(0);
        osSiRawStartDma(1, pifRam);
        osRecvMesg(queue, &dummy, 1);
        ret = osSiRawStartDma(0, pifRam);
        osRecvMesg(queue, &dummy, 1);
        contGetPakStatus(&bitpattern, data);
        for (channel = 0; channel < gNumControllers; channel++) {
            if (!(data[channel].status & 4)) { retries--; break; }
        }
        if (channel != gNumControllers) continue;
        retries = 0;
    } while (retries > 0);
    for (channel = 0; channel < gNumControllers; channel++) {
        if (data[channel].errno == 0 && (data[channel].status & 1)) plugMask |= 1 << channel;
    }
    sendContQueueSignal();
    *pattern = plugMask;
    return ret;
}
