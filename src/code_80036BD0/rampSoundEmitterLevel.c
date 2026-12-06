#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern u16 gEarthHitCount;

/* Ages the emitter by one step: its level at +0x34 moves by its rate at +0x3C, clamped to 0x30 and a maximum set by the global; a clamp flips the direction at +0x3C, and the volume byte at +0x71 follows the level. */ void rampSoundEmitterLevel(void *emitter) {
    s32 level;
    s32 maxLevel;
    s32 direction;
    u32 step;

    step = (u16) gEarthHitCount >> 1;
    M2C_FIELD(emitter, s32 *, 0x18) = (s32) (M2C_FIELD(emitter, s32 *, 0x18) + 1);
    maxLevel = (step * 0xA) + 0x30;
    level = M2C_FIELD(emitter, s32 *, 0x34) + (M2C_FIELD(emitter, s32 *, 0x3C) * step);
    M2C_FIELD(emitter, s32 *, 0x34) = level;
    if (maxLevel < level) {
        direction = -1;
        M2C_FIELD(emitter, s32 *, 0x34) = maxLevel;
        goto block_4;
    }
    if (level < 0x30) {
        M2C_FIELD(emitter, s32 *, 0x34) = 0x30;
        direction = 1;
block_4:
        M2C_FIELD(emitter, s32 *, 0x3C) = direction;
    }
    M2C_FIELD(emitter, s8 *, 0x71) = (s8) ((s32) M2C_FIELD(emitter, s32 *, 0x34) >> 1);
    M2C_FIELD(emitter, s32 *, 0x18) = (s32) (M2C_FIELD(emitter, s32 *, 0x18) + 2);
}
