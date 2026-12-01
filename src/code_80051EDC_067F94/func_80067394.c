#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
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

extern s32 sRandomSeed;

/* Advances the sRandomSeed shift register eight steps, then returns a value in [0, max) scaled from the seed. */ s32 func_80067394(s32 max) {
    s32 nextSeed;
    s32 tapBits;
    s32 feedback;
    s32 step;

    step = 0;
    do {
        nextSeed = sRandomSeed * 2;
        tapBits = sRandomSeed & 0x48000000;
        feedback = (tapBits == 0x48000000) | (tapBits == 0x08000000);
        sRandomSeed = nextSeed;
        step += 1;
        if (feedback != 0) {
            sRandomSeed = nextSeed | 1;
        }
    } while (step < 8);
    return (s32) ((f32) max * (((f32) sRandomSeed / 65536.0f) / 65536.0f));
}

