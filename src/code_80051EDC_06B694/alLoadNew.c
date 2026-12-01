#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to alLoadNew in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLoadNew in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 func_8006ACD0(void *a0, void *fn2, void *fn3, s32 n4);
s32 alHeapDBAlloc(s32, s32, s32, s32, s32);
extern void *alAdpcmPull;
extern void *alLoadParam;

/* Initializes a new ADPCM load record: sets up two heap buffers of blockCount entries, runs the parameter callback to fill its parameter block, and clears the state fields. */ void alLoadNew(void *load, s32 (*arg1)(void *), s32 blockCount) {
    func_8006ACD0(load, &alAdpcmPull, &alLoadParam, 0);
    *(s32 *)((s8 *)load + 0x14) = alHeapDBAlloc(0, 0, blockCount, 1, 0x20);
    *(s32 *)((s8 *)load + 0x18) = alHeapDBAlloc(0, 0, blockCount, 1, 0x20);
    *(s32 *)((s8 *)load + 0x30) = arg1((s8 *)load + 0x34);
    *(s32 *)((s8 *)load + 0x3C) = 0;
    *(s32 *)((s8 *)load + 0x40) = 1;
    *(s32 *)((s8 *)load + 0x44) = 0;
}

