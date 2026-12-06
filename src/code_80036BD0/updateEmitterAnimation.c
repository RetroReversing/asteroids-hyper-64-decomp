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

extern M2C_UNK D_8007FA90;

/* Advances the emitter's frame counter, picks its current animation slot (frame / 4 mod 16), and sets its three intensity bytes from a global level. */ void updateEmitterAnimation(void *emitter) {
    s32 nextFrame;
    s32 frameDiv4;
    s32 frameDiv4Biased;
    s8 intensity;

    nextFrame = M2C_FIELD(emitter, s32 *, 0x38) + 1;
    frameDiv4 = nextFrame >> 2;
    frameDiv4Biased = frameDiv4;
    M2C_FIELD(emitter, s32 *, 0x38) = nextFrame;
    if (frameDiv4 < 0) {
        frameDiv4Biased = frameDiv4 + 0xF;
    }
    M2C_FIELD(emitter, s8 *, 0x77) = (s8) (frameDiv4 - ((frameDiv4Biased >> 4) * 0x10));
    if (M2C_FIELD(&D_8007FA90, s32 *, 0) < 0xC0) {
        intensity = ~M2C_FIELD(&D_8007FA90, u8 *, 3);
    } else {
        intensity = 0x40;
    }
    M2C_FIELD(emitter, s8 *, 0x73) = intensity;
    M2C_FIELD(emitter, s8 *, 0x72) = intensity;
    M2C_FIELD(emitter, s8 *, 0x71) = intensity;
}

