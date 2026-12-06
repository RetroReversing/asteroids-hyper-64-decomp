#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 osPfsFreeBlocks(s32 *, s32 *);          /* extern */
extern s32 D_80072980;
extern s32 D_800729A4;
extern s32 D_800729AC;
extern s32 sPfsPaks;

/* Returns 1 if the controller pak has enough free blocks (at least 0x300 bytes); otherwise clears the pak-ready flags and returns 0. */ s32 checkControllerPakSpace(void) {
    s32 freeBlocks;
    s32 hasSpace;
    s32 pad[128];

    freeBlocks = 0;
    hasSpace = 1;
    osPfsFreeBlocks(&sPfsPaks, &freeBlocks);
    if (freeBlocks < 0x300) {
        hasSpace = 0;
        D_80072980 = 1;
        D_800729AC = 1;
        D_800729A4 = 0;
    }
    return hasSpace;
}

