#include "common_local_source_103079215824.h"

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
void func_8004B2FC(void *arg0) {
    s32 temp_v1;
    s8 temp_v0_2;
    u16 temp_v0;
    void *temp_a0;

    temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x4C);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x3C) + 0x1745;
    M2C_FIELD(arg0, s32 *, 0x3C) = temp_v1;
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x10) + 0x51;
    M2C_FIELD(arg0, u16 *, 0x10) = temp_v0;
    M2C_FIELD(arg0, u16 *, 0xE) = temp_v0;
    M2C_FIELD(arg0, u16 *, 0xC) = temp_v0;
    temp_v0_2 = 0x60 - (temp_v1 >> 0xC);
    M2C_FIELD(arg0, s8 *, 0x73) = temp_v0_2;
    M2C_FIELD(arg0, s8 *, 0x72) = temp_v0_2;
    M2C_FIELD(arg0, s8 *, 0x71) = temp_v0_2;
    if ((M2C_FIELD(temp_a0, s32 *, 0x38) + 0x20) < (s32) M2C_FIELD(temp_a0, u16 *, 0x6A)) {
        releaseEntity(arg0);
    }
}
