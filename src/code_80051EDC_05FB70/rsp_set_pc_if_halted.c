#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_8008D190 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BB8D0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to rsp_set_pc_if_halted in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to rsp_set_pc_if_halted in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Sets the RSP program counter (SP_PC) to pc, but only while the RSP is halted (SP_STATUS bit 0); returns -1 otherwise. */
s32 rsp_set_pc_if_halted(s32 pc) {
    s32 ret;

    if (*(vu32 *)0xA4040010 & 1) {
        *(vs32 *)0xA4080000 = pc;
        ret = 0;
    } else {
        ret = -1;
    }
    return ret;
}

