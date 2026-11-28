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

extern float D_80075D94;
extern float D_80075D98;
extern float D_80075D9C;
extern float D_80075D90;
s32 func_80031048();
void projectPointToScreen();
s32 osVirtualToPhysical(s32); /* matched callee */
void *func_8000F190();
void *func_8000FD60();
void *appendTextureLoadCommands();
s32 drawModel();
s32 setRenderStateOnce();
s32 fixedToFloatMatrix();
s32 guMtxCatL();
s32 guPosition();
extern f32 D_80001880;
extern f32 D_80001884;
extern f32 D_80001888;
extern f32 D_8000188C;
extern f32 D_80001890;
extern f32 D_80001894;
extern f32 D_80001898;
extern f32 D_8000189C;
extern f32 D_800018A0;
extern f32 D_800018A4;
extern f32 D_800018A8;
extern f32 D_800018AC;
extern f32 D_800018B0;
extern f32 D_800018B4;
extern f32 D_800018B8;
extern f32 D_800018BC;
extern f32 D_800018C0;
extern f32 D_800018C4;
extern f32 D_800018C8;
extern f32 D_800018CC;
extern f32 D_800018D0;
extern f64 D_800018D8;
extern f32 D_800018E0;
extern f32 D_800018E4;
extern f32 D_800018E8;
extern f64 D_800018F0;
extern f32 D_800018F8;
extern f32 D_800018FC;
extern f64 D_80001900;
extern f32 D_80001908;
extern f32 D_8000190C;
extern f64 D_80001910;
extern f32 D_80001918;
extern f32 D_8000191C;
extern f32 D_80001920;
extern f32 D_80001924;
extern f32 D_80001928;
extern f32 D_8000192C;
extern f32 D_80001930;
extern f32 D_80001934;
extern f32 D_80001938;
extern f32 D_8000193C;
extern f32 D_80001940;
extern f32 D_80001944;
extern f32 D_80001948;
extern f32 D_8000194C;
extern f32 D_80001950;
extern f32 D_80001954;
extern f64 D_80001958;
extern f32 D_80001960;
extern f32 D_80001964;
extern f64 D_80001968;
extern f32 D_80001970;
extern f32 D_80001974;
extern f32 D_80001978;
extern f64 D_80001980;
extern f32 D_80001988;
extern f32 D_8000198C;
extern f32 D_80001990;
extern f32 D_80001994;
extern f32 D_80001998;
extern f32 D_8000199C;
extern f32 D_800019A0;
extern f32 D_800019A4;
extern f32 D_800019A8;
extern f32 D_800019AC;
extern f64 D_800019B0;
extern f64 D_800019B8;
extern f32 D_800019C0;
extern f32 D_800019C4;
extern f64 D_800019C8;
extern f64 D_800019D0;
extern f64 D_800019D8;
extern f64 D_800019E0;
extern f64 D_800019E8;
extern f32 D_800019F0;
extern f64 D_800019F8;
extern f32 D_80001A00;
extern f32 D_80001A04;
extern f64 D_80001A08;
extern f32 D_80001A10;
extern f32 D_80001A14;
extern f32 D_80001A18;
extern f32 D_80001A1C;
extern f32 D_80001A20;
extern f64 D_80001A28;
extern f32 D_80001A30;
extern f32 D_80001A34;
extern f64 D_80001A38;
extern f64 D_80001A40;
extern f32 D_80001A48;
extern f32 D_80001A4C;
extern f64 D_80001A50;
extern f64 D_80001A58;
extern f32 D_80001A60;
extern f32 D_80001A64;
extern f32 D_80001A68;
extern f32 D_80001A6C;
extern f32 D_80001A70;
extern f32 D_80001A74;
extern f32 D_80001A78;
extern f32 D_80001A7C;
extern f32 D_80001A80;
extern f32 D_80001A84;
extern f64 D_80001A88;
extern f32 D_80001A90;
extern f32 D_80001A94;
extern f32 D_80001A98;
extern f32 D_80001A9C;
extern s32 D_8006DE58;
extern s32 D_8006DEA0;
extern s16 gScreenWidth;
extern void *gDisplayListPtr;
extern s32 D_8006DF38;
extern s32 D_8006DF60;
extern s32 D_8006DFA0;
extern u8 D_8006DFA8;
extern f32 D_8006E114;
extern f32 D_8006E12C;
extern char D_8006E144[];
extern f32 D_8006E15C;
extern f32 D_8006E174;
extern f32 D_8006E18C;
extern f32 D_8006E1A4;
extern f32 D_8006E1BC;
extern f32 D_8006E534;
extern f32 D_8006E54C;
extern f32 D_8006E564;
extern f32 D_8006E57C;
extern f32 D_8006E594;
extern f32 D_8006E5AC;
extern f32 D_8006E5C4;
extern f32 D_8006E5DC;
extern f32 D_8006E5F4;
extern f32 D_8006E60C;
extern f32 D_8006E624;
extern f32 D_8006E63C;
extern f32 D_8006E654;
extern f32 D_8006E66C;
extern f32 D_8006E684;
extern f32 D_8006E69C;
extern f32 D_8006E6B4;
extern char sModelSlots[];
extern u8 D_80071750;
extern u8 D_80071751;
extern s32 D_80071754;
extern u32 sParticleVtxCount;
extern s32 sParticleVtx;
extern s32 sRenderStateMask;
extern s32 D_80071764;
extern u32 sSceneMatrixIndex;
extern s16 D_8007176C;
extern s16 D_8007176E;
extern s16 D_80071770;
extern s16 D_80071772;
extern s32 D_80071778;
extern s16 D_8007177C;
extern s16 D_80071B7C;
extern s32 D_80071F90;
extern s32 D_80072800;
extern s32 D_8007280C;
extern s32 D_80075D70;
extern s32 sAssetHeap;
extern s32 D_80083AB4;
extern s32 sSceneLights;
extern s32 D_800DFE9C;
extern s32 D_800DFEA0;
extern s32 sSoundOverrideMode;
extern s32 sSoundPage;

void func_8001A620(f32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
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
    s32 sp120;
    s32 sp124;
    void *sp128;
    void *sp12C;
    s32 *sp130;
    s32 *sp134;
    u16 sp13E;
    u16 sp140;
    u16 sp14E;
    s32 sp150;
    s32 sp154;
    s32 sp158;
    s32 sp15C;
    s32 sp160;
    s32 sp164;
    u32 sp168;
    s32 sp170;
    s32 var_a0_3;
    s32 var_a0_5;
    f32 *var_a1;
    char *var_s2;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fa0;
    f32 var_fs0;
    f32 var_ft0;
    f32 var_fv0;
    f32 var_fv0_5;
    f32 var_fv1;
    f32 var_fv1_3;
    f64 var_fv0_2;
    f64 var_fv0_3;
    f64 var_fv0_4;
    f64 var_fv1_2;
    char *var_s0;
    char *var_s1;
    char *var_t5;
    char *var_t5_2;
    s16 temp_s4;
    s16 temp_s5;
    s16 temp_s6_2;
    s16 temp_v1_15;
    s16 var_s2_4;
    s16 var_v0_6;
    s16 var_v1_8;
    s16 var_v1_9;
    s32 *temp_t7;
    s32 *temp_t9;
    char *var_t4;
    char *var_t4_2;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a0_7;
    s32 temp_a0_8;
    s32 temp_a0_9;
    s32 temp_a2_2;
    s32 temp_a2_4;
    s32 temp_fa1;
    s32 temp_s6;
    s32 temp_v1;
    s32 temp_v1_11;
    s32 temp_v1_13;
    s32 temp_v1_16;
    s32 temp_v1_17;
    s32 temp_v1_19;
    s32 temp_v1_21;
    s32 temp_v1_22;
    s32 temp_v1_23;
    s32 temp_v1_25;
    s32 temp_v1_27;
    s32 temp_v1_2;
    s32 temp_v1_30;
    s32 temp_v1_32;
    s32 temp_v1_34;
    s32 temp_v1_36;
    s32 temp_v1_37;
    s32 temp_v1_3;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_8;
    s32 var_a0_2;
    s32 var_a1_2;
    s32 var_a1_5;
    s32 var_a3;
    s32 var_s3;
    s32 var_s7;
    s32 var_t0;
    s32 var_t0_2;
    s32 var_t1;
    s32 var_t1_2;
    s32 var_t2;
    s32 var_t2_2;
    s32 var_t6;
    s32 var_t6_2;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_7;
    u16 temp_v1_18;
    u16 temp_v1_20;
    u16 temp_v1_7;
    u16 var_a0;
    u32 temp_a2;
    u32 temp_a2_3;
    u32 var_a2_2;
    u32 var_a2_3;
    u32 var_a3_2;
    u32 var_a3_3;
    u32 var_s2_2;
    u32 var_s2_3;
    u32 var_s3_2;
    u32 var_t3;
    u32 var_t3_2;
    u8 temp_a0_2;
    u8 temp_a0_3;
    u8 temp_v1_14;
    u8 temp_v1_24;
    u8 temp_v1_4;
    u8 var_s5;
    u8 var_v0_3;
    u8 var_v0_5;
    u8 var_v1_2;
    u8 var_v1_3;
    u8 var_v1_4;
    void **var_a2;
    void *temp_a0;
    void *temp_a1;
    void *temp_a1_10;
    void *temp_a1_11;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_a1_4;
    void *temp_a1_5;
    void *temp_a1_6;
    void *temp_a1_7;
    void *temp_a1_8;
    void *temp_a1_9;
    void *temp_a3;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_t0;
    void *temp_t2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v1_10;
    void *temp_v1_12;
    void *temp_v1_26;
    void *temp_v1_28;
    void *temp_v1_29;
    void *temp_v1_31;
    void *temp_v1_33;
    void *temp_v1_35;
    void *temp_v1_38;
    void *temp_v1_9;
    void *var_a0_4;
    void *var_a0_6;
    void *var_a1_3;
    void *var_a1_4;
    void *var_a1_6;
    void *var_a1_7;
    void *var_a1_8;
    void *var_v0_2;
    void *var_v0_4;

    var_fa0 = arg0;
    sp124 = 0;
    if (((D_8007280C == 0) || (M2C_FIELD((s32)arg0, s32 *, 0x80) != 0x3F3)) && ((M2C_FIELD((s32)arg0, s32 *, 0x80) != 0x3F1) || (D_80071778 == 0)) && ((u32) sSceneMatrixIndex < 0x80U)) {
        if (D_8006DF60 == 0) {
            if (D_8006DE58 == 0) {
                var_v1 = sAssetHeap;
            } else {
                var_v1 = D_80083AB4;
            }
            sParticleVtx = var_v1;
        }
        sp128 = NULL;
        if (D_8006DF60 == 0) {
            sp128 = *(s32 *)((M2C_FIELD((s32)arg0, u16 *, 0x6A) * 4) + arg1);
        }
        if (arg4 != 0) {
            D_80071764 = 1;
            sp128 = (M2C_FIELD((s32)arg0, u16 *, 0x6A) * 0x18) + sModelSlots;
        }
        if ((D_8006DF60 != 0) || (sp128 != NULL)) {
            if (D_8006DFA0 != 0) {
                if (D_8006DFA8 == 6) {
                    temp_v1 = M2C_FIELD((s32)arg0, s32 *, 0x80);
                    if ((temp_v1 != 0xC8) && (temp_v1 != 0x259) && (temp_v1 != 0x25F) && (temp_v1 != 0x40F)) {
                        goto block_22;
                    }
                } else {
                    goto block_23;
                }
            } else {
block_22:
block_23:
                var_s3 = 0;
                sp12C = NULL;
                sp130 = NULL;
                sp134 = NULL;
                sp13E = 0;
                sp14E = 0;
                if (D_8006DF60 == 0) {
                    temp_a0 = M2C_FIELD(sp128, s32 **, 0);
                    if (M2C_FIELD(temp_a0, u8 *, 0) == 0x4D) {
                        var_s3 = M2C_FIELD(temp_a0, u8 *, 1) == 0x41;
                    }
                    sp12C = temp_a0 + 0x28;
                    if (var_s3 != 0) {
                        sp12C = temp_a0 + 0x2C;
                    }
                    sp130 = M2C_FIELD(sp128, s32 **, 4);
                    sp134 = M2C_FIELD(sp128, s32 **, 8);
                    sp13E = M2C_FIELD(sp128, u16 *, 0xE);
                    sp14E = M2C_FIELD(sp128, u16 *, 0x12);
                }
                temp_ft0 = (f32) M2C_FIELD((s32)arg0, s16 *, 0xC) * D_80001880;
                sp20 = temp_ft0;
                sp24 = (f32) M2C_FIELD((s32)arg0, s16 *, 0xE) * D_80001880;
                sp20 = temp_ft0 * D_80001884;
                sp28 = (f32) M2C_FIELD((s32)arg0, s16 *, 0x10) * D_80001880;
                if (D_80075D70 != 0) {
                    if (D_80071754 != 1) {
                        D_80071754 = 1;
                        if (func_80031048() == 0) {
                            var_fa0 = D_80001888;
                            sp30 = D_80075D94;
                            sp34 = D_80075D98;
                            sp38 = D_80075D9C;
                            sp40 = D_80075D90;
                            sp44 = D_80075D94;
                            sp48 = D_80075D98;
                            sp20 = var_fa0;
                            goto block_38;
                        }
                    }
                } else {
                    sp30 = (f32) (M2C_FIELD((s32)arg0, s32 *, 0x14) + 0x800) * D_8000188C * D_80001890;
                    sp34 = (f32) M2C_FIELD((s32)arg0, s32 *, 0x18) * D_8000188C * D_80001890;
                    sp38 = -((f32) M2C_FIELD((s32)arg0, s32 *, 0x1C) * D_8000188C) * D_80001890;
                    if (D_8006DF60 != 0) {
                        var_fv1 = D_80001894;
                    } else {
                        var_fv1 = D_80001898;
                    }
                    sp40 = (f32) M2C_FIELD((s32)arg0, s16 *, 0) / var_fv1;
                    sp44 = -((f32) M2C_FIELD((s32)arg0, s16 *, 2) / var_fv1);
                    sp48 = -((f32) M2C_FIELD((s32)arg0, s16 *, 4) * D_80001880);
                    sp48 = D_8000189C;
                    if (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x3F3) {
                        sp48 = D_800018A0;
block_38:;
                    }
                    if ((M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x40E) || (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x192) || (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x406) || (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x258) || (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x190) || (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x191) || (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x1F4) || (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0xC9) || (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x3EB) || (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x194) || (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x133) || (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x3FF) || (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x195) || (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x66) || (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x138)) {
                        sp30 -= D_800018A4;
                    }
                    temp_v1_2 = M2C_FIELD((s32)arg0, s32 *, 0x80);
                    if (temp_v1_2 == 0x1F4) {
                        temp_fv0 = sp38;
                        sp38 = 0.0f;
                        sp34 = temp_fv0;
                        goto block_165;
                    }
                    if (temp_v1_2 == 0x259) {
                        sp20 *= D_800018A8;
                        goto block_165;
                    }
                    if (temp_v1_2 != 0x40D) {
                        if (temp_v1_2 == 0x411) {
                            temp_ft0_2 = sp38;
                            sp38 = 0.0f;
                            sp34 = temp_ft0_2;
                            sp30 -= D_800018AC;
                            goto block_165;
                        }
                        if ((temp_v1_2 != 0x196) && (temp_v1_2 != 0x3F8) && (temp_v1_2 != 0x19B) && (temp_v1_2 != 0x19D) && (temp_v1_2 != 0x197) && (temp_v1_2 != 0x19C) && (temp_v1_2 != 0x3F1) && (temp_v1_2 != 0x19A)) {
                            if (temp_v1_2 != 1) {
                                if (temp_v1_2 != 0x3F6) {
                                    if (temp_v1_2 == 0x3E9) {
                                        sp34 = 0.0f;
                                        sp30 = D_800018B4;
                                        sp38 = D_800018BC;
                                        sp48 -= D_800018B8;
                                        sp20 *= D_800018B0;
                                        goto block_165;
                                    }
                                    if (temp_v1_2 == 0x3F4) {
                                        sp30 -= D_800018C4;
                                        sp38 -= D_800018C8;
                                        sp20 *= D_800018C0;
                                        goto block_165;
                                    }
                                    if (temp_v1_2 == 0x3F5) {
                                        var_ft0 = sp20 * D_800018CC;
                                        var_fv0 = sp30 - D_800018D0;
                                        goto block_142;
                                    }
                                    if (temp_v1_2 == 0x3F3) {
                                        if (sSoundPage == 6) {
                                            if (M2C_FIELD((s32)arg0, u8 *, 0x84) == 1) {
                                                var_fv0_2 = (f64) sp20 * D_800018D8;
                                                sp34 = D_800018E0;
                                                sp38 = D_800018E8;
                                                sp48 += D_800018E4;
                                            } else {
                                                var_fv0_2 = (f64) sp20 * D_800018F0;
                                                sp38 = D_800018F8;
                                                sp34 = D_800018FC;
                                            }
                                            goto block_164;
                                        }
                                        if (D_80075D70 == 0) {
                                            if (M2C_FIELD((s32)arg0, u8 *, 0x84) == 1) {
                                                var_fv0_2 = (f64) sp20 * D_80001900;
                                                sp38 = D_80001908;
                                                sp34 = D_8000190C;
                                            } else {
                                                var_fv0_2 = (f64) sp20 * D_80001910;
                                                sp38 = D_80001918;
                                                sp34 = D_8000191C;
                                            }
                                            goto block_164;
                                        }
                                        goto block_165;
                                    }
                                    temp_v1_3 = M2C_FIELD((s32)arg0, s32 *, 0x80);
                                    if ((temp_v1_3 == 0xC8) || (temp_v1_3 == 0x40F)) {
                                        if (D_8006DF60 == 0) {
                                            sp30 -= D_80001920;
                                        }
                                        goto block_129;
                                    }
                                    if (temp_v1_3 == 0x410) {
                                        sp30 -= D_80001928;
                                        sp38 -= D_8000192C;
                                        sp20 *= D_80001924;
                                        return;
                                    }
                                    if (temp_v1_3 == 0x25F) {
                                        if (D_8006DF60 == 0) {
                                            sp34 -= D_80001930;
                                        }
                                        sp38 += D_80001934;
                                        goto block_165;
                                    }
                                    if (temp_v1_3 != 3) {
                                        if (temp_v1_3 != 0x3F9) {
                                            if (temp_v1_3 == 0x3F7) {
                                                temp_v1_4 = M2C_FIELD((s32)arg0, u8 *, 0x84);
                                                if (temp_v1_4 == 1) {
                                                    sp34 += D_80001938;
                                                } else if (temp_v1_4 != 2) {

                                                } else {
                                                    goto block_119;
                                                }
                                                goto block_165;
                                            }
                                            if (temp_v1_3 != 0x3FD) {
                                                if (temp_v1_3 != 0x67) {
                                                    if (temp_v1_3 != 0x401) {
                                                        temp_v1_5 = M2C_FIELD((s32)arg0, s32 *, 0x80);
                                                        if (temp_v1_5 == 0x412) {
                                                            if (D_8006DF60 == 0) {
                                                                sp38 = 0.0f;
                                                                sp30 = D_8000193C;
                                                                sp34 = D_80001940;
                                                            } else {
                                                                sp30 = 0.0f;
                                                                sp34 = 0.0f;
                                                            }
                                                            if (D_80072800 == 0) {
                                                                sp20 = D_80001944;
                                                            } else {
                                                                sp20 = D_80001948;
                                                            }
                                                            goto block_165;
                                                        }
                                                        if (temp_v1_5 == 0x413) {
                                                            sp34 -= D_8000194C;
                                                            sp38 -= D_80001950;
                                                            goto block_165;
                                                        }
                                                        if (temp_v1_5 == 0x3FA) {
                                                            goto block_119;
                                                        }
                                                        if (temp_v1_5 == 0x193) {
                                                            var_fv0_2 = (f64) sp20 * D_80001958;
                                                            sp34 = D_80001960;
                                                            goto block_164;
                                                        }
                                                        if (temp_v1_5 == 0x64) {
                                                            if (D_8006DF60 == 0) {
                                                                sp30 += D_80001964;
                                                            }
                                                            var_fv1_2 = D_80001968;
                                                            var_fv0_3 = (f64) sp20;
                                                            goto block_163;
                                                        }
                                                        if (temp_v1_5 == 0x414) {
                                                            sp20 = D_80001970;
                                                            goto block_165;
                                                        }
                                                        if (temp_v1_5 == 0x402) {
                                                            goto block_129;
                                                        }
                                                        if (temp_v1_5 == 0x3EE) {
                                                            sp34 = 0.0f;
                                                            sp38 = 0.0f;
                                                            sp30 = D_80001978;
                                                            goto block_165;
                                                        }
                                                        if (temp_v1_5 == 0x3EF) {
                                                            sp20 = (f32) ((f64) sp20 * D_80001980);
                                                            if (D_80072800 == 0) {
                                                                goto block_165;
                                                            }
                                                        } else {
                                                            if (temp_v1_5 == 0x3ED) {
                                                                sp20 *= D_80001988;
                                                                return;
                                                            }
                                                            temp_v1_6 = M2C_FIELD((s32)arg0, s32 *, 0x80);
                                                            if (temp_v1_6 == 0x3EC) {
                                                                sp20 *= D_8000198C;
                                                            } else if (temp_v1_6 == 0x3F2) {
                                                                if (M2C_FIELD((s32)arg0, u8 *, 0x84) == 0) {
                                                                    goto block_141;
                                                                }
                                                                sp38 = 0.0f;
                                                                sp34 = D_8000199C;
                                                                sp30 = D_800019A0;
                                                                sp20 *= D_80001998;
                                                            } else {
                                                                if (temp_v1_6 == 0x199) {
                                                                    goto block_145;
                                                                }
                                                                if ((temp_v1_6 == 0x139) || (temp_v1_6 == 0x404)) {
                                                                    sp30 += D_800019AC;
                                                                    if (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x404) {
                                                                        var_fv1_2 = D_800019B0;
                                                                        var_fv0_3 = (f64) sp20;
                                                                        goto block_163;
                                                                    }
                                                                } else {
                                                                    if (temp_v1_6 == 0x65) {
                                                                        if (M2C_FIELD((s32)arg0, u8 *, 0x84) == 1) {
                                                                            var_fv0_2 = (f64) sp20 * D_800019B8;
                                                                            sp30 += D_800019C0;
                                                                            goto block_164;
                                                                        }
                                                                        goto block_153;
                                                                    }
                                                                    if (temp_v1_6 == 0x19F) {
                                                                        sp30 = 0.0f;
                                                                    } else {
                                                                        if (temp_v1_6 == 0x1A1) {
                                                                            var_fv0_2 = (f64) sp20 * D_800019C8;
                                                                            sp30 = 0.0f;
                                                                            goto block_164;
                                                                        }
                                                                        if ((temp_v1_6 == 0x1A0) && (M2C_FIELD((s32)arg0, u8 *, 0x74) == 0)) {
                                                                            var_fv0_2 = (f64) sp20 * D_800019D0;
                                                                            sp30 = 0.0f;
                                                                            goto block_164;
                                                                        }
                                                                        if ((u32) (M2C_FIELD((s32)arg0, s32 *, 0x80) - 0x416) < 2U) {
                                                                            var_fv1_2 = D_800019D8;
                                                                            var_fv0_3 = (f64) sp20;
block_163:
                                                                            var_fv0_2 = var_fv0_3 * var_fv1_2;
block_164:
                                                                            sp20 = (f32) var_fv0_2;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            goto block_165;
                                                        }
                                                    } else {
                                                        goto block_153;
                                                    }
                                                } else {
                                                    goto block_119;
                                                }
                                            } else {
                                                goto block_129;
                                            }
                                        } else {
block_129:
                                            sp38 -= D_80001974;
                                            goto block_165;
                                        }
                                    } else {
block_119:
                                        sp34 -= D_80001954;
                                        goto block_165;
                                    }
                                } else {
block_141:
                                    var_ft0 = sp20 * D_80001990;
                                    var_fv0 = sp30 + D_80001994;
block_142:
                                    sp30 = var_fv0;
                                    sp20 = var_ft0;
                                    goto block_165;
                                }
                            } else {
                                goto block_165;
                            }
                        } else {
block_145:
                            sp30 -= D_800019A4;
                            sp38 -= D_800019A8;
                            goto block_165;
                        }
                    } else {
block_153:
                        sp30 -= D_800019C4;
block_165:
                        temp_v1_7 = M2C_FIELD((s32)arg0, u16 *, 0x6A);
                        if (temp_v1_7 == 7) {
                            if (arg4 == 0) {
                                var_fv0_4 = (f64) sp20 * D_800019E0;
                                sp124 = 1;
                                sp30 = 0.0f;
                                sp34 = 0.0f;
                                sp38 = 0.0f;
                                goto block_185;
                            }
                            goto block_186;
                        }
                        if (temp_v1_7 == 9) {
                            if (sSoundPage == 2) {
                                sp30 = 0.0f;
                                sp34 = 0.0f;
                                sp20 = (f32) ((f64) sp20 * D_800019E8);
                                if (D_80072800 == 0) {
                                    goto block_186;
                                }
                            } else {
                                goto block_186;
                            }
                        } else {
                            temp_v1_8 = M2C_FIELD((s32)arg0, s32 *, 0x80);
                            if (temp_v1_8 == 0x419) {
                                sp38 += D_800019F0;
                            } else if (temp_v1_8 == 0x1A2) {
                                temp_ft1 = sp30 - D_80001A00;
                                temp_ft0_3 = sp34 - D_80001A04;
                                sp30 = temp_ft1;
                                sp34 = temp_ft0_3;
                                temp_fv0_2 = (f32) ((f64) sp20 * D_800019F8);
                                sp20 = temp_fv0_2;
                                if (M2C_FIELD((s32)arg0, s32 *, 0x40) == 1) {
                                    var_fv0_4 = (f64) temp_fv0_2 * D_80001A08;
                                    sp34 = temp_ft0_3 - D_80001A04;
                                    sp30 = temp_ft1 - D_80001A00;
                                    goto block_185;
                                }
                            } else if ((temp_v1_8 == 0x1C2) || (temp_v1_8 == 0x405)) {
                                sp30 -= D_80001A10;
                                sp34 -= D_80001A14;
                                sp38 -= D_80001A14;
                            } else if (temp_v1_8 == 0x1A3) {
                                sp30 -= D_80001A1C;
                                sp34 -= D_80001A20;
                                sp20 *= D_80001A18;
                            } else if (temp_v1_8 == 0x12D) {
                                sp30 -= D_80001A30;
                                sp34 -= D_80001A34;
                                temp_fv0_3 = (f32) ((f64) sp20 * D_80001A28);
                                sp20 = temp_fv0_3;
                                if (M2C_FIELD((s32)arg0, u8 *, 0x74) == 0) {
                                    var_fv0_4 = (f64) temp_fv0_3 * D_80001A38;
block_185:
                                    sp20 = (f32) var_fv0_4;
                                }
                            }
block_186:
                            if (M2C_FIELD((s32)arg0, s32 *, 0x80) == 1) {
                                if (M2C_FIELD((s32)arg0, u8 *, 0x86) == 4) {
                                    sp30 -= D_80001A48;
                                    sp34 -= D_80001A4C;
                                    temp_fv0_4 = (f32) ((f64) sp20 * D_80001A40);
                                    sp20 = temp_fv0_4;
                                    if (M2C_FIELD((s32)arg0, u8 *, 0x74) == 0) {
                                        sp20 = (f32) ((f64) temp_fv0_4 * D_80001A50);
                                    }
                                }
                            }
                            if ((M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x1A0) && (M2C_FIELD((s32)arg0, u8 *, 0x74) == 1)) {
                                sp40 = 0.0f;
                                sp44 = 0.0f;
                                temp_fv1 = sp34 - D_80001A64;
                                sp38 -= D_80001A64;
                                sp30 -= D_80001A60;
                                sp34 = temp_fv1;
                                sp34 = -temp_fv1;
                                sp20 = (f32) ((f64) sp20 * D_80001A58);
                                return;
                            }
                            if (D_8006DF60 != 0) {
                                temp_t2 = gDisplayListPtr + 8;
                                M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xE3000A01;
                                M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0;
                                temp_v0 = temp_t2 + 8;
                                temp_v1_9 = temp_t2 + 0x10;
                                gDisplayListPtr = temp_t2;
                                gDisplayListPtr = temp_v0;
                                M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xD9C0F9FA;
                                M2C_FIELD(temp_t2, s32 *, 4) = 0;
                                M2C_FIELD(temp_t2, s32 *, 8) = 0xFCFFFFFF;
                                M2C_FIELD(temp_v0, s32 *, 4) = 0xFFFDF6FB;
                                temp_v0_2 = temp_t2 + 0x18;
                                gDisplayListPtr = temp_v1_9;
                                M2C_FIELD(temp_t2, s32 *, 0x10) = 0xE200001C;
                                M2C_FIELD(temp_v1_9, s32 *, 4) = 0x507248;
                                temp_v1_10 = temp_t2 + 0x20;
                                temp_t0 = temp_t2 + 0x28;
                                M2C_FIELD(temp_t2, s32 *, 0x18) = 0xFA000000;
                                M2C_FIELD(temp_v0_2, s32 *, 4) = 0x505050FF;
                                gDisplayListPtr = temp_v0_2;
                                gDisplayListPtr = temp_v1_10;
                                M2C_FIELD(temp_t2, s32 *, 0x20) = 0xE7000000;
                                M2C_FIELD(temp_v1_10, s32 *, 4) = 0;
                                sp48 = D_80001A68;
                                temp_v1_11 = M2C_FIELD((s32)arg0, s32 *, 0x80);
                                gDisplayListPtr = temp_t0;
                                if ((temp_v1_11 == 0x64) || (temp_v1_11 == 0x67)) {
                                    sp20 = D_80001A6C;
                                    sp24 = D_80001A6C;
                                    sp28 = D_80001A6C;
                                    drawModel(M2C_PTR_FROM_F32(s32 *, var_fa0), NULL, &D_8006E114, &sp30, &sp40, &sp20);
                                } else if (temp_v1_11 == 0xC8) {
                                    if (D_8006DF38 == 0) {
                                        temp_v1_12 = temp_t2 + 0x30;
                                        M2C_FIELD(temp_t2, s32 *, 0x28) = 0xFA000000;
                                        M2C_FIELD(temp_t0, s32 *, 4) = 0x828282FF;
                                        gDisplayListPtr = temp_v1_12;
                                        gDisplayListPtr = temp_t2 + 0x38;
                                        M2C_FIELD(temp_t2, s32 *, 0x30) = 0xE7000000;
                                        M2C_FIELD(temp_v1_12, s32 *, 4) = 0;
                                        sp20 = D_80001A70;
                                        sp24 = D_80001A70;
                                        sp28 = D_80001A70;
                                        drawModel(M2C_PTR_FROM_F32(s32 *, var_fa0), NULL, &D_8006E12C, &sp30, &sp40, &sp20);
                                        if (D_80071751 == 1) {
                                            if (D_80071750 != 0) {
                                                sp20 = D_80001A74;
                                                sp24 = D_80001A74;
                                                sp28 = D_80001A74;
                                                drawModel(NULL, D_8006E144, &sp30, &sp40, &sp20);
                                                D_80071751 = 0;
                                            }
                                        } else if (D_80071750 != 0) {
                                            D_80071751 += 1;
                                        }
                                    }
                                } else if (temp_v1_11 != 0x25F) {
                                    if (temp_v1_11 == 0x12C) {
                                        sp38 = 0.0f;
                                        sp34 = 0.0f;
                                        sp30 = 0.0f;
                                        temp_v1_13 = M2C_FIELD((s32)arg0, s32 *, 0x34);
                                        if (temp_v1_13 != 1) {
                                            if (temp_v1_13 < 2) {
                                                if (temp_v1_13 != 0) {

                                                } else {
                                                    var_fs0 = D_80001A78;
                                                    sp28 = var_fs0;
                                                }
                                            } else if (temp_v1_13 != 2) {

                                            } else {
                                                var_fs0 = D_80001A80;
                                                sp28 = var_fs0;
                                            }
                                        } else {
                                            var_fs0 = D_80001A7C;
                                            sp28 = var_fs0;
                                        }
                                        sp24 = var_fs0;
                                        sp20 = var_fs0;
                                        temp_a0_2 = M2C_FIELD((s32)arg0, u8 *, 0x6F);
                                        if (temp_a0_2 != 1) {
                                            if ((s32) temp_a0_2 >= 2) {
                                                if (temp_a0_2 != 2) {
                                                    if (temp_a0_2 != 3) {
                                                        return;
                                                    }
                                                    var_a1 = &D_8006E1BC;
                                                    goto block_262;
                                                }
                                                var_a1 = &D_8006E1A4;
                                                goto block_262;
                                            }
                                            if (temp_a0_2 != 0) {
                                                return;
                                            }
                                            var_a1 = &D_8006E174;
                                            goto block_262;
                                        }
                                        var_a1 = &D_8006E18C;
                                        goto block_262;
                                    }
                                    if (temp_v1_11 == 0x412) {
                                        gDisplayListPtr = temp_t2 + 0x30;
                                        M2C_FIELD(temp_t2, s32 *, 0x28) = 0xFA000000;
                                        M2C_FIELD(temp_t0, s32 *, 4) = 0x828282FF;
                                        sp20 = D_80001A84;
                                        sp24 = D_80001A84;
                                        sp28 = D_80001A84;
                                        temp_v1_14 = M2C_FIELD((s32)arg0, u8 *, 0x86);
                                        if (temp_v1_14 == 0) {
                                            var_a1 = &D_8006E534;
                                            goto block_262;
                                        }
                                        if (temp_v1_14 == 1) {
                                            var_a1 = &D_8006E54C;
                                            goto block_262;
                                        }
                                        if (temp_v1_14 == 2) {
                                            var_a1 = &D_8006E564;
                                            goto block_262;
                                        }
                                        if (temp_v1_14 == 3) {
                                            var_a1 = &D_8006E57C;
                                            goto block_262;
                                        }
                                        if (temp_v1_14 == 4) {
                                            var_a1 = &D_8006E594;
                                            goto block_262;
                                        }
                                        if (temp_v1_14 == 5) {
                                            var_a1 = &D_8006E5AC;
                                            goto block_262;
                                        }
                                        if (temp_v1_14 == 6) {
                                            var_a1 = &D_8006E5C4;
                                            goto block_262;
                                        }
                                        if (temp_v1_14 == 7) {
                                            var_a1 = &D_8006E5DC;
                                            goto block_262;
                                        }
                                        if (temp_v1_14 == 8) {
                                            var_a1 = &D_8006E5F4;
                                            goto block_262;
                                        }
                                        temp_a0_3 = M2C_FIELD((s32)arg0, u8 *, 0x86);
                                        if (temp_a0_3 == 9) {
                                            var_a1 = &D_8006E60C;
                                            goto block_262;
                                        }
                                        if (temp_a0_3 == 0xA) {
                                            var_a1 = &D_8006E624;
                                            goto block_262;
                                        }
                                        if (temp_a0_3 == 0xB) {
                                            var_a1 = &D_8006E63C;
                                            goto block_262;
                                        }
                                        if (temp_a0_3 == 0xC) {
                                            var_a1 = &D_8006E654;
                                            goto block_262;
                                        }
                                        if (temp_a0_3 == 0xD) {
                                            var_a1 = &D_8006E66C;
                                            goto block_262;
                                        }
                                        if (temp_a0_3 == 0xE) {
                                            var_a1 = &D_8006E684;
                                            goto block_262;
                                        }
                                        if (temp_a0_3 == 0xF) {
                                            var_a1 = &D_8006E69C;
block_262:
                                            drawModel(M2C_PTR_FROM_F32(s32 *, var_fa0), NULL, var_a1, &sp30, &sp40);
                                        }
                                    } else if (temp_v1_11 == 0x25A) {
                                        sp30 = 0.0f;
                                        sp34 = 0.0f;
                                        sp38 = 0.0f;
                                        drawModel(M2C_PTR_FROM_F32(s32 *, var_fa0), NULL, &D_8006E6B4, &sp30, &sp40, &sp20);
                                    } else if (temp_v1_11 == 0x190) {
                                        sp30 = 0.0f;
                                        sp34 = 0.0f;
                                        sp38 = 0.0f;
                                        sp20 = (f32) ((f64) M2C_FIELD((s32)arg0, s16 *, 0xC) * D_80001A88);
                                        sp24 = (f32) ((f64) M2C_FIELD((s32)arg0, s16 *, 0xE) * D_80001A88);
                                        sp28 = (f32) ((f64) M2C_FIELD((s32)arg0, s16 *, 0x10) * D_80001A88);
                                        drawModel(M2C_PTR_FROM_F32(s32 *, var_fa0), NULL, &D_8006E15C, &sp30, &sp40, &sp20);
                                    }
                                }
                            } else {
                                guPosition(M2C_PTR_FROM_F32(s32 *, var_fa0), sSceneLights + ((sSceneMatrixIndex << 6) + 0xB8), sp30, sp34, sp38, sp20, sp40, sp44, sp48);
                                temp_a1 = gDisplayListPtr;
                                gDisplayListPtr += 8;
                                M2C_FIELD(temp_a1, s32 *, 0) = 0xDA380003;
                                M2C_FIELD(temp_a1, s32 *, 4) = (s32) (sSceneLights + ((sSceneMatrixIndex << 6) + 0xB8) + 0x80000000);
                                temp_v0_3 = M2C_FIELD(sp128, s32 **, 0);
                                sSceneMatrixIndex += 1;
                                var_s2 = temp_v0_3 + 0x28;
                                if (var_s3 != 0) {
                                    var_s2 = temp_v0_3 + 0x2C;
                                }
                                temp_v1_15 = M2C_FIELD((s32)arg0, s16 *, 2);
                                if (temp_v1_15 < -0x2710) {
                                    sp124 = 1;
                                } else if (temp_v1_15 >= 0x2711) {
                                    sp124 = 1;
                                }
                                if (sp124 == 0) {
                                    temp_v1_16 = M2C_FIELD((s32)arg0, s32 *, 0x80);
                                    if ((temp_v1_16 != 0x64) && (temp_v1_16 != 0x192)) {
                                        if ((temp_v1_16 != 0x3F3) && ((u32) (M2C_FIELD((s32)arg0, u8 *, 0x74) - 1) >= 2U)) {
                                            if ((temp_v1_16 != 0x3EB) && (temp_v1_16 != 0x3F2) && (temp_v1_16 != 0x3FF) && (temp_v1_16 != 0x3E9) && (temp_v1_16 != 0x19C) && (temp_v1_16 != 0x3F1) && (temp_v1_16 != 0x410)) {
                                                var_s3_2 = 0;
                                                guPosition(&sp50, M2C_BITWISE(s32, -sp30), sp34, -sp38, sp20, sp40, -sp44, sp48);
                                                guMtxCatL(&sp50, D_800DFE9C, &sp90);
                                                fixedToFloatMatrix(&spD0, &sp90);
                                                var_s0 = &D_8007177C;
                                                var_s1 = &D_80071B7C;
                                                D_8007176C = 0x140;
                                                D_8007176E = -0x140;
                                                D_80071770 = 0xF0;
                                                D_80071772 = -0xF0;
loop_287:
                                                if (var_s3_2 < (u16) M2C_FIELD(sp128, u16 *, 0xC)) {
                                                    projectPointToScreen(&sp110, var_s2, &spD0);
                                                    *(s16 *)var_s0 = (s16) (s32) sp110;
                                                    var_s2 += 0x10;
                                                    temp_fa1 = (s32) sp118;
                                                    *(s16 *)var_s1 = (s16) temp_fa1;
                                                    var_a0 = (u16) *(s16 *)var_s0;
                                                    var_a1_2 = temp_fa1;
                                                    if (*(s16 *)var_s0 < 0) {
                                                        var_a0 = 0;
                                                    }
                                                    if ((s16) var_a0 >= 0x140) {
                                                        var_a0 = 0x13F;
                                                    }
                                                    if (temp_fa1 & 0x8000) {
                                                        var_a1_2 = 0;
                                                    }
                                                    if ((s16) var_a1_2 >= 0xF0) {
                                                        var_a1_2 = 0xEF;
                                                    }
                                                    if ((s16) var_a0 < D_8007176C) {
                                                        D_8007176C = (s16) var_a0;
                                                    }
                                                    if (D_8007176E < (s16) var_a0) {
                                                        D_8007176E = (s16) var_a0;
                                                    }
                                                    if ((s16) var_a1_2 < D_80071770) {
                                                        D_80071770 = (s16) var_a1_2;
                                                    }
                                                    if (D_80071772 < (s16) var_a1_2) {
                                                        D_80071772 = (s16) var_a1_2;
                                                    }
                                                    var_s0 += 2;
                                                    var_s1 += 2;
                                                    var_s3_2 += 1;
                                                    goto loop_287;
                                                }
                                            }
                                        }
                                    }
                                }
                                sp154 = 0;
                                sp150 = D_80071F90;
                                temp_a0_4 = M2C_FIELD((s32)arg0, s32 *, 0x80);
                                var_s5 = 0x80;
                                if (((temp_a0_4 == 0x1A2) && (M2C_FIELD((s32)arg0, u8 *, 0x74) == 1)) || (temp_a0_4 == 0x419) || (temp_a0_4 == 0x418) || ((temp_a0_4 == 0x1A0) && (M2C_FIELD((s32)arg0, u8 *, 0x74) == 1)) || (temp_a0_4 == 0x416) || (temp_a0_4 == 0x417) || (D_80075D70 != 0) || (temp_a0_4 == 0x415) || (temp_a0_4 == 0x139) || (temp_a0_4 == 0x404) || (temp_a0_4 == 0x259) || (temp_a0_4 == 0x414) || (temp_a0_4 == 0x64) || (temp_a0_4 == 0x413) || (temp_a0_4 == 0x412) || (temp_a0_4 == 0x67) || (temp_a0_4 == 0x406) || (temp_a0_4 == 0x3ED) || (temp_a0_4 == 0x3EC) || (temp_a0_4 == 0x3EE) || (temp_a0_4 == 0x3F3) || (temp_a0_4 == 0x65) || (temp_a0_4 == 0x25F) || (temp_a0_4 == 3) || (temp_a0_4 == 0x410) || (temp_a0_4 == 0x401) || (temp_a0_4 == 1) || (temp_a0_4 == 0x25F) || (temp_a0_4 == 0x3F8) || (temp_a0_4 == 0x3F9) || (temp_a0_4 == 0x40D) || (temp_a0_4 == 0x3F7) || (temp_a0_4 == 0x3F2) || (temp_a0_4 == 0x3FD) || (temp_a0_4 == 0x3FA) || (temp_a0_4 == 0x3FB) || (temp_a0_4 == 0x3F6) || (temp_a0_4 == 0x3FF) || (temp_a0_4 == 0x3FC) || (temp_a0_4 == 0x3E9) || (temp_a0_4 == 0x3EF) || (temp_a0_4 == 0x66) || (temp_a0_4 == 0x402) || (temp_a0_4 == 0x3F1) || (temp_a0_4 == 0x3F4) || (temp_a0_4 == 0x3F5)) {
                                    sp150 = 0;
                                    var_s5 = 0x96;
                                } else if (temp_a0_4 == 0x411) {
                                    sp150 = 0;
                                    var_s5 = 0x46;
                                }
                                temp_v1_17 = M2C_FIELD((s32)arg0, s32 *, 0x80);
                                if ((temp_v1_17 == 0x1C2) || (temp_v1_17 == 0x405)) {
                                    sp150 = 0;
                                    if (M2C_FIELD((s32)arg0, u8 *, 0x74) != 0) {
                                        var_s5 = M2C_FIELD((s32)arg0, u8 *, 0x71);
                                    }
                                }
                                temp_a0_5 = M2C_FIELD((s32)arg0, s32 *, 0x80);
                                if (((temp_a0_5 == 0x1A2) && (M2C_FIELD((s32)arg0, u8 *, 0x74) == 1)) || (temp_a0_5 == 0x418) || ((temp_a0_5 == 0x1A0) && (M2C_FIELD((s32)arg0, u8 *, 0x74) == 1)) || (temp_a0_5 == 0x416) || (temp_a0_5 == 0x417) || (temp_a0_5 == 0x65) || (temp_a0_5 == 0x3EF) || (temp_a0_5 == 0x3F9) || (temp_a0_5 == 0x3FD) || (temp_a0_5 == 0x3EC) || (temp_a0_5 == 0x3EE) || (temp_a0_5 == 0x402) || (temp_a0_5 == 0x133) || (temp_a0_5 == 0x3FF) || (temp_a0_5 == 0x414) || (temp_a0_5 == 0x412) || (temp_a0_5 == 0x413) || (temp_a0_5 == 3) || (temp_a0_5 == 0x67) || (temp_a0_5 == 1) || (temp_a0_5 == 0x406) || (temp_a0_5 == 0x13F) || (temp_a0_5 == 0x401) || (temp_a0_5 == 0x3F7) || (temp_a0_5 == 0x3F8) || (temp_a0_5 == 0x25F) || (temp_a0_5 == 0x258) || (temp_a0_5 == 0x3F4) || (temp_a0_5 == 0x3F5) || (temp_a0_5 == 0x3FC) || (temp_a0_5 == 0x3FA) || (temp_a0_5 == 0x3F6)) {
                                    var_s5 = M2C_FIELD((s32)arg0, u8 *, 0x71);
                                }
                                temp_a0_6 = M2C_FIELD((s32)arg0, s32 *, 0x80);
                                var_s7 = 0;
                                if ((temp_a0_6 != 0x1A2) || (var_v0 = var_s5 & 0xFF, (M2C_FIELD((s32)arg0, u8 *, 0x74) != 1))) {
                                    if ((temp_a0_6 != 0x418) && ((temp_a0_6 != 0x1A0) || (M2C_FIELD((s32)arg0, u8 *, 0x74) != 1)) && (temp_a0_6 != 0x416) && (temp_a0_6 != 0x417)) {
                                        if (temp_a0_6 == 0x3FC) {
                                            var_v0 = var_s5 & 0xFF;
                                            if (M2C_FIELD((s32)arg0, u8 *, 0x84) == 1) {
                                                goto block_406;
                                            }
                                            goto block_428;
                                        }
block_406:
                                        if (((temp_a0_6 == 0x65) && (M2C_FIELD((s32)arg0, u8 *, 0x84) == 1)) || (temp_a0_6 == 0x412) || (temp_a0_6 == 0x415) || (temp_a0_6 == 0x3FB) || (temp_a0_6 == 0x3F9) || (temp_a0_6 == 0x3FD) || (temp_a0_6 == 0x3EC) || (temp_a0_6 == 0x3EF) || (temp_a0_6 == 0x3EE) || (temp_a0_6 == 0x3F6) || (temp_a0_6 == 0x402) || (temp_a0_6 == 0x259) || (temp_a0_6 == 0x414) || (temp_a0_6 == 0x3FA) || (temp_a0_6 == 0x413) || (temp_a0_6 == 0x67) || (temp_a0_6 == 0x401) || (temp_a0_6 == 0x3F7) || (temp_a0_6 == 0x3F4) || (temp_a0_6 == 0x3F5)) {
                                            goto block_427;
                                        }
                                    } else {
block_427:
                                        var_v0 = var_s5 & 0xFF;
                                        goto block_428;
                                    }
                                } else {
block_428:
                                    var_v1_2 = var_v0 * 2;
                                    if (var_v1_2 >= 0x100U) {
                                        var_v1_2 = 0xFF;
                                    }
                                    var_s5 = var_v1_2;
                                    var_s7 = 1;
                                }
                                if ((M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x12D) && (M2C_FIELD((s32)arg0, u8 *, 0x74) != 0) && (M2C_FIELD((s32)arg0, u8 *, 0x86) != 4)) {
                                    var_v1_3 = M2C_FIELD((s32)arg0, u8 *, 0x71) * 2;
                                    sp150 = 0;
                                    if (var_v1_3 >= 0x100U) {
                                        var_v1_3 = 0xFF;
                                    }
                                    var_s5 = var_v1_3;
                                    var_s7 = 1;
                                }
                                temp_v1_18 = M2C_FIELD((s32)arg0, u16 *, 0x6A);
                                if (temp_v1_18 == 7) {
                                    if (arg4 == 0) {
                                        var_v1_4 = M2C_FIELD((s32)arg0, u8 *, 0x71) * 2;
                                        sp150 = 0;
                                        if (var_v1_4 >= 0x100U) {
                                            var_v1_4 = 0xFF;
                                        }
                                        var_s5 = var_v1_4;
                                        goto block_445;
                                    }
                                } else if ((temp_v1_18 == 9) && (sSoundPage == 2)) {
                                    sp150 = 0;
                                    var_s5 = 0xFF;
block_445:
                                    var_s7 = 1;
                                }
                                if (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x3F3) {
                                    if ((M2C_FIELD((s32)arg0, u8 *, 0x84) == 1) && (sSoundPage == 6)) {
                                        var_s5 = 0xC8;
                                        var_s7 = 1;
                                        sp154 = 1;
                                    }
                                }
                                if ((M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x3EB) && (M2C_FIELD((s32)arg0, u8 *, 0x74) != 0)) {
                                    sp150 = 0;
                                }
                                if (arg4 != 0) {
                                    sp150 = 1;
                                }
                                if ((M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x3F3) && (sSoundPage != 6) && (D_80075D70 == 0)) {
                                    sp150 = 1;
                                }
                                sp158 = M2C_FIELD((s32)arg0, u8 *, 0x7F) == 1;
                                temp_v1_19 = M2C_FIELD((s32)arg0, s32 *, 0x80);
                                if (((temp_v1_19 == 0x1A0) && (M2C_FIELD((s32)arg0, u8 *, 0x74) == 1)) || (temp_v1_19 == 0x3FC) || (temp_v1_19 == 0x3FB) || (temp_v1_19 == 0x139) || (temp_v1_19 == 0x404) || (temp_v1_19 == 0x3F2) || (temp_v1_19 == 0x3F9) || (temp_v1_19 == 0x3FD) || (temp_v1_19 == 0x3ED) || (temp_v1_19 == 0x3EC) || (temp_v1_19 == 0x3EF) || (temp_v1_19 == 0x402) || (temp_v1_19 == 0x414) || (temp_v1_19 == 0x64) || (temp_v1_19 == 0x412) || (temp_v1_19 == 0x3E9) || (temp_v1_19 == 0x138) || (temp_v1_19 == 0x3F4) || (temp_v1_19 == 0x3F5)) {
                                    sp158 = 1;
                                }
                                temp_v1_20 = M2C_FIELD((s32)arg0, u16 *, 0x6A);
                                if (temp_v1_20 == 7) {
                                    if (arg4 == 0) {
                                        sp158 = 1;
                                    }
                                } else if ((temp_v1_20 == 9) && (sSoundPage == 2)) {
                                    sp158 = 1;
                                }
                                temp_v1_21 = M2C_FIELD((s32)arg0, s32 *, 0x80);
                                if (temp_v1_21 == 0x12D) {
                                    sp158 = 1;
                                }
                                if ((temp_v1_21 == 1) && (M2C_FIELD((s32)arg0, u8 *, 0x86) == 4)) {
                                    sp150 = 1;
                                }
                                if ((u32) (M2C_FIELD((s32)arg0, u8 *, 0x74) - 1) < 2U) {
                                    temp_v1_22 = M2C_FIELD((s32)arg0, s32 *, 0x80);
                                    if ((temp_v1_22 != 0x410) && (temp_v1_22 != 0x139) && (temp_v1_22 != 0x404)) {
                                        if ((temp_v1_22 != 0x3FC) || (M2C_FIELD((s32)arg0, u8 *, 0x84) != 1)) {
                                            sp154 = 1;
                                        }
                                    }
                                }
                                if (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x259) {
                                    sp154 = 1;
                                }
                                sp15C = 0;
                                if ((M2C_FIELD((s32)arg0, s32 *, 0x80) == 0xC8) || (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x410) || (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x3EB) || (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x3F2) || (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x3FF) || (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x3E9) || (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x19C) || (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x3F1)) {
                                    sp15C = 1;
                                }
                                if (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x3F3) {
                                    if (M2C_FIELD((s32)arg0, u8 *, 0x84) != 1) {
                                        sp15C = 1;
                                    }
                                }
                                var_a0_2 = 0;
                                if ((M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x139) || (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x404) || (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x3FF) || (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x64) || (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x133) || ((M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x3F3) && (M2C_FIELD((s32)arg0, u8 *, 0x84) == 1) && (sSoundPage != 6)) || (temp_v1_23 = M2C_FIELD((s32)arg0, s32 *, 0x80), (temp_v1_23 == 0x40D)) || (temp_v1_23 == 0x258) || (temp_v1_23 == 0x66) || (temp_v1_23 == 0x3FF)) {
                                    var_a0_2 = 1;
                                }
                                sp160 = 0;
                                temp_v1_24 = M2C_FIELD((s32)arg0, u8 *, 0x77);
                                sp164 = 0;
                                if ((temp_v1_24 != 0) && (temp_v1_24 != 0xFF) && ((temp_v1_25 = M2C_FIELD((s32)arg0, s32 *, 0x80), (temp_v1_25 == 0x64)) || (temp_v1_25 == 0x258) || (temp_v1_25 == 0x3F2) || (temp_v1_25 == 0x40C) || (temp_v1_25 == 0x404) || (temp_v1_25 == 0x40D))) {
                                    sp160 = (s32) M2C_FIELD((s32)arg0, u8 *, 0x77);
                                    sp164 = 1;
                                }
                                if (M2C_FIELD(sp128, u16 *, 0x10) != 0) {
                                    if (var_a0_2 != 0) {
                                        if ((sp154 != 0) && (sp150 != 0)) {
                                            var_a0_3 = 0x800;
                                        } else if (var_a0_2 != 0) {
                                            var_a0_3 = 0x400;
                                            if (sp150 == 0) {
                                                var_a0_3 = 0x200;
                                                if (sp154 == 0) {
                                                    var_a0_3 = 0x100;
                                                }
                                            }
                                        } else {
                                            goto block_546;
                                        }
                                    } else {
block_546:
                                        if (sp150 != 0) {
                                            var_a0_3 = 0x80;
                                            if (sp154 != 0) {

                                            } else {
                                                goto block_550;
                                            }
                                        } else {
                                            var_a0_3 = 8;
                                            if (sp154 == 0) {
block_550:
                                                var_a0_3 = 2;
                                                if (sp150 != 0) {
                                                    var_a0_3 = 0x20;
                                                }
                                            }
                                        }
                                    }
                                    setRenderStateOnce(var_a0_3);
                                    var_a1_3 = (void *)0xD9FF0000;
                                    if (sp158 != 0) {
                                        var_a1_3 = (void *)0xD9FFF9FF;
                                        sRenderStateMask = 0;
                                        temp_v1_26 = gDisplayListPtr;
                                        gDisplayListPtr += 8;
                                        M2C_FIELD(temp_v1_26, s32 *, 0) = 0xD9FFF9FF;
                                        M2C_FIELD(temp_v1_26, s32 *, 4) = 0;
                                    }
                                    var_a2 = &gDisplayListPtr;
                                    if (sp15C == 1) {
                                        var_a1_3 = gDisplayListPtr + 8;
                                        M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xE7000000;
                                        M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0;
                                        temp_v1_27 = M2C_FIELD((s32)arg0, s32 *, 0x80);
                                        gDisplayListPtr = var_a1_3;
                                        if ((temp_v1_27 == 0x3F3) || (temp_v1_27 == 0x3F1) || (temp_v1_27 == 0x3EB) || (temp_v1_27 == 0x19C)) {
                                            var_a2 = (void **)0xE200001C;
                                            var_a1_3 = (void *)0x552048;
                                            temp_v1_28 = gDisplayListPtr;
                                            gDisplayListPtr += 8;
                                            M2C_FIELD(temp_v1_28, s32 *, 0) = 0xE200001C;
                                            M2C_FIELD(temp_v1_28, s32 *, 4) = 0x552048;
                                        } else {
                                            gDisplayListPtr = var_a1_3 + 8;
                                            M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xE200001C;
                                            M2C_FIELD(var_a1_3, s32 *, 4) = 0x0F0A4000;
                                        }
                                        sRenderStateMask = 0;
                                    }
                                    if (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x3F3) {
                                        var_a2 = &gDisplayListPtr;
                                        temp_v1_29 = gDisplayListPtr;
                                        var_a1_3 = gDisplayListPtr + 8;
                                        gDisplayListPtr = var_a1_3;
                                        M2C_FIELD(temp_v1_29, s32 *, 0) = 0xE7000000;
                                        M2C_FIELD(temp_v1_29, s32 *, 4) = 0;
                                        if (M2C_FIELD((s32)arg0, u8 *, 0x84) != 1) {
                                            var_v1_5 = 0x0F0A4000;
                                            goto block_567;
                                        }
                                        if (sSoundPage != 6) {
                                            var_v1_5 = 0x0F0A7008;
block_567:
                                            gDisplayListPtr = var_a1_3 + 8;
                                            M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xE200001C;
                                            M2C_FIELD(var_a1_3, s32 *, 4) = var_v1_5;
                                            sRenderStateMask = 0;
                                        }
                                    }
                                    if (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x3FF) {
                                        setRenderStateOnce(0x100, var_a1_3, var_a2);
                                    }
                                    if (var_s7 != 0) {
                                        var_a1_4 = gDisplayListPtr;
                                        var_v0_2 = gDisplayListPtr + 8;
                                        M2C_FIELD(var_a1_4, s32 *, 0) = 0xE7000000;
                                        gDisplayListPtr = var_v0_2;
                                        gDisplayListPtr = var_v0_2 + 8;
                                        var_v1_6 = 0x40;
                                    } else {
                                        var_a1_4 = gDisplayListPtr;
                                        var_v0_2 = gDisplayListPtr + 8;
                                        M2C_FIELD(var_a1_4, s32 *, 0) = 0xE7000000;
                                        gDisplayListPtr = var_v0_2;
                                        gDisplayListPtr = var_v0_2 + 8;
                                        var_v1_6 = 0xC0;
                                    }
                                    M2C_FIELD(var_a1_4, s32 *, 4) = 0;
                                    M2C_FIELD(var_v0_2, s32 *, 0) = 0xE3001801;
                                    M2C_FIELD(var_v0_2, s32 *, 4) = var_v1_6;
                                    temp_v1_30 = M2C_FIELD((s32)arg0, s32 *, 0x80);
                                    if ((temp_v1_30 != 0x1A2) && (temp_v1_30 != 0x419)) {
                                        if (D_80075D70 == 0) {
                                            var_a3 = 0xE200001C;
                                            if (arg4 == 0) {
                                                if ((temp_v1_30 == 0x19F) || (temp_v1_30 == 0x19E) || ((temp_v1_30 == 0x1A0) && (M2C_FIELD((s32)arg0, u8 *, 0x74) == 0))) {
                                                    goto block_582;
                                                }
                                            } else {
                                                goto block_584;
                                            }
                                        } else {
                                            goto block_583;
                                        }
                                    } else {
block_582:
block_583:
                                        var_a3 = 0xE200001C;
block_584:
                                        temp_a1_2 = gDisplayListPtr;
                                        temp_v0_4 = gDisplayListPtr + 8;
                                        M2C_FIELD(temp_a1_2, s32 *, 0) = 0xE7000000;
                                        gDisplayListPtr = temp_v0_4;
                                        M2C_FIELD(temp_a1_2, s32 *, 4) = 0;
                                        gDisplayListPtr = temp_v0_4 + 8;
                                        M2C_FIELD(gDisplayListPtr, s32 *, 8) = var_a3;
                                        M2C_FIELD(temp_v0_4, s32 *, 4) = 0x552230;
                                    }
                                    sRenderStateMask = 0;
                                }
                                temp_fs1 = D_80001A90;
                                temp_fs0 = D_80001A94;
                                temp_s6 = var_s5 & 0xFF;
                                sp168 = 0;
loop_587:
                                if (sp168 < sp13E) {
                                    sp140 = M2C_FIELD(sp130, u16 *, 0x2E);
                                    if (sp164 != 0) {
                                        if (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x40D) {
                                            sp120 = 0;
                                            gDisplayListPtr = appendTextureLoadCommands(gDisplayListPtr, sp160, &sp120);
                                            if (sp120 != 0) {
                                                sRenderStateMask = 0;
                                                goto block_598;
                                            }
                                        } else {
                                            var_a1_5 = sp160;
                                            goto block_597;
                                        }
                                    } else {
                                        if ((M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x12C) && (sSoundOverrideMode != 0)) {
                                            gDisplayListPtr = func_8000FD60(gDisplayListPtr, M2C_FIELD(sp130, s32 *, 0x28), M2C_FIELD((s32)arg0, u8 *, 0x86));
                                        } else {
                                            var_a1_5 = M2C_FIELD(sp130, s32 *, 0x28);
block_597:
                                            gDisplayListPtr = func_8000F190(gDisplayListPtr, var_a1_5);
                                        }
block_598:
                                        var_s2_2 = 0;
                                        sp130 += 0x34;
loop_599:
                                        if (var_s2_2 < sp140) {
                                            temp_t7 = sp130 + 8;
                                            var_t6 = M2C_FIELD(sp130, s32 *, 0);
                                            var_t5 = sParticleVtx + (sParticleVtxCount * 0x10);
                                            var_t4 = &temp_t7[M2C_FIELD(sp130, s32 *, 4)];
loop_601:
                                            if (var_t6 != 0) {
                                                var_a3_2 = var_t6 * 3;
                                                if (var_a3_2 >= 0x1FU) {
                                                    var_a3_2 = 0x1E;
                                                }
                                                var_a2_2 = 0;
                                                var_a1_6 = var_t4 + 0xA;
                                                var_a0_4 = var_t5 + 0xF;
loop_605:
                                                if (var_a2_2 < var_a3_2) {
                                                    temp_v1_31 = sp12C + (temp_t7[*(s32 *)var_t4] * 0x10);
                                                    *(s16 *)var_t5 = (s16) (s32) M2C_FIELD(temp_v1_31, f32 *, 0);
                                                    M2C_FIELD(var_a0_4, s16 *, -0xD) = (s16) (s32) -M2C_FIELD(temp_v1_31, f32 *, 4);
                                                    M2C_FIELD(var_a0_4, s16 *, -0xB) = (s16) (s32) M2C_FIELD(temp_v1_31, f32 *, 8);
                                                    M2C_FIELD(var_a0_4, u16 *, -7) = (u16) M2C_FIELD(var_a1_6, u16 *, -6);
                                                    M2C_FIELD(var_a0_4, u16 *, -5) = (u16) M2C_FIELD(var_a1_6, u16 *, -4);
                                                    if (sp150 != 0) {
                                                        if (var_s7 != 0) {
                                                            M2C_FIELD(var_a0_4, u8 *, -3) = (u8) M2C_FIELD(var_a1_6, u8 *, 1);
                                                            var_fv1_3 = ((f32) temp_s6 / temp_fs1) * (f32) M2C_FIELD(var_a1_6, u8 *, 5);
                                                            M2C_FIELD(var_a0_4, s8 *, -2) = (s8) -(s8) M2C_FIELD(var_a1_6, u8 *, 2);
                                                            M2C_FIELD(var_a0_4, u8 *, -1) = (u8) M2C_FIELD(var_a1_6, u8 *, 3);
                                                            if (temp_fs0 <= var_fv1_3) {
                                                                var_fv0_5 = var_fv1_3 - temp_fs0;
                                                                goto block_615;
                                                            }
                                                            goto block_613;
                                                        }
                                                        M2C_FIELD(var_a0_4, u8 *, -3) = (u8) M2C_FIELD(var_a1_6, u8 *, 1);
                                                        M2C_FIELD(var_a0_4, s8 *, -2) = (s8) -(s8) M2C_FIELD(var_a1_6, u8 *, 2);
                                                        var_v0_3 = M2C_FIELD(var_a1_6, u8 *, 3);
                                                        M2C_FIELD(var_a0_4, u8 *, 0) = var_s5;
                                                        goto block_617;
                                                    }
                                                    if (var_s7 != 0) {
                                                        M2C_FIELD(var_a0_4, u8 *, -3) = (u8) M2C_FIELD(var_a1_6, u8 *, -2);
                                                        var_fv1_3 = ((f32) temp_s6 / temp_fs1) * (f32) M2C_FIELD(var_a1_6, u8 *, 5);
                                                        M2C_FIELD(var_a0_4, s8 *, -2) = (s8) M2C_FIELD(var_a1_6, u8 *, -1);
                                                        M2C_FIELD(var_a0_4, u8 *, -1) = (u8) M2C_FIELD(var_a1_6, u8 *, 0);
                                                        if (!(temp_fs0 <= var_fv1_3)) {
block_613:
                                                            M2C_FIELD(var_a0_4, u8 *, 0) = (u8) (s32) var_fv1_3;
                                                        } else {
                                                            var_fv0_5 = var_fv1_3 - temp_fs0;
block_615:
                                                            M2C_FIELD(var_a0_4, u8 *, 0) = (u8) ((s32) var_fv0_5 | 0x80000000);
                                                        }
                                                    } else {
                                                        M2C_FIELD(var_a0_4, u8 *, -3) = (u8) M2C_FIELD(var_a1_6, u8 *, -2);
                                                        M2C_FIELD(var_a0_4, s8 *, -2) = (s8) M2C_FIELD(var_a1_6, u8 *, -1);
                                                        var_v0_3 = M2C_FIELD(var_a1_6, u8 *, 0);
                                                        M2C_FIELD(var_a0_4, u8 *, 0) = var_s5;
block_617:
                                                        M2C_FIELD(var_a0_4, u8 *, -1) = var_v0_3;
                                                    }
                                                    var_a0_4 += 0x10;
                                                    var_t5 += 0x10;
                                                    var_a1_6 += 0x10;
                                                    var_t4 += 0x10;
                                                    var_a2_2 += 1;
                                                    goto loop_605;
                                                }
                                                temp_a2 = sParticleVtxCount;
                                                var_t0 = 0;
                                                if (temp_a2 < 0x176BU) {
                                                    var_t3 = 0;
                                                    var_t2 = 4;
                                                    var_t1 = 2;
                                                    sParticleVtxCount = temp_a2 + var_a3_2;
                                                    temp_a1_3 = gDisplayListPtr;
                                                    gDisplayListPtr += 8;
                                                    M2C_FIELD(temp_a1_3, s32 *, 0) = (s32) (((var_a3_2 & 0xFF) << 0xC) | (((var_a3_2 & 0x7F) * 2) | 0x01000000));
                                                    M2C_FIELD(temp_a1_3, s32 *, 4) = (s32) (sParticleVtx + (temp_a2 * 0x10) + 0x80000000);
                                                    var_a3_2 /= 3;
loop_621:
                                                    temp_a2_2 = var_t2 & 0xFF;
                                                    if (var_t3 < var_a3_2) {
                                                        var_t2 += 6;
                                                        temp_a0_7 = var_t1 & 0xFF;
                                                        var_t1 += 6;
                                                        temp_v1_32 = var_t0 * 2;
                                                        var_t0 += 3;
                                                        var_t3 += 1;
                                                        temp_a1_4 = gDisplayListPtr;
                                                        gDisplayListPtr += 8;
                                                        M2C_FIELD(temp_a1_4, s32 *, 0) = (s32) (((temp_v1_32 & 0xFF) << 0x10) | (temp_a0_7 << 8) | temp_a2_2 | 0x05000000);
                                                        M2C_FIELD(temp_a1_4, s32 *, 4) = 0;
                                                        goto loop_621;
                                                    }
                                                }
                                                var_t6 -= var_a3_2;
                                                goto loop_601;
                                            }
                                            sp130 = var_t4;
                                            var_s2_2 += 1;
                                            goto loop_599;
                                        }
                                        sp168 += 1;
                                        goto loop_587;
                                    }
                                } else {
                                    var_s2_3 = 0;
                                    if (M2C_FIELD(sp128, u16 *, 0x12) != 0) {
                                        if (sp150 != 0) {
                                            var_a0_5 = 0x40;
                                            if (sp154 != 0) {

                                            } else {
                                                goto block_631;
                                            }
                                        } else {
                                            var_a0_5 = 4;
                                            if (sp154 == 0) {
block_631:
                                                var_a0_5 = 1;
                                            }
                                        }
                                        setRenderStateOnce(var_a0_5);
                                        if (sp158 != 0) {
                                            temp_v1_33 = gDisplayListPtr;
                                            gDisplayListPtr += 8;
                                            M2C_FIELD(temp_v1_33, s32 *, 0) = 0xD9FFF9FF;
                                            M2C_FIELD(temp_v1_33, s32 *, 4) = 0;
                                        }
                                        if (sp15C == 1) {
                                            sRenderStateMask = 0;
                                            temp_a1_5 = gDisplayListPtr;
                                            temp_v0_5 = gDisplayListPtr + 8;
                                            M2C_FIELD(temp_a1_5, s32 *, 0) = 0xE7000000;
                                            gDisplayListPtr = temp_v0_5;
                                            M2C_FIELD(temp_a1_5, s32 *, 4) = 0;
                                            gDisplayListPtr = temp_v0_5 + 8;
                                            M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xE200001C;
                                            M2C_FIELD(temp_v0_5, s32 *, 4) = 0x552048;
                                        }
                                        temp_v1_34 = M2C_FIELD((s32)arg0, s32 *, 0x80);
                                        if ((temp_v1_34 == 0x12D) || (temp_v1_34 == 0x1A2) || (temp_v1_34 == 0x3EF) || (temp_v1_34 == 0x3F7) || (temp_v1_34 == 0x19A) || (temp_v1_34 == 0x3FC) || (temp_v1_34 == 0x3FB) || (temp_v1_34 == 0x3F9) || (temp_v1_34 == 0x3FD) || (temp_v1_34 == 0x411) || (temp_v1_34 == 0x3EC) || (temp_v1_34 == 0x67) || (temp_v1_34 == 0x413) || (temp_v1_34 == 0x414)) {
                                            sRenderStateMask = 0;
                                            temp_a1_6 = gDisplayListPtr;
                                            temp_v0_6 = gDisplayListPtr + 8;
                                            M2C_FIELD(temp_a1_6, s32 *, 0) = 0xE7000000;
                                            gDisplayListPtr = temp_v0_6;
                                            M2C_FIELD(temp_a1_6, s32 *, 4) = 0;
                                            gDisplayListPtr = temp_v0_6 + 8;
                                            M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xE200001C;
                                            M2C_FIELD(temp_v0_6, s32 *, 4) = 0x504240;
                                        }
                                        if ((M2C_FIELD((s32)arg0, u16 *, 0x6A) == 9) && (sSoundPage == 2)) {
                                            sRenderStateMask = 0;
                                            temp_a1_7 = gDisplayListPtr;
                                            temp_v0_7 = gDisplayListPtr + 8;
                                            M2C_FIELD(temp_a1_7, s32 *, 0) = 0xE7000000;
                                            gDisplayListPtr = temp_v0_7;
                                            M2C_FIELD(temp_a1_7, s32 *, 4) = 0;
                                            gDisplayListPtr = temp_v0_7 + 8;
                                            M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xE200001C;
                                            M2C_FIELD(temp_v0_7, s32 *, 4) = 0x504240;
                                        }
                                        if (var_s7 != 0) {
                                            var_a1_7 = gDisplayListPtr;
                                            var_v0_4 = gDisplayListPtr + 8;
                                            M2C_FIELD(var_a1_7, s32 *, 0) = 0xE7000000;
                                            gDisplayListPtr = var_v0_4;
                                            gDisplayListPtr = var_v0_4 + 8;
                                            var_v1_7 = 0x40;
                                        } else {
                                            var_a1_7 = gDisplayListPtr;
                                            var_v0_4 = gDisplayListPtr + 8;
                                            M2C_FIELD(var_a1_7, s32 *, 0) = 0xE7000000;
                                            gDisplayListPtr = var_v0_4;
                                            gDisplayListPtr = var_v0_4 + 8;
                                            var_v1_7 = 0xC0;
                                        }
                                        M2C_FIELD(var_a1_7, s32 *, 4) = 0;
                                        M2C_FIELD(var_v0_4, s32 *, 0) = 0xE3001801;
                                        M2C_FIELD(var_v0_4, s32 *, 4) = var_v1_7;
                                        sRenderStateMask = 0;
                                        var_s2_3 = 0;
                                    }
                                    sp170 = var_s5 & 0xFF;
loop_659:
                                    if (var_s2_3 < sp14E) {
                                        var_t6_2 = M2C_FIELD(sp134, s32 *, 0);
                                        temp_a0_8 = M2C_FIELD(sp134, s32 *, 4);
                                        temp_t9 = sp134 + 8;
                                        sp134 = temp_t9;
                                        var_t5_2 = sParticleVtx + (sParticleVtxCount * 0x10);
                                        var_t4_2 = &temp_t9[temp_a0_8];
loop_661:
                                        if (var_t6_2 != 0) {
                                            var_a3_3 = var_t6_2 * 3;
                                            if (var_a3_3 >= 0x1FU) {
                                                var_a3_3 = 0x1E;
                                            }
                                            var_a2_3 = 0;
                                            var_a1_8 = var_t4_2 + 0xA;
                                            var_a0_6 = var_t5_2 + 0xF;
loop_665:
                                            if (var_a2_3 < var_a3_3) {
                                                temp_v1_35 = sp12C + (temp_t9[*(s32 *)var_t4_2] * 0x10);
                                                *(s16 *)var_t5_2 = (s16) (s32) M2C_FIELD(temp_v1_35, f32 *, 0);
                                                M2C_FIELD(var_a0_6, s16 *, -0xD) = (s16) (s32) -M2C_FIELD(temp_v1_35, f32 *, 4);
                                                M2C_FIELD(var_a0_6, s16 *, -0xB) = (s16) (s32) M2C_FIELD(temp_v1_35, f32 *, 8);
                                                if (sp150 != 0) {
                                                    M2C_FIELD(var_a0_6, u8 *, -3) = (u8) M2C_FIELD(var_a1_8, u8 *, 1);
                                                    M2C_FIELD(var_a0_6, s8 *, -2) = (s8) -(s8) M2C_FIELD(var_a1_8, u8 *, 2);
                                                    var_v0_5 = M2C_FIELD(var_a1_8, u8 *, 3);
                                                    M2C_FIELD(var_a0_6, u8 *, 0) = var_s5;
                                                    goto block_675;
                                                }
                                                if (var_s7 != 0) {
                                                    M2C_FIELD(var_a0_6, u8 *, -3) = (u8) M2C_FIELD(var_a1_8, u8 *, -2);
                                                    temp_fv1_2 = ((f32) sp170 / D_80001A98) * (f32) M2C_FIELD(var_a1_8, u8 *, 5);
                                                    M2C_FIELD(var_a0_6, s8 *, -2) = (s8) M2C_FIELD(var_a1_8, u8 *, -1);
                                                    M2C_FIELD(var_a0_6, u8 *, -1) = (u8) M2C_FIELD(var_a1_8, u8 *, 0);
                                                    if (!(D_80001A9C <= temp_fv1_2)) {
                                                        M2C_FIELD(var_a0_6, u8 *, 0) = (u8) (s32) temp_fv1_2;
                                                    } else {
                                                        M2C_FIELD(var_a0_6, u8 *, 0) = (u8) ((s32) (temp_fv1_2 - D_80001A9C) | 0x80000000);
                                                    }
                                                } else {
                                                    if (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x411) {
                                                        M2C_FIELD(var_a0_6, u8 *, -3) = (u8) M2C_FIELD((s32)arg0, u8 *, 0x71);
                                                        M2C_FIELD(var_a0_6, s8 *, -2) = (s8) M2C_FIELD((s32)arg0, u8 *, 0x72);
                                                        var_v0_5 = M2C_FIELD((s32)arg0, u8 *, 0x73);
                                                        M2C_FIELD(var_a0_6, u8 *, 0) = var_s5;
                                                    } else {
                                                        M2C_FIELD(var_a0_6, u8 *, -3) = (u8) M2C_FIELD(var_a1_8, u8 *, -2);
                                                        M2C_FIELD(var_a0_6, s8 *, -2) = (s8) M2C_FIELD(var_a1_8, u8 *, -1);
                                                        var_v0_5 = M2C_FIELD(var_a1_8, u8 *, 0);
                                                        M2C_FIELD(var_a0_6, u8 *, 0) = var_s5;
                                                    }
block_675:
                                                    M2C_FIELD(var_a0_6, u8 *, -1) = var_v0_5;
                                                }
                                                var_a0_6 += 0x10;
                                                var_t5_2 += 0x10;
                                                var_a1_8 += 0x10;
                                                var_t4_2 += 0x10;
                                                var_a2_3 += 1;
                                                goto loop_665;
                                            }
                                            temp_a2_3 = sParticleVtxCount;
                                            var_t0_2 = 0;
                                            if (temp_a2_3 < 0x176BU) {
                                                var_t3_2 = 0;
                                                var_t2_2 = 4;
                                                var_t1_2 = 2;
                                                sParticleVtxCount = temp_a2_3 + var_a3_3;
                                                temp_a1_8 = gDisplayListPtr;
                                                gDisplayListPtr += 8;
                                                M2C_FIELD(temp_a1_8, s32 *, 0) = (s32) (((var_a3_3 & 0xFF) << 0xC) | (((var_a3_3 & 0x7F) * 2) | 0x01000000));
                                                M2C_FIELD(temp_a1_8, s32 *, 4) = (s32) (sParticleVtx + (temp_a2_3 * 0x10) + 0x80000000);
                                                var_a3_3 /= 3;
loop_679:
                                                temp_a2_4 = var_t2_2 & 0xFF;
                                                if (var_t3_2 < var_a3_3) {
                                                    var_t2_2 += 6;
                                                    temp_a0_9 = var_t1_2 & 0xFF;
                                                    var_t1_2 += 6;
                                                    temp_v1_36 = var_t0_2 * 2;
                                                    var_t0_2 += 3;
                                                    var_t3_2 += 1;
                                                    temp_a1_9 = gDisplayListPtr;
                                                    gDisplayListPtr += 8;
                                                    M2C_FIELD(temp_a1_9, s32 *, 0) = (s32) (((temp_v1_36 & 0xFF) << 0x10) | (temp_a0_9 << 8) | temp_a2_4 | 0x05000000);
                                                    M2C_FIELD(temp_a1_9, s32 *, 4) = 0;
                                                    goto loop_679;
                                                }
                                            }
                                            var_t6_2 -= var_a3_3;
                                            goto loop_661;
                                        }
                                        sp134 = var_t4_2;
                                        var_s2_3 += 1;
                                        goto loop_659;
                                    }
                                    if ((sp15C == 0) && (sp124 == 0)) {
                                        temp_v1_37 = M2C_FIELD((s32)arg0, s32 *, 0x80);
                                        if ((temp_v1_37 != 0x64) && (temp_v1_37 != 0x192) && (temp_v1_37 != 0x3F3) && ((u32) (M2C_FIELD((s32)arg0, u8 *, 0x74) - 1) >= 2U) && (temp_v1_37 != 0x3EB) && (temp_v1_37 != 0x3F2) && (temp_v1_37 != 0x3FF) && (temp_v1_37 != 0x3E9) && (temp_v1_37 != 0x19C) && (temp_v1_37 != 0x3F1) && (temp_v1_37 != 0x410)) {
                                            temp_s6_2 = D_80071770;
                                            var_s2_4 = D_8007176E;
                                            temp_s4 = D_80071772;
                                            temp_s0 = gDisplayListPtr + 8;
                                            M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xE7000000;
                                            M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0;
                                            gDisplayListPtr = temp_s0;
                                            gDisplayListPtr = temp_s0 + 8;
                                            M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xFE000000;
                                            temp_s5 = D_8007176C;
                                            M2C_FIELD(temp_s0, s32 *, 4) = osVirtualToPhysical(D_800DFEA0);
                                            temp_a1_10 = gDisplayListPtr + 8;
                                            M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0x300000;
                                            temp_s0_2 = temp_a1_10 + 8;
                                            M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xE3000A01;
                                            gDisplayListPtr = temp_a1_10;
                                            gDisplayListPtr = temp_s0_2;
                                            M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xE200001C;
                                            M2C_FIELD(temp_a1_10, s32 *, 4) = 0x0F0A4000;
                                            gDisplayListPtr = temp_a1_10 + 0x10;
                                            M2C_FIELD(temp_a1_10, s32 *, 8) = (s32) (((gScreenWidth - 1) & 0xFFF) | 0xFF100000);
                                            M2C_FIELD(temp_s0_2, s32 *, 4) = osVirtualToPhysical(D_800DFEA0);
                                            temp_v1_38 = gDisplayListPtr;
                                            temp_a1_11 = gDisplayListPtr + 8;
                                            temp_a3 = temp_a1_11 + 8;
                                            gDisplayListPtr = temp_a1_11;
                                            M2C_FIELD(temp_v1_38, s32 *, 0) = 0xF7000000;
                                            M2C_FIELD(temp_v1_38, s32 *, 4) = 0xFFFCFFFC;
                                            gDisplayListPtr = temp_a3;
                                            if (var_s2_4 < 0) {
                                                var_s2_4 = 0;
                                            }
                                            var_v1_8 = temp_s4;
                                            if (var_v1_8 < 0) {
                                                var_v1_8 = 0;
                                            }
                                            M2C_FIELD(gDisplayListPtr, s32 *, 8) = (s32) (((var_s2_4 & 0x3FF) << 0xE) | (((var_v1_8 & 0x3FF) * 4) | 0xF6000000));
                                            var_v0_6 = temp_s5;
                                            if (var_v0_6 < 0) {
                                                var_v0_6 = 0;
                                            }
                                            var_v1_9 = temp_s6_2;
                                            if (var_v1_9 < 0) {
                                                var_v1_9 = 0;
                                            }
                                            temp_s0_3 = temp_a1_11 + 0x10;
                                            M2C_FIELD(temp_a1_11, s32 *, 4) = (s32) (((var_v0_6 & 0x3FF) << 0xE) | ((var_v1_9 & 0x3FF) * 4));
                                            gDisplayListPtr = temp_s0_3;
                                            M2C_FIELD(temp_a1_11, s32 *, 8) = 0xE7000000;
                                            M2C_FIELD(temp_a3, s32 *, 4) = 0;
                                            gDisplayListPtr = temp_a1_11 + 0x18;
                                            M2C_FIELD(temp_a1_11, s32 *, 0x10) = (s32) (((gScreenWidth - 1) & 0xFFF) | 0xFF100000);
                                            M2C_FIELD(temp_s0_3, s32 *, 4) = osVirtualToPhysical(D_8006DEA0);
                                            sRenderStateMask = 0;
                                        }
                                    }
                                    D_80071764 += 1;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
