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

void * allocEntity(void); /* matched callee */
s32 func_80019FCC(void); /* matched callee */
s32 func_80019FDC(void); /* matched callee */
s32 func_80019FEC(void); /* matched callee */
s32 func_80019FFC(void); /* matched callee */
s32 func_8001A00C(void); /* matched callee */
s32 func_8001A01C(void); /* matched callee */
s32 func_8001A02C(void); /* matched callee */
s32 func_80027DA8(void); /* matched callee */
u8 * func_800453A0(u8 *); /* matched callee */
s32 func_80058D20(u8 *, u8 *); /* matched callee */
s32 func_80058D80(u8 *, u8 *, s32); /* matched callee */
s32 nextRandom(void); /* matched callee */
s32 func_800186E0(u8 *, u8);                        /* extern */
s32 func_80058D60(u8 *);                            /* extern */
M2C_UNK sprintf(u8 *, M2C_UNK *, u32, u32);         /* extern */
extern u8 D_8000622C;
extern s32 D_80006284;
extern M2C_UNK D_80006378;
extern M2C_UNK D_800063C4;
extern M2C_UNK D_800063D0;
extern s32 D_8006DFA0;
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern s32 D_80078B30;
extern M2C_UNK D_80078B34;
extern M2C_UNK D_80078C28;
extern s32 D_80078D40;
extern s32 D_80078D44;
extern s32 D_80078D48;
extern s32 D_80078D4C;
extern s32 D_80078D50;
extern s32 D_80078D54;
extern s32 D_80078D58;
extern u32 sLevelIndex;
extern u8 sTwoPlayerMode;
extern s32 sActorValueTable;
extern s32 sSoundOverrideMode;
extern u32 sSoundPage;

s32 func_800453E8(void) {
    s32 sp40[16];
    u8 sp[256];
    u8 sp10;
    M2C_UNK sp138;
    void *sp188;
    M2C_UNK *var_a0;
    M2C_UNK *var_v1_2;
    s16 var_v0_9;
    s32 *var_v0;
    s32 *var_v1;
    s32 temp_a0;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_8;
    s32 temp_v1_2;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 var_a1;
    s32 var_fp;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s6;
    s32 var_s6_2;
    s32 var_s6_3;
    s32 var_s6_4;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    u32 temp_s0_2;
    u32 var_a2;
    u8 **temp_s1;
    u8 **temp_s2;
    u8 *temp_s0;
    u8 *temp_s0_3;
    u8 *temp_v1;
    u8 *var_v1_3;
    u8 *var_v1_4;
    u8 var_a0_2;
    u8 var_v0_2;
    u8 var_v0_8;
    void *temp_v0_3;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v1_3;
    void *var_s5;

    var_v1 = &sp40[0];
    var_v0 = &D_80006284;
    do {
        M2C_FIELD(var_v1, s32 *, 0) = M2C_FIELD(var_v0, s32 *, 0);
        M2C_FIELD(var_v1, s32 *, 4) = (s32) M2C_FIELD(var_v0, s32 *, 4);
        M2C_FIELD(var_v1, s32 *, 8) = (s32) M2C_FIELD(var_v0, s32 *, 8);
        M2C_FIELD(var_v1, s32 *, 0xC) = (s32) M2C_FIELD(var_v0, s32 *, 0xC);
        var_v0 += 0x10;
        var_v1 += 0x10;
    } while (var_v0 != (&D_80006284 + 0xF0));
    *var_v1 = *var_v0;
    var_a0 = &sp138;
    var_v1_2 = &D_80006378;
    __repair_rows: {
        M2C_FIELD(var_a0, s32 *, 0) = (s32) M2C_FIELD(var_v1_2, s32 *, 0);
        M2C_FIELD(var_a0, s32 *, 4) = (s32) M2C_FIELD(var_v1_2, s32 *, 4);
        M2C_FIELD(var_a0, s32 *, 8) = (s32) M2C_FIELD(var_v1_2, s32 *, 8);
        M2C_FIELD(var_a0, s32 *, 0xC) = (s32) M2C_FIELD(var_v1_2, s32 *, 0xC);
        var_v1_2 += 0x10;
        var_a0 += 0x10;
    }
if (var_v1_2 != (&D_80006378 + 0x40)) goto __repair_rows;
    M2C_FIELD(var_a0, s32 *, 0) = (s32) M2C_FIELD(var_v1_2, s32 *, 0);
    M2C_FIELD(var_a0, s32 *, 4) = (s32) M2C_FIELD(var_v1_2, s32 *, 4);
    M2C_FIELD(var_a0, s32 *, 8) = (s32) M2C_FIELD(var_v1_2, s32 *, 8);
    if ((u32) sLevelIndex >= 0xFU) {
        if (sTwoPlayerMode == 1) {
            sprintf(&sp10, &D_800063C4, sSoundPage, ((sLevelIndex - 0xF) % 5) + 0xA);
        } else {
            goto block_8;
        }
    } else {
block_8:
        if (sSoundOverrideMode == 0) {
            sprintf(&sp10, &D_800063C4, sSoundPage, sLevelIndex);
        } else {
            var_a2 = sLevelIndex;
            if (var_a2 >= 0xAU) {
                sLevelIndex = 0;
                var_a2 = 0;
            }
            sprintf(&sp10, &D_800063D0, var_a2, sLevelIndex);
        }
    }
    if (sTwoPlayerMode == 0) {
        if (func_80027DA8() == 0) {
            var_v1_3 = &sp10;
            if (sp10 != 0) {
loop_18:
                var_a0_2 = *var_v1_3;
                var_v0_2 = 0x42;
                if (var_a0_2 != 0x2E) {
                    var_v1_3 += 1;
                    if (*var_v1_3 == 0) {
                        var_v1_4 = var_v1_3 + 1;
                    } else {
                        goto loop_18;
                    }
                } else {
                    goto block_45;
                }
            } else {
                goto block_50;
            }
        } else {
            var_v1_3 = &sp10;
            if (sp10 != 0) {
loop_23:
                var_a0_2 = *var_v1_3;
                var_v0_2 = 0x45;
                if (var_a0_2 != 0x2E) {
                    var_v1_3 += 1;
                    if (*var_v1_3 == 0) {
                        var_v1_4 = var_v1_3 + 1;
                    } else {
                        goto loop_23;
                    }
                } else {
                    goto block_45;
                }
            } else {
                goto block_50;
            }
        }
    } else if (sSoundOverrideMode == 1) {
        var_v1_3 = &sp10;
        if (D_80072804 != 0) {
            if (sp10 != 0) {
loop_29:
                var_a0_2 = *var_v1_3;
                if (var_a0_2 != 0x2E) {
                    var_v1_3 += 1;
                    if (*var_v1_3 == 0) {
                        var_v1_4 = var_v1_3 + 1;
                    } else {
                        goto loop_29;
                    }
                } else {
                    *var_v1_3 = 0x43;
                    var_v1_3 += 1;
                    var_v0_2 = 0x41;
                    goto block_45;
                }
            } else {
                goto block_50;
            }
        } else if (D_80072808 != 0) {
            if (sp10 != 0) {
loop_34:
                var_a0_2 = *var_v1_3;
                if (var_a0_2 != 0x2E) {
                    var_v1_3 += 1;
                    if (*var_v1_3 == 0) {
                        var_v1_4 = var_v1_3 + 1;
                    } else {
                        goto loop_34;
                    }
                } else {
                    *var_v1_3 = 0x43;
                    var_v1_3 += 1;
                    var_v0_2 = 0x42;
                    goto block_45;
                }
            } else {
                goto block_50;
            }
        } else if ((D_8007280C != 0) && (sp10 != 0)) {
loop_42:
            var_a0_2 = *var_v1_3;
            var_v0_2 = 0x43;
            if (var_a0_2 != 0x2E) {
                var_v1_3 += 1;
                if (*var_v1_3 == 0) {
                    var_v1_4 = var_v1_3 + 1;
                } else {
                    goto loop_42;
                }
            } else {
                *var_v1_3 = 0x43;
                var_v1_3 += 1;
                goto block_45;
            }
        } else {
            goto block_50;
        }
    } else {
        var_v1_3 = &sp10;
        if (sp10 != 0) {
loop_48:
            var_a0_2 = *var_v1_3;
            var_v0_2 = 0x4D;
            if (var_a0_2 != 0x2E) {
                var_v1_3 += 1;
                if (*var_v1_3 != 0) {
                    goto loop_48;
                }
            } else {
block_45:
                *var_v1_3 = var_v0_2;
                var_v1_3 += 1;
                *var_v1_3 = var_a0_2;
            }
        }
block_50:
        var_v1_4 = var_v1_3 + 1;
    }
    M2C_FIELD(var_v1_4, u8 *, 0) = 0x50;
    temp_v1 = var_v1_4 + 1;
    M2C_FIELD(var_v1_4, s8 *, 1) = 0x41;
    M2C_FIELD(temp_v1, s8 *, 1) = 0x4B;
    M2C_FIELD((temp_v1 + 1), s8 *, 1) = 0;
    var_s6 = 0;
    D_80078B30 = func_800186E0(&sp10, sTwoPlayerMode);
    D_80078D40 = func_80019FCC();
    D_80078D44 = func_80019FDC();
    D_80078D48 = func_80019FEC();
    D_80078D4C = func_80019FFC();
    D_80078D50 = func_8001A00C();
    D_80078D54 = func_8001A01C();
    D_80078D58 = func_8001A02C();
    var_v0_3 = 0 & 0xFFFF;
    do {
        M2C_FIELD(((var_v0_3 * 8) + &sActorValueTable), s8 *, 6) = 0;
        var_s6 += 1;
        var_v0_3 = var_s6 & 0xFFFF;
    } while ((u32) (var_s6 & 0xFFFF) < 7U);
    var_s6_2 = 0;
    if (M2C_FIELD(D_80078D40, u32 *, 0x14) != 0) {
        var_s3 = 0;
        do {
            temp_s5 = (var_s6_2 & 0xFFFF) * 0x50;
loop_56:
            temp_v0 = var_s3 & 0xFFFF;
            temp_s1 = (temp_v0 * 4) + &D_80078B34;
            if (func_80058D20(*temp_s1, &D_8000622C) != 0) {
                temp_s0 = func_800453A0(D_80078D44 + (*(s32 *)(temp_s5 + D_80078D50) * 0x58));
                if (func_80058D80(*temp_s1, temp_s0, func_80058D60(*temp_s1)) != 0) {
                    var_s3 += 1;
                    goto loop_56;
                }
                var_a1 = 0;
                temp_v0_2 = (&sp40[0])[temp_v0];
                if (sActorValueTable != temp_v0_2) {
loop_62:
                    temp_a0 = var_a1 & 0xFFFF;
                    temp_v1_2 = *(s32 *)((temp_a0 * 8) + &sActorValueTable);
                    if ((temp_v1_2 != 0x138) || (var_v0_4 = var_a1 & 0xFFFF, ((&sp40[0])[temp_v0] != 0x130))) {
                        if (temp_v1_2 != 0x2710) {
                            var_v0_4 = var_a1 & 0xFFFF;
                            if ((&sp40[0])[temp_a0] != 0x2710) {
                                var_a1 += 1;
                                if (*(s32 *)(((var_a1 & 0xFFFF) * 8) + &sActorValueTable) == temp_v0_2) {
                                    goto block_67;
                                }
                                goto loop_62;
                            }
                            goto block_68;
                        }
                    } else {
                        goto block_68;
                    }
                } else {
block_67:
                    var_v0_4 = var_a1 & 0xFFFF;
block_68:
                    temp_v1_3 = (var_v0_4 * 8) + &sActorValueTable;
                    if (M2C_FIELD(temp_v1_3, s32 *, 0) != 0x2710) {
                        M2C_FIELD(temp_v1_3, u8 *, 6) = (u8) (M2C_FIELD(temp_v1_3, u8 *, 6) + 1);
                        M2C_FIELD((temp_s5 + D_80078D50), s32 *, 0x20) = (s32) M2C_FIELD(temp_v1_3, s32 *, 0);
                    }
                }
            }
            var_s6_2 += 1;
            var_s3 = 0;
        } while ((u32) (var_s6_2 & 0xFFFF) < (u32) M2C_FIELD(D_80078D40, u32 *, 0x14));
    }
    var_s6_3 = 0;
loop_72:
    temp_s0_2 = var_s6_3 & 0xFFFF;
    if (temp_s0_2 < (u32) M2C_FIELD(D_80078D40, u32 *, 0x1C)) {
        if (D_8006DFA0 != 0) {
            var_s6_3 += 1;
        } else if (sSoundPage == 5) {
            var_s6_3 += 1;
        } else {
            temp_v0_3 = allocEntity();
            if (temp_v0_3 == NULL) {
                var_s6_3 += 1;
            } else {
                temp_v0_4 = func_80027DA8() < 2;
                if ((M2C_FIELD(((temp_s0_2 * 0x50) + D_80078D58), s32 *, 0x10) >= 0xE) || (var_v0_5 = var_s6_3 & 0xFFFF, (temp_v0_4 != 0))) {
                    M2C_FIELD(temp_v0_3, s32 *, 0x80) = 0x1F4;
                    var_v0_5 = var_s6_3 & 0xFFFF;
                }
                temp_v0_5 = M2C_FIELD(((var_v0_5 * 0x50) + D_80078D58), s32 *, 0x10);
                if (temp_v0_5 != 0) {
                    var_v0_6 = (temp_v0_5 - 1) | 0x80;
                } else {
                    var_v0_6 = nextRandom() % 5;
                }
                M2C_FIELD(temp_v0_3, s32 *, 0x3C) = var_v0_6;
                temp_v0_6 = D_80078D58 + ((var_s6_3 & 0xFFFF) * 0x50);
                M2C_FIELD(temp_v0_3, M2C_UNK **, 0x5C) = temp_v0_6;
                temp_v1_4 = M2C_FIELD(temp_v0_6, s32 *, 0xC);
                if (temp_v1_4 == 0) {
                    var_v0_7 = 0x384;
                } else {
                    var_v0_7 = temp_v1_4 * 0x3C;
                }
                M2C_FIELD(temp_v0_3, s32 *, 0x44) = var_v0_7;
                M2C_FIELD(temp_v0_3, s32 *, 0x38) = (s32) M2C_FIELD((((var_s6_3 & 0xFFFF) * 0x50) + D_80078D58), s32 *, 0x14);
                var_s6_3 += 1;
            }
        }
        goto loop_72;
    }
    var_fp = D_80078D54;
    var_s6_4 = 0;
    if (M2C_FIELD(D_80078D40, u32 *, 0x18) != 0) {
        var_s5 = var_fp + 0x17;
        do {
            if (D_8006DFA0 == 0) {
                sp188 = D_80078D48 + (*(s32 *)var_fp * 0x58);
                temp_v0_7 = allocEntity();
                var_s3_2 = 0;
                if (temp_v0_7 != NULL) {
loop_99:
                    temp_s4 = (var_s3_2 & 0xFFFF) * 4;
                    temp_s2 = temp_s4 + &D_80078C28;
                    if (func_80058D20(*temp_s2, &D_8000622C) != 0) {
                        temp_s0_3 = func_800453A0(D_80078D48 + (*(s32 *)(((var_s6_4 & 0xFFFF) * 0x50) + D_80078D54) * 0x58));
                        var_s3_2 += 1;
                        if (func_80058D80(*temp_s2, temp_s0_3, func_80058D60(*temp_s2)) == 0) {
                            M2C_FIELD(temp_v0_7, s32 *, 0x80) = (s32) M2C_FIELD((sp + temp_s4), s32 *, 0x138);
                        } else {
                            goto loop_99;
                        }
                    }
                    if (M2C_FIELD(temp_v0_7, s32 *, 0x80) == 0x2710) {
                        M2C_FIELD(temp_v0_7, s32 *, 0x80) = 0;
                    }
                    M2C_FIELD(temp_v0_7, s32 *, 0x5C) = (s32) (D_80078D54 + ((var_s6_4 & 0xFFFF) * 0x50));
                    if (!(M2C_FIELD(sp188, s32 *, 0x4C) & ~0xFF)) {
                        M2C_FIELD(temp_v0_7, u8 *, 0x7D) = 2U;
                        var_v0_8 = 0x14;
                        M2C_FIELD(temp_v0_7, u8 *, 0x7C) = 0U;
                    } else {
                        M2C_FIELD(temp_v0_7, u8 *, 0x7C) = (u8) M2C_FIELD(var_s5, u8 *, 0x34);
                        M2C_FIELD(temp_v0_7, u8 *, 0x7D) = (u8) M2C_FIELD(var_s5, u8 *, 0x33);
                        var_v0_8 = M2C_FIELD(var_s5, u8 *, 0x32);
                    }
                    M2C_FIELD(temp_v0_7, u8 *, 0x7E) = var_v0_8;
                    temp_v1_5 = M2C_FIELD(var_s5, s32 *, -0xB);
                    if (temp_v1_5 == 0) {
                        var_v0_9 = 0x384;
                    } else {
                        var_v0_9 = temp_v1_5 * 0x3C;
                    }
                    M2C_FIELD(temp_v0_7, s16 *, 0x66) = var_v0_9;
                    temp_v0_8 = M2C_FIELD(var_s5, s32 *, -7);
                    if (temp_v0_8 == 0) {
                        M2C_FIELD(temp_v0_7, s32 *, 0x40) = (s32) (nextRandom() & 1);
                        M2C_FIELD(temp_v0_7, s32 *, 0x44) = 1;
                    } else {
                        M2C_FIELD(temp_v0_7, s32 *, 0x40) = (s32) (temp_v0_8 - 1);
                    }
                    M2C_FIELD(temp_v0_7, s32 *, 0x3C) = (s32) M2C_FIELD(var_s5, s32 *, -3);
                    M2C_FIELD(temp_v0_7, u8 *, 0x6C) = (u8) M2C_FIELD(var_s5, u8 *, 0);
                }
            }
            var_s6_4 += 1;
            var_s5 += 0x50;
            var_fp += 0x50;
        } while ((u32) (var_s6_4 & 0xFFFF) < (u32) M2C_FIELD(D_80078D40, u32 *, 0x18));
    }
    return 1;
}
