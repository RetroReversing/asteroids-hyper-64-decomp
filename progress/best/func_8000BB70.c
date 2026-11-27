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

extern M2C_UNK D_8006DE78;
extern s16 D_800DFE80;
extern s16 D_800DFE82;
extern s16 D_800DFE84;
extern s16 D_800DFE86;
extern s16 D_800DFE88;
extern s16 D_800DFE90;

void func_8000BB70(s16 arg0, s16 arg1) {
    s16 temp_v0;
    s16 temp_v0_2;
    s32 temp_a0;
    s32 temp_a1;

    temp_v0 = arg0 * 2;
    M2C_FIELD(&D_8006DE78, s16 *, 0) = temp_v0;
    M2C_FIELD(&D_8006DE78, s16 *, 8) = temp_v0;
    temp_v0_2 = arg1 * 2;
    M2C_FIELD(&D_8006DE78, s16 *, 2) = temp_v0_2;
    M2C_FIELD(&D_8006DE78, s16 *, 0xA) = temp_v0_2;
    temp_a0 = (s32) (arg0 << 0x11) >> 0x12;
    D_800DFE80 = (s16) temp_a0;
    D_800DFE86 = (s16) temp_a0;
    temp_a1 = (s32) (arg1 << 0x11) >> 0x12;
    D_800DFE82 = (s16) temp_a1;
    D_800DFE88 = (s16) temp_a1;
    D_800DFE84 = (s16) ((s32) (M2C_FIELD(&D_8006DE78, u16 *, 4) << 0x10) >> 0x12);
    D_800DFE90 = (s16) ((s32) (M2C_FIELD(&D_8006DE78, u16 *, 0xC) << 0x10) >> 0x12);
}
