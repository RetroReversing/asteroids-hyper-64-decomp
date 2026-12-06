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

/* Moves the emitter position by its velocity scaled by the earth hit steps, bouncing it back between 0x30 and a limit that grows with the hits. */ void updateBouncePosition(void *emitter) {
    s32 newPos;
    s32 limitPos;
    s32 direction;
    u32 hitSteps;

    hitSteps = (u16) gEarthHitCount >> 1;
    newPos = M2C_FIELD(emitter, s32 *, 0x34) + (M2C_FIELD(emitter, s32 *, 0x3C) * hitSteps);
    limitPos = (hitSteps * 0xA) + 0x30;
    M2C_FIELD(emitter, s32 *, 0x34) = newPos;
    if (limitPos < newPos) {
        direction = -1;
        M2C_FIELD(emitter, s32 *, 0x34) = limitPos;
        goto block_4;
    }
    if (newPos < 0x30) {
        M2C_FIELD(emitter, s32 *, 0x34) = 0x30;
        direction = 1;
block_4:
        M2C_FIELD(emitter, s32 *, 0x3C) = direction;
    }
    M2C_FIELD(emitter, u8 *, 0x71) = (u8) M2C_FIELD(emitter, u8 *, 0x37);
    M2C_FIELD(emitter, s32 *, 0x18) = (s32) (M2C_FIELD(emitter, s32 *, 0x18) + 2);
}
