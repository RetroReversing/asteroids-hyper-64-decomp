#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_800A9350 in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 func_80064BD0(void);
s32 func_80064B80(s32 arg0, s32 *arg1) {
    if (func_80064BD0() != 0) return -1;
    *arg1 = *(volatile s32 *)((u32)arg0 | 0xA0000000U);
    return 0;
}
