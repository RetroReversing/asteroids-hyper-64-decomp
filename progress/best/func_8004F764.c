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
void spawnLinkedEntity();
void updateBonusChain(void *); /* matched callee */
s32 updateSparkFade();
s32 updateSpawnClearance();
s32 func_8004F75C();
extern s32 sParticleState;
extern s32 D_8007FAB0;
extern void *D_8007FAB4;
extern s32 D_8007FAB8;
extern void *D_8007FABC;
extern s32 D_8007FAC0;
extern void *D_8007FAC4;
extern s32 D_8007FAC8;
extern void *D_8007FACC;
extern char gPlayerSpawnClear[];
extern char D_8007FAE4[];
extern char D_8007FB04[];

void func_8004F764(void *arg0) {
    s32 var_a1;
    u8 temp_a0;
    u8 temp_s0;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp_v1;
    u8 temp_v1_2;
    u8 temp_v1_3;
    u8 temp_v1_4;
    u8 temp_v1_5;
    u8 var_s2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0x6E);
    var_s2 = 0;
    if (temp_v1 == 0) {
        var_s2 = func_80027DE8();
    } else if (temp_v1 == 1) {
        var_s2 = func_80027E24();
    } else if (temp_v1 == 2) {
        var_s2 = func_80027E34();
    } else if (temp_v1 == 3) {
        var_s2 = func_80027E44();
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x7B) < (u32) *(s32 *)(((var_s2 & 0xFF) * 4) + D_8007FAE4)) {
        if (M2C_FIELD(arg0, u8 *, 0x78) == 0x63) {
            if (sParticleState == 2) {
                func_8004F75C(arg0);
                return;
            }
            goto block_16;
        }
        goto block_14;
    }
block_14:
    if ((sParticleState != 2) || (M2C_FIELD(arg0, u8 *, 0x78) == 3)) {
block_16:
        temp_v1_2 = M2C_FIELD(arg0, u8 *, 0x6E);
        temp_a0 = *(u8 *)(temp_v1_2 + D_8007FB04);
        if (temp_a0 == 1) {
            if (temp_v1_2 == 0) {
                D_8007FAB0 = (s32) temp_a0;
            } else if (temp_v1_2 == temp_a0) {
                D_8007FAB8 = (s32) temp_a0;
            } else if (temp_v1_2 == 2) {
                D_8007FAC0 = (s32) temp_a0;
            } else if (temp_v1_2 == 3) {
                D_8007FAC8 = (s32) temp_a0;
            }
            M2C_FIELD(arg0, u8 *, 0x7B) = 0U;
            *(M2C_FIELD(arg0, u8 *, 0x6E) + D_8007FB04) = 0;
        }
        if ((var_s2 & 0xFF) == 3) {
            temp_v0 = M2C_FIELD(arg0, u8 *, 0x79) + 1;
            M2C_FIELD(arg0, u8 *, 0x79) = temp_v0;
            if ((u32) (temp_v0 & 0xFF) >= 0x1EU) {
                temp_v0_2 = M2C_FIELD(arg0, u8 *, 0x7B);
                if (temp_v0_2 != 0) {
                    M2C_FIELD(arg0, u8 *, 0x7B) = (u8) (temp_v0_2 - 1);
                }
                M2C_FIELD(arg0, u8 *, 0x79) = 0U;
            }
        }
        if (M2C_FIELD(arg0, u8 *, 0x78) == 0x63) {
            *((M2C_FIELD(arg0, u8 *, 0x6E) * 2) + gPlayerSpawnClear) = 0;
            if ((u8) M2C_FIELD(arg0, u8 *, 0x7B) < (u32) *(s32 *)(((var_s2 & 0xFF) * 4) + D_8007FAE4)) {
                func_8004F75C(arg0);
                var_v0 = arg0;
            } else {
                temp_v1_3 = M2C_FIELD(arg0, u8 *, 0x6E);
                if (temp_v1_3 == 0) {
                    D_8007FAB0 = 0;
                    goto block_43;
                }
                if (temp_v1_3 == 1) {
                    D_8007FAB8 = 0;
                    goto block_43;
                }
                if (temp_v1_3 == 2) {
                    D_8007FAC0 = 0;
                    goto block_43;
                }
                var_v0 = arg0;
                if (temp_v1_3 == 3) {
                    D_8007FAC8 = 0;
block_43:
                    var_v0 = arg0;
                }
            }
            if (arg0 != NULL) {
                do {
                    M2C_FIELD(var_v0, s16 *, 0x6A) = 0xFFFF;
                    var_v0 = M2C_FIELD(var_v0, s32 **, 0x48);
                } while (var_v0 != NULL);
            }
        } else {
            temp_s0 = M2C_FIELD(arg0, u8 *, 0x78);
            if (temp_s0 != 1) {
                if ((s32) temp_s0 < 2) {
                    var_v1 = arg0;
                    if (temp_s0 != 0) {

                    } else {
                        spawnLinkedEntity(arg0);
                        temp_v1_4 = M2C_FIELD(arg0, u8 *, 0x6E);
                        if (temp_v1_4 == 0) {
                            D_8007FAB4 = arg0;
                            goto block_76;
                        }
                        if (temp_v1_4 == 1) {
                            D_8007FABC = arg0;
                            goto block_76;
                        }
                        if (temp_v1_4 == 2) {
                            D_8007FAC4 = arg0;
                            goto block_76;
                        }
                        var_v1 = arg0;
                        if (temp_v1_4 == 3) {
                            D_8007FACC = arg0;
                        }
                    }
                } else if (temp_s0 != 2) {
                    var_v1 = arg0;
                    if (temp_s0 != 3) {

                    } else {
                        updateSpawnClearance(arg0);
                        goto block_76;
                    }
                } else {
                    updateSparkFade(arg0);
                    var_v1 = arg0;
                }
            } else {
                *((M2C_FIELD(arg0, u8 *, 0x6E) * 2) + gPlayerSpawnClear) = 0;
                updateBonusChain(arg0);
                if ((u8) M2C_FIELD(arg0, u8 *, 0x7B) < (u32) *(s32 *)(((var_s2 & 0xFF) * 4) + D_8007FAE4)) {
                    func_8004F75C(arg0);
                    var_v1 = arg0;
                } else {
                    temp_v1_5 = M2C_FIELD(arg0, u8 *, 0x6E);
                    if (temp_v1_5 == 0) {
                        D_8007FAB0 = 0;
                        goto block_76;
                    }
                    if (temp_v1_5 == temp_s0) {
                        D_8007FAB8 = 0;
                        goto block_76;
                    }
                    if (temp_v1_5 == 2) {
                        D_8007FAC0 = 0;
block_76:
                        var_v1 = arg0;
                    } else {
                        var_v1 = arg0;
                        if (temp_v1_5 == 3) {
                            D_8007FAC8 = 0;
                        }
                    }
                }
            }
            var_a1 = 0;
            if (M2C_FIELD(var_v1, s32 *, 0x4C) != 0) {
loop_79:
                var_v1 = M2C_FIELD(var_v1, s32 **, 0x4C);
                if (M2C_FIELD(var_v1, s32 *, 0x80) != 0x259) {
                    if (M2C_FIELD(var_v1, s32 *, 0x4C) != 0) {
                        goto loop_79;
                    }
                } else {
                    var_v1 = M2C_FIELD(var_v1, s32 **, 0x48);
                    var_a1 = 1;
                }
            }
            var_a0 = arg0;
            if (var_a0 != NULL) {
                do {
                    M2C_FIELD(var_a0, u16 *, 6) = (u16) M2C_FIELD(var_v1, u16 *, 6);
                    M2C_FIELD(var_a0, u16 *, 8) = (u16) M2C_FIELD(var_v1, u16 *, 8);
                    if (var_a1 & 0xFFFF) {
                        M2C_FIELD(var_a0, u16 *, 0xC) = (u16) M2C_FIELD(var_v1, u16 *, 0xC);
                        M2C_FIELD(var_a0, u16 *, 0xE) = (u16) M2C_FIELD(var_v1, u16 *, 0xE);
                        M2C_FIELD(var_a0, u16 *, 0x10) = (u16) M2C_FIELD(var_v1, u16 *, 0x10);
                    } else {
                        M2C_FIELD(var_a0, u16 *, 0xC) = 0x1400U;
                        M2C_FIELD(var_a0, u16 *, 0xE) = 0x1400U;
                        M2C_FIELD(var_a0, u16 *, 0x10) = 0x1400U;
                    }
                    var_a0 = M2C_FIELD(var_a0, s32 **, 0x48);
                } while (var_a0 != NULL);
            }
        }
    }
}
