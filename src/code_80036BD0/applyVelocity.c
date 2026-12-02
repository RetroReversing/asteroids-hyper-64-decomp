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

/* Moves an actor's three 16-bit position components by its 8.8 fixed-point velocity components. */ void applyVelocity(void *actor) {
    M2C_FIELD(actor, u16 *, 0) = (u16) (M2C_FIELD(actor, u16 *, 0) + ((s32) M2C_FIELD(actor, s32 *, 0x20) >> 8));
    M2C_FIELD(actor, u16 *, 2) = (u16) (M2C_FIELD(actor, u16 *, 2) + ((s32) M2C_FIELD(actor, s32 *, 0x24) >> 8));
    M2C_FIELD(actor, u16 *, 4) = (u16) (M2C_FIELD(actor, u16 *, 4) + ((s32) M2C_FIELD(actor, s32 *, 0x28) >> 8));
}
