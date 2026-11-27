#include "common.h"

/* identical to osPfsIsPlug in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u16 type; u8 status; u8 errno; } PfsChannelStatus;
extern u8 D_800FAE1C;
extern char D_800F301E[];
s32 __osPfsRequestData(s32);
void func_8005B7E0();
void func_8005B524();
void func_8005B590();
s32 __osSiRawStartDma();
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
    func_8005B524();
    pifRam = (u8*)(D_800F301E + 0x7E82);
    do {
        __osPfsRequestData(0);
        __osSiRawStartDma(1, pifRam);
        osRecvMesg(queue, &dummy, 1);
        ret = __osSiRawStartDma(0, pifRam);
        osRecvMesg(queue, &dummy, 1);
        func_8005B7E0(&bitpattern, data);
        for (channel = 0; channel < D_800FAE1C; channel++) {
            if (!(data[channel].status & 4)) { retries--; break; }
        }
        if (channel != D_800FAE1C) continue;
        retries = 0;
    } while (retries > 0);
    for (channel = 0; channel < D_800FAE1C; channel++) {
        if (data[channel].errno == 0 && (data[channel].status & 1)) plugMask |= 1 << channel;
    }
    func_8005B590();
    *pattern = plugMask;
    return ret;
}
