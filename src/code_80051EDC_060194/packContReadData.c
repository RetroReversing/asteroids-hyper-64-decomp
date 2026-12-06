#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to packContReadData in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to packContReadData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char gContPifBuffer[];
extern u8 gNumControllers;

typedef struct {
    u8 b[6];
    s8 tail[2];
} Buf8;

/* Clears the 15 slot words at the request buffer, then writes one 8-byte read-request
 * packet (0xFF, 1, 4, 1, 0xFFFF, 0xFF, 0xFF) for each controller and ends the list with 0xFE. */
/* Clears the PIF request buffer, then writes one 8-byte controller read-request packet per connected pad, ending the list with 0xFE. */ void packContReadData(void)
{
    Buf8 readPacket;
    register s32 index;
    s32 unused;
    s32 *slotWord;
    u8 *outPacket;
    u8 count;

    outPacket = (u8 *)(gContPifBuffer + 0x1250);
    index = 0xE;
    slotWord = (s32 *)(outPacket + 0x38);
    do {
        *slotWord = 0;
        index -= 1;
        slotWord -= 1;
    } while (index >= 0);

    count = gNumControllers;
    unused = 0;
    *(s32 *)(gContPifBuffer + 0x128C) = 1;

    readPacket.b[0] = 0xFF;
    readPacket.b[1] = 1;
    readPacket.b[2] = 4;
    *(u16 *)&readPacket.b[4] = 0xFFFF;
    readPacket.b[3] = 1;
    readPacket.tail[0] = -1;
    readPacket.tail[1] = -1;

    for (index = 0; index < gNumControllers; index++) {
        *(Buf8 *)outPacket = readPacket;
        outPacket += 8;
    }
    *outPacket = 0xFE;
}

