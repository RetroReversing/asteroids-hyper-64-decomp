#include "common_local_source_103079215516.h"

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

s32 lookupSoundPageOverride();                                /* extern */

void func_80038E1C(void *arg0) {
    s16 temp_v0_2;
    s32 temp_v0;
    u32 temp_a0;

    temp_v0 = lookupSoundPageOverride();
    M2C_FIELD(arg0, s8 *, 0x78) = 1;
    M2C_FIELD(arg0, s8 *, 0x75) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 1;
    temp_a0 = (u32) (M2C_FIELD(arg0, s16 *, 0xC) * 0x1999) >> 0xC;
    M2C_FIELD(arg0, s16 *, 0x10) = (s16) temp_a0;
    M2C_FIELD(arg0, s16 *, 0xE) = (s16) temp_a0;
    M2C_FIELD(arg0, s16 *, 0xC) = (s16) temp_a0;
    temp_v0_2 = temp_v0 + (M2C_FIELD(arg0, s32 *, 0x40) * 7);
    M2C_FIELD(arg0, s16 *, 0x6A) = temp_v0_2;
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (temp_v0_2 & 0xFFFF);
    M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) - 0x400);
    M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) - 0x800);
}
