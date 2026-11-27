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

s32 getDifficultyLevel(void); /* matched callee */
s32 nextRandom(void); /* matched callee */
extern M2C_UNK gSelectedWeapon;
extern M2C_UNK gWeaponCount;
extern M2C_UNK D_8007F8B0;
extern M2C_UNK D_8007F90C;
extern M2C_UNK D_8007FB04;
extern M2C_UNK D_8007FBA0;
extern M2C_UNK playerScores;
extern u8 sTwoPlayerMode;

void updateKillScore(void *arg0) {
    M2C_UNK *var_v0;
    s32 *temp_v1_3;
    s32 *temp_v1_4;
    s32 *temp_v1_5;
    s32 *temp_v1_6;
    s32 temp_v0;
    s32 temp_v1_2;
    s32 var_a0;
    u16 temp_v0_2;
    u32 var_v1;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v0_5;
    void *temp_a1;
    void *temp_v1;

    temp_v0 = getDifficultyLevel();
    if ((M2C_FIELD(arg0, u8 *, 0x70) == 0) && (temp_v0 == 0)) {
        M2C_FIELD(arg0, u8 *, 0x70) = 1U;
    }
    temp_a1 = M2C_FIELD(arg0, M2C_UNK **, 0x48);
    if (temp_a1 != NULL) {
        M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x50), u16 *, 0);
        M2C_FIELD(arg0, u16 *, 2) = (u16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x50), u16 *, 2);
        M2C_FIELD(temp_a1, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_a1, s32 *, 0x1C) + 0x199);
        temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x48);
        temp_v0_2 = M2C_FIELD(temp_v1, u16 *, 0x10) - 0x66;
        M2C_FIELD(temp_v1, u16 *, 0x10) = temp_v0_2;
        M2C_FIELD(temp_v1, u16 *, 0xE) = temp_v0_2;
        M2C_FIELD(temp_v1, u16 *, 0xC) = temp_v0_2;
        temp_v1_2 = (M2C_FIELD(arg0, s32 *, 0x3C) & 0x7F) * 3;
        temp_v0_3 = *(u8 *)(temp_v1_2 + &D_8007F8B0);
        M2C_FIELD(arg0, u8 *, 0x71) = temp_v0_3;
        M2C_FIELD(temp_a1, u8 *, 0x71) = temp_v0_3;
        temp_v0_4 = M2C_FIELD((temp_v1_2 + &D_8007F8B0), u8 *, 1);
        M2C_FIELD(arg0, u8 *, 0x72) = temp_v0_4;
        M2C_FIELD(temp_a1, u8 *, 0x72) = temp_v0_4;
        temp_v0_5 = M2C_FIELD((temp_v1_2 + &D_8007F8B0), u8 *, 2);
        M2C_FIELD(arg0, u8 *, 0x73) = temp_v0_5;
        M2C_FIELD(temp_a1, u8 *, 0x73) = temp_v0_5;
        if ((((s16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x48), u16 *, 0xC) < 0x800) && (M2C_FIELD(arg0, u8 *, 0x70) != 1)) || (M2C_FIELD(arg0, u8 *, 0x70) == 1)) {
            if ((u8) M2C_FIELD(arg0, u8 *, 0x70) < 2U) {
                var_a0 = (M2C_FIELD(arg0, s32 *, 0x3C) & 0x7F) + 1;
                var_v1 = var_a0 - 1;
                if (var_a0 == 0x11) {
                    var_a0 = (s32) (nextRandom() * 0x11) >> 0xF;
                    var_v1 = var_a0 - 1;
                }
                switch (var_v1) {
                case 2:
                    (&gWeaponCount)[M2C_FIELD(arg0, u8 *, 0x6E)] = 6;
                    break;
                case 3:
                    (&gWeaponCount)[M2C_FIELD(arg0, u8 *, 0x6E)] = 4;
                    break;
                case 0:
                case 5:
                    (&gWeaponCount)[M2C_FIELD(arg0, u8 *, 0x6E)] = 1;
                    break;
                case 6:
                case 7:
                    (&gWeaponCount)[M2C_FIELD(arg0, u8 *, 0x6E)] = 3;
                    break;
                case 4:
                case 8:
                    (&gWeaponCount)[M2C_FIELD(arg0, u8 *, 0x6E)] = 2;
                    break;
                case 1:
                case 9:
                case 10:
                    (&gWeaponCount)[M2C_FIELD(arg0, u8 *, 0x6E)] = 5;
                    break;
                case 11:
                    (&gWeaponCount)[M2C_FIELD(arg0, u8 *, 0x6E)] = 0xA;
                    break;
                case 12:
                    (&gWeaponCount)[M2C_FIELD(arg0, u8 *, 0x6E)] = 0x32;
                    var_v0 = &D_8007FBA0;
block_27:
                    *(M2C_FIELD(arg0, u8 *, 0x6E) + var_v0) = 1;
                    break;
                case 13:
                    temp_v1_3 = (M2C_FIELD(arg0, u8 *, 0x6E) * 4) + &D_8007F90C;
                    *temp_v1_3 += 1;
                    break;
                case 14:
                    if (sTwoPlayerMode != 0) {
                        temp_v1_4 = (M2C_FIELD(arg0, u8 *, 0x6E) * 4) + &playerScores;
                        *temp_v1_4 += 250;
                    } else {
                        temp_v1_5 = (M2C_FIELD(arg0, u8 *, 0x6E) * 4) + &playerScores;
                        *temp_v1_5 += 1250;
                    }
                    break;
                case 15:
                    if (sTwoPlayerMode != 0) {
                        temp_v1_6 = (M2C_FIELD(arg0, u8 *, 0x6E) * 4) + &playerScores;
                        *temp_v1_6 += 25;
                    }
                    var_v0 = &D_8007FB04;
                    goto block_27;
                }
                if ((var_a0 != 0xE) && (var_a0 != 0x10) && (var_a0 != 0xF)) {
                    (&gSelectedWeapon)[M2C_FIELD(arg0, u8 *, 0x6E)] = var_a0;
                    if (var_a0 != 0xD) {
                        *(M2C_FIELD(arg0, u8 *, 0x6E) + &D_8007FBA0) = 0;
                    }
                }
            }
            if (M2C_FIELD(arg0, u8 *, 0x70) == 1) {
                M2C_FIELD(arg0, u8 *, 0x70) = 2U;
                return;
            }
            goto block_36;
        }
    } else {
block_36:
        M2C_FIELD(arg0, s8 *, 0x78) = 3;
    }
}
