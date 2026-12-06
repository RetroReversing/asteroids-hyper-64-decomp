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

/* Sets the pending song FX change (D_800FD8B0) to fxChange. Setting zero first queues an audio event that carries the current D_800FD8B4 value, and only stores the change if that event was accepted. */ void MusSetSongFxChange(s32 fxChange) {
    s32 *__base_D_800A5A84;
    struct {
        s8 f10;
        s32 f14;
    } __repair_frame;
    s32 proceed;

    proceed = 1;
    if (fxChange == 0) {
        __repair_frame.f10 = 2;
        __base_D_800A5A84 = &D_800FD8B4;
        __repair_frame.f14 = (*__base_D_800A5A84);
        (*(&D_800FD8B4)) = (*__base_D_800A5A84);
        proceed = enqueueAudioEvent(&__repair_frame);
    }
    if (proceed != 0) {
        D_800FD8B0 = fxChange;
    }
}

