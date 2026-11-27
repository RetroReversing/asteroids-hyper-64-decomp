#include "common.h"

/* identical to alLoadNew in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLoadNew in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 func_8006ACD0(void *a0, void *fn2, void *fn3, s32 n4);
s32 alHeapDBAlloc(s32, s32, s32, s32, s32);
extern void *alAdpcmPull;
extern void *alLoadParam;

void alLoadNew(void *arg0, s32 (*arg1)(void *), s32 arg2) {
    func_8006ACD0(arg0, &alAdpcmPull, &alLoadParam, 0);
    *(s32 *)((s8 *)arg0 + 0x14) = alHeapDBAlloc(0, 0, arg2, 1, 0x20);
    *(s32 *)((s8 *)arg0 + 0x18) = alHeapDBAlloc(0, 0, arg2, 1, 0x20);
    *(s32 *)((s8 *)arg0 + 0x30) = arg1((s8 *)arg0 + 0x34);
    *(s32 *)((s8 *)arg0 + 0x3C) = 0;
    *(s32 *)((s8 *)arg0 + 0x40) = 1;
    *(s32 *)((s8 *)arg0 + 0x44) = 0;
}
