#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_800A9350 in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 siIsBusy(void);
/* Reads the word at physical address `address` through the uncached segment into *dest. Returns -1 if the serial interface is busy, otherwise 0. */ /* Reads the 32-bit word at the uncached address `address` into *dest. Returns -1 if the serial interface is busy, otherwise 0. */ s32 func_80064B80(s32 address, s32 *dest) {
    if (siIsBusy() != 0) return -1;
    *dest = *(volatile s32 *)((u32)address | 0xA0000000U);
    return 0;
}
