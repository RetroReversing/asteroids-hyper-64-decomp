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
M2C_UNK func_80031390(void *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s16 buildModelTriangles(void *, M2C_UNK *, M2C_UNK *, M2C_UNK *, s32); /* extern */
s32 checkGroupCollision(void *, void *);                  /* extern */
void *checkPlayerHit(void *, M2C_UNK, M2C_UNK);      /* extern */
u32 fixedSqrt(s32);                             /* extern */
extern s32 D_8006DF60;
extern s16 D_80075FAA;
extern M2C_UNK D_80075FDC;
extern M2C_UNK D_8007693C;
extern M2C_UNK D_8007855C;
extern M2C_UNK sModelHandles;
extern M2C_UNK sTypeSizeTable;
extern u16 D_8007FAD0;
extern s32 D_8007FC90;
extern s32 sFireCooldownActive;
extern s32 sActionPressPending;
extern s32 sAltEntryCooldownActive;
extern s32 sEntryCooldownActive;
extern s32 D_8007FCA4;
extern s32 D_8007FCA8;
extern s32 D_8007FCB0;
extern s32 D_8007FCB4;
extern s32 D_8007FCBC;
extern s32 D_8007FCC0;
extern s32 sFireCooldownFrames;
extern s32 D_8007FCC8;
extern s32 sAltEntryCooldownTicks;
extern s32 sEntryCooldownTicks;
extern s32 D_8007FCD4;
extern s32 D_8007FCD8;
extern s32 D_8007FCE0;
extern s32 D_8007FCE4;
extern s32 D_8007FCEC;
extern void *sEntityPool;
extern s32 sAltCooldownActive;
extern s32 sAltCooldownTimer;
extern s32 sCooldownActive;
extern s32 sCooldownTimer;

void *findHitInKindRange(void *arg0, s32 arg1, s32 arg2) {
    s32 sp1E ;
    u32 sp20;
    s16 temp_v0;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 var_s6;
    s32 var_s7;
    u32 temp_s3_2;
    u32 temp_s4_2;
    u32 var_s2;
    u8 temp_v1_3;
    void *temp_v0_6;
    void *temp_v0_7;
    void *var_fp;
    void *var_s0;
    void *var_v0;

    var_v0 = NULL;
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0x19E) {
        if ((arg1 == arg2) && (arg2 == 0xC8)) {
            var_v0 = NULL;
            if (D_8007FAD0 == 0) {
                return checkPlayerHit(arg0, 0xC8, 0xC8);
            }
            /* Duplicate return node #115. Try simplifying control flow for better match */
            return var_v0;
        }
        if (M2C_FIELD(arg0, u16 *, 0x6A) != 0xFFFF) {
            var_fp = sEntityPool;
            sp20 = (u32) ((&sTypeSizeTable)[M2C_FIELD(arg0, u16 *, 0x6A)] * M2C_FIELD(arg0, s16 *, 0xC)) >> 0xC;
            if (D_8006DF60 != 0) {
                temp_v1 = M2C_FIELD(arg0, s32 *, 0x80);
                if (temp_v1 != 0xC8) {
                    if (temp_v1 == 0x64) {
                        sp20 = 0x3C;
                    } else if (temp_v1 == 0x190) {
                        sp20 = 0x15E;
                        if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {
                            sp20 = 0x2BC;
                        }
                    } else if (temp_v1 == 0x67) {
                        goto block_16;
                    }
                } else {
block_16:
                    sp20 = 0x96;
                }
            }
            func_80031390(arg0, &D_80075FDC, &sModelHandles, &D_8007855C);
            temp_v0 = buildModelTriangles(arg0, &D_80075FDC, &D_8007693C, &sModelHandles, 0);
            var_s0 = var_fp + 0x24;
            sp1E = 0;
            D_80075FAA = temp_v0;
loop_19:
            var_v0 = NULL;
            if (sp1E < 0x64U) {
                temp_a0 = M2C_FIELD(var_s0, s32 *, 0x5C);
                if ((temp_a0 >= arg1) && (arg2 >= temp_a0) && (var_fp != arg0) && (M2C_FIELD(var_s0, u16 *, 0x46) != 0xFFFF) && ((M2C_FIELD(arg0, s32 *, 0x80) != 0xC8) || (temp_a0 != 0x19A) || ((u8) M2C_FIELD(var_s0, u8 *, 0x54) < 0x63U)) && ((M2C_FIELD(var_s0, s32 *, 0x5C) != 0x19C) || (M2C_FIELD(var_fp, s16 *, 0) >= -0x1770) || (M2C_FIELD(var_s0, s16 *, -0x22) < 0xFA1)) && ((temp_a0_2 = M2C_FIELD(var_s0, s32 *, 0x5C), (temp_a0_2 != 0x12D)) || ((u8) M2C_FIELD(var_s0, u8 *, 0x54) < 2U))) {
                    var_s2 = (u32) ((&sTypeSizeTable)[M2C_FIELD(var_s0, u16 *, 0x46)] * M2C_FIELD(var_s0, s16 *, -0x18)) >> 0xC;
                    if (temp_a0_2 == 0x12D) {
                        var_s2 = 0x2710;
                    }
                    if (D_8006DF60 != 0) {
                        if (temp_a0_2 == 0x12C) {
                            temp_v1_2 = M2C_FIELD(var_s0, s32 *, 0x10);
                            if (temp_v1_2 == 0) {
                                var_s2 = 0x258;
                            } else if (temp_v1_2 == 1) {
                                var_s2 = 0x190;
                            } else if (temp_v1_2 == 2) {
                                var_s2 = 0x12C;
                            }
                        } else if (temp_a0_2 == 0x190) {
                            var_s2 = 0x15E;
                            if (M2C_FIELD(var_s0, s32 *, 0x1C) == 0) {
                                var_s2 = 0x2BC;
                            }
                        } else if (temp_a0_2 == 0xC8) {
                            var_s2 = 0x96;
                        }
                    }
                    temp_s4 = M2C_FIELD(arg0, s16 *, 0) - M2C_FIELD(var_fp, s16 *, 0);
                    var_s6 = 0;
                    temp_v1_2 = M2C_FIELD(arg0, s16 *, 2) - M2C_FIELD(var_s0, s16 *, -0x22);
                    var_s7 = 0;
                    temp_s4_2 = (u32) (temp_s4 * temp_s4) >> 0xC;
                    temp_s3_2 = (u32) (temp_v1_2 * temp_v1_2) >> 0xC;
                    if (((u32) (M2C_FIELD(var_s0, s32 *, 0x5C) - 0x13A) < 3U) && (fixedSqrt(temp_s4_2 + temp_s3_2) < (u32) (sp20 + var_s2 + 0x3E8))) {
                        if (M2C_FIELD(arg0, s32 *, 0x80) == 0xC8) {
                            temp_v1_3 = M2C_FIELD(arg0, u8 *, 0x6E);
                            if (temp_v1_3 == 0) {
                                temp_v0_2 = M2C_FIELD(var_s0, s32 *, 0x5C);
                                if (temp_v0_2 == 0x13A) {
                                    temp_v1_4 = D_8007FC90;
                                    D_8007FC90 = 1;
                                    D_8007FCC0 = 0;
                                    var_s6 = (u32) (temp_v1_4 ^ 1) > 0U;
                                } else if (temp_v0_2 == 0x13B) {
                                    if (sFireCooldownActive != 1) {
                                        var_s7 = 1;
                                    }
                                    sFireCooldownActive = 1;
                                    sFireCooldownFrames = 0;
                                } else if (temp_v0_2 == 0x13C) {
                                    sActionPressPending = 1;
                                    D_8007FCC8 = 0;
                                }
                            } else if (temp_v1_3 == 1) {
                                temp_v0_3 = M2C_FIELD(var_s0, s32 *, 0x5C);
                                if (temp_v0_3 == 0x13A) {
                                    if (sAltEntryCooldownActive != 1) {
                                        var_s6 = 1;
                                    }
                                    sAltEntryCooldownActive = 1;
                                    sAltEntryCooldownTicks = 0;
                                } else if (temp_v0_3 == 0x13B) {
                                    if (sEntryCooldownActive != 1) {
                                        var_s7 = 1;
                                    }
                                    sEntryCooldownActive = 1;
                                    sEntryCooldownTicks = 0;
                                } else if (temp_v0_3 == 0x13C) {
                                    D_8007FCA4 = 1;
                                    D_8007FCD4 = 0;
                                }
                            } else if (temp_v1_3 == 2) {
                                temp_v0_4 = M2C_FIELD(var_s0, s32 *, 0x5C);
                                if (temp_v0_4 == 0x13A) {
                                    if (D_8007FCA8 != 1) {
                                        var_s6 = 1;
                                    }
                                    D_8007FCA8 = 1;
                                    D_8007FCD8 = 0;
                                } else if (temp_v0_4 == 0x13B) {
                                    if (sAltCooldownActive != 1) {
                                        var_s7 = 1;
                                    }
                                    sAltCooldownActive = 1;
                                    sAltCooldownTimer = 0;
                                } else if (temp_v0_4 == 0x13C) {
                                    D_8007FCB0 = 1;
                                    D_8007FCE0 = 0;
                                }
                            } else if (temp_v1_3 == 3) {
                                temp_v0_5 = M2C_FIELD(var_s0, s32 *, 0x5C);
                                if (temp_v0_5 == 0x13A) {
                                    if (D_8007FCB4 != 1) {
                                        var_s6 = 1;
                                    }
                                    D_8007FCB4 = 1;
                                    D_8007FCE4 = 0;
                                } else if (temp_v0_5 == 0x13B) {
                                    if (sCooldownActive != 1) {
                                        var_s7 = 1;
                                    }
                                    sCooldownActive = 1;
                                    sCooldownTimer = 0;
                                } else if (temp_v0_5 == 0x13C) {
                                    D_8007FCBC = 1;
                                    D_8007FCEC = 0;
                                }
                            }
                        }
                        if (var_s6 != 0) {
                            temp_v0_6 = allocEntity();
                            if (temp_v0_6 != NULL) {
                                M2C_FIELD(temp_v0_6, s32 *, 0x80) = 0x416;
                                M2C_FIELD(temp_v0_6, u16 *, 0) = (u16) M2C_FIELD(arg0, s16 *, 0);
                                M2C_FIELD(temp_v0_6, u16 *, 2) = (u16) M2C_FIELD(arg0, s16 *, 2);
                                M2C_FIELD(temp_v0_6, u8 *, 0x6E) = (u8) M2C_FIELD(arg0, u8 *, 0x6E);
                            }
                        }
                        if (var_s7 != 0) {
                            temp_v0_7 = allocEntity();
                            if (temp_v0_7 != NULL) {
                                M2C_FIELD(temp_v0_7, s32 *, 0x80) = 0x417;
                                M2C_FIELD(temp_v0_7, u16 *, 0) = (u16) M2C_FIELD(arg0, s16 *, 0);
                                M2C_FIELD(temp_v0_7, u16 *, 2) = (u16) M2C_FIELD(arg0, s16 *, 2);
                                M2C_FIELD(temp_v0_7, u8 *, 0x6E) = (u8) M2C_FIELD(arg0, u8 *, 0x6E);
                            }
                        }
                    }
                    if (fixedSqrt(temp_s4_2 + temp_s3_2) < (u32) (sp20 + var_s2)) {
                        if (D_8006DF60 != 0) {
                            temp_v1_5 = M2C_FIELD(var_s0, s32 *, 0x5C);
                            if ((temp_v1_5 != 0x12C) && (temp_v1_5 != 0x190)) {
                                if (temp_v1_5 != 0xC8) {
                                    goto block_105;
                                }
                                goto block_14;
                            }
block_14:
                            M2C_FIELD(arg0, s8 *, 0x76) = 1;
                            M2C_FIELD(var_fp, M2C_UNK **, 0x50) = arg0;
                            M2C_FIELD(var_fp, u8 *, 0x6E) = (u8) M2C_FIELD(arg0, u8 *, 0x6E);
                            return var_fp;
                        }
block_105:
                        if (checkGroupCollision(arg0, var_fp) & 0xFF) {
                            if (M2C_FIELD(var_s0, s32 *, 0x5C) != 0x1F4) {
                                M2C_FIELD(arg0, s8 *, 0x76) = 1;
                            }
                            M2C_FIELD(var_s0, M2C_UNK **, 0x2C) = arg0;
                            M2C_FIELD(var_s0, u8 *, 0x4A) = (u8) M2C_FIELD(arg0, u8 *, 0x6E);
                            var_v0 = var_fp;
                            if (M2C_FIELD(arg0, s32 *, 0x80) == 0x64) {
                                if ((u32) (M2C_FIELD(var_s0, s32 *, 0x5C) - 0x12F) >= 2U) {
                                    return var_fp;
                                }
                                M2C_FIELD(var_s0, s32 *, -4) = (s32) (M2C_FIELD(var_s0, s32 *, -4) + ((s32) M2C_FIELD(arg0, s32 *, 0x20) >> 3));
                                M2C_FIELD(var_s0, s32 *, 0) = (s32) (M2C_FIELD(var_s0, s32 *, 0) + ((s32) M2C_FIELD(arg0, s32 *, 0x24) >> 3));
                                return var_fp;
                            }
                            /* Duplicate return node #115. Try simplifying control flow for better match */
                            return var_v0;
                        }
                        goto block_113;
                    }
                    goto block_113;
                }
block_113:
                var_s0 += 0x88;
                var_fp += 0x88;
                sp1E += 1;
                goto loop_19;
            }
            /* Duplicate return node #115. Try simplifying control flow for better match */
            return var_v0;
        }
        var_v0 = NULL;
        /* Duplicate return node #115. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
