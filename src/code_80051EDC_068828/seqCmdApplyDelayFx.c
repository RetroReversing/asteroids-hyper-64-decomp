#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_8008A554 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800802B4 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098D14 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in seqCmdDelayFxPreset in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
extern s32 D_800FD8B0;
void playSynFx();

/* Sequence command: reads a delay FX preset index from the stream and plays it when the global flag is 1; returns the advanced stream pointer. */ /* Sequence command: reads a preset index byte from the stream and applies that delay FX preset when D_800FD8B0 is 1. Returns the advanced cursor. */ u8 *seqCmdApplyDelayFx(s32 unusedArg, u8 *stream) {
    u8 presetIndex;

    presetIndex = *stream++;
    if (D_800FD8B0 == 1) {
        playSynFx(presetIndex);
    }
    return stream;
}


