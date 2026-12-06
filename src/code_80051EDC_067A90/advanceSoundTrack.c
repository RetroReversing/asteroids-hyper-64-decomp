#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_8008ED20 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* Advances a sound track's clock and reads its sequence bytes (duration and value pairs) until the clock catches up to the target time. */ void advanceSoundTrack(void *track)
{
    s8 *rec = track;
    u16 waitTicks;
    u8 *p;
    u8 byte;
    u16 hiByte;

    do {
        *(s32 *)(rec + 0x14) = *(s32 *)(rec + 0x14) + 0x100;
        waitTicks = *(u16 *)(rec + 0xA2) - 1;
        *(u16 *)(rec + 0xA2) = waitTicks;
        if (waitTicks == 0) {
            byte = *(*(u8 **)(rec + 0x38))++;
            if (byte >= 0x80) {
                *(u8 *)(rec + 0xBC) = byte & 0x7F;
                byte = *(*(u8 **)(rec + 0x38))++;
                if (byte >= 0x80) {
                    hiByte = (byte & 0x7F) << 8;
                    *(u16 *)(rec + 0xA2) = hiByte;
                    *(u16 *)(rec + 0xA2) += *(*(u8 **)(rec + 0x38))++ + 2;
                } else {
                    *(u16 *)(rec + 0xA2) = byte + 2;
                }
            } else {
                *(u8 *)(rec + 0xBC) = byte;
                *(u16 *)(rec + 0xA2) = 1;
            }
        }
    } while (*(s32 *)(rec + 0x14) - *(s32 *)(rec + 0xC) < 0);
}

