#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to __osContDataCrc in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContDataCrc in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* CRC-8 over the 32 data bytes of a controller pak block (polynomial 0x85), followed
 * by the 8 trailing bits; returns the checksum byte. */
/* CRC-8 (polynomial 0x85) over the 32 data bytes of a controller pak block, followed by 8 trailing zero bits; returns the checksum byte. */ u8 __osContDataCrc(u8 *data)
{
    u32 checksum = 0;
    u32 index;
    u32 mask;

    for (index = 0x20; index; --index) {
        for (mask = 0x80; mask; mask >>= 1) {
            checksum <<= 1;

            if ((*data & mask) != 0) {
                if ((checksum & 0x100) != 0) {
                    checksum ^= 0x84;
                } else {
                    ++checksum;
                }
            } else if (checksum & 0x100) {
                checksum ^= 0x85;
            }
        }

        data++;
    }
    do {
        checksum <<= 1;

        if (checksum & 0x100) {
            checksum ^= 0x85;
        }
    } while (++index < 8U);

    return checksum;
}

