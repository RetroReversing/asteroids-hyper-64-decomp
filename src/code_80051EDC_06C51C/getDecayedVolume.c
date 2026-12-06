#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_8008B1C4 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036A84 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

/* Returns volume scaled by rate^(ticks/8), with rate a 16.16 fixed-point value, computed by repeated squaring. */ f32 getDecayedVolume(f32 volume, s32 ticks, s32 rateHi, s32 rateLo) {
    f32 result;
    f32 rateFactor;
    s32 steps;
    s32 squareCount;

    steps = ticks >> 3;
    if (steps == 0) {
        return volume;
    }
    result = 1.0f;
    squareCount = 0;
    rateFactor = ((f32) (rateHi << 0x10) + (f32) (rateLo & 0xFFFF)) / 65536.0f;
loop_3:
    if (steps & 1) {
        result *= rateFactor;
    }
    steps = steps >> 1;
    if (steps != 0) {
        squareCount += 1;
        rateFactor *= rateFactor;
        if (squareCount >= 0x20) {

        } else {
            goto loop_3;
        }
    }
    return volume * result;
}

