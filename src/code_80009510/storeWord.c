#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* adapted from similar verified C in func_802A6C10 in Armorines Project S. (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800B5EF0 in AIDYN_CHRONICLES (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8003C7A0 in BATTLEZONE (matched), with its names changed by decompdecomp */
/* Partial candidate from function #85899348512 in project #20; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Waits until the PI controller is idle (PI_STATUS_REG bits 0-1 clear), then stores a 32-bit word at dest. */ void storeWord(s32 *dest, s32 value) {
    if (*(volatile s32 *)0xA4600010 & 3) {
        do {

        } while (*(volatile s32 *)0xA4600010 & 3);
    }
    *dest = value;
}

