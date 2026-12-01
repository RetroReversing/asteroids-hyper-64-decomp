#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_80087BB0 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D910 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096370 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005BDB0 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 enqueueAudioEvent(s8 *);                            /* extern */
extern s32 D_800FD8B0;
extern s32 D_800FD8B4;

void func_80065BC0(s32 arg0) {
    s32 *__base_D_800A5A84;
    struct {
        s8 f10;
        s32 f14;
    } __repair_frame;
    s32 var_v0;

    var_v0 = 1;
    if (arg0 == 0) {
        __repair_frame.f10 = 2;
        __base_D_800A5A84 = &D_800FD8B4;
        __repair_frame.f14 = (*__base_D_800A5A84);
        (*(&D_800FD8B4)) = (*__base_D_800A5A84);
        var_v0 = enqueueAudioEvent(&__repair_frame);
    }
    if (var_v0 != 0) {
        D_800FD8B0 = arg0;
    }
}

