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

void drawFontString(u8 *, s32, s32, s32, s32, s32, s32); /* matched callee */
void func_80023340(u8 *, s32, s32, s32, s32, s32); /* matched callee */
void * memSet(void *, s32, u32); /* matched callee */
M2C_UNK func_80015030(M2C_UNK, M2C_UNK *, s16 *, f32 *, s32 *); /* extern */
M2C_UNK drawHudIcon(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK drawEarthWarnings();                            /* extern */
M2C_UNK sprintf(f32 *, M2C_UNK *, u32);             /* extern */
extern M2C_UNK D_800036D8;
extern M2C_UNK D_800036DC;
extern M2C_UNK D_800036E8;
extern M2C_UNK D_800036F4;
extern u8 D_800036FC;
extern M2C_UNK D_80003718;
extern M2C_UNK D_8000371C;
extern M2C_UNK D_80003730;
extern M2C_UNK D_80003744;
extern M2C_UNK D_80003758;
extern M2C_UNK D_8000376C;
extern f32 D_80003780;
extern void *gDisplayListPtr;
extern s32 D_8006DF18;
extern s32 D_8006DF34;
extern s32 D_8006DF60;
extern s32 D_8006DFA0;
extern u8 D_8006DFA8;
extern M2C_UNK D_8006E12C;
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern u32 D_8007F90C;
extern u32 D_8007F910;
extern u32 D_8007F914;
extern u32 D_8007F918;
extern s32 D_8007F99C;
extern s32 sMarker1Enabled;
extern s32 sMarker2Enabled;
extern s32 sMarker3Enabled;
extern s32 D_8007FA34;
extern u8 sTwoPlayerMode;
extern s32 sRegenPhase0;
extern s32 sRegenPhase1;
extern s32 sRegenPhase2;
extern s32 sRegenPhase3;
extern s32 sSoundOverrideMode;
extern s32 sSoundPage;

void func_80023D88(void) {
    s8 sp20;
    s8 sp21;
    s8 sp22;
    f32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s16 sp38;
    s32 sp48[3];
    s32 sp58;
    s8 sp5C;
    s32 sp128;
    s32 sp12C;
    s32 sp130;
    s32 sp134;
    s32 sp138;
    f32 sp158;
    M2C_UNK var_a2_2;
    M2C_UNK var_a2_4;
    f32 *var_s0_2;
    f32 *var_s0_3;
    f32 *var_s0_4;
    f32 *var_s0_5;
    f32 *var_s0_6;
    f32 *var_s0_7;
    f32 temp_fs0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_a2;
    s32 var_a2_3;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    u32 temp_s1;
    u32 var_s0;
    void *temp_t0;
    void *temp_t1;
    void *temp_v0;
    void *temp_v1;

    sp20 = M2C_FIELD(&D_800036D8, s8 *, 0);
    sp21 = M2C_FIELD(&D_800036D8, s8 *, 1);
    sp22 = M2C_FIELD(&D_800036D8, s8 *, 2);
    if (D_8006DF60 != 0) {
        temp_v1 = gDisplayListPtr + 8;
        M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xD9C0F9FB;
        M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0;
        temp_v0 = temp_v1 + 8;
        temp_t0 = temp_v1 + 0x10;
        M2C_FIELD(temp_v1, s32 *, 4) = 0xFFFDF6FB;
        temp_t1 = temp_v1 + 0x18;
        gDisplayListPtr = temp_v1;
        gDisplayListPtr = temp_v0;
        M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xFCFFFFFF;
        M2C_FIELD(temp_v1, s32 *, 8) = 0xE200001C;
        M2C_FIELD(temp_v0, s32 *, 4) = 0x507248;
        M2C_FIELD(temp_v1, s32 *, 0x10) = 0xFA000000;
        gDisplayListPtr = temp_t0;
        gDisplayListPtr = temp_t1;
        gDisplayListPtr = temp_v1 + 0x20;
        M2C_FIELD(temp_t0, s32 *, 4) = 0x505050FF;
        M2C_FIELD(temp_v1, s32 *, 0x18) = 0xE7000000;
        M2C_FIELD(temp_t1, s32 *, 4) = 0;
        sp28 = M2C_FIELD(&D_800036DC, f32 *, 0);
        sp2C = M2C_FIELD(&D_800036DC, s32 *, 4);
        sp30 = M2C_FIELD(&D_800036DC, s32 *, 8);
        temp_s1 = D_8007F90C;
        var_s0 = 0;
        memSet(&sp38, 0, 0xCU);
        sp48[0] = M2C_FIELD(&D_800036E8, s32 *, 0);
        sp48[1] = M2C_FIELD(&D_800036E8, s32 *, 4);
        sp48[2] = M2C_FIELD(&D_800036E8, s32 *, 8);
        if (temp_s1 != 0) {
            temp_fs0 = D_80003780;
            do {
                func_80015030(0, &D_8006E12C, &sp38, &sp28, sp48);
                var_s0 += 1;
                sp28 += temp_fs0;
            } while (var_s0 < temp_s1);
        }
    } else if ((D_8006DFA0 == 0) || (sp58 = M2C_FIELD(&D_800036F4, s32 *, 0), sp5C = M2C_FIELD(&D_800036F4, s8 *, 4), func_80023340((u8 *) &sp58, 0x8C, 0x28, 0x3FA66666, (s32) &sp20, 0), (D_8006DFA8 != 6))) {
        if (D_8007FA34 != 0) {
            if (D_8006DF34 == 0) {
                drawFontString(&D_800036FC, 0x23, 0x5A, 0x3FA66666, (s32) &sp20, 0, 0);
            }
        }
        if (sTwoPlayerMode == 0) {
            drawHudIcon(0x1E, 0x23, 0);
            sprintf(&sp28, &D_80003718, D_8007F90C);
            var_a1 = 0x34;
            var_a2 = 0x25;
            goto block_18;
        }
        if (D_8007F99C != 0) {
            if (sSoundOverrideMode == 0) {
                var_a2_2 = 0;
            } else {
                var_a2_2 = 1;
            }
            drawHudIcon(0x6E, 0xF, var_a2_2);
            sprintf(&sp28, &D_80003718, D_8007F90C);
            var_a1 = 0x82;
            var_a2 = 0x11;
block_18:
            drawFontString((u8 *) &sp28, var_a1, var_a2, 0x3FA66666, (s32) &sp20, 0, 0);
        }
        if (sTwoPlayerMode == 1) {
            if (D_80072804 != 0) {
                var_s1 = 0;
                if (sSoundOverrideMode == 0) {
                    drawHudIcon(0xCA, 0xF, 0);
                    var_s0_2 = &sp158;
                    sprintf(var_s0_2, &D_80003718, D_8007F910);
                    if (M2C_BITWISE(u8, sp158) != 0) {
                        do {
                            var_s0_2 += 1;
                            var_s1 += 1;
                        } while (*var_s0_2 != 0);
                    }
                    if (var_s1 == 1) {
                        var_a1_2 = 0xC0;
                        var_a2_3 = 0x11;
                        goto block_86;
                    }
                    if (var_s1 == 2) {
                        var_a1_2 = 0xB9;
                        var_a2_3 = 0x11;
                        goto block_86;
                    }
                    if (var_s1 == 3) {
                        var_a1_2 = 0xB0;
                        var_a2_3 = 0x11;
                        goto block_86;
                    }
                } else {
                    drawHudIcon(0xCA, 0xF, 2);
                    var_s0_3 = &sp158;
                    sprintf(var_s0_3, &D_80003718, D_8007F910);
                    if (M2C_BITWISE(u8, sp158) != 0) {
                        do {
                            var_s0_3 += 1;
                            var_s1 += 1;
                        } while (*var_s0_3 != 0);
                    }
                    if (var_s1 == 1) {
                        var_a1_2 = 0xC0;
                        var_a2_3 = 0x11;
                        goto block_86;
                    }
                    if (var_s1 == 2) {
                        var_a1_2 = 0xB9;
                        var_a2_3 = 0x11;
                        goto block_86;
                    }
                    if (var_s1 == 3) {
                        var_a1_2 = 0xB0;
                        var_a2_3 = 0x11;
                        goto block_86;
                    }
                }
            } else if (D_8007280C != 0) {
                if (sMarker1Enabled != 0) {
                    var_s1_2 = 0;
                    if (sSoundOverrideMode == 0) {
                        drawHudIcon(0xCA, 0xF, 0);
                        var_s0_4 = &sp158;
                        sprintf(var_s0_4, &D_80003718, D_8007F910);
                        if (M2C_BITWISE(u8, sp158) != 0) {
                            do {
                                var_s0_4 += 1;
                                var_s1_2 += 1;
                            } while (*var_s0_4 != 0);
                        }
                        if (var_s1_2 == 1) {
                            var_a1_3 = 0xC0;
                            goto block_59;
                        }
                        if (var_s1_2 == 2) {
                            var_a1_3 = 0xB9;
                            goto block_59;
                        }
                        goto block_57;
                    }
                    drawHudIcon(0xCA, 0xF, 2);
                    var_s0_5 = &sp158;
                    sprintf(var_s0_5, &D_80003718, D_8007F910);
                    if (M2C_BITWISE(u8, sp158) != 0) {
                        do {
                            var_s0_5 += 1;
                            var_s1_2 += 1;
                        } while (*var_s0_5 != 0);
                    }
                    if (var_s1_2 == 1) {
                        var_a1_3 = 0xC0;
                        goto block_59;
                    }
                    if (var_s1_2 == 2) {
                        var_a1_3 = 0xB9;
                        goto block_59;
                    }
block_57:
                    if (var_s1_2 == 3) {
                        var_a1_3 = 0xB0;
block_59:
                        drawFontString((u8 *) &sp158, var_a1_3, 0x11, 0x3FA66666, (s32) &sp20, 0, 0);
                    }
                }
                if (sMarker2Enabled != 0) {
                    if (sSoundOverrideMode == 0) {
                        var_a2_4 = 0;
                    } else {
                        var_a2_4 = 3;
                    }
                    drawHudIcon(0x6E, 0xD7, var_a2_4);
                    sprintf(&sp158, &D_80003718, D_8007F914);
                    drawFontString((u8 *) &sp158, 0x82, 0xDC, 0x3FA66666, (s32) &sp20, 0, 0);
                }
                if ((D_80072808 == 0) && (sMarker3Enabled != 0)) {
                    var_s1_3 = 0;
                    if (sSoundOverrideMode == 0) {
                        drawHudIcon(0xCA, 0xD7, 0);
                        var_s0_6 = &sp158;
                        sprintf(var_s0_6, &D_80003718, D_8007F918);
                        if (M2C_BITWISE(u8, sp158) != 0) {
                            do {
                                var_s0_6 += 1;
                                var_s1_3 += 1;
                            } while (*var_s0_6 != 0);
                        }
                        if (var_s1_3 == 1) {
                            var_a1_2 = 0xC0;
                            goto block_85;
                        }
                        if (var_s1_3 == 2) {
                            var_a1_2 = 0xB9;
                            goto block_85;
                        }
                        goto block_83;
                    }
                    drawHudIcon(0xCA, 0xD7, 4);
                    var_s0_7 = &sp158;
                    sprintf(var_s0_7, &D_80003718, D_8007F918);
                    if (M2C_BITWISE(u8, sp158) != 0) {
                        do {
                            var_s0_7 += 1;
                            var_s1_3 += 1;
                        } while (*var_s0_7 != 0);
                    }
                    if (var_s1_3 == 1) {
                        var_a1_2 = 0xC0;
                        goto block_85;
                    }
                    if (var_s1_3 == 2) {
                        var_a1_2 = 0xB9;
                        goto block_85;
                    }
block_83:
                    if (var_s1_3 == 3) {
                        var_a1_2 = 0xB0;
block_85:
                        var_a2_3 = 0xDC;
block_86:
                        drawFontString((u8 *) &sp158, var_a1_2, var_a2_3, 0x3FA66666, (s32) &sp20, 0, 0);
                    }
                }
            }
        }
        drawEarthWarnings();
        if (D_8006DF18 != 3) {
            if (sRegenPhase0 != 0) {
                if (sTwoPlayerMode == 0) {
                    if (sSoundPage == 5) {
                        sp28 = M2C_FIELD(&D_8000371C, f32 *, 0);
                        sp2C = M2C_FIELD(&D_8000371C, s32 *, 4);
                        sp30 = M2C_FIELD(&D_8000371C, s32 *, 8);
                        sp34 = M2C_FIELD(&D_8000371C, s32 *, 0xC);
                        sp38 = M2C_FIELD(&D_8000371C, s16 *, 0x10);
                        drawFontString((u8 *) &sp28, 0x1E, 0x3C, 0x3FA66666, (s32) &sp20, 0, 0);
                    } else {
                        sp28 = M2C_FIELD(&D_8000371C, f32 *, 0);
                        sp2C = M2C_FIELD(&D_8000371C, s32 *, 4);
                        sp30 = M2C_FIELD(&D_8000371C, s32 *, 8);
                        sp34 = M2C_FIELD(&D_8000371C, s32 *, 0xC);
                        sp38 = M2C_FIELD(&D_8000371C, s16 *, 0x10);
                        drawFontString((u8 *) &sp28, 0x1E, 0x46, 0x3FA66666, (s32) &sp20, 0, 0);
                    }
                } else {
                    sp128 = M2C_FIELD(&D_80003730, s32 *, 0);
                    sp12C = M2C_FIELD(&D_80003730, s32 *, 4);
                    sp130 = M2C_FIELD(&D_80003730, s32 *, 8);
                    sp134 = M2C_FIELD(&D_80003730, s32 *, 0xC);
                    sp138 = M2C_FIELD(&D_80003730, s32 *, 0x10);
                    drawFontString((u8 *) &sp128, 0x1E, 0x50, 0x3FA66666, (s32) &sp20, 0, 0);
                }
            }
            if (sRegenPhase1 != 0) {
                sp128 = M2C_FIELD(&D_80003744, s32 *, 0);
                sp12C = M2C_FIELD(&D_80003744, s32 *, 4);
                sp130 = M2C_FIELD(&D_80003744, s32 *, 8);
                sp134 = M2C_FIELD(&D_80003744, s32 *, 0xC);
                sp138 = M2C_FIELD(&D_80003744, s32 *, 0x10);
                drawFontString((u8 *) &sp128, 0x1E, 0x64, 0x3FA66666, (s32) &sp20, 0, 0);
            }
            if (sRegenPhase2 != 0) {
                sp128 = M2C_FIELD(&D_80003758, s32 *, 0);
                sp12C = M2C_FIELD(&D_80003758, s32 *, 4);
                sp130 = M2C_FIELD(&D_80003758, s32 *, 8);
                sp134 = M2C_FIELD(&D_80003758, s32 *, 0xC);
                sp138 = M2C_FIELD(&D_80003758, s32 *, 0x10);
                drawFontString((u8 *) &sp128, 0x1E, 0x6E, 0x3FA66666, (s32) &sp20, 0, 0);
            }
            if (sRegenPhase3 != 0) {
                sp128 = M2C_FIELD(&D_8000376C, s32 *, 0);
                sp12C = M2C_FIELD(&D_8000376C, s32 *, 4);
                sp130 = M2C_FIELD(&D_8000376C, s32 *, 8);
                sp134 = M2C_FIELD(&D_8000376C, s32 *, 0xC);
                sp138 = M2C_FIELD(&D_8000376C, s32 *, 0x10);
                drawFontString((u8 *) &sp128, 0x1E, 0x78, 0x3FA66666, (s32) &sp20, 0, 0);
            }
        }
    }
}
