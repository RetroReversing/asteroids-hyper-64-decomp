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

M2C_UNK releaseEntity();                            /* extern */

/* Advances a flashing effect: counts frames, drives its colour intensity from a phase angle, and grows its size by 0x28 each frame when the effect's mode is 1, then releases it. */ void updateFlashingEffect(void *effect) {
    s16 timer;
    s32 frames;
    s32 phase;
    s8 intensity;
    u16 newSize;

    frames = M2C_FIELD(effect, s32 *, 0x34) + 1;
    M2C_FIELD(effect, s32 *, 0x34) = frames;
    timer = M2C_FIELD(effect, u16 *, 0x3A) + (frames >> 2);
    M2C_FIELD(effect, s16 *, 0x6A) = timer;
    if ((M2C_FIELD(effect, s32 *, 0x38) + 8) < (timer & 0xFFFF)) {
        M2C_FIELD(effect, s16 *, 0x6A) = (s16) (M2C_FIELD(effect, u16 *, 0x3A) + 8);
    }
    phase = M2C_FIELD(effect, s32 *, 0x3C) + 0x4492;
    M2C_FIELD(effect, s32 *, 0x3C) = phase;
    intensity = -0x80 - (phase >> 0xC);
    M2C_FIELD(effect, s8 *, 0x73) = intensity;
    M2C_FIELD(effect, s8 *, 0x72) = intensity;
    M2C_FIELD(effect, s8 *, 0x71) = intensity;
    if (M2C_FIELD(effect, s32 *, 0x44) == 1) {
        newSize = M2C_FIELD(effect, u16 *, 0x10) + 0x28;
        M2C_FIELD(effect, u16 *, 0x10) = newSize;
        M2C_FIELD(effect, u16 *, 0xE) = newSize;
        M2C_FIELD(effect, u16 *, 0xC) = newSize;
    }
    releaseEntity();
}

