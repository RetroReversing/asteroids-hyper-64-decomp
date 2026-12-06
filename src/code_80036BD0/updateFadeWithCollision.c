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

M2C_UNK checkEntityCollisions(void *, s32, s32);            /* extern */
M2C_UNK releaseEntity(void *);                      /* extern */

/* Advances a fading entity: ages it, grows its scale and darkens its colour from the timer, checks collisions, and releases it once its age passes 0x80. */ void updateFadeWithCollision(void *entity) {
    s32 fadeTimer;
    s8 shade;
    u16 scale;

    M2C_FIELD(entity, s32 *, 0x34) = (s32) (M2C_FIELD(entity, s32 *, 0x34) + 1);
    fadeTimer = M2C_FIELD(entity, s32 *, 0x3C) + 0xF00;
    M2C_FIELD(entity, s32 *, 0x3C) = fadeTimer;
    scale = M2C_FIELD(entity, u16 *, 0x10) + 0x80;
    M2C_FIELD(entity, u16 *, 0x10) = scale;
    M2C_FIELD(entity, u16 *, 0xE) = scale;
    M2C_FIELD(entity, u16 *, 0xC) = scale;
    shade = -0x80 - (fadeTimer >> 0xC);
    M2C_FIELD(entity, s8 *, 0x73) = (-0x80 - (fadeTimer >> 0xC));
    M2C_FIELD(entity, s8 *, 0x72) = (-0x80 - (fadeTimer >> 0xC));
    M2C_FIELD(entity, s8 *, 0x71) = (-0x80 - (fadeTimer >> 0xC));
    checkEntityCollisions(entity, 0x12C, 0x1F3);
    if (M2C_FIELD(entity, s32 *, 0x34) >= 0x81) {
        releaseEntity(entity);
    }
}

