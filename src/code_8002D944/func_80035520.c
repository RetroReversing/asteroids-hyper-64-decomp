#include "common_local_source_103079215460.h"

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
void func_80035520(void *arg0) {
    s32 temp_a1;
    s8 temp_v0;
    u16 var_v0;

    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) + 0x2200);
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x34);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + M2C_FIELD(arg0, s32 *, 0x40));
    if (temp_a1 >= 0x79) {
        releaseEntity(arg0);
        return;
    }
    if (temp_a1 < 0x3C) {
        var_v0 = M2C_FIELD(arg0, u16 *, 0x10) + 0xCC;
    } else {
        var_v0 = M2C_FIELD(arg0, u16 *, 0x10) - 0xCC;
    }
    M2C_FIELD(arg0, u16 *, 0x10) = var_v0;
    M2C_FIELD(arg0, u16 *, 0xE) = var_v0;
    M2C_FIELD(arg0, u16 *, 0xC) = var_v0;
    do { temp_v0 = ~((s32) M2C_FIELD(arg0, s32 *, 0x3C) >> 0xC); } while (0);
    M2C_FIELD(arg0, s8 *, 0x73) = temp_v0;
    M2C_FIELD(arg0, s8 *, 0x72) = temp_v0;
    M2C_FIELD(arg0, s8 *, 0x71) = temp_v0;
}
