#include "common.h"

/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

s32 playSoundEffect(s16); /* matched callee */
s32 func_800170B4(s16); /* matched callee */
extern s32 D_8006E9D0;
extern s32 D_8006E9D8;
extern s32 D_8006E9E4;

void func_8001688C(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0;

    var_a0 = 1;
    if (D_8006E9D8 == 0) {
        temp_v1 = M2C_FIELD(arg0, s32 *, 0x18);
        if (temp_v1 < 0x800) {
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_v1 + 0xC);
            goto block_5;
        }
    } else {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x18);
        if (temp_v0 > 0) {
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_v0 - 0xC);
block_5:
            var_a0 = 0;
        }
    }
    if (var_a0 != 0) {
        D_8006E9D0 = 0;
        D_8006E9E4 = 0;
        playSoundEffect(0x1B);
        func_800170B4(0x96);
        M2C_FIELD(arg0, s8 *, 0x78) = 1;
        if (D_8006E9D8 == 0) {
            D_8006E9D8 = 1;
        } else {
            D_8006E9D8 = 0;
        }
    }
}
