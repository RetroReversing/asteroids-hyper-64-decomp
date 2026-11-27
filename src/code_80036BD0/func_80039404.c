#include "common_local_source_103079215526.h"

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

void func_800390F8(void *); /* matched callee */
M2C_UNK func_800390C0(void *, M2C_UNK);             /* extern */

void func_80039404(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x34) + 1;
    M2C_FIELD(arg0, s32 *, 0x34) = temp_v0;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (temp_v0 >> 1);
    func_800390F8(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x6F) != 0) {
        M2C_FIELD(arg0, s8 *, 0x78) = 1;
        M2C_FIELD(arg0, u8 *, 0x6F) = 0U;
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 0x800);
        func_800390C0(arg0, 0);
        M2C_FIELD(arg0, s16 *, 0x6A) = (s16) (M2C_FIELD(arg0, u16 *, 0x3A) + M2C_FIELD(arg0, u8 *, 0x6C));
    }
}
