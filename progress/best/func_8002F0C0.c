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
M2C_UNK drawFontString(u8 *, s32, s32, M2C_UNK, s8 *, s32, s32); /* extern */
M2C_UNK func_80023340(u8 *, s32, s32, M2C_UNK, s8 *, s32); /* extern */
M2C_UNK func_80027A58(M2C_UNK);                     /* extern */
extern M2C_UNK D_800038E4;
extern u8 D_80003E20;
extern f64 D_800042C8;
extern s32 D_80072828;
extern s32 D_8007282C;
extern f32 D_80072844;
extern f32 D_80072848;
extern s32 D_800728AC;
extern u8 *D_80075B40;

void func_8002F0C0(void) {
    s8 sp20[3];
    s32 temp_s3;
    s32 var_s0;
    s32 var_s1;
    u8 **var_s2;

    var_s0 = 0;
    var_s2 = &D_80075B40;
    sp20[0] = M2C_FIELD(&D_800038E4, s8 *, 0);
    sp20[1] = M2C_FIELD(&D_800038E4, s8 *, 1);
    sp20[2] = M2C_FIELD(&D_800038E4, s8 *, 2);
    temp_s3 = (s32) D_80072844;
    var_s1 = (s32) D_80072848;
loop_1:
    if (func_80058D20(&D_80003E20, *var_s2) != 0) {
        if ((u32) (var_s1 - 0x1F) < 0xB3U) {
            if (var_s0 == 0) {
                func_80023340(D_80075B40, temp_s3, var_s1 - 5, 0x3F800000, sp20, 1);
                var_s2 += 4;
            } else if ((var_s0 == 2) || (var_s0 == 5) || (var_s0 == 8) || (var_s0 == 0xB) || (var_s0 == 0xE) || (var_s0 == 0x11) || (var_s0 == 0x15) || (var_s0 == 0x19) || (var_s0 == 0x1C) || (var_s0 == 0x1F) || (var_s0 == 0x23) || (var_s0 == 0x26) || (var_s0 == 0x29) || (var_s0 == 0x2C) || (var_s0 == 0x2F) || (var_s0 == 0x32) || (var_s0 == 0x35) || (var_s0 == 0x3F) || (var_s0 == 0x40) || (var_s0 == 0x43)) {
                drawFontString(*var_s2, temp_s3, var_s1, 0x3F800000, sp20, 1, 1);
                var_s2 += 4;
            } else {
                func_80022BD4((s32) *var_s2, temp_s3, var_s1, 0x3F800000, (s32) sp20, 1);
                goto block_27;
            }
        } else {
block_27:
            var_s2 += 4;
        }
        var_s0 += 1;
        var_s1 += 0xA;
        goto loop_1;
    }
    D_80072848 = (f32) ((f64) D_80072848 - D_800042C8);
    if ((f32) var_s1 < 0.0f) {
        D_800728AC = 0;
        D_8007282C = 0;
        D_80072828 = 1;
        func_80027A58(0);
    }
}
