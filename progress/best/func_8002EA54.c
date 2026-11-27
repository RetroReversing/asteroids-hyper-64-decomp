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

void func_80022BD4(s32, s32, s32, s32, s32, s32); /* matched callee */
s32 func_80058D20(u8 *, u8 *); /* matched callee */
extern M2C_UNK D_800038E4;
extern u8 D_80003E20;
extern f32 D_800042A0;
extern f64 D_800042A8;
extern s32 D_8006DF14;
extern s32 D_80072840;
extern f32 D_80072844;
extern f32 D_80072848;
extern M2C_UNK D_800757A0;
extern M2C_UNK D_80075824;
extern M2C_UNK D_800758D4;
extern M2C_UNK D_80075950;
extern M2C_UNK D_800759EC;
extern M2C_UNK D_80075AD4;

void func_8002EA54(s32 arg0) {
    s8 sp18;
    s8 sp19;
    s8 sp1A;
    M2C_UNK *var_a0;
    f32 var_fs0;
    s32 temp_s4;
    s32 var_s1;
    u8 **var_s0;

    sp18 = M2C_FIELD(&D_800038E4, s8 *, 0);
    sp19 = M2C_FIELD(&D_800038E4, s8 *, 1);
    sp1A = M2C_FIELD(&D_800038E4, s8 *, 2);
    var_s1 = (s32) D_80072848;
    var_fs0 = 0.0f;
    temp_s4 = (s32) D_80072844;
    var_a0 = NULL;
    if (arg0 == 0) {
        var_a0 = &D_800757A0;
        goto block_12;
    }
    if (arg0 == 1) {
        var_a0 = &D_80075824;
        goto block_12;
    }
    if (arg0 == 2) {
        var_a0 = &D_800759EC;
        goto block_12;
    }
    if (arg0 == 3) {
        var_a0 = &D_800758D4;
        goto block_12;
    }
    if (arg0 == 4) {
        var_a0 = &D_80075950;
        goto block_12;
    }
    if (arg0 == 5) {
        var_a0 = &D_80075AD4;
block_12:
        var_fs0 = D_800042A0;
    }
    var_s0 = (0 * 4) + var_a0;
loop_14:
    if (func_80058D20(&D_80003E20, *var_s0) != 0) {
        if ((u32) (var_s1 - 0x29) < 0x95U) {
            func_80022BD4((s32) *var_s0, temp_s4, var_s1, 0x3F800000, (s32) &sp18, 0);
        }
        var_s0 += 4;
        var_s1 += 0xA;
        goto loop_14;
    }
    D_80072848 = (f32) ((f64) D_80072848 - D_800042A8);
    if ((f32) var_s1 < var_fs0) {
        D_8006DF14 = 2;
        D_80072840 = 0;
    }
}
