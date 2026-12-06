/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK clearDepthBuffers();                            /* extern */
extern s32 D_8006DEB4;

void func_8000B6A4(s32 arg0, s32 arg4, s32 arg5) {
    s32 var_v0;
    s32 *__base_D_8006DEB4;

    __base_D_8006DEB4 = &D_8006DEB4; do { } while (0);

    if (M2C_FIELD(arg0, s32 *, 0x38) != 2) { var_v0 = 2; } else { var_v0 = (*__base_D_8006DEB4); }
    (*__base_D_8006DEB4) = var_v0 + 5;
    clearDepthBuffers();
    if (arg0 != 0) {
loop_3:
        goto loop_3;
    }
}
