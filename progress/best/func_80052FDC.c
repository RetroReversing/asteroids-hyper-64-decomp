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

void func_80052C20(void); /* matched callee */
M2C_UNK func_8000DB84(s32);                         /* extern */
extern s32 D_8006DF60;
extern s32 D_8006DFA0;
extern s32 D_80075F60;
extern s32 sSoundPage;
extern s32 sLevelIndex;
extern u8 sTwoPlayerMode;

void func_80052FDC(void *arg0) {
    s8 var_v0;
    u16 temp_v0;
    u8 temp_v1;

    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 0x28);
    temp_v1 = M2C_FIELD(arg0, u8 *, 0x73);
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x10) + 0x40;
    M2C_FIELD(arg0, u16 *, 0x10) = temp_v0;
    M2C_FIELD(arg0, u16 *, 0xE) = temp_v0;
    M2C_FIELD(arg0, u16 *, 0xC) = temp_v0;
    M2C_FIELD(arg0, u8 *, 0x72) = temp_v1;
    M2C_FIELD(arg0, u8 *, 0x71) = temp_v1;
    M2C_FIELD(arg0, u8 *, 0x73) = (u8) (temp_v1 + 1);
    if (((temp_v1 & 0xFF) == 0x80) || (D_8006DF60 != 0)) {
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, u16 *, 0x10) = 0x1C00U;
        M2C_FIELD(arg0, u16 *, 0xE) = 0x1C00U;
        M2C_FIELD(arg0, u16 *, 0xC) = 0x1C00U;
        if (M2C_FIELD(arg0, s32 *, 0x3C) == 0) {
            func_8000DB84(sLevelIndex);
            var_v0 = 3;
            if (sLevelIndex == 0) {
                var_v0 = 3;
                if (sSoundPage == 1) {
                    var_v0 = 3;
                    if (D_80075F60 == 0) {
                        var_v0 = 3;
                        if (sTwoPlayerMode == 0) {
                            var_v0 = 3;
                            if (D_8006DFA0 == 0) {
                                var_v0 = 4;
                            }
                        }
                    }
                }
            }
        } else {
            func_80052C20();
            var_v0 = 6;
        }
        M2C_FIELD(arg0, s8 *, 0x78) = var_v0;
    }
}
