#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
#define SP_STATUS_REG (*(vu32 *)0xA4040010)
#define SP_PC_REG (*(vs32 *)0xA4080000)

/* Sets the RSP program counter (SP_PC) to pc, but only while the RSP is halted (SP_STATUS bit 0); returns -1 otherwise. */
s32 rsp_set_pc_if_halted(s32 pc) {
    s32 result;

    if (SP_STATUS_REG & 1) {
        SP_PC_REG = pc;
        result = 0;
    } else {
        result = -1;
    }
    return result;
}
