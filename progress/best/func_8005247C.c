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

void func_80013168();
s32 stopSoundEffect();
void releaseEntity();
s32 stopControllerRumble();
extern s32 D_8006DF60;
extern s32 D_8006DF68;
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern u8 D_8007289C;
extern s32 sParticleState;
extern u32 D_8007F8F0;
extern char D_8007F90C[];
extern s32 D_8007F99C;
extern s32 D_8007FA90;
extern s16 gPlayerSpawnClear;
extern u8 sTwoPlayerMode;

void func_8005247C(void *arg0) {
    s16 var_a0;
    s32 *temp_v1;
    s32 *temp_v1_2;
    s32 *temp_v1_3;
    s32 *temp_v1_4;
    char *var_v1;
    char *var_v1_2;
    char *var_v1_3;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v0_6;
    s32 temp_v0_8;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    u32 temp_v0_3;
    u32 temp_v0_5;
    u32 temp_v0_7;
    u32 var_a0_2;
    u32 var_a0_3;
    u32 var_a0_4;
    u32 var_s2;
    u32 var_s2_2;
    u8 temp_a0;
    u8 temp_a0_2;
    u8 temp_a0_3;
    u8 temp_a0_4;
    u8 temp_v0;

    D_8007FA90 = 0;
    M2C_FIELD(arg0, s16 *, 0x64) = 0;
    if (sTwoPlayerMode == 0) {
        stopSoundEffect(0xA);
        var_a0 = 4;
        goto block_10;
    }
    if (M2C_FIELD(arg0, u8 *, 0x6E) == 0) {
        stopSoundEffect(0xA);
        stopSoundEffect(4);
    }
    if (M2C_FIELD(arg0, u8 *, 0x6E) == 1) {
        stopSoundEffect(0x9A);
        stopSoundEffect(0x9B);
    }
    if (M2C_FIELD(arg0, u8 *, 0x6E) == 2) {
        stopSoundEffect(0x9D);
        stopSoundEffect(0x9E);
    }
    if (M2C_FIELD(arg0, u8 *, 0x6E) == 3) {
        stopSoundEffect(0xA0);
        var_a0 = 0xA1;
block_10:
        stopSoundEffect(var_a0);
    }
    temp_v0 = M2C_FIELD(arg0, u8 *, 0x73) - 4;
    M2C_FIELD(arg0, u8 *, 0x73) = temp_v0;
    M2C_FIELD(arg0, u8 *, 0x72) = temp_v0;
    M2C_FIELD(arg0, u8 *, 0x71) = temp_v0;
    if (M2C_FIELD(arg0, s32 *, 0x34) < 0xF0) {
        M2C_FIELD(arg0, s16 *, 0x6A) = 0xFFFF;
        M2C_FIELD(arg0, s32 *, 0x34) += 1;
        return;
    }
    if (sTwoPlayerMode != 0) {
        if (D_80072804 != 0) {
            temp_a0 = M2C_FIELD(arg0, u8 *, 0x6E);
            temp_v1 = (temp_a0 * 4) + D_8007F90C;
            temp_v0_2 = *temp_v1;
            if (temp_v0_2 > 0) {
                *temp_v1 = temp_v0_2 - 1;
                goto block_64;
            }
            var_s1 = 0;
            stopControllerRumble(temp_a0);
            var_s2 = 0;
            var_a0_2 = 0;
            var_v1 = &D_8007F99C;
            (&D_8007F99C)[M2C_FIELD(arg0, u8 *, 0x6E)] = 0;
loop_19:
            if (*(s32 *)var_v1 == 1) {
                var_s1 = 1;
                var_s2 = var_a0_2;
            } else {
                var_a0_2 += 1;
                var_v1 += 4;
                if (var_a0_2 < 2U) {
                    goto loop_19;
                }
            }
            temp_v0_3 = D_8007F8F0 + 1;
            D_8007F8F0 = temp_v0_3;
            if (temp_v0_3 != 0) {
                sParticleState = 6;
                func_80013168();
                if (var_s1 != 1) {
                    D_8007289C = M2C_FIELD(arg0, u8 *, 0x6E);
                    return;
                }
                D_8007289C = var_s2 + 1;
            }
        } else {
            if (D_80072808 != 0) {
                temp_a0_2 = M2C_FIELD(arg0, u8 *, 0x6E);
                temp_v1_2 = (temp_a0_2 * 4) + D_8007F90C;
                temp_v0_4 = *temp_v1_2;
                if (temp_v0_4 > 0) {
                    *temp_v1_2 = temp_v0_4 - 1;
                    goto block_64;
                }
                var_s1_2 = 0;
                stopControllerRumble(temp_a0_2);
                var_s2_2 = 0;
                var_a0_3 = 0;
                var_v1_2 = &D_8007F99C;
                (&D_8007F99C)[M2C_FIELD(arg0, u8 *, 0x6E)] = 0;
loop_34:
                if (*(s32 *)var_v1_2 == 1) {
                    var_s1_2 = 1;
                    var_s2_2 = var_a0_3;
                } else {
                    var_a0_3 += 1;
                    var_v1_2 += 4;
                    if (var_a0_3 < 3U) {
                        goto loop_34;
                    }
                }
                temp_v0_5 = D_8007F8F0 + 1;
                D_8007F8F0 = temp_v0_5;
                if (temp_v0_5 >= 2U) {
                    if (D_8006DF60 == 0) {
                        sParticleState = 6;
                    } else {
                        D_8006DF68 = 1;
                    }
                    func_80013168();
                    if (var_s1_2 != 1) {
                        goto block_59;
                    }
                    goto block_58;
                }
                goto block_60;
            }
            if (D_8007280C != 0) {
                temp_a0_3 = M2C_FIELD(arg0, u8 *, 0x6E);
                temp_v1_3 = (temp_a0_3 * 4) + D_8007F90C;
                temp_v0_6 = *temp_v1_3;
                if (temp_v0_6 > 0) {
                    *temp_v1_3 = temp_v0_6 - 1;
                    goto block_64;
                }
                var_s1_3 = 0;
                stopControllerRumble(temp_a0_3);
                var_s2_2 = 0;
                var_a0_4 = 0;
                var_v1_3 = &D_8007F99C;
                (&D_8007F99C)[M2C_FIELD(arg0, u8 *, 0x6E)] = 0;
loop_49:
                if (*(s32 *)var_v1_3 == 1) {
                    var_s1_3 = 1;
                    var_s2_2 = var_a0_4;
                } else {
                    var_a0_4 += 1;
                    var_v1_3 += 4;
                    if (var_a0_4 < 4U) {
                        goto loop_49;
                    }
                }
                temp_v0_7 = D_8007F8F0 + 1;
                D_8007F8F0 = temp_v0_7;
                if (temp_v0_7 >= 3U) {
                    if (D_8006DF60 == 0) {
                        sParticleState = 6;
                    } else {
                        D_8006DF68 = 1;
                    }
                    func_80013168();
                    if (var_s1_3 == 1) {
block_58:
                        D_8007289C = var_s2_2 + 1;
                    } else {
block_59:
                        D_8007289C = M2C_FIELD(arg0, u8 *, 0x6E);
                    }
                }
block_60:
                releaseEntity(arg0);
                return;
            }
            goto block_64;
        }
    } else {
        temp_a0_4 = M2C_FIELD(arg0, u8 *, 0x6E);
        temp_v1_4 = (temp_a0_4 * 4) + D_8007F90C;
        temp_v0_8 = *temp_v1_4;
        if (temp_v0_8 <= 0) {
            stopControllerRumble(temp_a0_4);
            sParticleState = 6;
            M2C_FIELD(arg0, s8 *, 0x78) = 0;
            gPlayerSpawnClear = 1;
            return;
        }
        *temp_v1_4 = temp_v0_8 - 1;
block_64:
        M2C_FIELD(arg0, s8 *, 0x78) = 0;
    }
}
