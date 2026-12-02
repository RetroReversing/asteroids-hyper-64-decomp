#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to timeToSamples in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

extern f64 D_80009330;
extern f64 D_80009338;

/* Converts a time in microseconds to a sample count using the rate at synth+0x44, rounded down to a multiple of 16. */ s32 _timeToSamples(void *synth, s32 microseconds) {
    return (s32) (f32) (((f64) ((f32) microseconds * (f32) M2C_FIELD(synth, s32 *, 0x44)) / D_80009330) + D_80009338) & ~0xF;
}

