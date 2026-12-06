#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_FIELD_PTR(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)0) /* phantom leading call operand */
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern f32 D_80075D90[3];
extern f32 D_80075D94[3];
s32 isTransitionBlocked();
void projectPointToScreen();
s32 osVirtualToPhysical(s32); /* matched callee */
void *loadTextureCommands();
void *loadVariantTextureCommands();
void *appendTextureLoadCommands();
s32 drawModel();
s32 setRenderStateOnce();
s32 fixedToFloatMatrix();
s32 guMtxCatL();
void guPosition(void *, f32, f32, f32, f32, f32, f32, f32);
extern f32 D_80001A94;
extern f32 D_80001A9C;
extern s32 sFrameBufferIndex;
extern s32 D_8006DEA0;
extern s16 gScreenWidth;
extern void *gDisplayListPtr;
extern s32 D_8006DF38;
extern s32 sSlotLocked;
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
extern s16 D_8007177C[];
extern s16 D_80071B7C[];
extern s32 D_80071F90;
extern s32 sEntryHold;
extern s32 D_8007280C;
extern s32 sEntryBlocked;
extern s32 sAssetHeap;
extern s32 D_80083AB4;
extern u8 *sSceneLights;
extern s32 D_800DFE9C;
extern s32 D_800DFEA0;
extern s32 sSoundOverrideMode;
extern s32 sSoundPage;

typedef struct { u32 w0; u32 w1; } GfxCmd;
#define DL (*(GfxCmd **) &gDisplayListPtr)
#define TYPE M2C_FIELD((s32)arg0, s32 *, 0x80)
/* Draws one actor's model: chooses its model slot, sets rotation, offset and scale from the actor's type and state, and emits its display list commands. */ void drawActorModel(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
  int cmp;
  s32 *__repair_entry_temp_t7;
  s32 __repair_sp160_arm;
    int flag;
    void *pgDisplayListPtr;
    f32 scale[3];
    f32 rotation[3];
    f32 translation[3];
    union { s32 words[16]; f64 align; } sp50, sp90;
    f32 spD0[16];
    f32 screen[3];
    s32 sp120;
    s32 sp124;
    f32 fixK;
    f32 fixK_entry;
    GfxCmd *cmd;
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
    s32 var_a0_5;
    f32 *var_a1;
    char *var_s2;
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv1;
    f32 var_fa0;
    f32 var_fs0;
    f32 var_ft0;
    f32 var_fv0;
    f32 var_fv0_5;
    f32 var_fv1;
    f32 var_fv1_3_1;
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
    char *var_t4;
    char *var_t4_2;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a0_7;
    s32 temp_a0_9;
    s32 temp_a2_2;
    s32 temp_a2_4;
    s32 temp_fa1;
    s32 temp_s6;
    s32 kindA;
    s32 temp_v1;
    s32 temp_v1_11;
    s32 temp_v1_13;
    s32 temp_v1_16;
    s32 temp_v1_17;
    s32 temp_v1_19;
    s32 one;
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
    s16 var_a1_2;
    s32 var_a1_5;
    s32 var_a3;
    s32 var_s3;
    s32 var_s7;
    s32 var_t0;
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
    s32 var_k;
    s32 *ent;
    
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
    u32 var_v1_2;
    u32 var_v1_3;
    u32 var_v1_4;
    void **var_a2;
    void *temp_a0;
    void *temp_a1;
    void *temp_a1_10;
    void *temp_a1_11;
    void *temp_a1_2;
    void *temp_a3;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_t0;
    void *temp_t2;
    void *temp_v0;
    void *temp_v0_1;
    void *temp_v0_2;
    void *temp_v0_4;
    void *temp_v1_26;
    void *temp_v1_28;
    void *temp_v1_29;
    s32 kind8;
    void *temp_v1_38;
    void *temp_v1_9;
    void *temp_v1_9_entry;
    void *var_a0_4;
    void *var_a0_6;
    void *var_a1_3;
    void *var_a1_4;
    void *var_a1_6;
    void *var_a1_7;
    void *var_a1_8;
    void *var_v0_2;
    void *var_v0_4;

    sp124 = 0;
    if (((D_8007280C == 0) || (M2C_FIELD((s32)arg0, s32 *, 0x80) != 0x3F3)) && ((M2C_FIELD((s32)arg0, s32 *, 0x80) != 0x3F1) || (D_80071778 == 0)) && ((u32) sSceneMatrixIndex < 0x80U)) {
        if (sSlotLocked == 0) {
            if (sFrameBufferIndex == 0) {
                var_v1 = sAssetHeap;
            } else {
                var_v1 = D_80083AB4;
            }
            sParticleVtx = var_v1;
        }
        sp128 = NULL;
        if (sSlotLocked == 0) {
            sp128 = *(s32 *)((M2C_FIELD((s32)arg0, u16 *, 0x6A) * 4) + arg1);
        }
        if (arg4 != 0) {
            s32 slot;
            slot = M2C_FIELD((s32)arg0, u16 *, 0x6A);
            D_80071764 = 1;
            sp128 = (slot * 0x18) + sModelSlots;
        }
        if (sSlotLocked == 0 && sp128 == NULL) return;
        if (D_8006DFA0 != 0 && D_8006DFA8 == 6) {
            kindA = M2C_FIELD((s32)arg0, s32 *, 0x80);
            if ((kindA == 0xC8) || (kindA == 0x259) || (kindA == 0x25F) || (kindA == 0x40F)) {
                return;
            }
        }
                var_s3 = 0;
                sp12C = NULL;
                sp130 = NULL;
                sp134 = NULL;
                sp13E = 0;
                sp14E = 0;
                if (sSlotLocked == 0) {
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
                fixK_entry = 0.00024414062f;
                scale[0] = (f32) M2C_FIELD((s32)arg0, s16 *, 0xC) * fixK_entry;
                scale[1] = (f32) M2C_FIELD((s32)arg0, s16 *, 0xE) * fixK_entry;
                scale[2] = (f32) M2C_FIELD((s32)arg0, s16 *, 0x10) * fixK_entry;
                scale[0] *= 0.25f;
                if (sEntryBlocked != 0) {
                    if (D_80071754 == 1) {
                        return;
                    }
                    D_80071754 = 1;
                    if (isTransitionBlocked() != 0) {
                        return;
                    }
                    rotation[0] = D_80075D94[0];
                    rotation[1] = D_80075D94[1];
                    rotation[2] = D_80075D94[2];
                    translation[0] = D_80075D90[0];
                    translation[1] = D_80075D90[1];
                    translation[2] = D_80075D90[2];
                    scale[0] = 0.1f;
                } else {
                    rotation[0] = (f32) (M2C_FIELD((s32)arg0, s32 *, 0x14) + 0x800) * 0.0015339808f * 57.2957f;
                    rotation[1] = (f32) M2C_FIELD((s32)arg0, s32 *, 0x18) * 0.0015339808f * 57.2957f;
                    rotation[2] = -((f32) M2C_FIELD((s32)arg0, s32 *, 0x1C) * 0.0015339808f) * 57.2957f;
                    if (sSlotLocked != 0) {
                        translation[0] = (f32) M2C_FIELD((s32)arg0, s16 *, 0) / 74.8f;
                        translation[1] = -((f32) M2C_FIELD((s32)arg0, s16 *, 2) / 74.8f);
                    } else {
                        translation[0] = (f32) M2C_FIELD((s32)arg0, s16 *, 0) / 1.8f;
                        translation[1] = -((f32) M2C_FIELD((s32)arg0, s16 *, 2) / 1.8f);
                    }
                    translation[2] = -((f32) M2C_FIELD((s32)arg0, s16 *, 4) * fixK_entry);
                    do { f32 *t = translation; t[2] = (-15000.0f); } while (0);
                    if (TYPE == 0x3F3) {
                        translation[2] = (-22000.0f);
                    }
                }
                if (TYPE == 0x40E || TYPE == 0x192 || TYPE == 0x406 || TYPE == 0x258 || TYPE == 0x190 || TYPE == 0x191 || TYPE == 0x1F4 || TYPE == 0xC9 || TYPE == 0x3EB || TYPE == 0x194 || TYPE == 0x133 || TYPE == 0x3FF || TYPE == 0x195 || TYPE == 0x66 || TYPE == 0x138) {
                    rotation[0] -= 90.0f;
                }
                if (TYPE == 0x1F4) {
                    rotation[1] = rotation[2];
                    rotation[2] = 0.0f;
                } else if (TYPE == 0x259) {
                    scale[0] *= 0.4f;
                } else if (TYPE == 0x40D) {
                    rotation[0] -= 90.0f;
                } else if (TYPE == 0x411) {
                    rotation[1] = rotation[2];
                    rotation[2] = 0.0f;
                    rotation[0] -= 90.0f;
                } else if (TYPE == 0x196 || TYPE == 0x3F8 || TYPE == 0x19B || TYPE == 0x19D || TYPE == 0x197 || TYPE == 0x19C || TYPE == 0x3F1 || TYPE == 0x19A) {
                    rotation[0] -= 90.0f;
                    rotation[2] -= 180.0f;
                } else if (TYPE == 1) {
                } else if (TYPE == 0x3F6) {
                    scale[0] *= 1.6f;
                    rotation[0] += 90.0f;
                } else if (TYPE == 0x3E9) {
                    rotation[1] = 0.0f;
                    rotation[0] = (-120.0f);
                    rotation[2] = (-12.0f);
                    translation[2] -= 1000.0f;
                    scale[0] *= 1.3f;
                } else if (TYPE == 0x3F4) {
                    rotation[0] -= 90.0f;
                    rotation[2] -= 180.0f;
                    scale[0] *= 0.5f;
                } else if (TYPE == 0x3F5) {
                    scale[0] *= 1.3f;
                    rotation[0] -= 180.0f;
                } else if (TYPE == 0x3F3) {
                    if (sSoundPage == 6) {
                        if (M2C_FIELD((s32)arg0, u8 *, 0x84) == 1) {
                            scale[0] *= 0.95;
                            rotation[1] = 15.0f;
                            rotation[2] = (-50.0f);
                            translation[2] += 2300.0f;
                        } else {
                            scale[0] *= 0.8;
                            rotation[1] = 40.0f;
                            rotation[2] = (-55.0f);
                        }
                    } else if (sEntryBlocked == 0) {
                        if (M2C_FIELD((s32)arg0, u8 *, 0x84) == 1) {
                            scale[0] *= 0.97;
                            rotation[1] = (-15.0f);
                            rotation[2] = 50.0f;
                        } else {
                            scale[0] *= 0.9;
                            rotation[1] = (-30.0f);
                            rotation[2] = 50.0f;
                        }
                    }
                } else if (TYPE == 0xC8 || TYPE == 0x40F) {
                    if (sSlotLocked == 0) {
                        rotation[0] -= 90.0f;
                    }
                    rotation[2] -= 180.0f;
                } else if (TYPE == 0x410) {
                    rotation[0] -= 90.0f;
                    rotation[2] -= 180.0f;
                    scale[0] *= 0.9f;
                    return;
                } else if (TYPE == 0x25F) {
                    if (sSlotLocked == 0) {
                        rotation[1] -= 90.0f;
                    }
                    rotation[2] += 180.0f;
                } else if (TYPE == 3) {
                    rotation[1] -= 90.0f;
                } else if (TYPE == 0x3F9) {
                    rotation[2] -= 180.0f;
                } else if (TYPE == 0x3F7) {
                    if (M2C_FIELD((s32)arg0, u8 *, 0x84) == 1) {
                        rotation[1] += 90.0f;
                    } else if (M2C_FIELD((s32)arg0, u8 *, 0x84) == 2) {
                        rotation[1] -= 90.0f;
                    }
                } else if (TYPE == 0x3FD) {
                    rotation[2] -= 180.0f;
                } else if (TYPE == 0x67) {
                    rotation[1] -= 90.0f;
                } else if (TYPE == 0x401) {
                    rotation[0] -= 90.0f;
                } else if (TYPE == 0x412) {
                    if (sSlotLocked != 0) {
                        rotation[0] = 0.0f;
                        rotation[1] = 0.0f;
                    } else {
                        rotation[2] = 0.0f;
                        rotation[0] = 90.0f;
                        rotation[1] = 180.0f;
                    }
                    if (sEntryHold == 0) {
                        scale[0] = 1.5f;
                    } else {
                        scale[0] = 0.6f;
                    }
                } else if (TYPE == 0x413) {
                    rotation[1] -= 90.0f;
                    rotation[2] -= 180.0f;
                } else if (TYPE == 0x3FA) {
                    rotation[1] -= 90.0f;
                } else if (TYPE == 0x193) {
                    scale[0] *= 1.2;
                    rotation[1] = 180.0f;
                } else if (TYPE == 0x64) {
                    if (sSlotLocked == 0) {
                        rotation[0] += 90.0f;
                    }
                    scale[0] *= 2.5;
                } else if (TYPE == 0x414) {
                    scale[0] = 0.2f;
                } else if (TYPE == 0x402) {
                    rotation[2] -= 180.0f;
                } else if (TYPE == 0x3EE) {
                    rotation[1] = 0.0f;
                    rotation[2] = 0.0f;
                    rotation[0] = 90.0f;
                } else if (TYPE == 0x3EF) {
                    scale[0] *= 1.1;
                    if (sEntryHold != 0) {
                        return;
                    }
                } else if (TYPE == 0x3ED) {
                    scale[0] *= 0.7f;
                    return;
                } else if (TYPE == 0x3EC) {
                    scale[0] *= 0.5f;
                } else if (TYPE == 0x3F2) {
                    if (M2C_FIELD((s32)arg0, u8 *, 0x84) == 0) {
                        scale[0] *= 1.6f;
                        rotation[0] += 90.0f;
                    } else {
                        rotation[2] = 0.0f;
                        rotation[0] = 30.0f;
                        rotation[1] = (-10.0f);
                        scale[0] *= 1.6f;
                    }
                } else if (TYPE == 0x199) {
                    rotation[0] -= 90.0f;
                    rotation[2] -= 180.0f;
                } else if (TYPE == 0x139 || TYPE == 0x404) {
                    rotation[0] += 90.0f;
                    if (TYPE == 0x404) {
                        scale[0] *= 1.5;
                    }
                } else if (TYPE == 0x65) {
                    if (M2C_FIELD((s32)arg0, u8 *, 0x84) == 1) {
                        scale[0] *= 0.6;
                        rotation[0] += 180.0f;
                    } else {
                        rotation[0] -= 90.0f;
                    }
                } else if (TYPE == 0x19F) {
                    rotation[0] = 0.0f;
                } else if (TYPE == 0x1A1) {
                    scale[0] *= 2.8;
                    rotation[0] = 0.0f;
                } else if (TYPE == 0x1A0 && M2C_FIELD((s32)arg0, u8 *, 0x74) == 0) {
                    scale[0] *= 1.6;
                    rotation[0] = 0.0f;
                } else if ((u32) (TYPE - 0x416) < 2U) {
                    scale[0] *= 0.5;
                }
block_165:
                        temp_v1_7 = M2C_FIELD((s32)arg0, u16 *, 0x6A);
                        if (temp_v1_7 == 7) {
                            if (arg4 == 0) {
                                scale[0] *= 0.7;
                                sp124 = 1;
                                rotation[0] = 0.0f;
                                rotation[1] = 0.0f;
                                rotation[2] = 0.0f;
                            }
                        } else if (temp_v1_7 == 9) {
                            if (sSoundPage == 2) {
                                rotation[0] = 0.0f;
                                rotation[1] = 0.0f;
                                scale[0] *= 0.85;
                                if (sEntryHold != 0) {
                                    return;
                                }
                            }
                        } else {
                            temp_v1_8 = M2C_FIELD((s32)arg0, s32 *, 0x80);
                            if (temp_v1_8 == 0x419) {
                                rotation[2] += 90.0f;
                            } else if (temp_v1_8 == 0x1A2) {
                                rotation[0] -= 90.0f;
                                scale[0] *= 1.4;
                                rotation[1] -= 180.0f;
                                if (M2C_FIELD((s32)arg0, s32 *, 0x40) == 1) {
                                    scale[0] *= 0.6;
                                    rotation[0] -= 90.0f;
                                    rotation[1] -= 180.0f;
                                }
                            } else if ((temp_v1_8 == 0x1C2) || (temp_v1_8 == 0x405)) {
                                rotation[0] -= 90.0f;
                                rotation[1] -= 180.0f;
                                rotation[2] -= 180.0f;
                            } else if (temp_v1_8 == 0x1A3) {
                                rotation[0] -= 90.0f;
                                scale[0] *= 1.8f;
                                rotation[1] -= 180.0f;
                            } else if (temp_v1_8 == 0x12D) {
                                rotation[0] -= 90.0f;
                                scale[0] *= 2.5;
                                rotation[1] -= 180.0f;
                                if (M2C_FIELD((s32)arg0, u8 *, 0x74) == 0) {
                                    scale[0] *= 1.3;
                                }
                            }
                        }
                            if (M2C_FIELD((s32)arg0, s32 *, 0x80) == 1) {
                                if (M2C_FIELD((s32)arg0, u8 *, 0x86) == 4) {
                                    rotation[0] -= 90.0f;
                                    scale[0] *= 2.5;
                                    rotation[1] -= 180.0f;
                                    if (M2C_FIELD((s32)arg0, u8 *, 0x74) == 0) {
                                        scale[0] *= 1.3;
                                    }
                                }
                            }
                            if ((M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x1A0) && (M2C_FIELD((s32)arg0, u8 *, 0x74) == 1)) {
                                translation[0] = 0.0f;
                                translation[1] = 0.0f;
                                rotation[0] -= 90.0f;
                                rotation[1] -= 180.0f;
                                rotation[2] -= 180.0f;
                                rotation[1] = -rotation[1];
                                scale[0] *= 5.9;
                                return;
                            }
                            if (sSlotLocked != 0) {
                                { GfxCmd *_g = DL++; _g->w0 = 0xE3000A01; _g->w1 = 0; }
                                { GfxCmd *_g = DL++; _g->w0 = 0xD9C0F9FA; _g->w1 = 0; }
                                { GfxCmd *_g = DL++; _g->w0 = 0xFCFFFFFF; _g->w1 = 0xFFFDF6FB; }
                                { GfxCmd *_g = DL++; _g->w0 = 0xE200001C; _g->w1 = 0x507248; }
                                { GfxCmd *_g = DL++; _g->w0 = 0xFA000000; _g->w1 = 0x505050FF; }
                                { GfxCmd *_g = DL++; _g->w0 = 0xE7000000; _g->w1 = 0; }
                                translation[2] = (-200.0f);
                                kind8 = M2C_FIELD((s32)arg0, s32 *, 0x80);
                                if ((kind8 == 0x64) || (kind8 == 0x67)) {
                                    scale[0] = 1.5f;
                                    scale[1] = 1.5f;
                                    scale[2] = 1.5f;
                                    drawModel(NULL, &D_8006E114, &rotation[0], &translation[0], &scale[0]);
                                } else if (kind8 == 0xC8) {
                                    if (D_8006DF38 == 0) {
                                        { GfxCmd *_g = DL++; _g->w0 = 0xFA000000; _g->w1 = (u32) (0x828282FF); }
                                        { GfxCmd *_g = DL++; _g->w0 = 0xE7000000; _g->w1 = (u32) (0); }
                                        scale[0] = 0.5f;
                                        scale[1] = 0.5f;
                                        scale[2] = 0.5f;
                                        drawModel(NULL, &D_8006E12C, &rotation[0], &translation[0], &scale[0]);
                                        if (D_80071751 == 1) {
                                            if (D_80071750 != 0) {
                                                scale[0] = 0.59f;
                                                scale[1] = 0.59f;
                                                scale[2] = 0.59f;
                                                drawModel(NULL, D_8006E144, &rotation[0], &translation[0], &scale[0]);
                                                D_80071751 = 0;
                                            }
                                        } else if (D_80071750 != 0) {
                                            D_80071751 += 1;
                                        }
                                    }
                                } else if (kind8 != 0x25F) {

                                    if (kind8 == 0x12C) {
                                        rotation[0] = rotation[1] = rotation[2] = 0.0f;
                                        switch (M2C_FIELD((s32)arg0, s32 *, 0x34)) {
                                        case 0:
                                            var_fs0 = 0.45f;
                                            break;
                                        case 1:
                                            var_fs0 = 0.3f;
                                            break;
                                        case 2:
                                            var_fs0 = 0.15f;
                                            break;
                                        }
                                        scale[2] = var_fs0;
                                        scale[1] = var_fs0;
                                        scale[0] = var_fs0;
                                        switch (M2C_FIELD((s32)arg0, u8 *, 0x6F)) {
                                        case 0:
                                            drawModel(NULL, &D_8006E174, &rotation[0], &translation[0], &scale[0]);
                                            break;
                                        case 1:
                                            drawModel(NULL, &D_8006E18C, &rotation[0], &translation[0], &scale[0]);
                                            break;
                                        case 2:
                                            drawModel(NULL, &D_8006E1A4, &rotation[0], &translation[0], &scale[0]);
                                            break;
                                        case 3:
                                            drawModel(NULL, &D_8006E1BC, &rotation[0], &translation[0], &scale[0]);
                                            break;
                                        default:
                                            return;
                                        }
                                    } else if (kind8 == 0x412) {
                                        { GfxCmd *_g = DL++; _g->w0 = 0xFA000000; _g->w1 = (u32) (0x828282FF); }
                                        scale[0] = 0.7f;
                                        scale[1] = 0.7f;
                                        scale[2] = 0.7f;
                                        if (M2C_FIELD((s32)arg0, u8 *, 0x86) == 0) {
                                            drawModel(NULL, &D_8006E534, &rotation[0], &translation[0], &scale[0]);
                                        } else if (M2C_FIELD((s32)arg0, u8 *, 0x86) == 1) {
                                            drawModel(NULL, &D_8006E54C, &rotation[0], &translation[0], &scale[0]);
                                        } else if (M2C_FIELD((s32)arg0, u8 *, 0x86) == 2) {
                                            drawModel(NULL, &D_8006E564, &rotation[0], &translation[0], &scale[0]);
                                        } else if (M2C_FIELD((s32)arg0, u8 *, 0x86) == 3) {
                                            drawModel(NULL, &D_8006E57C, &rotation[0], &translation[0], &scale[0]);
                                        } else if (M2C_FIELD((s32)arg0, u8 *, 0x86) == 4) {
                                            drawModel(NULL, &D_8006E594, &rotation[0], &translation[0], &scale[0]);
                                        } else if (M2C_FIELD((s32)arg0, u8 *, 0x86) == 5) {
                                            drawModel(NULL, &D_8006E5AC, &rotation[0], &translation[0], &scale[0]);
                                        } else if (M2C_FIELD((s32)arg0, u8 *, 0x86) == 6) {
                                            drawModel(NULL, &D_8006E5C4, &rotation[0], &translation[0], &scale[0]);
                                        } else if (M2C_FIELD((s32)arg0, u8 *, 0x86) == 7) {
                                            drawModel(NULL, &D_8006E5DC, &rotation[0], &translation[0], &scale[0]);
                                        } else if (M2C_FIELD((s32)arg0, u8 *, 0x86) == 8) {
                                            drawModel(NULL, &D_8006E5F4, &rotation[0], &translation[0], &scale[0]);
                                        } else if (M2C_FIELD((s32)arg0, u8 *, 0x86) == 9) {
                                            drawModel(NULL, &D_8006E60C, &rotation[0], &translation[0], &scale[0]);
                                        } else if (M2C_FIELD((s32)arg0, u8 *, 0x86) == 0xA) {
                                            drawModel(NULL, &D_8006E624, &rotation[0], &translation[0], &scale[0]);
                                        } else if (M2C_FIELD((s32)arg0, u8 *, 0x86) == 0xB) {
                                            drawModel(NULL, &D_8006E63C, &rotation[0], &translation[0], &scale[0]);
                                        } else if (M2C_FIELD((s32)arg0, u8 *, 0x86) == 0xC) {
                                            drawModel(NULL, &D_8006E654, &rotation[0], &translation[0], &scale[0]);
                                        } else if (M2C_FIELD((s32)arg0, u8 *, 0x86) == 0xD) {
                                            drawModel(NULL, &D_8006E66C, &rotation[0], &translation[0], &scale[0]);
                                        } else if (M2C_FIELD((s32)arg0, u8 *, 0x86) == 0xE) {
                                            drawModel(NULL, &D_8006E684, &rotation[0], &translation[0], &scale[0]);
                                        } else if (M2C_FIELD((s32)arg0, u8 *, 0x86) == 0xF) {
                                            drawModel(NULL, &D_8006E69C, &rotation[0], &translation[0], &scale[0]);
                                        }
                                    } else if (kind8 == 0x25A) {
                                        rotation[0] = 0.0f;
                                        rotation[1] = 0.0f;
                                        rotation[2] = 0.0f;
                                        drawModel(NULL, &D_8006E6B4, &rotation[0], &translation[0], &scale[0]);
                                    } else if (kind8 == 0x190) {
                                        rotation[0] = 0.0f;
                                        rotation[1] = 0.0f;
                                        rotation[2] = 0.0f;
                                        scale[0] = (f32) ((f64) M2C_FIELD((s32)arg0, s16 *, 0xC) * 0.000244140625);
                                        scale[1] = (f32) ((f64) M2C_FIELD((s32)arg0, s16 *, 0xE) * 0.000244140625);
                                        scale[2] = (f32) ((f64) M2C_FIELD((s32)arg0, s16 *, 0x10) * 0.000244140625);
                                        drawModel(NULL, &D_8006E15C, &rotation[0], &translation[0], &scale[0]);
                                    }
                                }
                            } else {
                                guPosition((void *)(sSceneLights + ((sSceneMatrixIndex << 6) + 0xB8)), rotation[0], rotation[1], rotation[2], scale[0], translation[0], translation[1], translation[2]);
                                { GfxCmd *_g = DL++; _g->w0 = 0xDA380003; _g->w1 = (u32) (sSceneLights + ((sSceneMatrixIndex << 6) + 0xB8) + 0x80000000); }
                                temp_v0 = M2C_FIELD(sp128, s32 **, 0);
                                sSceneMatrixIndex += 1;
                                var_s2 = temp_v0 + 0x28;
                                if (var_s3 != 0) {
                                    var_s2 = temp_v0 + 0x2C;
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
                                                guPosition(&sp50, -rotation[0], rotation[1], -rotation[2], scale[0], translation[0], -translation[1], translation[2]);
                                                var_s3_2 = 0;
                                                guMtxCatL(&sp50, D_800DFE9C, &sp90);
                                                fixedToFloatMatrix(&spD0, &sp90);
                                                D_8007176C = 0x140;
                                                D_8007176E = -0x140;
                                                D_80071770 = 0xF0;
                                                D_80071772 = -0xF0;
                                                while (1) {
                                                    if (var_s3_2 < (u16) M2C_FIELD(sp128, u16 *, 0xC)) {
                                                        projectPointToScreen(&screen[0], var_s2, &spD0);
                                                        D_8007177C[var_s3_2] = (s16) (s32) screen[0];
                                                        var_s2 += 0x10;
                                                        temp_fa1 = (s32) screen[2];
                                                        D_80071B7C[var_s3_2] = (s16) temp_fa1;
                                                        var_a0 = (u16) D_8007177C[var_s3_2];
                                                        var_a1_2 = temp_fa1;
                                                        if (D_8007177C[var_s3_2] < 0) {
                                                            var_a0 = 0;
                                                        }
                                                        if ((s16) var_a0 >= 0x140) {
                                                            var_a0 = 0x13F;
                                                        }
                                                        if ((s16)temp_fa1 < 0) {
                                                            var_a1_2 = 0;
                                                        }
                                                        if (var_a1_2 >= 0xF0) {
                                                            var_a1_2 = 0xEF;
                                                        }
                                                        if ((s16) var_a0 < D_8007176C) {
                                                            D_8007176C = (s16) var_a0;
                                                        }
                                                        if (D_8007176E < (s16) var_a0) {
                                                            D_8007176E = (s16) var_a0;
                                                        }
                                                        if (var_a1_2 < D_80071770) {
                                                            D_80071770 = var_a1_2;
                                                        }
                                                        if (D_80071772 < var_a1_2) {
                                                            D_80071772 = var_a1_2;
                                                        }
                                                        var_s3_2 += 1;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                sp154 = 0;
                                sp150 = D_80071F90;
                                temp_v1 = M2C_FIELD((s32)arg0, s32 *, 0x80);
                                var_s5 = 0x80;
                                if (((temp_v1 == 0x1A2) && (M2C_FIELD((s32)arg0, u8 *, 0x74) == 1)) || (temp_v1 == 0x419) || (temp_v1 == 0x418) || ((temp_v1 == 0x1A0) && (M2C_FIELD((s32)arg0, u8 *, 0x74) == 1)) || (temp_v1 == 0x416) || (temp_v1 == 0x417) || (sEntryBlocked != 0) || (temp_v1 == 0x415) || (temp_v1 == 0x139) || (temp_v1 == 0x404) || (temp_v1 == 0x259) || (temp_v1 == 0x414) || (temp_v1 == 0x64) || (temp_v1 == 0x413) || (temp_v1 == 0x412) || (temp_v1 == 0x67) || (temp_v1 == 0x406) || (temp_v1 == 0x3ED) || (temp_v1 == 0x3EC) || (temp_v1 == 0x3EE) || (temp_v1 == 0x3F3) || (temp_v1 == 0x65) || (temp_v1 == 0x25F) || (temp_v1 == 3) || (temp_v1 == 0x410) || (temp_v1 == 0x401) || (temp_v1 == 1) || (temp_v1 == 0x25F) || (temp_v1 == 0x3F8) || (temp_v1 == 0x3F9) || (temp_v1 == 0x40D) || (temp_v1 == 0x3F7) || (temp_v1 == 0x3F2) || (temp_v1 == 0x3FD) || (temp_v1 == 0x3FA) || (temp_v1 == 0x3FB) || (temp_v1 == 0x3F6) || (temp_v1 == 0x3FF) || (temp_v1 == 0x3FC) || (temp_v1 == 0x3E9) || (temp_v1 == 0x3EF) || (temp_v1 == 0x66) || (temp_v1 == 0x402) || (temp_v1 == 0x3F1) || (temp_v1 == 0x3F4) || (temp_v1 == 0x3F5)) {
                                    sp150 = 0;
                                    var_s5 = 0x96;
                                } else if (temp_v1 == 0x411) {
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
                                if ((temp_a0_6 == 0x1A2 && M2C_FIELD((s32)arg0, u8 *, 0x74) == 1) || temp_a0_6 == 0x418 || (temp_a0_6 == 0x1A0 && M2C_FIELD((s32)arg0, u8 *, 0x74) == 1) || temp_a0_6 == 0x416 || temp_a0_6 == 0x417 || (temp_a0_6 == 0x3FC && M2C_FIELD((s32)arg0, u8 *, 0x84) != 1) || ((temp_a0_6 == 0x65) && (M2C_FIELD((s32)arg0, u8 *, 0x84) == 1)) || (temp_a0_6 == 0x412) || (temp_a0_6 == 0x415) || (temp_a0_6 == 0x3FB) || (temp_a0_6 == 0x3F9) || (temp_a0_6 == 0x3FD) || (temp_a0_6 == 0x3EC) || (temp_a0_6 == 0x3EF) || (temp_a0_6 == 0x3EE) || (temp_a0_6 == 0x3F6) || (temp_a0_6 == 0x402) || (temp_a0_6 == 0x259) || (temp_a0_6 == 0x414) || (temp_a0_6 == 0x3FA) || (temp_a0_6 == 0x413) || (temp_a0_6 == 0x67) || (temp_a0_6 == 0x401) || (temp_a0_6 == 0x3F7) || (temp_a0_6 == 0x3F4) || (temp_a0_6 == 0x3F5)) {
                                    var_v1_2 = (var_s5 & 0xFF) * 2;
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
                                        do { var_v1_3 = 0xFF; } while (0);
                                    }
                                    do { do { var_s5 = var_v1_3; } while (0); } while (0);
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
                                        var_s7 = 1;
                                    }
                                } else if ((temp_v1_18 == 9) && (sSoundPage == 2)) {
                                    sp150 = 0;
                                    var_s5 = 0xFF;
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
                                if ((M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x3F3) && (sSoundPage != 6) && (sEntryBlocked == 0)) {
                                    sp150 = 1;
                                }
                                one = 1;
sp158 = M2C_FIELD((s32)arg0, u8 *, 0x7F) == 1;
                                temp_v1_19 = M2C_FIELD((s32)arg0, s32 *, 0x80);
                                if (((temp_v1_19 == 0x1A0) && (M2C_FIELD((s32)arg0, u8 *, 0x74) == one)) || (temp_v1_19 == 0x3FC) || (temp_v1_19 == 0x3FB) || (temp_v1_19 == 0x139) || (temp_v1_19 == 0x404) || (temp_v1_19 == 0x3F2) || (temp_v1_19 == 0x3F9) || (temp_v1_19 == 0x3FD) || (temp_v1_19 == 0x3ED) || (temp_v1_19 == 0x3EC) || (temp_v1_19 == 0x3EF) || (temp_v1_19 == 0x402) || (temp_v1_19 == 0x414) || (temp_v1_19 == 0x64) || (temp_v1_19 == 0x412) || (temp_v1_19 == 0x3E9) || (temp_v1_19 == 0x138) || (temp_v1_19 == 0x3F4) || (temp_v1_19 == 0x3F5)) {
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
                                    if (var_a0_2 != 0 && sp154 != 0 && sp150 != 0) {
                                        setRenderStateOnce(0x800);
                                    } else if (var_a0_2 != 0 && sp150 != 0) {
                                        setRenderStateOnce(0x400);
                                    } else if (var_a0_2 != 0 && sp154 != 0) {
                                        setRenderStateOnce(0x200);
                                    } else if (var_a0_2 != 0) {
                                        setRenderStateOnce(0x100);
                                    } else if (sp150 != 0 && sp154 != 0) {
                                        setRenderStateOnce(0x80);
                                    } else if (sp154 != 0) {
                                        setRenderStateOnce(8);
                                    } else if (sp150 != 0) {
                                        setRenderStateOnce(0x20);
                                    } else {
                                        setRenderStateOnce(2);
                                    }
                                    if (sp158 != 0) {
                                        sRenderStateMask = 0;
                                        { GfxCmd *_g = DL++; _g->w0 = 0xD9FFF9FF; _g->w1 = (u32) (0); }
                                    }
                                    if (sp15C == 1) {
                                        { GfxCmd *_g = DL++; _g->w0 = 0xE7000000; _g->w1 = (u32) (0); }
                                        if (TYPE == 0x3F3 || TYPE == 0x3F1 || TYPE == 0x3EB || TYPE == 0x19C) {
                                            { GfxCmd *_g = DL++; _g->w0 = 0xE200001C; _g->w1 = (u32) (0x552048); }
                                        } else {
                                            { GfxCmd *_g = DL++; _g->w0 = 0xE200001C; _g->w1 = (u32) (0x0F0A4000); }
                                        }
                                        sRenderStateMask = 0;
                                    }
                                    if (TYPE == 0x3F3) {
                                        { GfxCmd *_g = DL++; _g->w0 = 0xE7000000; _g->w1 = (u32) (0); }
                                        if (M2C_FIELD((s32)arg0, u8 *, 0x84) != 1) {
                                            { GfxCmd *_g = DL++; _g->w0 = 0xE200001C; _g->w1 = (u32) (0x0F0A4000); }
                                            sRenderStateMask = 0;
                                        } else if (sSoundPage != 6) {
                                            { GfxCmd *_g = DL++; _g->w0 = 0xE200001C; _g->w1 = (u32) (0x0F0A7008); }
                                            sRenderStateMask = 0;
                                        }
                                    }
                                    if (TYPE == 0x3FF) {
                                        setRenderStateOnce(0x100);
                                    }
                                    if (var_s7 != 0) {
                                        { GfxCmd *_g = DL++; _g->w0 = 0xE7000000; _g->w1 = (u32) (0); }
                                        { GfxCmd *_g = DL++; _g->w0 = 0xE3001801; _g->w1 = (u32) (0x40); }
                                    } else {
                                        { GfxCmd *_g = DL++; _g->w0 = 0xE7000000; _g->w1 = (u32) (0); }
                                        { GfxCmd *_g = DL++; _g->w0 = 0xE3001801; _g->w1 = (u32) (0xC0); }
                                    }
                                    if (TYPE == 0x1A2 || TYPE == 0x419 || sEntryBlocked != 0 || arg4 != 0 || TYPE == 0x19F || TYPE == 0x19E || (TYPE == 0x1A0 && M2C_FIELD((s32)arg0, u8 *, 0x74) == 0)) {
                                        { GfxCmd *_g = DL++; _g->w0 = 0xE7000000; _g->w1 = (u32) (0); }
                                        { GfxCmd *_g = DL++; _g->w0 = 0xE200001C; _g->w1 = (u32) (0x552230); }
                                    }
                                    sRenderStateMask = 0;
                                }

                                temp_fs0 = 2147483648.0f;

                                sp168 = 0;
for (;;) {
                                if (sp168 < sp13E) {
                                    { s32 *m = sp130;
                                    sp140 = M2C_FIELD(m, u16 *, 0x2E);
                                    if (sp164 != 0) {
                                        if (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x40D) {
                                            sp120 = 0;
                                            gDisplayListPtr = appendTextureLoadCommands(gDisplayListPtr, sp160, &sp120);
                                            if (sp120 == 0) {
                                                return;
                                            }
                                            sRenderStateMask = 0;
                                        } else {
                                            gDisplayListPtr = loadTextureCommands(gDisplayListPtr, sp160);
                                        }
                                    } else if ((M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x12C) && (sSoundOverrideMode != 0)) {
                                        gDisplayListPtr = loadVariantTextureCommands(gDisplayListPtr, M2C_FIELD(sp130, s32 *, 0x28), M2C_FIELD((s32)arg0, u8 *, 0x86));
                                    } else {
                                        gDisplayListPtr = loadTextureCommands(gDisplayListPtr, M2C_FIELD(m, s32 *, 0x28));
                                    }
                                    }
                                    {
                                        var_s2_2 = 0;
                                        sp130 = (s32 *)((char *)sp130 + 0x34);
                                        for (;;) {
                                                                                        if (var_s2_2 < sp140) {
                                                ent = sp130;
                                                var_t6 = ent[0];
                                                var_k = ent[1];
                                                __repair_entry_temp_t7 = ent + 2;
                                                var_t5 = (char *)(sParticleVtx + (sParticleVtxCount * 0x10));
                                                var_t4 = &__repair_entry_temp_t7[var_k];
                                                
                                                for (;;) {
                                                    if (var_t6 != 0) {
                                                        var_a3_2 = var_t6 * 3;
                                                        if (var_a3_2 >= 0x1FU) {
                                                            var_a3_2 = 0x1E;
                                                        }
                                                        var_a2_2 = 0;
                                                        for (;;) {
                                                        if (var_a2_2 < var_a3_2) {
                                                            do { do { do { do { do { temp_v1_9 = sp12C + (__repair_entry_temp_t7[*(s32 *)var_t4] * 0x10); } while (0); } while (0); } while (0); } while (0); } while (0);
                                                            *(s16 *)var_t5 = (s16) (s32) M2C_FIELD(temp_v1_9, f32 *, 0);
                                                            M2C_FIELD(var_t5, s16 *, 0x2) = (s16) (s32) -M2C_FIELD(temp_v1_9, f32 *, 4);
                                                            M2C_FIELD(var_t5, s16 *, 0x4) = (s16) (s32) M2C_FIELD(temp_v1_9, f32 *, 8);
                                                            M2C_FIELD(var_t5, u16 *, 0x8) = (u16) M2C_FIELD(var_t4, u16 *, 0x4);
                                                            M2C_FIELD(var_t5, u16 *, 0xa) = (u16) M2C_FIELD(var_t4, u16 *, 0x6);
                                                            if (sp150 != 0) {
                                                                if (var_s7 != 0) {
                                                                    var_fv1_3_1 = ((f32) (var_s5 & 0xFF) / 255.0f);
                                                                    var_fv1_3_1 *= (f32) M2C_FIELD(var_t4, u8 *, 0xf);
                                                                    M2C_FIELD(var_t5, u8 *, 0xc) = (u8) M2C_FIELD(var_t4, u8 *, 0xb);
                                                                    M2C_FIELD(var_t5, s8 *, 0xd) = (s8) -(s8) M2C_FIELD(var_t4, u8 *, 0xc);
                                                                    M2C_FIELD(var_t5, u8 *, 0xe) = (u8) M2C_FIELD(var_t4, u8 *, 0xd);
                                                                    M2C_FIELD(var_t5, u8 *, 0xf) = (u8) (u32) var_fv1_3_1;
                                                                } else {
                                                                M2C_FIELD(var_t5, u8 *, 0xc) = (u8) M2C_FIELD(var_t4, u8 *, 0xb);
                                                                M2C_FIELD(var_t5, s8 *, 0xd) = (s8) -(s8) M2C_FIELD(var_t4, u8 *, 0xc);
                                                                M2C_FIELD(var_t5, u8 *, 0xe) = M2C_FIELD(var_t4, u8 *, 0xd);
                                                                M2C_FIELD(var_t5, u8 *, 0xf) = var_s5;
                                                                }
                                                            } else if (var_s7 != 0) {
                                                                var_fv1_3_1 = ((f32) (var_s5 & 0xFF) / 255.0f);
                                                                var_fv1_3_1 *= (f32) M2C_FIELD(var_t4, u8 *, 0xf);
                                                                M2C_FIELD(var_t5, u8 *, 0xc) = (u8) M2C_FIELD(var_t4, u8 *, 0x8);
                                                                M2C_FIELD(var_t5, s8 *, 0xd) = (s8) M2C_FIELD(var_t4, u8 *, 0x9);
                                                                M2C_FIELD(var_t5, u8 *, 0xe) = (u8) M2C_FIELD(var_t4, u8 *, 0xa);
                                                                M2C_FIELD(var_t5, u8 *, 0xf) = (u8) (u32) var_fv1_3_1;
                                                            } else {
                                                                M2C_FIELD(var_t5, u8 *, 0xc) = (u8) M2C_FIELD(var_t4, u8 *, 0x8);
                                                                M2C_FIELD(var_t5, s8 *, 0xd) = (s8) M2C_FIELD(var_t4, u8 *, 0x9);
                                                                M2C_FIELD(var_t5, u8 *, 0xe) = M2C_FIELD(var_t4, u8 *, 0xa);
                                                                M2C_FIELD(var_t5, u8 *, 0xf) = var_s5;
                                                            }
                                                            do { var_t5 += 0x10; } while (0);
                                                            var_t4 += 0x10;
                                                            var_a2_2 += 1;
                                                            continue;
                                                        }
                                                        break;
                                                        }
                                                        temp_a2 = sParticleVtxCount;
                                                        if (temp_a2 < 0x176BU) {
                                                            var_t3 = var_t0 = 0;
                                                            sParticleVtxCount = temp_a2 + var_a3_2;
                                                            { GfxCmd *_g = DL++; _g->w0 = (s32) ((((var_a3_2 & 0xFF) << 0xC) | 0x01000000) | ((var_a3_2 & 0x7F) * 2)); _g->w1 = (u32) ((s32) (sParticleVtx + (temp_a2 * 0x10) + 0x80000000)); }
                                                            var_a3_2 /= 3;
                                                            for (;;) {
                                                                if (var_t3 < var_a3_2) {
                                                                    { GfxCmd *_g = DL++; _g->w0 = (s32) ((((var_t0 * 2) & 0xFF) << 0x10) | ((((var_t0 + 1) * 2) & 0xFF) << 8) | (((var_t0 + 2) * 2) & 0xFF) | 0x05000000); _g->w1 = (u32) (0); }
                                                                    var_t0 += 3;
                                                                    var_t3 += 1;
                                                                    continue;
                                                                }
                                                                break;
                                                            }
                                                        }
                                                        var_t6 -= var_a3_2;
                                                        continue;
                                                    }
                                                    break;
                                                }
                                                sp130 = var_t4;
                                                var_s2_2 += 1;
                                                continue;
                                            }
                                            break;
                                        }
                                        sp168 += 1;
                                        continue;
                                    }
                                }
break;
}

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
                                            { GfxCmd *_g = DL++; _g->w0 = 0xD9FFF9FF; _g->w1 = (u32) (0); }
                                        }
                                        if (sp15C == 1) {
                                            sRenderStateMask = 0;
                                            { GfxCmd *_g = DL++; _g->w0 = 0xE7000000; _g->w1 = (u32) (0); }
                                            { GfxCmd *_g = DL++; _g->w0 = 0xE200001C; _g->w1 = (u32) (0x552048); }
                                        }
                                        temp_v1_34 = M2C_FIELD((s32)arg0, s32 *, 0x80);
                                        if ((temp_v1_34 == 0x12D) || (temp_v1_34 == 0x1A2) || (temp_v1_34 == 0x3EF) || (temp_v1_34 == 0x3F7) || (temp_v1_34 == 0x19A) || (temp_v1_34 == 0x3FC) || (temp_v1_34 == 0x3FB) || (temp_v1_34 == 0x3F9) || (temp_v1_34 == 0x3FD) || (temp_v1_34 == 0x411) || (temp_v1_34 == 0x3EC) || (temp_v1_34 == 0x67) || (temp_v1_34 == 0x413) || (temp_v1_34 == 0x414)) {
                                            sRenderStateMask = 0;
                                            { GfxCmd *_g = DL++; _g->w0 = 0xE7000000; _g->w1 = (u32) (0); }
                                            { GfxCmd *_g = DL++; _g->w0 = 0xE200001C; _g->w1 = (u32) (0x504240); }
                                        }
                                        if ((M2C_FIELD((s32)arg0, u16 *, 0x6A) == 9) && (sSoundPage == 2)) {
                                            sRenderStateMask = 0;
                                            { GfxCmd *_g = DL++; _g->w0 = 0xE7000000; _g->w1 = (u32) (0); }
                                            { GfxCmd *_g = DL++; _g->w0 = 0xE200001C; _g->w1 = (u32) (0x504240); }
                                        }
                                        if (var_s7 != 0) {
                                            { GfxCmd *_g = DL++; _g->w0 = 0xE7000000; _g->w1 = (u32) (0); }
                                            { GfxCmd *_g = DL++; _g->w0 = 0xE3001801; _g->w1 = (u32) (0x40); }
                                        } else {
                                            { GfxCmd *_g = DL++; _g->w0 = 0xE7000000; _g->w1 = (u32) (0); }
                                            { GfxCmd *_g = DL++; _g->w0 = 0xE3001801; _g->w1 = (u32) (0xC0); }
                                        }
                                        sRenderStateMask = 0;
                                    }
                                    var_s2_3 = 0;
                                    for (;;) {
                                        if (var_s2_3 < sp14E) {
                                            cmp = sParticleVtx + (sParticleVtxCount * 0x10);
                                            ent = sp134;
                                            var_t6_2 = ent[0];
                                            var_k = ent[1];
                                            __repair_entry_temp_t7 = ent + 2;
                                            sp134 = __repair_entry_temp_t7;
                                            var_t5_2 = cmp;
                                            var_t4_2 = &__repair_entry_temp_t7[var_k];
                                            for (;;) {
                                            if (var_t6_2 != 0) {
                                                var_a3_2 = var_t6_2 * 3;
                                                if (var_a3_2 >= 0x1FU) {
                                                    var_a3_2 = 0x1E;
                                                }
                                                var_a2_3 = 0;
                                                for (;;) {
                                                if (var_a2_3 < var_a3_2) {
                                                    temp_v1_9 = sp12C + (__repair_entry_temp_t7[*(s32 *)var_t4_2] * 0x10);
                                                    *(s16 *)var_t5_2 = (s16) (s32) M2C_FIELD(temp_v1_9, f32 *, 0);
                                                    M2C_FIELD(var_t5_2, s16 *, 0x2) = (s16) (s32) -M2C_FIELD(temp_v1_9, f32 *, 4);
                                                    M2C_FIELD(var_t5_2, s16 *, 0x4) = (s16) (s32) M2C_FIELD(temp_v1_9, f32 *, 8);
                                                    if (sp150 != 0) {
                                                        M2C_FIELD(var_t5_2, u8 *, 0xc) = (u8) M2C_FIELD(var_t4_2, u8 *, 0xb);
                                                        M2C_FIELD(var_t5_2, s8 *, 0xd) = (s8) -(s8) M2C_FIELD(var_t4_2, u8 *, 0xc);
                                                        M2C_FIELD(var_t5_2, u8 *, 0xe) = M2C_FIELD(var_t4_2, u8 *, 0xd);
                                                        M2C_FIELD(var_t5_2, u8 *, 0xf) = var_s5;
                                                    } else if (var_s7 != 0) {
                                                        var_fv1_3_1 = ((f32) (var_s5 & 0xFF) / 255.0f);
                                                        var_fv1_3_1 *= (f32) M2C_FIELD(var_t4_2, u8 *, 0xf);
                                                        M2C_FIELD(var_t5_2, u8 *, 0xc) = (u8) M2C_FIELD(var_t4_2, u8 *, 0x8);
                                                        M2C_FIELD(var_t5_2, s8 *, 0xd) = (s8) M2C_FIELD(var_t4_2, u8 *, 0x9);
                                                        M2C_FIELD(var_t5_2, u8 *, 0xe) = (u8) M2C_FIELD(var_t4_2, u8 *, 0xa);
                                                        M2C_FIELD(var_t5_2, u8 *, 0xf) = (u8) (u32) var_fv1_3_1;
                                                    } else if (M2C_FIELD((s32)arg0, s32 *, 0x80) == 0x411) {
                                                        M2C_FIELD(var_t5_2, u8 *, 0xc) = M2C_FIELD((s32)arg0, u8 *, 0x71);
                                                        M2C_FIELD(var_t5_2, s8 *, 0xd) = (s8) M2C_FIELD((s32)arg0, u8 *, 0x72);
                                                        M2C_FIELD(var_t5_2, u8 *, 0xe) = M2C_FIELD((s32)arg0, u8 *, 0x73);
                                                        M2C_FIELD(var_t5_2, u8 *, 0xf) = var_s5;
                                                    } else {
                                                        M2C_FIELD(var_t5_2, u8 *, 0xc) = M2C_FIELD(var_t4_2, u8 *, 0x8);
                                                        M2C_FIELD(var_t5_2, s8 *, 0xd) = (s8) M2C_FIELD(var_t4_2, u8 *, 0x9);
                                                        M2C_FIELD(var_t5_2, u8 *, 0xe) = M2C_FIELD(var_t4_2, u8 *, 0xa);
                                                        M2C_FIELD(var_t5_2, u8 *, 0xf) = var_s5;
                                                    }
                                                    var_t5_2 += 0x10;
                                                    var_t4_2 += 0x10;
                                                    var_a2_3 += 1;
                                                    continue;
                                                }
                                                break;
                                                }
                                                temp_a2_3 = sParticleVtxCount;
                                                if (temp_a2_3 < 0x176BU) {
                                                    var_t3_2 = var_t0 = 0;
                                                    sParticleVtxCount = temp_a2_3 + var_a3_2;
                                                    { GfxCmd *_g = DL++; _g->w0 = 0x01000000 | ((var_a3_2 & 0xFF) << 12) | ((var_a3_2 & 0x7F) << 1); _g->w1 = (u32) ((s32) (sParticleVtx + (temp_a2_3 * 0x10) + 0x80000000)); }
                                                    var_a3_2 /= 3;
                                                    for (;;) {
                                                        if (var_t3_2 < var_a3_2) {
                                                            { GfxCmd *_g = DL++; _g->w0 = (s32) ((((var_t0 * 2) & 0xFF) << 0x10) | ((((var_t0 + 1) * 2) & 0xFF) << 8) | (((var_t0 + 2) * 2) & 0xFF) | 0x05000000); _g->w1 = (u32) (0); }
                                                            var_t0 += 3;
                                                            var_t3_2 += 1;
                                                            continue;
                                                        }
                                                        break;
                                                    }
                                                }
                                                var_t6_2 -= var_a3_2;
                                                continue;
                                            }
                                            break;
                                            }
                                            sp134 = var_t4_2;
                                            var_s2_3 += 1;
                                            continue;
                                        }
                                        break;
                                    }
                                    if ((sp15C == 0) && (sp124 == 0)) {
                                        temp_v1_37 = M2C_FIELD((s32)arg0, s32 *, 0x80);
                                        if ((temp_v1_37 != 0x64) && (temp_v1_37 != 0x192) && (temp_v1_37 != 0x3F3) && ((u32) (M2C_FIELD((s32)arg0, u8 *, 0x74) - 1) >= 2U) && (temp_v1_37 != 0x3EB) && (temp_v1_37 != 0x3F2) && (temp_v1_37 != 0x3FF) && (temp_v1_37 != 0x3E9) && (temp_v1_37 != 0x19C) && (temp_v1_37 != 0x3F1) && (temp_v1_37 != 0x410)) {
                                            {
                                                s32 d, a, b;
                                                s32 c;

                                                { GfxCmd *_g = DL++; d = D_8007176C; c = D_80071770; a = D_8007176E; b = D_80071772; _g->w0 = 0xE7000000; _g->w1 = (u32) (0); }
                                                { GfxCmd *_g = DL++; _g->w0 = 0xFE000000; _g->w1 = (u32) (osVirtualToPhysical(D_800DFEA0)); }
                                                { GfxCmd *_g = DL++; _g->w0 = 0xE3000A01; _g->w1 = (u32) (0x300000); }
                                                { GfxCmd *_g = DL++; _g->w0 = 0xE200001C; _g->w1 = (u32) (0x0F0A4000); }
                                                { GfxCmd *_g = DL++; _g->w0 = ((gScreenWidth - 1) & 0xFFF) | 0xFF100000; _g->w1 = (u32) (osVirtualToPhysical(D_800DFEA0)); }
                                                { GfxCmd *_g = DL++; _g->w0 = 0xF7000000; _g->w1 = (u32) (0xFFFCFFFC); }
                                                { s32 aa, bb, cc, dd; GfxCmd *_g = (*(GfxCmd **) &gDisplayListPtr)++;
                                                _g->w0 = 0xF6000000 | (((a > 0 ? a : 0) & 0x3FF) << 14) | (((b > 0 ? b : 0) & 0x3FF) << 2);
                                                _g->w1 = (u32) ((((d > 0 ? d : 0) & 0x3FF) << 14) | (((c > 0 ? c : 0) & 0x3FF) << 2)); }
                                                { GfxCmd *_g = DL++; _g->w0 = 0xE7000000; _g->w1 = (u32) (0); }
                                                { GfxCmd *_g = DL++; _g->w0 = ((gScreenWidth - 1) & 0xFFF) | 0xFF100000; _g->w1 = (u32) (osVirtualToPhysical(D_8006DEA0)); }
                                                sRenderStateMask = 0;
                                            }
                                        }
                                    }
                                    D_80071764 += 1;
                                
                            }
    }
}


