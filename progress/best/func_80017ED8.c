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

s32 sendDriveRequest(s32, s32); /* matched callee */
s32 sendCartRequest(s32); /* matched callee */
void func_8002EDF4(void); /* matched callee */
s32 writeFileChunked(s32, u8 *, u32); /* matched callee */
extern M2C_UNK D_80001860;
extern s32 D_8006DFA0;
extern s32 D_8006DFA4;
extern u16 sPadIndex;
extern M2C_UNK D_8006E080;
extern u8 sPadButtons;
extern u16 **D_800F2120;
extern M2C_UNK sAltEntryFlags;
extern M2C_UNK sEntryFlags;
extern s32 sStateCounter;
extern M2C_UNK sThirdEntryFlags;

void func_80017ED8(void) {
    s32 unksp13;
    s32 unksp17;
    s32 unksp1B;
    s32 unksp1F;
    s32 unksp23;
    s32 unksp27;
    s32 unksp2B;
    s32 unksp2F;
    s32 unksp33;
    s32 unksp37;
    s32 unksp3B;
    s32 unksp3F;
    s32 unksp43;
    s32 unksp47;
    s32 unksp4B;
    s32 unksp4F;
    s32 unksp53;
    s32 unksp57;
    s32 unksp5B;
    s32 unksp5F;
    s32 unksp63;
    s32 unksp67;
    s32 unksp6B;
    s32 unksp6F;
    s32 unksp73;
    s32 unksp77;
    s32 unksp7B;
    s32 unksp7F;
    s32 unksp83;
    s32 unksp87;
    s32 unksp8B;
    s32 unksp8F;
    s32 unksp93;
    s32 unksp97;
    s32 sp10[34];
    s32 temp_v0_2;
    s32 var_a1;
    s8 temp_s0;
    s8 temp_t3;
    s8 temp_t4;
    s8 temp_t5;
    s8 temp_t6;
    s8 temp_t7;
    s8 temp_t8;
    s8 temp_v1;
    s8 var_fp;
    s8 var_s1;
    s8 var_s2;
    s8 var_s3;
    s8 var_s4;
    s8 var_s5;
    s8 var_s6;
    s8 var_s7;
    s32 temp_a0 ;
    s32 temp_a0_2 ;
    s32 temp_a0_3 ;
    s32 temp_v0 ;
    s32 temp_v1_2 ;
    s32 temp_v1_3 ;
    s32 temp_v1_4 ;

    if (sStateCounter != 0) {
        var_s1 = 0;
        var_s2 = 0;
        var_s3 = 0;
        var_s4 = 0;
        var_s5 = 0;
        var_s6 = 0;
        sp10[0] = 0;
        sp10[1] = 0;
        sp10[2] = 0;
        sp10[3] = 0;
        sp10[4] = 0;
        sp10[5] = 0;
        sp10[6] = 0;
        sp10[7] = 0;
        sp10[8] = 0;
        sp10[9] = 0;
        sp10[10] = 0;
        sp10[11] = 0;
        sp10[12] = 0;
        sp10[13] = 0;
        sp10[14] = 0;
        sp10[15] = 0;
        sp10[16] = 0;
        sp10[17] = 0;
        sp10[18] = 0;
        sp10[19] = 0;
        sp10[20] = 0;
        sp10[21] = 0;
        sp10[22] = 0;
        sp10[23] = 0;
        sp10[24] = 0;
        sp10[25] = 0;
        sp10[26] = 0;
        sp10[27] = 0;
        sp10[28] = 0;
        sp10[29] = 0;
        sp10[30] = 0;
        sp10[31] = 0;
        var_s7 = 0;
        sp10[32] = 0;
        temp_v0 = *M2C_FIELD(D_800F2120, u16 **, 0);
        var_fp = 0;
        sp10[33] = 0;
        temp_t8 = (temp_v0 & 0x200) != 0;
        temp_s0 = (temp_v0 & 0x100) != 0;
        temp_t4 = (temp_v0 & 0x8000) != 0;
        temp_t5 = (temp_v0 & 0x4000) != 0;
        temp_t7 = (u32) (temp_v0 & 2) > 0U;
        temp_t6 = (u32) (temp_v0 & 4) > 0U;
        temp_t3 = (u32) (temp_v0 & 0x10) > 0U;
        temp_v1 = (temp_v0 & 0x2000) != 0;
        if (temp_v0 != 0) {
            if (D_8006DFA0 != 0) {
                D_8006DFA0 = 0;
                func_8002EDF4();
                return;
            }
            goto block_5;
        }
        if (D_8006DFA0 == 0) {
block_5:
            M2C_FIELD(&D_8006E080, s8 *, 0) = temp_t8;
            M2C_FIELD(&D_8006E080, s8 *, 1) = temp_s0;
            M2C_FIELD(&D_8006E080, s8 *, 2) = (s8) ((temp_v0 & 0x800) != 0);
            M2C_FIELD(&D_8006E080, s8 *, 3) = (s8) ((temp_v0 & 0x400) != 0);
            M2C_FIELD(&D_8006E080, s8 *, 4) = (s8) ((temp_v0 & 0x1000) != 0);
            M2C_FIELD(&D_8006E080, s8 *, 5) = temp_t4;
            M2C_FIELD(&D_8006E080, s8 *, 6) = temp_t5;
            M2C_FIELD(&D_8006E080, s8 *, 7) = temp_t7;
            M2C_FIELD(&D_8006E080, s8 *, 8) = (s8) (temp_v0 & 1);
            M2C_FIELD(&D_8006E080, s8 *, 9) = (s8) ((u32) (temp_v0 & 8) > 0U);
            M2C_FIELD(&D_8006E080, s8 *, 0xA) = temp_t6;
            M2C_FIELD(&D_8006E080, s8 *, 0xB) = (s8) ((u32) (temp_v0 & 0x20) > 0U);
            M2C_FIELD(&D_8006E080, s8 *, 0xC) = temp_t3;
            M2C_FIELD(&D_8006E080, s8 *, 0xD) = temp_v1;
        } else {
            M2C_FIELD(&D_8006E080, s8 *, 0) = 0;
            M2C_FIELD(&D_8006E080, s8 *, 1) = 0;
            M2C_FIELD(&D_8006E080, s8 *, 2) = 0;
            M2C_FIELD(&D_8006E080, s8 *, 3) = 0;
            M2C_FIELD(&D_8006E080, s8 *, 4) = 0;
            M2C_FIELD(&D_8006E080, s8 *, 5) = 0;
            M2C_FIELD(&D_8006E080, s8 *, 6) = 0;
            M2C_FIELD(&D_8006E080, s8 *, 7) = 0;
            M2C_FIELD(&D_8006E080, s8 *, 8) = 0;
            M2C_FIELD(&D_8006E080, s8 *, 9) = 0;
            M2C_FIELD(&D_8006E080, s8 *, 0xA) = 0;
            M2C_FIELD(&D_8006E080, s8 *, 0xB) = 0;
            M2C_FIELD(&D_8006E080, s8 *, 0xC) = 0;
            M2C_FIELD(&D_8006E080, s8 *, 0xD) = 0;
        }
        if (D_8006DFA4 != 0) {
            if ((u16) sPadIndex >= 0x400U) {
                D_8006DFA4 = 0;
                temp_v0_2 = sendDriveRequest((s32) &D_80001860, 0);
                if (temp_v0_2 != -1) {
                    writeFileChunked(temp_v0_2, &sPadButtons, 0x1000U);
                    sendCartRequest(temp_v0_2);
                }
            } else {
                var_a1 = temp_t8 != 0;
                if (temp_s0 != 0) {
                    var_a1 |= 2;
                }
                if (temp_t4 != 0) {
                    var_a1 |= 4;
                }
                if (temp_t5 != 0) {
                    var_a1 |= 8;
                }
                if (temp_t3 != 0) {
                    var_a1 |= 0x10;
                }
                if (temp_v1 != 0) {
                    var_a1 |= 0x20;
                }
                if (temp_t7 != 0) {
                    var_a1 |= 0x40;
                }
                if (temp_t6 != 0) {
                    var_a1 |= 0x80;
                }
                *((sPadIndex * 4) + &sPadButtons) = var_a1;
                sPadIndex += 1;
            }
            goto block_33;
        }
        if (D_8006DFA0 != 0) {
            if ((u16) sPadIndex >= 0x3FFU) {
                D_8006DFA0 = 0;
                func_8002EDF4();
                return;
            }
            sPadIndex += 1;
            goto block_32;
        }
block_32:
block_33:
        if (sStateCounter >= 2) {
            if (*M2C_FIELD(D_800F2120, u16 **, 0) != 0) {
                if (D_8006DFA0 == 0) {
                    goto block_37;
                }
                goto block_102;
            }
block_37:
            temp_a0 = *M2C_FIELD(D_800F2120, u16 **, 4);
            if (temp_a0 & 0x200) {
                var_s1 = 1;
            }
            if (temp_a0 & 0x100) {
                var_s2 = 1;
            }
            if (temp_a0 & 0x800) {
                var_s3 = 1;
            }
            if (temp_a0 & 0x400) {
                var_s4 = 1;
            }
            if (temp_a0 & 0x1000) {
                var_s5 = 1;
            }
            if (temp_a0 & 0x8000) {
                var_s6 = 1;
            }
            if (temp_a0 & 0x4000) {
                var_s7 = 1;
            }
            if (temp_a0 & 2) {
                var_fp = 1;
            }
            if (temp_a0 & 1) {
                sp10[0] = 1;
            }
            if (temp_a0 & 8) {
                sp10[1] = 1;
            }
            temp_v1_2 = *M2C_FIELD(D_800F2120, u16 **, 4);
            if (temp_v1_2 & 4) {
                sp10[2] = 1;
            }
            if (temp_v1_2 & 0x20) {
                sp10[3] = 1;
            }
            if (temp_v1_2 & 0x10) {
                sp10[4] = 1;
            }
            if (temp_v1_2 & 0x2000) {
                sp10[5] = 1;
            }
            M2C_FIELD(&sEntryFlags, s8 *, 0) = var_s1;
            M2C_FIELD(&sEntryFlags, s8 *, 1) = var_s2;
            M2C_FIELD(&sEntryFlags, s8 *, 2) = var_s3;
            M2C_FIELD(&sEntryFlags, s8 *, 3) = var_s4;
            M2C_FIELD(&sEntryFlags, s8 *, 4) = var_s5;
            M2C_FIELD(&sEntryFlags, s8 *, 5) = var_s6;
            M2C_FIELD(&sEntryFlags, s8 *, 6) = var_s7;
            M2C_FIELD(&sEntryFlags, s8 *, 7) = var_fp;
            M2C_FIELD(&sEntryFlags, u8 *, 8) = unksp13;
            M2C_FIELD(&sEntryFlags, u8 *, 9) = unksp17;
            M2C_FIELD(&sEntryFlags, u8 *, 0xA) = unksp1B;
            M2C_FIELD(&sEntryFlags, u8 *, 0xB) = unksp1F;
            M2C_FIELD(&sEntryFlags, u8 *, 0xC) = unksp23;
            M2C_FIELD(&sEntryFlags, u8 *, 0xD) = unksp27;
            if (sStateCounter >= 3) {
                if (*M2C_FIELD(D_800F2120, u16 **, 8) != 0) {
                    if (D_8006DFA0 == 0) {
                        goto block_69;
                    }
                    goto block_102;
                }
block_69:
                temp_a0_2 = *M2C_FIELD(D_800F2120, u16 **, 8);
                if (temp_a0_2 & 0x200) {
                    sp10[6] = 1;
                }
                if (temp_a0_2 & 0x100) {
                    sp10[7] = 1;
                }
                if (temp_a0_2 & 0x800) {
                    sp10[8] = 1;
                }
                if (temp_a0_2 & 0x400) {
                    sp10[9] = 1;
                }
                if (temp_a0_2 & 0x1000) {
                    sp10[10] = 1;
                }
                if (temp_a0_2 & 0x8000) {
                    sp10[11] = 1;
                }
                if (temp_a0_2 & 0x4000) {
                    sp10[12] = 1;
                }
                if (temp_a0_2 & 2) {
                    sp10[13] = 1;
                }
                if (temp_a0_2 & 1) {
                    sp10[14] = 1;
                }
                if (temp_a0_2 & 8) {
                    sp10[15] = 1;
                }
                temp_v1_3 = *M2C_FIELD(D_800F2120, u16 **, 8);
                if (temp_v1_3 & 4) {
                    sp10[16] = 1;
                }
                if (temp_v1_3 & 0x20) {
                    sp10[17] = 1;
                }
                if (temp_v1_3 & 0x10) {
                    sp10[18] = 1;
                }
                if (temp_v1_3 & 0x2000) {
                    sp10[19] = 1;
                }
                M2C_FIELD(&sAltEntryFlags, u8 *, 0) = unksp2B;
                M2C_FIELD(&sAltEntryFlags, u8 *, 1) = unksp2F;
                M2C_FIELD(&sAltEntryFlags, u8 *, 2) = unksp33;
                M2C_FIELD(&sAltEntryFlags, u8 *, 3) = unksp37;
                M2C_FIELD(&sAltEntryFlags, u8 *, 4) = unksp3B;
                M2C_FIELD(&sAltEntryFlags, u8 *, 5) = unksp3F;
                M2C_FIELD(&sAltEntryFlags, u8 *, 6) = unksp43;
                M2C_FIELD(&sAltEntryFlags, u8 *, 7) = unksp47;
                M2C_FIELD(&sAltEntryFlags, u8 *, 8) = unksp4B;
                M2C_FIELD(&sAltEntryFlags, u8 *, 9) = unksp4F;
                M2C_FIELD(&sAltEntryFlags, u8 *, 0xA) = unksp53;
                M2C_FIELD(&sAltEntryFlags, u8 *, 0xB) = unksp57;
                M2C_FIELD(&sAltEntryFlags, u8 *, 0xC) = unksp5B;
                M2C_FIELD(&sAltEntryFlags, u8 *, 0xD) = unksp5F;
                if (sStateCounter >= 4) {
                    if (*M2C_FIELD(D_800F2120, u16 **, 0) != 0) {
                        if (D_8006DFA0 == 0) {
                            goto block_103;
                        }
block_102:
                        D_8006DFA0 = 0;
                        func_8002EDF4();
                        return;
                    }
block_103:
                    temp_a0_3 = *M2C_FIELD(D_800F2120, u16 **, 0xC);
                    if (temp_a0_3 & 0x200) {
                        sp10[20] = 1;
                    }
                    if (temp_a0_3 & 0x100) {
                        sp10[21] = 1;
                    }
                    if (temp_a0_3 & 0x800) {
                        sp10[22] = 1;
                    }
                    if (temp_a0_3 & 0x400) {
                        sp10[23] = 1;
                    }
                    if (temp_a0_3 & 0x1000) {
                        sp10[24] = 1;
                    }
                    if (temp_a0_3 & 0x8000) {
                        sp10[25] = 1;
                    }
                    if (temp_a0_3 & 0x4000) {
                        sp10[26] = 1;
                    }
                    if (temp_a0_3 & 2) {
                        sp10[27] = 1;
                    }
                    if (temp_a0_3 & 1) {
                        sp10[28] = 1;
                    }
                    if (temp_a0_3 & 8) {
                        sp10[29] = 1;
                    }
                    temp_v1_4 = *M2C_FIELD(D_800F2120, u16 **, 0xC);
                    if (temp_v1_4 & 4) {
                        sp10[30] = 1;
                    }
                    if (temp_v1_4 & 0x20) {
                        sp10[31] = 1;
                    }
                    if (temp_v1_4 & 0x10) {
                        sp10[32] = 1;
                    }
                    if (temp_v1_4 & 0x2000) {
                        sp10[33] = 1;
                    }
                    M2C_FIELD(&sThirdEntryFlags, u8 *, 0) = unksp63;
                    M2C_FIELD(&sThirdEntryFlags, u8 *, 1) = unksp67;
                    M2C_FIELD(&sThirdEntryFlags, u8 *, 2) = unksp6B;
                    M2C_FIELD(&sThirdEntryFlags, u8 *, 3) = unksp6F;
                    M2C_FIELD(&sThirdEntryFlags, u8 *, 4) = unksp73;
                    M2C_FIELD(&sThirdEntryFlags, u8 *, 5) = unksp77;
                    M2C_FIELD(&sThirdEntryFlags, u8 *, 6) = unksp7B;
                    M2C_FIELD(&sThirdEntryFlags, u8 *, 7) = unksp7F;
                    M2C_FIELD(&sThirdEntryFlags, u8 *, 8) = unksp83;
                    M2C_FIELD(&sThirdEntryFlags, u8 *, 9) = unksp87;
                    M2C_FIELD(&sThirdEntryFlags, u8 *, 0xA) = unksp8B;
                    M2C_FIELD(&sThirdEntryFlags, u8 *, 0xB) = unksp8F;
                    M2C_FIELD(&sThirdEntryFlags, u8 *, 0xC) = unksp93;
                    M2C_FIELD(&sThirdEntryFlags, u8 *, 0xD) = unksp97;
                }
            }
        }
    }
}
