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

f32 sinRadians(f32);                             /* extern */

/* Computes the vibrato pitch offset for a voice from its delta counter and depth; returns 0 when the delta is not positive, and stores the offset in the voice. */ f32 __MusIntProcessVibrato(void *voice) {
    f32 vibratoResult;
    f32 pitchOffset;
    s32 delta;

    delta = M2C_FIELD(voice, u16 *, 0xAA) - M2C_FIELD(voice, u8 *, 0xB6);
    if (delta <= 0) {
        vibratoResult = 0.0f; } else {
        pitchOffset = sinRadians((f32) delta * M2C_FIELD(voice, f32 *, 0xDC)) * M2C_FIELD(voice, f32 *, 0x20);
        M2C_FIELD(voice, f32 *, 0x68) = pitchOffset;
        vibratoResult = pitchOffset;
    }
    return vibratoResult;
}

