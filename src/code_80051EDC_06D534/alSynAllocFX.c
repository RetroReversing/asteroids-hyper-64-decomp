#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to alSynAllocFX in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK initSynFxBuffers(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK alMainBusAddSource(s32, M2C_UNK, s32);           /* extern */
M2C_UNK setFxParamIfMode(s32, M2C_UNK, s32);           /* extern */

/* Allocates an effect slot from the synth's FX pool at fxIndex, initialises it with alFxNew, and returns the slot's address. */ s32 alSynAllocFX(void *synth, s16 fxIndex, M2C_UNK fxArg2, M2C_UNK fxArg3) {
    s32 poolBase;
    s32 fxOffset;

    fxOffset = fxIndex * 0x4C;
    initSynFxBuffers(M2C_FIELD(synth, s32 *, 0x34) + fxOffset + 0x20, fxArg2, fxArg3);
    poolBase = M2C_FIELD(synth, s32 *, 0x34) + fxOffset;
    setFxParamIfMode(poolBase + 0x20, 1, poolBase);
    alMainBusAddSource(M2C_FIELD(synth, s32 *, 0x30), 2, M2C_FIELD(synth, s32 *, 0x34) + fxOffset + 0x20);
    return M2C_FIELD(synth, s32 *, 0x34) + fxOffset + 0x20;
}

