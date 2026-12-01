#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to packContRequestData in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to packContRequestData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char gContPifBuffer[];
extern u8 gNumControllers;

typedef struct {
    u8 b[8];
} Pkt;

/* Clears the 15 slot words in the request buffer, then writes one 8-byte request
 * packet (0xFF, 1, 3, cmd, 0xFF x4) for each controller and ends the list with 0xFE. */
/* Clears the PIF request buffer, then writes one 8-byte controller request packet per connected pad, ending the list with 0xFE. */ void __osPackRequestData(u8 command)
{
    Pkt requestPacket;
    s32 index;
    s32 *slotWord;
    Pkt *outPacket;

    index = 0xE;
    slotWord = (s32 *) (gContPifBuffer + 0x1288);
    do {
        *slotWord = 0;
        index -= 1;
        slotWord -= 1;
    } while (index >= 0);
    *(s32 *) (gContPifBuffer + 0x128C) = 1;
    outPacket = (Pkt *) (gContPifBuffer + 0x128C - 0x3C);
    requestPacket.b[0] = 0xFF;
    requestPacket.b[1] = 1;
    requestPacket.b[2] = 3;
    requestPacket.b[3] = command;
    requestPacket.b[4] = 0xFF;
    requestPacket.b[5] = 0xFF;
    requestPacket.b[6] = 0xFF;
    requestPacket.b[7] = 0xFF;
    for (index = 0; index < gNumControllers; index++) {
        *outPacket = requestPacket;
        outPacket += 1;
    }
    *(u8 *) outPacket = 0xFE;
}

