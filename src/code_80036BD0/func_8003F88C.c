#include "common_local_source_103079215601.h"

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

void func_8003F88C(void *arg0) {
    s32 temp_v1;
    s8 temp_v1_2;
    void *var_a1;

    if (M2C_FIELD(arg0, s32 *, 0x3C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 1;
    }
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x34) + M2C_FIELD(arg0, s32 *, 0x3C);
    M2C_FIELD(arg0, s32 *, 0x34) = temp_v1;
    M2C_FIELD(arg0, u16 *, 0x6A) = (u16) (M2C_FIELD(arg0, u16 *, 0x3A) + (temp_v1 >> 2));
    if ((M2C_FIELD(arg0, s32 *, 0x38) + 4) < (s32) M2C_FIELD(arg0, u16 *, 0x6A)) {
        M2C_FIELD(arg0, s32 *, 0x34) = 0x13;
        M2C_FIELD(arg0, s32 *, 0x3C) = -1;
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) (M2C_FIELD(arg0, u16 *, 0x3A) + 5);
    }
    if ((s32) M2C_FIELD(arg0, u16 *, 0x6A) < M2C_FIELD(arg0, s32 *, 0x38)) {
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, s32 *, 0x3C) = 1;
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) M2C_FIELD(arg0, u16 *, 0x3A);
    }
    var_a1 = arg0;
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        do {
            var_a1 = M2C_FIELD(var_a1, M2C_UNK **, 0x4C);
        } while (M2C_FIELD(var_a1, s32 *, 0x4C) != 0);
    }
    temp_v1_2 = -0x80 - (M2C_FIELD(var_a1, u8 *, 0x7B) * 0x10);
    M2C_FIELD(arg0, s8 *, 0x73) = temp_v1_2;
    M2C_FIELD(arg0, s8 *, 0x72) = temp_v1_2;
    M2C_FIELD(arg0, s8 *, 0x71) = temp_v1_2;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(var_a1, s32 *, 0x1C);
}
