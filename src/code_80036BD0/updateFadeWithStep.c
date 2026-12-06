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

void releaseEntity(void *); /* matched callee */
/* Steps a fading entity's scale and colour fade each tick and releases it once its tick counter passes 0x80. */ void updateFadeWithStep(void *entity) {
    s8 fadeLevel;
    u16 scale;

    M2C_FIELD(entity, s32 *, 0x34) = (s32) (M2C_FIELD(entity, s32 *, 0x34) + 1);
    M2C_FIELD(entity, s32 *, 0x3C) = (s32) (M2C_FIELD(entity, s32 *, 0x3C) + 0xF00);
    scale = M2C_FIELD(entity, u16 *, 0x10) + M2C_FIELD(entity, u16 *, 0x46);
    M2C_FIELD(entity, u16 *, 0x10) = scale;
    M2C_FIELD(entity, u16 *, 0xE) = scale;
    M2C_FIELD(entity, u16 *, 0xC) = scale;
    fadeLevel = -0x80 - ((s32) M2C_FIELD(entity, s32 *, 0x3C) >> 0xC);
    M2C_FIELD(entity, s8 *, 0x73) = fadeLevel;
    M2C_FIELD(entity, s8 *, 0x72) = fadeLevel;
    M2C_FIELD(entity, s8 *, 0x71) = fadeLevel;
    if (M2C_FIELD(entity, s32 *, 0x34) >= 0x81) {
        releaseEntity(entity);
    }
}
