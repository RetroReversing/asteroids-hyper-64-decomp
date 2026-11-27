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

M2C_UNK drawFontString(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK sprintf();         /* extern */
extern M2C_UNK D_80003604;
extern M2C_UNK D_80003610;
extern M2C_UNK D_8000361C;
extern M2C_UNK D_80003630;
extern M2C_UNK D_80003644;
extern M2C_UNK D_80003654;
extern M2C_UNK D_80003668;
extern M2C_UNK D_80003678;
extern M2C_UNK D_80003688;
extern M2C_UNK D_8000369C;
extern M2C_UNK D_800036B0;
extern M2C_UNK D_800036C0;
extern M2C_UNK D_800036CC;
extern s32 D_8006DF60;
extern s32 D_8007F890;
extern s32 D_8007F8A0;

void func_80023B08(s32 arg0) {
    u8 sp20[0x100];
    M2C_UNK *var_a1_2;
    M2C_UNK var_a1;

    if (D_8006DF60 == 0) {
        if (D_8007F890 == 1) {
            sprintf(sp20, &D_80003604);
            var_a1 = 0xC8;
            goto block_28;
        }
        if (D_8007F890 == 2) {
            sprintf(sp20, &D_80003610, D_8007F8A0);
            var_a1 = 0xE6;
            goto block_28;
        }
        if (D_8007F890 == 3) {
            sprintf(sp20, &D_8000361C, D_8007F8A0);
            var_a1 = 0x8C;
            goto block_28;
        }
        if (D_8007F890 == 4) {
            sprintf(sp20, &D_80003630, D_8007F8A0);
            var_a1 = 0x96;
            goto block_28;
        }
        if (D_8007F890 == 5) {
            sprintf(sp20, &D_80003644, D_8007F8A0);
            var_a1 = 0xAA;
            goto block_28;
        }
        if (D_8007F890 == 6) {
            sprintf(sp20, &D_80003654, D_8007F8A0);
            var_a1 = 0x96;
            goto block_28;
        }
        if (D_8007F890 == 7) {
            sprintf(sp20, &D_80003668, D_8007F8A0);
            var_a1 = 0xA0;
            goto block_28;
        }
        if (D_8007F890 == 8) {
            sprintf(sp20, &D_80003678, D_8007F8A0);
            var_a1 = 0x96;
            goto block_28;
        }
        if (D_8007F890 == 9) {
            sprintf(sp20, &D_80003688, D_8007F8A0);
            var_a1 = 0x8C;
            goto block_28;
        }
        if (D_8007F890 == 0xA) {
            sprintf(sp20, &D_8000369C, D_8007F8A0);
            var_a1 = 0x8C;
            goto block_28;
        }
        if (D_8007F890 == 0xB) {
            var_a1_2 = &D_800036B0;
            goto block_27;
        }
        if (D_8007F890 == 0xC) {
            sprintf(sp20, &D_800036C0, D_8007F8A0);
            var_a1 = 0xE1;
            goto block_28;
        }
        if (D_8007F890 == 0xD) {
            var_a1_2 = &D_800036CC;
block_27:
            sprintf(sp20, var_a1_2, D_8007F8A0);
            var_a1 = 0xB4;
block_28:
            drawFontString(sp20, var_a1, 0x11, 0x3FA66666, arg0, 0, 0);
        }
    }
}
