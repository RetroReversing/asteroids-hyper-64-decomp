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

extern short D_80075DA0;
extern short D_80075DA2;
extern short D_80075DA4;
extern short D_80075DA6;
void projectPointToScreen();
s32 fixedToFloatMatrix();
s32 guMtxCatL();
s32 guPosition(s32 *, f32, f32, f32, f32, f32, f32, f32); /* extern */
extern f32 D_80005B70;
extern f32 D_80005B74;
extern f32 D_80005B78;
extern f32 D_80005B7C;
extern f32 D_80005B80;
extern f32 D_80005B84;
extern f32 D_80005B88;
extern f32 D_80005B8C;
extern f32 D_80005B90;
extern f32 D_80005B94;
extern f32 D_80005B98;
extern f32 D_80005B9C;
extern f32 D_80005BA0;
extern f32 D_80005BA4;
extern f32 D_80005BA8;
extern f32 D_80005BAC;
extern f32 D_80005BB0;
extern f32 D_80005BB4;
extern f32 D_80005BB8;
extern f64 D_80005BC0;
extern f32 D_80005BC8;
extern f32 D_80005BCC;
extern f64 D_80005BD0;
extern f32 D_80005BD8;
extern f32 D_80005BDC;
extern f64 D_80005BE0;
extern f32 D_80005BE8;
extern f32 D_80005BEC;
extern f32 D_80005BF0;
extern f32 D_80005BF4;
extern f32 D_80005BF8;
extern f32 D_80005BFC;
extern f32 D_80005C00;
extern f32 D_80005C04;
extern f32 D_80005C08;
extern f32 D_80005C0C;
extern f32 D_80005C10;
extern f32 D_80005C14;
extern f32 D_80005C18;
extern f32 D_80005C1C;
extern f32 D_80005C20;
extern f32 D_80005C24;
extern f32 D_80005C28;
extern f64 D_80005C30;
extern f32 D_80005C38;
extern f32 D_80005C3C;
extern f32 D_80005C40;
extern f64 D_80005C48;
extern f64 D_80005C50;
extern f32 D_80005C58;
extern f32 D_80005C5C;
extern f64 D_80005C60;
extern f64 D_80005C68;
extern f64 D_80005C70;
extern f32 D_80005C78;
extern f32 D_80005C7C;
extern f64 D_80005C80;
extern f32 D_80005C88;
extern f32 D_80005C8C;
extern f32 D_80005C90;
extern f32 D_80005C94;
extern f32 D_80005C98;
extern f64 D_80005CA0;
extern f32 D_80005CA8;
extern f32 D_80005CAC;
extern s32 D_800DFE9C;
extern s32 sSoundPage;

void func_80031390(void *arg0, void *arg1, s32 arg2, void *arg3) {
    s32 sp118;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    s32 sp50;
    s32 sp90;
    f32 spD0;
    f32 sp110;
    char *var_s1;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_ft0;
    f32 var_ft0_2;
    f32 var_ft1;
    f32 var_fv0;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv0_5;
    f32 var_fv1;
    f64 var_fv0_2;
    s16 temp_a1;
    s32 temp_fa0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_5;
    s32 var_a1;
    s32 temp_v1_6 ;
    u32 var_s2;
    u8 temp_v1_4;
    void *temp_a0;
    void *temp_s7;
    void *var_s0;

    temp_s7 = *(s32 *)((M2C_FIELD(arg0, u16 *, 0x6A) * 4) + arg2);
    if (temp_s7 != NULL) {
        temp_ft0 = (f32) M2C_FIELD(arg0, s16 *, 0xC) * D_80005B70;
        sp20 = temp_ft0;
        sp24 = (f32) M2C_FIELD(arg0, s16 *, 0xE) * D_80005B70;
        sp20 = temp_ft0 * D_80005B74;
        sp28 = (f32) M2C_FIELD(arg0, s16 *, 0x10) * D_80005B70;
        sp30 = (f32) (M2C_FIELD(arg0, s32 *, 0x14) + 0x800) * D_80005B78 * D_80005B7C;
        sp34 = (f32) M2C_FIELD(arg0, s32 *, 0x18) * D_80005B78 * D_80005B7C;
        sp38 = -((f32) M2C_FIELD(arg0, s32 *, 0x1C) * D_80005B78) * D_80005B7C;
        sp40 = (f32) M2C_FIELD(arg0, s16 *, 0) / D_80005B84;
        sp48 = D_80005B80;
        sp44 = -((f32) M2C_FIELD(arg0, s16 *, 2) / D_80005B84);
        if (M2C_FIELD(arg0, s32 *, 0x80) == 0x3F3) {
            if (sSoundPage == 6) {
                sp48 = D_80005B80;
            } else {
                sp48 = D_80005B88;
            }
        }
        if ((M2C_FIELD(arg0, s32 *, 0x80) == 0x40E) || (M2C_FIELD(arg0, s32 *, 0x80) == 0x192) || (M2C_FIELD(arg0, s32 *, 0x80) == 0x406) || (M2C_FIELD(arg0, s32 *, 0x80) == 0x3ED) || (M2C_FIELD(arg0, s32 *, 0x80) == 0x3EC) || (M2C_FIELD(arg0, s32 *, 0x80) == 0x258) || (M2C_FIELD(arg0, s32 *, 0x80) == 0x3EE) || (M2C_FIELD(arg0, s32 *, 0x80) == 0x190) || (M2C_FIELD(arg0, s32 *, 0x80) == 0x191) || (M2C_FIELD(arg0, s32 *, 0x80) == 0x1F4) || (M2C_FIELD(arg0, s32 *, 0x80) == 0x65) || (M2C_FIELD(arg0, s32 *, 0x80) == 0xC9) || (M2C_FIELD(arg0, s32 *, 0x80) == 0x3EB) || (M2C_FIELD(arg0, s32 *, 0x80) == 0x259) || (M2C_FIELD(arg0, s32 *, 0x80) == 0x194) || (M2C_FIELD(arg0, s32 *, 0x80) == 0x133) || (M2C_FIELD(arg0, s32 *, 0x80) == 0x3FB) || (M2C_FIELD(arg0, s32 *, 0x80) == 0x3FF) || (M2C_FIELD(arg0, s32 *, 0x80) == 0x195) || (M2C_FIELD(arg0, s32 *, 0x80) == 0x66) || (M2C_FIELD(arg0, s32 *, 0x80) == 0x138)) {
            sp30 -= D_80005B8C;
        }
        temp_v1 = M2C_FIELD(arg0, s32 *, 0x80);
        if (temp_v1 == 0x1F4) {
            temp_fv0 = sp38;
            sp38 = 0.0f;
            sp34 = temp_fv0;
        } else if (temp_v1 == 0x259) {
            sp20 *= D_80005B90;
        } else if (temp_v1 != 0x40D) {
            if (temp_v1 == 0x411) {
                temp_ft0_2 = sp38;
                sp38 = 0.0f;
                sp34 = temp_ft0_2;
                sp30 -= D_80005B94;
            } else if ((temp_v1 != 0x3F8) && (temp_v1 != 0x193) && (temp_v1 != 0x19B) && (temp_v1 != 0x19D) && (temp_v1 != 0x197) && (temp_v1 != 0x19C) && (temp_v1 != 0x196) && (temp_v1 != 0x3F1) && (temp_v1 != 0x19A) && (temp_v1 != 0x199)) {
                if (temp_v1 != 1) {
                    if ((temp_v1 == 0x3F6) || (temp_v1 == 0x3F2)) {
                        var_ft0 = sp20 * D_80005B98;
                        var_fv0 = sp30 + D_80005B9C;
                        goto block_56;
                    }
                    if (temp_v1 == 0x3E9) {
                        var_ft0 = sp20 * D_80005BA0;
                        var_fv0 = sp30 + D_80005BA4;
                        goto block_56;
                    }
                    if (temp_v1 == 0x3F4) {
                        var_ft1 = sp20 * D_80005BA8;
                        sp30 -= D_80005BAC;
                        sp38 -= D_80005BB0;
                        goto block_121;
                    }
                    temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x80);
                    if (temp_v1_2 == 0x3F5) {
                        var_ft0 = sp20 * D_80005BB4;
                        var_fv0 = sp30 - D_80005BB8;
block_56:
                        sp30 = var_fv0;
                        sp20 = var_ft0;
                    } else {
                        if (temp_v1_2 == 0x3F3) {
                            if (sSoundPage == 6) {
                                var_fv0_2 = (f64) sp20 * D_80005BC0;
                                sp38 = D_80005BC8;
                                sp34 = D_80005BCC;
                            } else if (M2C_FIELD(arg0, u8 *, 0x84) == 1) {
                                var_fv0_2 = (f64) sp20 * D_80005BD0;
                                sp38 = D_80005BD8;
                                sp34 = D_80005BDC;
                            } else {
                                var_fv0_2 = (f64) sp20 * D_80005BE0;
                                sp38 = D_80005BE8;
                                sp34 = D_80005BEC;
                            }
                            goto block_114;
                        }
                        if ((temp_v1_2 == 0xC8) || (temp_v1_2 == 0x40F)) {
                            goto block_65;
                        }
                        if (temp_v1_2 == 0x410) {
                            var_ft1 = sp20 * D_80005BF8;
                            sp30 -= D_80005BFC;
                            sp38 -= D_80005C00;
                            goto block_121;
                        }
                        if (temp_v1_2 == 0x25F) {
                            var_ft0_2 = sp34 - D_80005C04;
                            var_fv0_3 = sp38 + D_80005C08;
                            goto block_89;
                        }
                        if (temp_v1_2 != 3) {
                            if ((temp_v1_2 == 0x3F2) && (M2C_FIELD(arg0, u8 *, 0x84) == 1)) {
                                var_fv0_4 = sp34 + D_80005C0C;
                                goto block_78;
                            }
                            temp_v1_3 = M2C_FIELD(arg0, s32 *, 0x80);
                            if (temp_v1_3 != 0x3F9) {
                                if (temp_v1_3 == 0x3F7) {
                                    temp_v1_4 = M2C_FIELD(arg0, u8 *, 0x84);
                                    if (temp_v1_4 == 1) {
                                        var_fv0_4 = sp34 + D_80005C10;
block_78:
                                        sp34 = var_fv0_4;
                                    } else if (temp_v1_4 != 2) {

                                    } else {
                                        goto block_91;
                                    }
                                } else if (temp_v1_3 != 0x3FD) {
                                    if (temp_v1_3 != 0x67) {
                                        if (temp_v1_3 == 0x401) {
                                            sp20 = D_80005C18;
                                            sp30 -= D_80005C14;
                                        } else if (temp_v1_3 == 0x412) {
                                            sp30 = 0.0f;
                                            sp34 = 0.0f;
                                            sp38 = 0.0f;
                                            sp20 = D_80005C1C;
                                        } else if (temp_v1_3 == 0x413) {
                                            var_ft0_2 = sp34 - D_80005C20;
                                            var_fv0_3 = sp38 - D_80005C24;
block_89:
                                            sp34 = var_ft0_2;
                                            sp38 = var_fv0_3;
                                        } else {
                                            if (temp_v1_3 == 0x3FA) {
                                                goto block_91;
                                            }
                                            if (temp_v1_3 == 0x64) {
                                                var_fv0_2 = (f64) sp20 * D_80005C30;
                                                var_fv1 = sp30 + D_80005C38;
                                                goto block_113;
                                            }
                                            if (temp_v1_3 == 0x402) {
                                                goto block_95;
                                            }
                                            temp_v1_5 = M2C_FIELD(arg0, s32 *, 0x80);
                                            if ((temp_v1_5 == 0x139) || (temp_v1_5 == 0x404)) {
                                                sp30 += D_80005C40;
                                                if (M2C_FIELD(arg0, s32 *, 0x80) == 0x404) {
                                                    var_fv0_5 = (f32) ((f64) sp20 * D_80005C48);
                                                    goto block_115;
                                                }
                                            } else {
                                                if (temp_v1_5 == 0x65) {
                                                    if (M2C_FIELD(arg0, u8 *, 0x84) == 1) {
                                                        var_fv0_2 = (f64) sp20 * D_80005C50;
                                                        var_fv1 = sp30 + D_80005C58;
                                                        goto block_113;
                                                    }
                                                    goto block_103;
                                                }
                                                if (temp_v1_5 == 0x19F) {
                                                    sp30 = 0.0f;
                                                } else {
                                                    if (temp_v1_5 == 0x1A1) {
                                                        var_fv0_2 = (f64) sp20 * D_80005C60;
                                                        sp30 = 0.0f;
                                                        goto block_114;
                                                    }
                                                    if (temp_v1_5 == 0x1A0) {
                                                        var_fv0_2 = (f64) sp20 * D_80005C68;
                                                        sp30 = 0.0f;
                                                        goto block_114;
                                                    }
                                                    if (temp_v1_5 == 0x1A2) {
                                                        temp_ft1 = sp30 - D_80005C78;
                                                        temp_ft0_3 = sp34 - D_80005C7C;
                                                        sp30 = temp_ft1;
                                                        sp34 = temp_ft0_3;
                                                        temp_fv0_2 = (f32) ((f64) sp20 * D_80005C70);
                                                        sp20 = temp_fv0_2;
                                                        if (M2C_FIELD(arg0, u8 *, 0x74) != 0) {
                                                            var_fv0_2 = (f64) temp_fv0_2 * D_80005C80;
                                                            var_fv1 = temp_ft1 - D_80005C78;
                                                            sp34 = temp_ft0_3 - D_80005C7C;
block_113:
                                                            sp30 = var_fv1;
block_114:
                                                            var_fv0_5 = (f32) var_fv0_2;
block_115:
                                                            sp20 = var_fv0_5;
                                                        }
                                                    } else if ((temp_v1_5 == 0x1C2) || (temp_v1_5 == 0x405)) {
                                                        sp30 -= D_80005C88;
                                                        sp34 -= D_80005C8C;
                                                        sp38 -= D_80005C8C;
                                                    } else if (temp_v1_5 == 0x1A3) {
                                                        var_ft1 = sp20 * D_80005C90;
                                                        sp30 -= D_80005C94;
                                                        sp34 -= D_80005C98;
block_121:
                                                        sp20 = var_ft1;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        goto block_91;
                                    }
                                } else {
                                    goto block_95;
                                }
                            } else {
block_95:
                                sp38 -= D_80005C3C;
                            }
                        } else {
block_91:
                            sp34 -= D_80005C28;
                        }
                    }
                }
            } else {
block_65:
                sp30 -= D_80005BF0;
                sp38 -= D_80005BF4;
            }
        } else {
block_103:
            sp30 -= D_80005C5C;
        }
        if (M2C_FIELD(arg0, s32 *, 0x80) == 0x12D) {
            sp30 -= D_80005CA8;
            sp34 -= D_80005CAC;
            sp20 = (f32) ((f64) sp20 * D_80005CA0);
        }
        guPosition(&sp50, -sp30, sp34, -sp38, sp20, sp40, -sp44, sp48);
        guMtxCatL(&sp50, D_800DFE9C, &sp90);
        fixedToFloatMatrix(&spD0, &sp90);
        temp_a0 = M2C_FIELD(temp_s7, s32 **, 0);
        var_a1 = 0;
        if (M2C_FIELD(temp_a0, u8 *, 0) == 0x4D) {
            var_a1 = M2C_FIELD(temp_a0, u8 *, 1) == 0x41;
        }
        var_s1 = temp_a0 + 0x28;
        if (var_a1 != 0) {
            var_s1 = temp_a0 + 0x2C;
        }
        var_s2 = 0;
        var_s0 = arg1;
        D_80075DA0 = 0x140;
        D_80075DA2 = 0;
        D_80075DA4 = 0xF0;
        D_80075DA6 = 0;
loop_130:
        if (var_s2 < (u16) M2C_FIELD(temp_s7, u16 *, 0xC)) {
            projectPointToScreen(&sp110, var_s1, &spD0);
            var_s1 += 0x10;
            M2C_FIELD(var_s0, s16 *, 0) = (s16) (s32) sp110;
            temp_a1 = M2C_FIELD(var_s0, s16 *, 0);
            temp_v1_6 = (u16) M2C_FIELD(var_s0, s16 *, 0);
            temp_fa0 = (s32) sp118;
            M2C_FIELD(var_s0, s16 *, 2) = (s16) temp_fa0;
            if (temp_a1 < D_80075DA0) {
                D_80075DA0 = (s16) temp_v1_6;
            }
            if (D_80075DA2 < temp_a1) {
                D_80075DA2 = (s16) temp_v1_6;
            }
            if ((s16) temp_fa0 < D_80075DA4) {
                D_80075DA4 = (s16) temp_fa0;
            }
            if (D_80075DA6 < (s16) temp_fa0) {
                D_80075DA6 = (s16) temp_fa0;
            }
            var_s0 += 4;
            var_s2 += 1;
            goto loop_130;
        }
        if (arg3 != NULL) {
            M2C_FIELD(arg3, u16 *, 0) = (u16) D_80075DA0;
            M2C_FIELD(arg3, u16 *, 2) = (u16) D_80075DA2;
            M2C_FIELD(arg3, u16 *, 4) = (u16) D_80075DA4;
            M2C_FIELD(arg3, u16 *, 6) = (u16) D_80075DA6;
        }
    }
}
