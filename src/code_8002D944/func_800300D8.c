#include "common_local_source_103079215405.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 osPfsFreeBlocks(s32 *, s32 *);          /* extern */
extern s32 D_80072980;
extern s32 D_800729A4;
extern s32 D_800729AC;
extern s32 sPfsPaks;

s32 func_800300D8(void) {
    s32 sp210;
    s32 var_s0;
    s32 pad[128];

    sp210 = 0;
    var_s0 = 1;
    osPfsFreeBlocks(&sPfsPaks, &sp210);
    if (sp210 < 0x300) {
        var_s0 = 0;
        D_80072980 = 1;
        D_800729AC = 1;
        D_800729A4 = 0;
    }
    return var_s0;
}
