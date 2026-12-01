#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to __osPfsGetOneChannelData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern u8 gPfsBuffer[];

/* Reads the 6-byte status entry for one channel from the controller-pak buffer at gPfsBuffer+0x7E82. It stores the channel's flag in out[3]; when the flag is 0 it also copies the 16-bit value and the trailing byte into out. */
/* Reads the 6-byte status entry for one channel from gPfsBuffer+0x7E82, stores its flag in status[3], and copies the value and trailing byte when the flag is 0. */ void __osPfsGetOneChannelData(s32 channelIndex, u8 *status) {
    struct { u8 b[6]; } entry;
    u8 *entryPtr;
    s32 index;
    u8 channelFlag;

    entryPtr = gPfsBuffer + 0x7E82;
    for (index = 0; index < channelIndex; index++) {
        entryPtr++;
    }
    entry = *(typeof(entry) *)entryPtr;
    channelFlag = (entry.b[1] & 0xC0) >> 4;
    status[3] = channelFlag;
    if (channelFlag == 0) {
        *(s16 *)status = (s16)(entry.b[3] | (entry.b[4] << 8));
        status[2] = entry.b[5];
    }
}

