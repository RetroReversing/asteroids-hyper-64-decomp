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

s32 func_80027DA8(void); /* matched callee */
extern s32 D_8006DF6C;
extern s32 D_80078DC4;
extern M2C_UNK D_8007F890;
extern M2C_UNK D_8007F8A0;
extern M2C_UNK playerScores;
extern M2C_UNK D_8007F90C;
extern s32 D_8007F920;
extern s32 D_8007FC90;
extern s32 D_8007FC94;
extern s32 D_8007FC98;
extern s32 D_8007FC9C;
extern s32 D_8007FCA0;
extern s32 D_8007FCA4;
extern s32 D_8007FCA8;
extern s32 sAltCooldownActive;
extern s32 D_8007FCB0;
extern s32 D_8007FCB4;
extern s32 sCooldownActive;
extern s32 D_8007FCBC;

void func_80047ED0(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;

    D_8007FC90 = 0;
    D_8007FC94 = 0;
    D_8007FC98 = 0;
    D_8007FC9C = 0;
    D_8007FCA0 = 0;
    D_8007FCA4 = 0;
    D_8007FCA8 = 0;
    sAltCooldownActive = 0;
    D_8007FCB0 = 0;
    D_8007FCB4 = 0;
    sCooldownActive = 0;
    D_8007FCBC = 0;
    if (D_8006DF6C == 0) {
        if (!(arg0 & 0xFF)) {
            M2C_FIELD(&playerScores, s32 *, 0) = 0;
            M2C_FIELD(&playerScores, s32 *, 4) = 0;
            M2C_FIELD(&playerScores, s32 *, 8) = 0;
            M2C_FIELD(&playerScores, s32 *, 0xC) = 0;
            if (func_80027DA8() == 0) {
                D_80078DC4 = 3;
                return;
            }
            D_80078DC4 = 2;
            return;
        }
        M2C_FIELD(&playerScores, s32 *, 0) = 0;
        M2C_FIELD(&playerScores, s32 *, 4) = 0;
        M2C_FIELD(&playerScores, s32 *, 8) = 0;
        M2C_FIELD(&playerScores, s32 *, 0xC) = 0;
        M2C_FIELD(&D_8007F890, s32 *, 0) = 0;
        M2C_FIELD(&D_8007F890, s32 *, 4) = 0;
        M2C_FIELD(&D_8007F890, s32 *, 8) = 0;
        M2C_FIELD(&D_8007F890, s32 *, 0xC) = 0;
        M2C_FIELD(&D_8007F8A0, s32 *, 0) = 0;
        M2C_FIELD(&D_8007F8A0, s32 *, 4) = 0;
        M2C_FIELD(&D_8007F8A0, s32 *, 8) = 0;
        M2C_FIELD(&D_8007F8A0, s32 *, 0xC) = 0;
        temp_v0 = func_80027DA8();
        if (temp_v0 == 0) {
            var_v1 = 4;
        } else {
            var_v1 = 3;
        }
        M2C_FIELD(&D_8007F90C, s32 *, 0) = var_v1;
        M2C_FIELD(&D_8007F90C, s32 *, 4) = var_v1;
        M2C_FIELD(&D_8007F90C, s32 *, 8) = var_v1;
        M2C_FIELD(&D_8007F90C, s32 *, 0xC) = var_v1;
        if (temp_v0 == 0) {
            var_v0 = 0x1F40;
            goto block_14;
        }
        if (temp_v0 == 1) {
            var_v0 = 0x2EE0;
            goto block_14;
        }
        if (temp_v0 == 2) {
            var_v0 = 0x3E80;
block_14:
            D_8007F920 = var_v0;
        }
    }
}
