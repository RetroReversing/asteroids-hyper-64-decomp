#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to alAuxBusNew in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

s32 initAudioUnit();
extern s32 alAuxBusPull;
extern s32 alAuxBusAddSource;

/* Initialises an aux bus object: registers it with the aux bus pull and callback as a type-6 unit, clears its link at 0x14, and stores the two caller parameters at 0x18 and 0x1C. */ void alAuxBusNew(void *bus, s32 arg1, s32 arg2) {
    initAudioUnit(bus, &alAuxBusPull, &alAuxBusAddSource, 6);
    M2C_FIELD(bus, s32 *, 0x14) = 0;
    M2C_FIELD(bus, s32 *, 0x18) = arg2;
    M2C_FIELD(bus, s32 *, 0x1C) = arg1;
}

