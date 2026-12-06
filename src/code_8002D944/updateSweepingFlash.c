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
/* Per-frame update for a timed flash: advances its timer and angle, sweeps its position back and forth, fades its colour bytes, and releases it after 121 frames. */ void updateSweepingFlash(void *flash) {
    s32 timer;
    s8 fadeColor;
    u16 sweepPos;

    M2C_FIELD(flash, s32 *, 0x34) = (s32) (M2C_FIELD(flash, s32 *, 0x34) + 1);
    M2C_FIELD(flash, s32 *, 0x3C) = (s32) (M2C_FIELD(flash, s32 *, 0x3C) + 0x2200);
    timer = M2C_FIELD(flash, s32 *, 0x34);
    M2C_FIELD(flash, s32 *, 0x1C) = (s32) (M2C_FIELD(flash, s32 *, 0x1C) + M2C_FIELD(flash, s32 *, 0x40));
    if (timer >= 0x79) {
        releaseEntity(flash);
        return;
    }
    if (timer < 0x3C) {
        sweepPos = M2C_FIELD(flash, u16 *, 0x10) + 0xCC;
    } else {
        sweepPos = M2C_FIELD(flash, u16 *, 0x10) - 0xCC;
    }
    M2C_FIELD(flash, u16 *, 0x10) = sweepPos;
    M2C_FIELD(flash, u16 *, 0xE) = sweepPos;
    M2C_FIELD(flash, u16 *, 0xC) = sweepPos;
    do { fadeColor = ~((s32) M2C_FIELD(flash, s32 *, 0x3C) >> 0xC); } while (0);
    M2C_FIELD(flash, s8 *, 0x73) = fadeColor;
    M2C_FIELD(flash, s8 *, 0x72) = fadeColor;
    M2C_FIELD(flash, s8 *, 0x71) = fadeColor;
}
