#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_80094E10 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
int __osContRamWrite(int a, int b, int c, char *d, int e);

/* Selects bank `bank` of the controller pak: fills a 32-byte block with the bank number and
 * writes it to the pak at 0x400 (the bank-select page). On success, records the bank in
 * the pak state at +0x65. */
/* Selects bank bankNumber of the controller pak: fills a 32-byte block with the bank number and writes it to the bank-select page at 0x400; on success records the bank in the pak state at +0x65. */ void __osPfsSelectBank(char *pakState, char bankNumber) {
    char buf[32];
    int i;

    for (i = 31; i >= 0; i--) {
        buf[i] = bankNumber;
    }
    if (__osContRamWrite(*(int *)(pakState + 4), *(int *)(pakState + 8), 0x400, buf, 0) == 0) {
        pakState[0x65] = bankNumber;
    }
}

