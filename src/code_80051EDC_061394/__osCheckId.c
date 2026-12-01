#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to pfsCheckId in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCheckId in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 __osPfsSelectBank(void *, s32);
s32 __osContRamRead(s32, s32, s32, s32 *);
s32 bcmp(void *, s32 *, s32);

/* Checks the memory pak ID block: selects bank 0 if needed, reads the ID page
 * (retrying once on a bank error), then compares it with the stored ID.
 * Returns 0 if it matches, 2 if it does not, or the read error code. */
/* Checks the memory pak ID block against the stored ID: selects bank 0 if needed, reads the ID page with one retry on bank errors, then compares. Returns 0 on match, 2 on mismatch, or the read error. */ s32 __osCheckId(void *pfs)
{
    s32 idBuf[8];
    s32 status;

    if (*(u8 *)((char *) pfs + 0x65) != 0) {
        status = __osPfsSelectBank(pfs, 0);
        if (status == 2) {
            status = __osPfsSelectBank(pfs, 0);
        }
        if (status != 0) {
            return status;
        }
    }
    status = __osContRamRead(*(s32 *)((char *) pfs + 4), *(s32 *)((char *) pfs + 8), 1, idBuf);
    if (status != 0) {
        if (status != 2) {
            return status;
        }
        status = __osContRamRead(*(s32 *)((char *) pfs + 4), *(s32 *)((char *) pfs + 8), 1, idBuf);
        if (status != 0) {
            return status;
        }
    }
    return (bcmp((char *) pfs + 0xC, idBuf, 0x20) != 0) * 2;
}

