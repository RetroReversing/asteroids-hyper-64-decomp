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

u8 func_80027DE8();
u8 func_80027E24();
u8 func_80027E34();
u8 func_80027E44();
u16 lookupSoundPageOverride();
void * allocEntity();
s32 findTouchingEntity();
s32 startShipRegen();
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern s32 D_80075EDC;
extern s32 D_80078DA0;
extern s32 D_8007FA90;
extern s32 D_8007FAB0;
extern s32 D_8007FAB8;
extern s32 D_8007FAC0;
extern s32 D_8007FAC8;
extern char sSpawnLockTable[];
extern u8 sTwoPlayerMode;
extern s32 sRegenPhase0;
extern s32 sRegenPhase1;
extern s32 sRegenPhase2;
extern s32 sRegenPhase3;
extern char D_8007FC34[];
extern s32 sActorTarget;
extern s32 sSoundPage;

void func_80051EDC(void *arg0, s32 arg1) {
    s16 var_v0;
    s16 var_v0_2;
    s32 var_v1;
    u16 temp_v0_2;
    u16 temp_v0_4;
    u16 temp_v0_6;
    u8 temp_v1;
    u8 temp_v1_2;
    u8 temp_v1_3;
    u8 var_a1;
    void *temp_a0;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v0_5;
    void *var_s0;

    sRegenPhase0 = 0;
    sRegenPhase1 = 0;
    sRegenPhase2 = 0;
    sRegenPhase3 = 0;
    temp_v1 = M2C_FIELD(arg0, u8 *, 0x6E);
    if (temp_v1 == 0) {
        D_8007FAB0 = 1;
    } else if (temp_v1 == 1) {
        D_8007FAB8 = 1;
    } else if (temp_v1 == 2) {
        D_8007FAC0 = 1;
    } else if (temp_v1 == 3) {
        D_8007FAC8 = 1;
    }
    D_8007FA90 = 0;
    *((M2C_FIELD(arg0, u8 *, 0x6E) * 2) + sSpawnLockTable) = 0;
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    *((M2C_FIELD(arg0, u8 *, 0x6E) * 4) + &sActorTarget) = arg0;
    if (sSoundPage != 2) {
        M2C_FIELD(arg0, s16 *, 2) = 0;
        M2C_FIELD(arg0, s16 *, 0) = 0;
    } else {
        M2C_FIELD(arg0, s16 *, 0) = 0x2710;
        M2C_FIELD(arg0, s16 *, 2) = 0x1770;
    }
    if (sTwoPlayerMode != 0) {
        if (D_80072804 != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x6E) == 0) {
                M2C_FIELD(arg0, s16 *, 0) = -0x2710;
            } else {
                M2C_FIELD(arg0, s16 *, 0) = 0x2710;
            }
        } else if (D_8007280C != 0) {
            temp_v1_2 = M2C_FIELD(arg0, u8 *, 0x6E);
            if (temp_v1_2 != 0) {
                if (temp_v1_2 != 1) {
                    if (temp_v1_2 == 2) {
                        var_v0 = 0xDAC;
                        if (D_80072808 == 0) {
                            var_v0_2 = -0x2710;
                            goto block_34;
                        }
                        M2C_FIELD(arg0, s16 *, 0) = 0;
                        goto block_35;
                    }
                    if (temp_v1_2 == 3) {
                        var_v0_2 = 0x2710;
block_34:
                        M2C_FIELD(arg0, s16 *, 0) = var_v0_2;
                        var_v0 = 0xDAC;
                        goto block_35;
                    }
                } else {
                    M2C_FIELD(arg0, s16 *, 0) = 0x2710;
                    var_v0 = -0xDAC;
                    goto block_35;
                }
            } else {
                M2C_FIELD(arg0, s16 *, 0) = -0x2710;
                var_v0 = -0xDAC;
block_35:
                M2C_FIELD(arg0, s16 *, 2) = var_v0;
            }
        }
    }
    M2C_FIELD(arg0, s16 *, 0x10) = 0x5000;
    M2C_FIELD(arg0, s16 *, 0xE) = 0x5000;
    M2C_FIELD(arg0, u16 *, 0xC) = 0x5000U;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    temp_v1_3 = M2C_FIELD(arg0, u8 *, 0x6E);
    M2C_FIELD(arg0, s8 *, 0x74) = 0;
    M2C_FIELD(arg0, u16 *, 0x6A) = (u16) *((M2C_FIELD(arg0, u8 *, 0x6E) * 2) + D_8007FC34);
    if (temp_v1_3 == 0) {
        var_a1 = func_80027DE8();
        goto block_45;
    }
    if (temp_v1_3 == 1) {
        var_a1 = func_80027E24();
        goto block_45;
    }
    if (temp_v1_3 == 2) {
        var_a1 = func_80027E34();
        goto block_45;
    }
    var_v1 = arg1 & 0xFF;
    if (temp_v1_3 == 3) {
        var_a1 = func_80027E44();
block_45:
        var_v1 = var_a1 & 0xFF;
    }
    if (var_v1 == 2) {
        M2C_FIELD(arg0, s8 *, 0x84) = 1;
    }
    M2C_FIELD(arg0, u8 *, 0x73) = 0x80;
    M2C_FIELD(arg0, u8 *, 0x72) = 0x80;
    M2C_FIELD(arg0, u8 *, 0x71) = 0x80;
    if (D_80078DA0 == 1) {
        findTouchingEntity(arg0, 0x12C, 0x257);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x76) == 0) && (D_80075EDC == 0)) {
        temp_a0 = M2C_FIELD(arg0, s32 **, 0x48);
        M2C_FIELD(arg0, s8 *, 0x78) = 1;
        M2C_FIELD(arg0, u16 *, 0xC) = 0x1400U;
        M2C_FIELD(arg0, s16 *, 0xE) = 0x1400;
        M2C_FIELD(arg0, s16 *, 0x10) = 0x1400;
        if (temp_a0 == NULL) {
            temp_v0 = allocEntity();
            if (temp_v0 != NULL) {
                M2C_FIELD(temp_v0, s32 *, 0x80) = 0x25F;
                temp_v0_2 = M2C_FIELD(arg0, u16 *, 0xC);
                M2C_FIELD(temp_v0, u16 *, 0x10) = temp_v0_2;
                M2C_FIELD(temp_v0, u16 *, 0xE) = temp_v0_2;
                M2C_FIELD(temp_v0, u16 *, 0xC) = temp_v0_2;
                M2C_FIELD(temp_v0, s32 **, 0x4C) = arg0;
                M2C_FIELD(temp_v0, s8 *, 0x75) = (s8) (M2C_FIELD(arg0, u8 *, 0x75) - 1);
                M2C_FIELD(arg0, s32 **, 0x48) = temp_v0;
                M2C_FIELD(temp_v0, s32 *, 0x3C) = (s32) (lookupSoundPageOverride(temp_v0) & 0xFFFF);
                temp_v0_3 = allocEntity();
                if (temp_v0_3 != NULL) {
                    M2C_FIELD(temp_v0_3, s32 *, 0x80) = 0x25F;
                    temp_v0_4 = M2C_FIELD(arg0, u16 *, 0xC);
                    M2C_FIELD(temp_v0_3, s32 **, 0x4C) = temp_v0;
                    M2C_FIELD(temp_v0_3, u16 *, 0x10) = temp_v0_4;
                    M2C_FIELD(temp_v0_3, u16 *, 0xE) = temp_v0_4;
                    M2C_FIELD(temp_v0_3, u16 *, 0xC) = temp_v0_4;
                    M2C_FIELD(temp_v0, s32 **, 0x48) = temp_v0_3;
                    M2C_FIELD(temp_v0_3, s8 *, 0x75) = (s8) (M2C_FIELD(arg0, u8 *, 0x75) - 1);
                    M2C_FIELD(temp_v0_3, s32 *, 0x3C) = (s32) (lookupSoundPageOverride(temp_v0_3) & 0xFFFF);
                    temp_v0_5 = allocEntity();
                    if (temp_v0_5 != NULL) {
                        M2C_FIELD(temp_v0_5, s32 *, 0x80) = 3;
                        M2C_FIELD(temp_v0_5, u8 *, 0x6E) = (u8) M2C_FIELD(arg0, u8 *, 0x6E);
                        temp_v0_6 = M2C_FIELD(arg0, u16 *, 0xC);
                        M2C_FIELD(temp_v0_5, u16 *, 0x10) = temp_v0_6;
                        M2C_FIELD(temp_v0_5, u16 *, 0xE) = temp_v0_6;
                        M2C_FIELD(temp_v0_5, u16 *, 0xC) = temp_v0_6;
                        M2C_FIELD(temp_v0_5, s32 **, 0x4C) = temp_v0_3;
                        M2C_FIELD(temp_v0_5, s8 *, 0x75) = (s8) (M2C_FIELD(arg0, u8 *, 0x75) + 1);
                        M2C_FIELD(temp_v0_3, s32 **, 0x48) = temp_v0_5;
                    }
                }
            }
        } else {
            var_s0 = temp_a0;
            if (M2C_FIELD(var_s0, s32 *, 0x80) != 3) {
loop_58:
                var_s0 = M2C_FIELD(var_s0, s32 **, 0x48);
                if (var_s0 != NULL) {
                    if (M2C_FIELD(var_s0, s32 *, 0x80) == 3) {
                        goto block_60;
                    }
                    goto loop_58;
                }
            } else {
block_60:
                M2C_FIELD(var_s0, s8 *, 0x78) = 3;
                M2C_FIELD(var_s0, s32 *, 0x34) = 0;
            }
        }
    } else {
        startShipRegen(arg0);
        M2C_FIELD(arg0, u8 *, 0x76) = 0U;
        M2C_FIELD(arg0, u16 *, 0x6A) = 0xFFFFU;
    }
}
