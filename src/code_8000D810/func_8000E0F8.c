#include "common_local_source_103079215167.h"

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

void func_8000E0F8(u8 *arg0, void *arg1) {
    u32 temp_lo;
    u32 var_t0;
    u8 *var_a3;
    u8 temp_v0;

    temp_lo = ((u8) M2C_FIELD(arg1, u8 *, 0xC) >> 1) * M2C_FIELD(arg1, u8 *, 0xD);
    var_a3 = arg0;
    var_t0 = 0;
    if ((M2C_FIELD(arg1, u8 *, 0xE) == 4) && (var_t0 < temp_lo)) {
        do {
            temp_v0 = *var_a3;
            var_t0 += 1;
            *var_a3 = (temp_v0 >> 4) + ((temp_v0 * 0x10) & ~0xF);
            var_a3 += 1;
        } while (var_t0 < temp_lo);
    }
}
