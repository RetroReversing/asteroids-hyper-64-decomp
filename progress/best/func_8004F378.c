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

extern short D_8007FAD0;
extern short D_8007FAD2;
extern short sSpriteScreenPos;
extern short D_8007FC3E;
extern short D_8007FC42;
extern short D_8007FC44;
extern short D_8007FC48;
extern short D_8007FC4A;
extern short D_8007FC4E;
extern short D_8007FC50;
u8 func_80027DE8();
u8 func_80027E24();
u8 func_80027E34();
u8 func_80027E44();
void initAutoShieldLabel();
s32 func_8004EB10();
extern s32 D_8006DF60;
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern s32 sParticleState;
extern u8 sTwoPlayerMode;
extern s32 sSoundPage;

void func_8004F378(void *arg0) {
    s16 var_v1;
    s32 temp_v1_2;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a1;
    u8 temp_v1;
    u8 temp_v1_3;
    u8 var_a0;

    if (D_8006DF60 != 0) {
        D_8007FAD0 = 0;
        D_8007FAD2 = 0;
        return;
    }
    if (sParticleState != 2) {
        M2C_FIELD(arg0, s32 *, 0x34) += 1;
    }
    temp_v1 = M2C_FIELD(arg0, u8 *, 0x6E);
    var_a0 = 0;
    if (temp_v1 == 0) {
        var_a0 = func_80027DE8();
    } else if (temp_v1 == 1) {
        var_a0 = func_80027E24();
    } else if (temp_v1 == 2) {
        var_a0 = func_80027E34();
    } else if (temp_v1 == 3) {
        var_a0 = func_80027E44();
    }
    temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x34);
    if (((temp_v1_2 < 0x12C) && ((u32) (var_a0 & 0xFF) < 8U)) || ((temp_v1_2 < 0x258) && ((u32) ((var_a0 - 2) & 0xFF) < 2U))) {
        if (sTwoPlayerMode == 0) {
            if ((sSpriteScreenPos != 0) || (D_8007FC3E != 0)) {
                if ((sSpriteScreenPos == 0x2710) && (D_8007FC3E == 0x1770)) {
                    if (sSoundPage != 2) {
                        goto block_67;
                    }
                    goto block_64;
                }
                goto block_67;
            }
            goto block_64;
        }
        temp_v1_3 = M2C_FIELD(arg0, u8 *, 0x6E);
        if (temp_v1_3 == 0) {
            var_a0_2 = 0;
            if (D_80072804 != 0) {
                if (sSoundPage == 2) {
                    if (sSpriteScreenPos == -0x2710) {
                        var_a0_2 = D_8007FC3E == 0x1770;
                    }
                } else if ((sSpriteScreenPos == -0x2710) && (D_8007FC3E == 0)) {
                    var_a0_2 = 1;
                }
            } else if ((D_8007280C != 0) && (sSpriteScreenPos == -0x2710)) {
                var_v1 = D_8007FC3E;
                goto block_34;
            }
            goto block_36;
        }
        if (temp_v1_3 == 1) {
            var_a1 = 0;
            if (D_80072804 != 0) {
                if (sSoundPage == 2) {
                    if (D_8007FC42 == 0x2710) {
                        var_a1 = D_8007FC44 == 0x1770;
                    }
                } else if ((D_8007FC42 == 0x2710) && (D_8007FC44 == 0)) {
                    var_a1 = 1;
                }
            } else if ((D_8007280C != 0) && (D_8007FC42 == 0x2710) && (D_8007FC44 == -0xDAC)) {
                var_a1 = 1;
            }
            if (var_a1 == 0) {
                goto block_67;
            }
            goto block_64;
        }
        if (temp_v1_3 == 2) {
            var_a0_2 = 0;
            if (D_8007280C != 0) {
                if (D_80072808 == 0) {
                    if (D_8007FC48 == -0x2710) {
                        var_a0_2 = D_8007FC4A == 0xDAC;
                    }
                } else if (D_8007FC48 == 0) {
                    var_v1 = D_8007FC4A;
block_34:
                    if (var_v1 == 0xDAC) {
                        var_a0_2 = 1;
                    }
                }
            }
block_36:
            if (var_a0_2 == 0) {
                goto block_67;
            }
            goto block_64;
        }
        if (temp_v1_3 == 3) {
            var_a0_3 = 0;
            if ((D_8007280C != 0) && (D_8007FC4E == 0x2710)) {
                var_a0_3 = D_8007FC50 == 0xDAC;
            }
            if (var_a0_3 != 0) {
block_64:
                initAutoShieldLabel(arg0);
                if (sParticleState != 2) {
                    *((M2C_FIELD(arg0, u8 *, 0x6E) * 2) + &D_8007FAD0) = 1;
                    func_8004EB10(arg0, 0x12C, 0x1F3);
                }
            } else {
                goto block_67;
            }
        }
    } else {
block_67:
        *((M2C_FIELD(arg0, u8 *, 0x6E) * 2) + &D_8007FAD0) = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, s8 *, 0x78) = 0x63;
    }
}
