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

/* Steps a voice's wobble LFO: when the countdown at +0xD0 runs out it flips the wobble value at +0xD1 between 0 and the depth at +0xD8, reloading the countdown from +0xCE (up) or +0xCF (down). Returns the wobble value as f32. */
f32 updateVoiceWobble(void *voice) {
    u8 countdown;

    countdown = M2C_FIELD(voice, u8 *, 0xD0) - 1;
    M2C_FIELD(voice, u8 *, 0xD0) = countdown;
    if (!(countdown & 0xFF)) {
        if (M2C_FIELD(voice, s8 *, 0xD1) == 0) {
            M2C_FIELD(voice, s8 *, 0xD1) = (s8) M2C_FIELD(voice, u8 *, 0xD8);
            M2C_FIELD(voice, u8 *, 0xD0) = (u8) M2C_FIELD(voice, u8 *, 0xCE);
        } else {
            M2C_FIELD(voice, s8 *, 0xD1) = 0;
            M2C_FIELD(voice, u8 *, 0xD0) = (u8) M2C_FIELD(voice, u8 *, 0xCF);
        }
    }
    return (f32) M2C_FIELD(voice, s8 *, 0xD1);
}

