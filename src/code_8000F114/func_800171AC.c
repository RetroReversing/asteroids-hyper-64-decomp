#include "common.h"

/* identical to func_800170D8 (matched), with its names changed by decompdecomp */
/* Draft from identical target func_800171AC, retargeted and judged independently. */
/* Draft from identical target func_800171AC, retargeted and judged independently. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_80012FD8(s32, s32);                /* extern */

void func_800171AC(s32 arg0) {
    s16 temp_v0;
    s16 temp_v0_2;
    u16 var_s0;
    s16 var_s0_2;
    s32 var_a0;
    s32 var_a0_2;

    if ((arg0 << 0x10) != 0) {
        for (temp_v0 = 0; temp_v0 < 0xA3; temp_v0++) {
            func_80012FD8(temp_v0, 1);
        }
        return;
    }
    var_s0_2 = 0;
    var_a0_2 = 0 << 0x10;
    do {
        var_a0_2 = var_s0_2 << 0x10;
        func_80012FD8(var_a0_2 >> 0x10, 0);
        temp_v0_2 = var_s0_2 + 1;
        var_s0_2 = temp_v0_2;
    } while (temp_v0_2 < 0xA3);
}
