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

extern unsigned int D_80072828;
extern unsigned char D_800F9EB8;
extern unsigned char D_8007292F;
extern int D_8007292C;
extern int D_800F0F1C;
extern int D_800F0F18;
extern unsigned char D_8007282B;
extern unsigned char D_800F9EB9;
extern unsigned char D_800F9EBA;
extern unsigned char D_800F9EBB;
void MusSetMasterVolume(s32, s16); /* matched callee */
void func_80011AC0();
void func_80011B00();
void func_80011B40();
void func_80011B80();
void setDefaultStateBlocks();
void reallocSoundBankVoice();
void requestSlotLoad();
void func_80013168();
s32 func_80014DD8();
s32 func_8002E7FC();
void initSystemDefaults();
u32 initPakDevices();
s32 func_80010F9C();
s32 func_80013410();
s32 func_800135A0();
s32 func_80013618();
s32 func_800136D0();
s32 func_80013880();
s32 checkSaveFile();
s32 checkPakSpaceForSave();
s32 drawBackgroundTiles();
s32 setSoundPage();
s32 loadShellAsset();
s32 initControllerState();
s32 func_8002EFE8();
s32 func_8002F00C();
s32 func_8002F068();
s32 initControllerPaks();
s32 loadGameFromPak();
s32 loadSaveBlockFromPak();
s32 osPfsDeleteFile();
s32 osViBlack();
s32 saveGameExistingPak();
s32 saveGameNewPak();
s32 saveGameToPak();
s32 saveSaveBlockToPak();
extern f32 D_800041D0;
extern f32 D_800041D4;
extern s32 D_8006DEE0;
extern s32 D_8006DEE4;
extern s32 D_8006DEE8;
extern s32 D_8006DEEC;
extern s32 D_8006DEF0;
extern s32 D_8006DEF4;
extern s32 D_8006DEF8;
extern s32 D_8006DF00;
extern s32 D_8006DF04;
extern s32 D_8006DF08;
extern s32 D_8006DF14;
extern s32 D_8006DF24;
extern s32 D_8006DF2C;
extern s32 D_8006DF38;
extern s32 D_8006DF3C;
extern s32 D_8006DF44;
extern s32 D_8006DF48;
extern s32 D_8006DF4C;
extern s32 D_8006DF50;
extern s32 D_8006DF54;
extern s32 D_8006DF58;
extern s32 D_8006DF5C;
extern s32 D_8006DF60;
extern s32 D_8006DF78;
extern s32 D_8006DF80;
extern s32 D_8006DF84;
extern s32 D_8006DF88;
extern s32 D_8006DF8C;
extern s32 D_8006DF90;
extern s32 D_8006DF94;
extern s32 D_8006DF98;
extern s32 D_8006DF9C;
extern s32 D_8006DFB0;
extern s32 D_8006DFB4;
extern s32 D_80071F88;
extern s32 D_800727F0;
extern u32 D_800727FC;
extern s32 D_80072800;
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern s32 D_80072814;
extern u8 D_80072818;
extern u8 D_80072819;
extern u8 D_8007281A;
extern u8 D_8007281B;
extern u32 D_80072824;
extern u32 D_8007282C;
extern s32 D_80072830;
extern u32 D_80072834;
extern s32 sNewScoreRank;
extern u8 D_8007283C;
extern s32 sScrollActive;
extern f32 sTextX;
extern f32 sScrollOffset;
extern s32 D_8007284C;
extern s32 D_80072850;
extern s32 D_80072854;
extern s32 D_80072858;
extern s32 D_8007285C;
extern s32 D_80072860;
extern s32 D_80072864;
extern s32 D_80072868;
extern s32 D_8007286C;
extern s32 D_80072870;
extern s32 D_80072874;
extern s32 D_80072878;
extern s32 D_8007287C;
extern s32 D_80072880;
extern s32 D_80072884;
extern s32 D_80072888;
extern s32 D_80072890;
extern s32 D_80072898;
extern s32 D_800728A0;
extern u32 D_800728A4;
extern s32 D_800728AC;
extern s16 D_800728B0;
extern s16 D_800728B2;
extern s16 D_800728B4;
extern s32 D_800728B8;
extern s32 D_800728C0;
extern u32 D_800728C4;
extern s32 D_800728C8;
extern s32 D_800728CC;
extern s32 D_800728D0;
extern s32 D_800728D4;
extern s32 D_800728DC;
extern s32 D_800728E0;
extern u32 D_80072924;
extern s32 D_80072928;
extern s32 D_80072930;
extern u8 D_80072933;
extern s32 D_80072934;
extern u8 D_80072937;
extern s32 D_80072938;
extern u8 D_8007293B;
extern u32 D_8007293C;
extern s32 D_80072940;
extern s32 D_80072944;
extern s32 sPakFileLimitHit;
extern s32 sPakOutOfSpace;
extern u32 D_80072950;
extern u32 D_80072954;
extern u32 sSaveBadFlag;
extern u32 sSaveBadCount;
extern s32 D_80072960;
extern s32 D_80072964;
extern u32 D_80072968;
extern s32 D_8007296C;
extern s32 D_80072970;
extern s32 D_80072974;
extern s32 D_80072978;
extern s32 D_8007297C;
extern s32 D_80072980;
extern u32 D_80072984;
extern s32 D_80072988;
extern s32 D_8007298C;
extern s32 D_80072990;
extern u32 D_80072994;
extern s32 D_80072998;
extern s32 D_8007299C;
extern s32 D_800729A0;
extern u32 D_800729A4;
extern s32 D_800729A8;
extern char sHighScoreNamesMain[];
extern char sHighScoreNamesAlt[];
extern char sPadConnected[];
extern char sPfsPaks[];
extern u8 D_800F10F8;
extern u16 **D_800F21B0;
extern char D_800F9CB8[];
extern char D_800F9EC8[];
extern char D_800F9F10[];
extern char D_800F9F58[];
extern char D_800F9F60[];
extern char D_800F9F68[];
extern char D_800F9F70[];
extern char sMessageLog[];
extern u32 sSoundOverrideMode;
extern s32 sStateCounter;

void func_80027E54(void) {
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 *var_a0_4;
    s32 *var_a0_8;
    s32 *var_v1;
    s32 *var_v1_6;
    s32 *var_v1_7;
    s32 var_a0;
    s32 var_a1_7;
    s16 var_v1_4;
    s16 var_v1_5;
    s32 *var_v0_16;
    s32 temp_a2_2;
    s32 temp_a2_3;
    s32 temp_a2_4;
    s32 temp_a2_5;
    s32 temp_s0;
    s32 temp_v0_11;
    s32 temp_v0_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_4;
    s32 var_a1_5;
    s32 var_a1_6;
    s32 var_a2;
    s32 var_fp;
    s32 var_s1;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;
    s32 var_s7;
    s32 var_t0;
    s32 var_t1;
    s32 var_t2;
    s32 var_t3;
    s32 var_t4;
    s32 var_t5;
    s32 var_t6;
    s32 var_t7;
    s32 var_v0_7;
    s8 temp_a1;
    s8 temp_a1_2;
    s8 var_a0_2;
    s8 var_a0_6;
    s8 var_a0_7;
    u16 temp_v1;
    u16 temp_v1_10;
    u16 temp_v1_11;
    u16 temp_v1_12;
    u16 temp_v1_13;
    u16 temp_v1_14;
    u16 temp_v1_15;
    u16 temp_v1_16;
    u16 temp_v1_17;
    u16 temp_v1_24;
    u16 temp_v1_25;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_6;
    u16 temp_v1_7;
    u16 temp_v1_8;
    u16 temp_v1_9;
    u32 temp_s0_2;
    u32 temp_s0_3;
    u32 temp_s0_4;
    u32 temp_s1;
    u32 temp_s1_2;
    u32 temp_s1_3;
    u32 temp_v0;
    u32 temp_v0_10;
    u32 temp_v0_12;
    u32 temp_v0_13;
    u32 temp_v0_14;
    u32 temp_v0_15;
    u32 temp_v0_17;
    u32 temp_v0_18;
    u32 temp_v0_20;
    u32 temp_v0_22;
    u32 temp_v0_24;
    u32 temp_v0_25;
    u32 temp_v0_27;
    u32 temp_v0_30;
    u32 temp_v0_31;
    u32 temp_v0_32;
    u32 temp_v0_33;
    u32 temp_v0_34;
    u32 temp_v0_4;
    u32 temp_v0_5;
    u32 temp_v0_6;
    u32 temp_v0_7;
    u32 temp_v0_8;
    u32 temp_v0_9;
    u32 temp_v1_18;
    u32 temp_v1_19;
    u32 temp_v1_20;
    u32 temp_v1_21;
    u32 temp_v1_22;
    u32 temp_v1_23;
    u32 temp_v1_26;
    u32 var_s0;
    u32 var_s0_2;
    u32 var_s0_3;
    u32 var_s1_2;
    u32 var_v0;
    u32 var_v0_15;
    u32 var_v0_2;
    u32 var_v0_3;
    u32 var_v0_4;
    u32 var_v0_5;
    u32 var_v0_6;
    u8 *var_a2_2;
    u8 *var_v0_12;
    u8 *var_v0_13;
    u8 *var_v0_14;
    u8 *var_v1_2;
    u8 temp_a0;
    u8 temp_a0_2;
    u8 temp_v0_16;
    u8 temp_v0_19;
    u8 temp_v0_21;
    u8 temp_v0_23;
    u8 temp_v0_26;
    u8 temp_v0_28;
    u8 temp_v0_29;
    u8 var_a0_10;
    u8 var_a0_11;
    u8 var_a0_3;
    u8 var_a0_5;
    u8 var_a0_9;
    u8 var_a1_3;
    u8 var_v0_10;
    u8 var_v0_11;
    u8 var_v0_8;
    u8 var_v0_9;
    void *temp_a2;
    void *temp_v0_3;
    void *var_v1_3;

    var_a1 = 0;
    var_a2 = 0;
    var_t3 = 0;
    var_t5 = 0;
    var_t4 = 0;
    var_t6 = 0;
    var_t2 = 0;
    var_t7 = 0;
    var_s1 = 0;
    var_s6 = 0;
    var_s7 = 0;
    var_fp = 0;
    var_t0 = 0;
    var_t1 = 0;
    var_s5 = 0;
    var_s3 = 0;
    var_s4 = 0;
    temp_s0 = D_80072980;
    sp1C = 0;
    sp20 = 0;
    sp24 = 0;
    sp28 = 0;
    sp18 = 0;
    if (temp_s0 == 1) {
        if (D_800729A8 != 0) {
            goto block_10;
        }
        if (D_80072994 != 0) {
            goto block_10;
        }
        if ((D_80072998 != 0) || (D_8007299C != 0) || (D_800729A0 != 0)) {
block_10:
            if ((D_8007299C == 1) || (D_800729A0 == 1)) {
                if (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x8000) {
                    reallocSoundBankVoice(1);
                    D_8007299C = 0;
                    D_800729A0 = 0;
                }
            } else {
                temp_v1 = *M2C_FIELD(D_800F21B0, u16 **, 0);
                if ((temp_v1 & 0x800) || (0 != 0)) {
                    reallocSoundBankVoice(0);
                    if (D_80072998 != 0) {
                        var_v0 = D_800729A4 - 1;
                        if (D_800729A4 == 0) {
                            D_800729A4 = 2;
                        } else {
                            goto block_20;
                        }
                    } else {
                        var_v0 = D_800729A4 - 1;
                        if (D_800729A4 != 0) {
block_20:
                            D_800729A4 = var_v0;
                        } else {
                            goto block_30;
                        }
                    }
                } else if ((temp_v1 & 0x400) || (0 != 0)) {
                    reallocSoundBankVoice(0);
                    if (D_80072998 != 0) {
                        if ((u32) D_800729A4 < 2U) {
                            D_800729A4 += 1;
                        } else {
                            D_800729A4 = 0;
                        }
                    } else if (D_800729A4 != 0) {
                        D_800729A4 = 0;
                    } else {
block_30:
                        D_800729A4 = 1;
                    }
                }
                if (D_800729A8 == 1) {
                    if (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x8000) {
                        reallocSoundBankVoice(1);
                        if (D_800729A4 == 0) {
                            temp_v0 = initPakDevices(1);
                            if (temp_v0 == 0) {
                                D_80072994 = 0;
                                D_80072998 = 0;
                                D_800729A8 = 1;
                                D_800729A4 = 0;
                                return;
                            }
                            if (temp_v0 == 1) {
                                D_80072994 = temp_v0;
                                D_800729A8 = 0;
                                D_80072998 = 0;
                                D_800729A4 = 0;
                                return;
                            }
                            if (temp_v0 == 2) {
                                D_80072994 = 0;
                                D_800729A8 = 0;
                                D_80072998 = 1;
                                D_800729A4 = 0;
                                return;
                            }
                            if (temp_v0 == 3) {
                                D_800729A8 = 0;
                                if (D_8006DEE8 == 0) {
                                    goto block_67;
                                }
                            }
                        } else if (D_800729A4 == 1) {
                            D_800729A8 = 0;
                            D_80072980 = 0;
                        }
                    }
                } else if (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x8000) {
                    reallocSoundBankVoice(1);
                    if (D_80072998 != 0) {
                        if (D_800729A4 == 0) {
                            if (func_80014DD8() != 0) {
                                D_8007299C = 1;
                                return;
                            }
                            D_800729A0 = 1;
                            D_80072998 = 0;
                            D_80072988 = 0;
                            return;
                        }
                        if (D_800729A4 == 1) {
                            var_s0 = initPakDevices(1);
                            if (var_s0 != 0) {
                                if (var_s0 != 1) {
                                    if (var_s0 != 2) {
                                        goto block_64;
                                    }
                                    goto block_63;
                                }
                                goto block_61;
                            }
                            goto block_59;
                        }
                        goto block_68;
                    }
                    if (D_800729A4 == 0) {
                        var_s0 = initPakDevices(1);
                        if (var_s0 == 0) {
block_59:
                            D_80072994 = 0;
                            D_80072998 = 0;
                            D_800729A8 = 1;
                            D_800729A4 = 0;
                            return;
                        }
                        if (var_s0 == 1) {
block_61:
                            D_80072994 = var_s0;
                            D_80072998 = 0;
                            D_800729A4 = 0;
                            return;
                        }
                        if (var_s0 == 2) {
block_63:
                            D_80072994 = 0;
                            D_80072998 = 1;
                            D_800729A4 = 0;
                            return;
                        }
block_64:
                        if (var_s0 == 3) {
                            D_80072994 = 0;
                            D_80072998 = 0;
                            if (D_8006DEE8 == 0) {
block_67:
                                D_80072980 = 0;
                            }
                        }
                    } else {
block_68:
                        D_80072994 = 0;
                        D_80072998 = 0;
                        D_80072980 = 0;
                    }
                }
            }
        } else if (D_8007298C != 0) {
            temp_v1_2 = *M2C_FIELD(D_800F21B0, u16 **, 0);
            if (temp_v1_2 & 0x200) {
                reallocSoundBankVoice(0);
                if (D_80072990 != 0) {
                    D_80072990 -= 1;
                } else {
                    goto block_77;
                }
            } else if (temp_v1_2 & 0x100) {
                reallocSoundBankVoice(0);
                if (D_80072990 != 0) {
                    D_80072990 = 0;
                } else {
block_77:
                    D_80072990 = temp_s0;
                }
            }
            if (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x8000) {
                reallocSoundBankVoice(1);
                if (D_80072990 == 0) {
                    D_8007298C = 0;
                    return;
                }
                temp_v0_2 = D_80072984 << 5;
                temp_a2 = temp_v0_2 + D_800F9CB8;
                osPfsDeleteFile(sPfsPaks, M2C_FIELD(temp_a2, u16 *, 8), M2C_FIELD(temp_a2, s32 *, 4), temp_v0_2 + (D_800F9CB8 + 0xE), temp_v0_2 + (D_800F9CB8 + 0xA));
                D_80072988 = 0;
                D_8007298C = 0;
                temp_v0_3 = (D_80072984 << 5) + D_800F9CB8;
                M2C_FIELD(temp_v0_3, s16 *, 8) = 0;
                M2C_FIELD(temp_v0_3, s32 *, 4) = 0;
                M2C_FIELD(temp_v0_3, s32 *, 0) = 0;
            }
        } else {
            if (D_8006DF84 > 0) {
                if (D_8007284C == 0) {
                    var_a1 = 1;
                }
                D_8007284C = temp_s0;
                D_8006DFB0 = 0;
            } else {
                D_8007284C = 0;
            }
            if (D_8006DF84 < 0) {
                if (D_80072850 == 0) {
                    var_a2 = 1;
                }
                D_80072850 = 1;
                D_8006DFB0 = 0;
            } else {
                D_80072850 = 0;
            }
            temp_v1_3 = *M2C_FIELD(D_800F21B0, u16 **, 0);
            if ((temp_v1_3 & 0x800) || (var_a1 != 0)) {
                reallocSoundBankVoice(0);
                if (D_80072984 != 0) {
                    D_80072984 -= 1;
                } else {
                    D_80072984 = 0xF;
                }
            } else if ((temp_v1_3 & 0x400) || (var_a2 != 0)) {
                reallocSoundBankVoice(0);
                if ((u32) D_80072984 < 0xFU) {
                    D_80072984 += 1;
                } else {
                    D_80072984 = 0;
                }
            }
            if ((*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x8000) && (D_80072988 != 0)) {
                if (*(s32 *)((D_80072984 << 5) + D_800F9CB8) != 0) {
                    reallocSoundBankVoice(1);
                    D_8007298C = 1;
                    D_80072990 = 0;
                }
            }
            if (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x4000) {
                reallocSoundBankVoice(2);
                D_80072980 = 0;
                if ((D_8007282C == 4) || (D_800728C0 != 0)) {
                    loadShellAsset(0);
                }
                if (sScrollActive != 0) {
                    goto block_1340;
                }
            }
        }
    } else if (D_8006DF78 == 0) {
        if (D_8006DFB4 != 0) {
            D_8006DFB4 = 0;
            return;
        }
        if ((*M2C_FIELD(D_800F21B0, u16 **, 0) != 0) || (D_8006DEE0 != 0) || (D_8006DEE4 != 0)) {
            D_8006DFB0 = 0;
            D_8006DEE0 = 0;
            D_8006DEE4 = 0;
            if (D_800728B8 == 1) {
                var_a0 = 0;
                if (D_80072834 == D_800728B8) {
                    var_a0 = 2;
                    D_8007282C = 7;
                    D_80072828 = D_80072834;
                }
                loadShellAsset(var_a0, D_80072834, NULL);
                D_800728B8 = 0;
                return;
            }
            if ((D_80072890 != 0) || (D_80072898 != 0)) {
                if (D_80072898 != 0) {
                    loadShellAsset(0, 0U, NULL);
                    D_8007282C = 0;
                    D_80072828 = 1;
                    D_80072890 = 0;
                    D_80072898 = 0;
                    requestSlotLoad(0x11);
                    return;
                }
                D_80072890 = 0;
                if ((D_8006DF38 != 0) || (D_8006DF2C != 0)) {
                    D_8006DF38 = 0;
                    D_8006DF2C = 0;
                    func_8002E7FC();
                    if (D_80072834 != 0) {
                        D_8007282C = 7;
                        D_80072828 = 1;
                        loadShellAsset(2);
                        goto block_1517;
                    }
                } else {
                    initSystemDefaults();
                }
            } else {
                if (D_8006DEF4 != 1) {
                    if (D_8006DEF8 != 1) {
                        goto block_136;
                    }
                    goto block_303;
                }
                goto block_299;
            }
        } else {
block_136:
            D_8006DEE0 = 0;
            D_8006DEE4 = 0;
            if (D_80072960 != 0) {
                if (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x8000) {
                    reallocSoundBankVoice(1);
                    D_80072960 = 0;
                }
            } else if (D_80072964 != 0) {
                if (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x8000) {
                    reallocSoundBankVoice(1);
                    D_80072964 = 0;
                    if (D_800728C0 != 0) {
                        if (func_80013880() != 0) {
                            goto block_144;
                        }
                        D_800728C4 = 1;
                        D_80072828 = 3;
                        D_8007282C = 0x10;
                        goto block_583;
                    }
                }
            } else if (D_80072974 != 0) {
                temp_v1_4 = *M2C_FIELD(D_800F21B0, u16 **, 0);
                if ((temp_v1_4 & 0x800) || (0 != 0)) {
                    reallocSoundBankVoice(0);
                    if (sSaveBadCount != 0) {
                        sSaveBadCount -= 1;
                    } else {
                        goto block_156;
                    }
                } else if ((temp_v1_4 & 0x400) || (0 != 0)) {
                    reallocSoundBankVoice(0);
                    if (sSaveBadCount != 0) {
                        sSaveBadCount = 0;
                    } else {
block_156:
                        sSaveBadCount = 1;
                    }
                }
                if (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x8000) {
                    reallocSoundBankVoice(1);
                    if (sSaveBadCount == 0) {
                        D_80072974 = 0;
                        var_s0_2 = initPakDevices(1);
                        if (var_s0_2 != 0) {
                            if (var_s0_2 != 1) {
                                if (var_s0_2 == 2) {
                                    sSaveBadFlag = 1;
                                    sSaveBadCount = 0;
                                    D_80072954 = 0;
                                    return;
                                }
                                if (var_s0_2 == 3) {
                                    if (D_8007282C == 1) {
                                        if (func_80013880() != 0) {
                                            if (loadSaveBlockFromPak() == 0) {
                                                D_8007282C = 0xF;
                                                goto block_208;
                                            }
                                        } else {
                                            D_80072978 = 1;
                                        }
                                    } else {
                                        if (D_8007282C == 4) {
                                            if (checkSaveFile() != 0) {
                                                goto block_175;
                                            }
                                            goto block_655;
                                        }
                                        goto block_583;
                                    }
                                }
                            } else {
                                goto block_563;
                            }
                        } else {
                            D_80072974 = 1;
                            sSaveBadCount = 0;
                        }
                    } else {
                        if ((D_8007282C == 1) || (D_8007282C == 4)) {
                            D_80072974 = 0;
                            return;
                        }
                        D_800728C0 = 0;
                        D_800728C8 = 0;
                        D_800F9EB8 = D_8007292F;
                        if (D_8007292C == 0) {
                            initPakDevices(0);
                            if (D_800F10F8 == 0) {
                                D_8007293C = 0;
                                D_80072924 = 1;
                                D_80072928 = 0;
                            }
                        }
                        D_80072974 = 0;
                        goto block_1605;
                    }
                }
            } else if (D_80072978 != 0) {
                temp_v1_5 = *M2C_FIELD(D_800F21B0, u16 **, 0);
                if ((temp_v1_5 & 0x800) || (0 != 0)) {
                    reallocSoundBankVoice(0);
                    if (sSaveBadCount != 0) {
                        sSaveBadCount -= 1;
                    } else {
                        goto block_195;
                    }
                } else if ((temp_v1_5 & 0x400) || (0 != 0)) {
                    reallocSoundBankVoice(0);
                    if (sSaveBadCount != 0) {
                        sSaveBadCount = 0;
                    } else {
block_195:
                        sSaveBadCount = 1;
                    }
                }
                if (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x8000) {
                    reallocSoundBankVoice(1);
                    if (sSaveBadCount == 0) {
                        D_80072978 = 0;
                        var_s0_2 = initPakDevices(1);
                        if (var_s0_2 != 0) {
                            if (var_s0_2 != 1) {
                                if (var_s0_2 != 2) {
                                    if (var_s0_2 == 3) {
                                        if (func_80013880() == 0) {
                                            D_80072978 = 1;
                                            return;
                                        }
                                        if (loadSaveBlockFromPak() == 0) {
                                            D_8007282C = 0xF;
block_208:
                                            D_80072828 = 1;
                                        }
                                    }
                                } else {
                                    goto block_566;
                                }
                            } else {
                                goto block_563;
                            }
                        } else {
                            goto block_225;
                        }
                    } else {
                        D_80072978 = 0;
                    }
                }
            } else if (D_8007297C != 0) {
                temp_v1_6 = *M2C_FIELD(D_800F21B0, u16 **, 0);
                if ((temp_v1_6 & 0x800) || (0 != 0)) {
                    reallocSoundBankVoice(0);
                    if (sSaveBadCount != 0) {
                        sSaveBadCount -= 1;
                    } else {
                        goto block_220;
                    }
                } else if ((temp_v1_6 & 0x400) || (0 != 0)) {
                    reallocSoundBankVoice(0);
                    if (sSaveBadCount != 0) {
                        sSaveBadCount = 0;
                    } else {
block_220:
                        sSaveBadCount = 1;
                    }
                }
                if (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x8000) {
                    reallocSoundBankVoice(1);
                    if (sSaveBadCount == 0) {
                        D_8007297C = 0;
                        var_s0_2 = initPakDevices(1);
                        if (var_s0_2 == 0) {
block_225:
                            D_80072974 = 1;
                            sSaveBadCount = 0;
                            return;
                        }
                        if (var_s0_2 != 1) {
                            if (var_s0_2 != 2) {
                                if (var_s0_2 == 3) {
                                    if (checkSaveFile() == 0) {
                                        D_8007297C = 1;
                                        return;
                                    }
block_175:
                                    if (loadGameFromPak() == 0) {
                                        D_80072968 = 0;
                                        return;
                                    }
                                    goto block_578;
                                }
                            } else {
                                goto block_566;
                            }
                        } else {
                            goto block_563;
                        }
                    } else {
                        if (D_8007282C == 4) {
                            D_800728C4 = 0;
                        }
                        D_8007297C = 0;
                    }
                }
            } else if (D_800728B8 != 1) {
                if ((sStateCounter >= 2) && (D_80072834 == 0)) {
                    if ((D_8007282C != 7) && (D_8007282C != 3)) {
                        if ((sScrollActive == 0) && (D_80072890 == 0)) {
                            if (*M2C_FIELD(D_800F21B0, u16 **, 4) != 0) {
                                D_8006DFB0 = 0;
                            }
                            temp_v1_7 = *M2C_FIELD(D_800F21B0, u16 **, 4);
                            if (temp_v1_7 & 0x800) {
                                var_t0 = 1;
                            }
                            if (temp_v1_7 & 0x400) {
                                var_t1 = 1;
                            }
                            if (temp_v1_7 & 0x8000) {
                                var_s5 = 1;
                            }
                            if (temp_v1_7 & 0x4000) {
                                var_s3 = 1;
                            }
                            if (temp_v1_7 & 0x1000) {
                                var_s4 = 1;
                            }
                            if (D_8006DEF4 != 1) {
                                if (D_8006DEF8 != 1) {
                                    goto block_255;
                                }
                                goto block_303;
                            }
                            goto block_299;
                        }
                        goto block_256;
                    }
block_255:
                    goto block_256;
                }
block_256:
                if ((sStateCounter >= 3) && (D_80072834 == 0)) {
                    if ((D_8007282C != 7) && (D_8007282C != 3)) {
                        if ((sScrollActive == 0) && (D_80072890 == 0)) {
                            if (*M2C_FIELD(D_800F21B0, u16 **, 8) != 0) {
                                D_8006DFB0 = 0;
                            }
                            temp_v1_8 = *M2C_FIELD(D_800F21B0, u16 **, 8);
                            if (temp_v1_8 & 0x800) {
                                var_t0 = 1;
                            }
                            if (temp_v1_8 & 0x400) {
                                var_t1 = 1;
                            }
                            if (temp_v1_8 & 0x8000) {
                                var_s5 = 1;
                            }
                            if (temp_v1_8 & 0x4000) {
                                var_s3 = 1;
                            }
                            if (temp_v1_8 & 0x1000) {
                                var_s4 = 1;
                            }
                            if (D_8006DEF4 != 1) {
                                if (D_8006DEF8 != 1) {
                                    goto block_276;
                                }
                                goto block_303;
                            }
                            goto block_298;
                        }
                        goto block_277;
                    }
block_276:
                    goto block_277;
                }
block_277:
                if ((sStateCounter >= 4) && (D_80072834 == 0)) {
                    if ((D_8007282C != 7) && (D_8007282C != 3)) {
                        if ((sScrollActive == 0) && (D_80072890 == 0)) {
                            if (*M2C_FIELD(D_800F21B0, u16 **, 0xC) != 0) {
                                D_8006DFB0 = 0;
                            }
                            temp_v1_9 = *M2C_FIELD(D_800F21B0, u16 **, 0xC);
                            if (temp_v1_9 & 0x800) {
                                var_t0 = 1;
                            }
                            if (temp_v1_9 & 0x400) {
                                var_t1 = 1;
                            }
                            if (temp_v1_9 & 0x8000) {
                                var_s5 = 1;
                            }
                            if (temp_v1_9 & 0x4000) {
                                var_s3 = 1;
                            }
                            if (temp_v1_9 & 0x1000) {
                                var_s4 = 1;
                            }
                            if (D_8006DEF4 != 1) {
                                if (D_8006DEF8 == 1) {
block_303:
                                    if ((u32) D_800727FC >= 0xC9U) {
                                        D_8006DEF8 = 0;
                                        D_800727FC = 0;
                                    }
                                } else {
                                    goto block_306;
                                }
                            } else {
block_298:
block_299:
                                if ((u32) D_800727FC >= 0x65U) {
                                    D_8006DEF4 = 0;
                                    D_800727FC = 0;
                                }
                            }
                        } else {
                            goto block_306;
                        }
                    } else {
                        goto block_306;
                    }
                } else {
block_306:
                    if ((D_800728AC == 0) && (sScrollActive == 0) && (D_8006DEF4 == 0) && (D_80072890 == 0) && (D_8006DEEC == 0) && (D_8006DEF8 == 0)) {
                        if ((D_8006DF00 == 0) || (D_8006DF04 == 0) || (D_8006DF08 == 0)) {
                            goto block_316;
                        }
                    } else {
block_316:
                        if ((D_800728C0 == 0) && (D_80072924 == 0)) {
                            if ((D_8007282C != 7) || (D_80072834 != 0)) {
                                D_8006DF84 = 0;
                                D_8006DF8C = 0;
                                D_8006DF94 = 0;
                                D_8006DF9C = 0;
                                D_8006DF80 = 0;
                                D_8006DF88 = 0;
                                D_8006DF90 = 0;
                                D_8006DF98 = 0;
                            }
                        }
                    }
                    if (D_8006DF84 > 0) {
                        if (D_8007284C == 0) {
                            var_a1 = 1;
                        }
                        D_8007284C = 1;
                        D_8006DFB0 = 0;
                    } else {
                        D_8007284C = 0;
                    }
                    if (D_8006DF84 < 0) {
                        if (D_80072850 == 0) {
                            var_a2 = 1;
                        }
                        D_80072850 = 1;
                        D_8006DFB0 = 0;
                    } else {
                        D_80072850 = 0;
                    }
                    if (D_8006DF8C > 0) {
                        if (D_80072854 == 0) {
                            var_t3 = 1;
                        }
                        D_80072854 = 1;
                        D_8006DFB0 = 0;
                    } else {
                        D_80072854 = 0;
                    }
                    if (D_8006DF8C < 0) {
                        if (D_80072858 == 0) {
                            var_t5 = 1;
                        }
                        D_80072858 = 1;
                        D_8006DFB0 = 0;
                    } else {
                        D_80072858 = 0;
                    }
                    if (D_8006DF94 > 0) {
                        if (D_8007285C == 0) {
                            var_t4 = 1;
                        }
                        D_8007285C = 1;
                        D_8006DFB0 = 0;
                    } else {
                        D_8007285C = 0;
                    }
                    if (D_8006DF94 < 0) {
                        if (D_80072860 == 0) {
                            var_t6 = 1;
                        }
                        D_80072860 = 1;
                        D_8006DFB0 = 0;
                    } else {
                        D_80072860 = 0;
                    }
                    if (D_8006DF9C > 0) {
                        if (D_80072864 == 0) {
                            var_t2 = 1;
                        }
                        D_80072864 = 1;
                        D_8006DFB0 = 0;
                    } else {
                        D_80072864 = 0;
                    }
                    if (D_8006DF9C < 0) {
                        if (D_80072868 == 0) {
                            var_t7 = 1;
                        }
                        D_80072868 = 1;
                        D_8006DFB0 = 0;
                    } else {
                        D_80072868 = 0;
                    }
                    if (D_8006DF80 > 0) {
                        if (D_8007286C == 0) {
                            var_s6 = 1;
                        }
                        D_8007286C = 1;
                        D_8006DFB0 = 0;
                    } else {
                        D_8007286C = 0;
                    }
                    if (D_8006DF80 < 0) {
                        if (D_80072870 == 0) {
                            var_s1 = 1;
                        }
                        D_80072870 = 1;
                        D_8006DFB0 = 0;
                    } else {
                        D_80072870 = 0;
                    }
                    if (D_8006DF88 > 0) {
                        if (D_80072874 == 0) {
                            var_fp = 1;
                        }
                        D_80072874 = 1;
                        D_8006DFB0 = 0;
                    } else {
                        D_80072874 = 0;
                    }
                    if (D_8006DF88 < 0) {
                        if (D_80072878 == 0) {
                            var_s7 = 1;
                        }
                        D_80072878 = 1;
                        D_8006DFB0 = 0;
                    } else {
                        D_80072878 = 0;
                    }
                    if (D_8006DF90 > 0) {
                        if (D_8007287C == 0) {
                            sp20 = 1;
                        }
                        D_8007287C = 1;
                        D_8006DFB0 = 0;
                    } else {
                        D_8007287C = 0;
                    }
                    if (D_8006DF90 < 0) {
                        if (D_80072880 == 0) {
                            sp1C = 1;
                        }
                        D_80072880 = 1;
                        D_8006DFB0 = 0;
                    } else {
                        D_80072880 = 0;
                    }
                    if (D_8006DF98 > 0) {
                        if (D_80072884 == 0) {
                            sp28 = 1;
                        }
                        D_80072884 = 1;
                        D_8006DFB0 = 0;
                    } else {
                        D_80072884 = 0;
                    }
                    if (D_8006DF98 < 0) {
                        if (D_80072888 == 0) {
                            sp24 = 1;
                        }
                        D_80072888 = 1;
                        D_8006DFB0 = 0;
                    } else {
                        D_80072888 = 0;
                    }
                    if ((sPakFileLimitHit == 1) && (D_800728C4 == 0)) {
                        temp_v1_10 = *M2C_FIELD(D_800F21B0, u16 **, 0);
                        if ((temp_v1_10 & 0x800) || (var_a1 != 0)) {
                            reallocSoundBankVoice(0);
                            if (D_80072950 != 0) {
                                D_80072950 -= 1;
                            } else {
                                D_80072950 = 2;
                            }
                        } else if ((temp_v1_10 & 0x400) || (var_a2 != 0)) {
                            reallocSoundBankVoice(0);
                            if ((u32) D_80072950 < 2U) {
                                D_80072950 += 1;
                            } else {
                                D_80072950 = 0;
                            }
                        }
                        if (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x8000) {
                            reallocSoundBankVoice(1);
                            if (D_80072950 == 0) {
                                var_s0_2 = initPakDevices(1);
                                if (var_s0_2 == 0) {
                                    D_80072974 = 1;
                                    goto block_419;
                                }
                                if (var_s0_2 == 1) {
                                    D_80072954 = var_s0_2;
                                    goto block_419;
                                }
                                if (var_s0_2 == 2) {
                                    sSaveBadFlag = 1;
block_419:
                                    sSaveBadCount = 0;
                                    goto block_440;
                                }
                                if (var_s0_2 == 3) {
                                    if (D_800728C0 != 0) {
                                        sPakFileLimitHit = 0;
                                        goto block_427;
                                    }
                                    if (sScrollActive == 0) {
                                        if (checkSaveFile() != 0) {
                                            D_8007296C = 1;
                                            D_80072970 = 0;
                                            goto block_440;
                                        }
                                        sPakFileLimitHit = 0;
                                        goto block_654;
                                    }
                                    sPakFileLimitHit = 0;
                                    goto block_583;
                                }
                            } else if (D_80072950 != 1) {
                                if (D_80072950 == 2) {
                                    if ((D_800728C0 != 0) && (D_800728C0 = 0, D_80072828 = 1, D_800F9EB8 = D_8007292F, (D_8007292C == 0))) {
                                        initPakDevices(0);
                                        if (D_800F10F8 == 0) {
                                            D_8007293C = 0;
                                            D_80072924 = 1;
                                            D_80072928 = 0;
                                        }
                                    } else {
block_440:;
                                    }
                                    sPakFileLimitHit = 0;
                                }
                            } else {
                                goto block_473;
                            }
                        }
                    } else if ((sPakOutOfSpace == 1) && (D_800728C4 == 0)) {
                        temp_v1_11 = *M2C_FIELD(D_800F21B0, u16 **, 0);
                        if ((temp_v1_11 & 0x800) || (var_a1 != 0)) {
                            reallocSoundBankVoice(0);
                            if (D_80072950 != 0) {
                                D_80072950 -= 1;
                            } else {
                                D_80072950 = 2;
                            }
                        } else if ((temp_v1_11 & 0x400) || (var_a2 != 0)) {
                            reallocSoundBankVoice(0);
                            if ((u32) D_80072950 < 2U) {
                                D_80072950 += 1;
                            } else {
                                D_80072950 = 0;
                            }
                        }
                        if (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x8000) {
                            reallocSoundBankVoice(1);
                            if (D_80072950 == 0) {
                                var_s0_2 = initPakDevices(1);
                                if (var_s0_2 == 0) {
                                    D_80072974 = 1;
                                    goto block_459;
                                }
                                if (var_s0_2 == 1) {
                                    D_80072954 = var_s0_2;
                                    goto block_459;
                                }
                                if (var_s0_2 == 2) {
                                    sSaveBadFlag = 1;
block_459:
                                    sSaveBadCount = 0;
                                    goto block_479;
                                }
                                if (var_s0_2 == 3) {
                                    if (D_800728C0 != 0) {
                                        sPakOutOfSpace = 0;
                                        goto block_427;
                                    }
                                    if (sScrollActive == 0) {
                                        if (checkSaveFile() != 0) {
                                            D_8007296C = 1;
                                            D_80072970 = 0;
                                            goto block_479;
                                        }
                                        sPakOutOfSpace = 0;
                                        goto block_654;
                                    }
                                    sPakOutOfSpace = 0;
                                    goto block_583;
                                }
                            } else {
                                if (D_80072950 == 1) {
block_473:
                                    D_80072980 = 1;
                                    D_80072988 = 0;
                                    D_80072984 = 0;
                                    loadShellAsset(4);
                                    return;
                                }
                                if (D_80072950 == 2) {
                                    if ((D_800728C0 != 0) && (D_800728C0 = 0, D_80072828 = 1, D_800F9EB8 = D_8007292F, (D_8007292C == 0))) {
                                        initPakDevices(0);
                                        if (D_800F10F8 == 0) {
                                            D_8007293C = 0;
                                            D_80072924 = 1;
                                            D_80072928 = 0;
                                        }
                                    } else {
block_479:;
                                    }
                                    sPakOutOfSpace = 0;
                                }
                            }
                        }
                    } else if (D_80072954 == 1) {
                        temp_v1_12 = *M2C_FIELD(D_800F21B0, u16 **, 0);
                        if ((temp_v1_12 & 0x800) || (var_a1 != 0)) {
                            reallocSoundBankVoice(0);
                            if (sSaveBadCount != 0) {
                                sSaveBadCount -= 1;
                            } else {
                                goto block_491;
                            }
                        } else if ((temp_v1_12 & 0x400) || (var_a2 != 0)) {
                            reallocSoundBankVoice(0);
                            if (sSaveBadCount != 0) {
                                sSaveBadCount = 0;
                            } else {
block_491:
                                sSaveBadCount = 1;
                            }
                        }
                        if (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x8000) {
                            reallocSoundBankVoice(1);
                            temp_s0_2 = sSaveBadCount;
                            if (temp_s0_2 == 0) {
                                D_80072954 = 0;
                                var_s0_2 = initPakDevices(1);
                                var_s1_2 = 1;
                                if (var_s0_2 == 0) {
                                    D_80072974 = 1;
                                    sSaveBadCount = 0;
                                    D_80072954 = 1;
                                    return;
                                }
                                if (var_s0_2 == 1) {
                                    D_80072954 = var_s0_2;
                                    sSaveBadCount = 0;
                                    return;
                                }
                                if (var_s0_2 != 2) {
                                    if (var_s0_2 == 3) {
                                        if (D_800728C0 != 0) {
                                            D_80072954 = 0;
block_427:
                                            if (func_80013880() == 0) {
                                                D_800728C4 = 1;
                                                goto block_656;
                                            }
                                            goto block_646;
                                        }
                                        if (checkSaveFile() != 0) {
                                            if (D_80072968 == 1) {
                                                goto block_505;
                                            }
                                            D_8007296C = 1;
                                            goto block_1474;
                                        }
                                        goto block_655;
                                    }
                                } else {
                                    goto block_566;
                                }
                            } else if (temp_s0_2 == 1) {
                                if (D_800728C0 != 0) {
                                    D_800728C0 = 0;
                                    D_80072828 = temp_s0_2;
                                    D_800F9EB8 = D_8007292F;
                                    if (D_8007292C == 0) {
                                        initPakDevices(0);
                                        if (D_800F10F8 == 0) {
                                            D_8007293C = 0;
                                            D_80072924 = temp_s0_2;
                                            D_80072928 = 0;
                                        }
                                    }
                                    if (D_800728C4 != 0) {
                                        D_800728C4 = 0;
                                    }
                                } else if (D_800728C4 != 0) {
                                    D_800728C4 = 0;
                                    D_8007282C = 4;
                                    D_80072828 = temp_s0_2;
                                }
                                D_80072954 = 0;
                            }
                        }
                    } else if (sSaveBadFlag == 1) {
                        temp_v1_13 = *M2C_FIELD(D_800F21B0, u16 **, 0);
                        if ((temp_v1_13 & 0x800) || (var_a1 != 0)) {
                            reallocSoundBankVoice(0);
                            if (sSaveBadCount != 0) {
                                sSaveBadCount -= 1;
                            } else {
                                sSaveBadCount = 2;
                            }
                        } else if ((temp_v1_13 & 0x400) || (var_a2 != 0)) {
                            reallocSoundBankVoice(0);
                            if ((u32) sSaveBadCount < 2U) {
                                sSaveBadCount += 1;
                            } else {
                                sSaveBadCount = 0;
                            }
                        }
                        if (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x8000) {
                            reallocSoundBankVoice(1);
                            if (sSaveBadCount == 0) {
                                D_8007296C = 0;
                                D_80072970 = 0;
                                if (func_80014DD8() != 0) {
                                    D_80072960 = 1;
                                    return;
                                }
                                var_s0_2 = D_8007282C;
                                D_80072964 = 1;
                                sSaveBadFlag = 0;
                                if (var_s0_2 == 1) {
                                    if (D_800728C0 == 0) {
                                        if ((func_80013880() != 0) && (loadSaveBlockFromPak() == 0)) {
                                            D_8007282C = 0xF;
                                            goto block_656;
                                        }
                                    } else {
                                        goto block_546;
                                    }
                                } else {
block_546:
                                    if (D_8007282C == 4) {
                                        if (D_800728C0 == 0) {
                                            if (checkSaveFile() != 0) {
                                                if (loadGameFromPak() != 0) {
                                                    D_80072968 = 1;
                                                    return;
                                                }
                                                goto block_579;
                                            }
                                        } else {
                                            goto block_552;
                                        }
                                    } else {
                                        if (D_800728C0 != 0) {
block_552:
                                            if (func_80013880() == 0) {
                                                D_800728C4 = 1;
                                                D_80072828 = 3;
                                            } else {
block_144:
                                                D_800728C4 = 0;
                                                loadSaveBlockFromPak();
                                            }
                                            goto block_583;
                                        }
                                        if (sScrollActive == 0) {
                                            if (checkSaveFile() != 0) {
                                                var_s1_2 = D_80072968;
                                                if (var_s1_2 != 1) {
                                                    return;
                                                }
block_505:
                                                if (loadGameFromPak() != 0) {
                                                    D_80072968 = var_s1_2;
                                                    return;
                                                }
                                                D_80072968 = 0;
                                                return;
                                            }
                                            D_800728C4 = 1;
                                            D_80072828 = 3;
                                            return;
                                        }
                                        goto block_583;
                                    }
                                }
                            } else if (sSaveBadCount == 1) {
                                var_s0_2 = initPakDevices(1);
                                if (var_s0_2 == 0) {
                                    D_80072974 = 1;
                                    goto block_564;
                                }
                                if (var_s0_2 == 1) {
block_563:
                                    D_80072954 = var_s0_2;
block_564:
                                    sSaveBadCount = 0;
                                    sSaveBadFlag = 0;
                                    return;
                                }
                                if (var_s0_2 == 2) {
block_566:
                                    sSaveBadFlag = 1;
                                    sSaveBadCount = 0;
                                    return;
                                }
                                if (var_s0_2 == 3) {
                                    D_800728C4 = 1;
                                    sSaveBadFlag = 0;
                                    if (D_8007282C == 1) {
                                        if (func_80013880() != 0) {
                                            if (loadSaveBlockFromPak() == 0) {
                                                D_8007282C = 0xF;
                                                D_80072828 = 1;
                                            }
                                        } else {
                                            D_80072978 = 1;
                                        }
                                        D_800728C4 = 0;
                                        return;
                                    }
                                    if (D_8007282C == 4) {
                                        if (checkSaveFile() != 0) {
                                            if (loadGameFromPak() != 0) {
block_578:
                                                D_80072968 = 1;
                                                return;
                                            }
block_579:
                                            D_80072968 = 0;
                                            return;
                                        }
                                        if (D_800727F0 == 1) {
                                            D_8007297C = 1;
                                            D_800727F0 = 0;
                                            return;
                                        }
                                        D_800728C4 = 1;
                                        D_80072828 = var_s0_2;
                                        return;
                                    }
block_583:
                                    checkPakSpaceForSave(1);
                                }
                            } else if (sSaveBadCount == 2) {
                                if ((D_8007282C == 1) || (D_8007282C == 4)) {
                                    D_800728C4 = 0;
                                } else if (D_800728C0 != 0) {
                                    D_800728C0 = 0;
                                    D_80072828 = 1;
                                    D_800F9EB8 = D_8007292F;
                                    if (D_8007292C == 0) {
                                        initPakDevices(0, &D_8007282C);
                                        if (D_800F10F8 == 0) {
                                            D_8007293C = 0;
                                            D_80072924 = 1;
                                            D_80072928 = 0;
                                        }
                                    }
                                    if (D_800728C4 != 0) {
                                        D_800728C4 = 0;
                                    }
                                } else if (D_800728C4 != 0) {
                                    D_800728C4 = 0;
                                    D_8007282C = 4;
                                    D_80072828 = 1;
                                }
                                goto block_1404;
                            }
                        }
                    } else if (D_8007296C != 0) {
                        temp_v1_14 = *M2C_FIELD(D_800F21B0, u16 **, 0);
                        if ((temp_v1_14 & 0x800) || (var_a1 != 0)) {
                            reallocSoundBankVoice(0);
                            D_80072970 = 0;
                        } else if ((temp_v1_14 & 0x400) || (var_a2 != 0)) {
                            reallocSoundBankVoice(0);
                            D_80072970 = 1;
                        }
                        if (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x8000) {
                            reallocSoundBankVoice(1);
                            if (D_80072970 == 0) {
                                temp_v0_4 = initPakDevices(1);
                                if (temp_v0_4 == 0) {
                                    D_80072974 = 1;
                                    goto block_615;
                                }
                                if (temp_v0_4 == 1) {
                                    D_80072954 = temp_v0_4;
                                    goto block_615;
                                }
                                if (temp_v0_4 == 2) {
                                    sSaveBadFlag = 1;
block_615:
                                    sSaveBadCount = 0;
                                } else if (temp_v0_4 == 3) {
                                    saveGameExistingPak();
                                }
                            }
                            D_8007296C = 0;
                        }
                    } else if (D_80072940 != 0) {
                        temp_v1_15 = *M2C_FIELD(D_800F21B0, u16 **, 0);
                        if ((temp_v1_15 & 0x800) || (var_a1 != 0)) {
                            reallocSoundBankVoice(0);
                            D_80072944 = 1;
                        } else if ((temp_v1_15 & 0x400) || (var_a2 != 0)) {
                            reallocSoundBankVoice(0);
                            D_80072944 = 0;
                        }
                        if (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x8000) {
                            reallocSoundBankVoice(1);
                            if (D_80072944 == 0) {
                                D_80072940 = 0;
                                D_800728C0 = 0;
                                if (D_8007282C != 4) {
                                    D_800F9EB8 = D_8007292F;
                                    if (D_8007292C == 0) {
                                        initPakDevices(0);
                                        if (D_800F10F8 == 0) {
                                            D_8007293C = 0;
                                            D_80072924 = 1;
                                            goto block_1611;
                                        }
                                    }
                                }
                            } else {
                                var_s0_2 = initPakDevices(1);
                                if (var_s0_2 == 0) {
                                    D_80072944 = 0;
                                    return;
                                }
                                if (var_s0_2 == 1) {
                                    D_80072954 = var_s0_2;
                                    sSaveBadFlag = 0;
                                    goto block_640;
                                }
                                if (var_s0_2 == 2) {
                                    D_80072954 = 0;
                                    sSaveBadFlag = 1;
block_640:
                                    D_80072940 = 0;
                                    D_80072944 = 0;
                                    return;
                                }
                                if (var_s0_2 == 3) {
                                    if (sScrollActive == 1) {
                                        D_800728C0 = 1;
                                    }
                                    D_80072940 = 0;
                                    D_80072944 = 0;
                                    if (D_800728C0 != 0) {
                                        if (func_80013880() != 0) {
block_646:
                                            D_800728C4 = 0;
                                            loadSaveBlockFromPak();
                                            return;
                                        }
                                        goto block_654;
                                    }
                                    if (checkSaveFile() != 0) {
                                        D_800728C4 = 0;
                                        if (D_80072968 == 1) {
                                            if (loadGameFromPak() == 0) {
                                                D_80072968 = 0;
                                                return;
                                            }
                                            D_80072968 = 1;
                                            return;
                                        }
                                        D_8007296C = 1;
                                        goto block_1474;
                                    }
block_654:
block_655:
                                    D_800728C4 = 1;
block_656:
                                    D_80072828 = var_s0_2;
                                }
                            }
                        }
                    } else if (D_80072924 != 0) {
                        temp_v1_16 = *D_800F21B0[D_8007293C];
                        if ((temp_v1_16 & 0x800) || (var_a1 != 0)) {
                            reallocSoundBankVoice(0);
                            D_80072928 = 1;
                        } else if ((temp_v1_16 & 0x400) || (var_a2 != 0)) {
                            reallocSoundBankVoice(0);
                            D_80072928 = 0;
                        }
                        if (*D_800F21B0[D_8007293C] & 0x8000) {
                            reallocSoundBankVoice(1);
                            if (D_80072928 == 0) {
                                D_80072924 = 0;
                                if (D_8007293C == 0) {
                                    var_v0_2 = 1;
                                    D_8007292C = 1;
                                    goto block_675;
                                }
                                if (D_8007293C == 1) {
                                    D_80072930 = 1;
                                    var_v0_2 = 2;
                                    goto block_675;
                                }
                                if (D_8007293C == 2) {
                                    D_80072934 = 1;
                                    var_v0_2 = 3;
                                    goto block_675;
                                }
                                if (D_8007293C == 3) {
                                    D_80072938 = 1;
                                    var_v0_2 = 4;
block_675:
                                    D_8007293C = var_v0_2;
                                }
                                if ((u32) D_8007293C < 4U) {
loop_678:
                                    if (((&D_800F9EB8)[D_8007293C] != 0) || (initControllerPaks(D_8007293C) != 0)) {
                                        temp_v0_5 = D_8007293C + 1;
                                        D_8007293C = temp_v0_5;
                                        if (temp_v0_5 >= 4U) {

                                        } else {
                                            goto loop_678;
                                        }
                                    } else {
                                        goto block_682;
                                    }
                                }
                                goto block_692;
                            }
                            if (initControllerPaks(D_8007293C) == 0) {
                                D_80072928 = 0;
                                return;
                            }
                            D_80072928 = 0;
                            if ((u32) D_8007293C < 4U) {
loop_688:
                                if (((&D_800F9EB8)[D_8007293C] != 0) || (initControllerPaks(D_8007293C) != 0)) {
                                    temp_v0_6 = D_8007293C + 1;
                                    D_8007293C = temp_v0_6;
                                    if (temp_v0_6 < 4U) {
                                        goto loop_688;
                                    }
                                } else {
block_682:
                                    loadShellAsset(0);
                                    D_80072924 = 1;
                                    D_80072928 = 0;
                                }
                            }
block_692:
                            if (D_80072800 != 0) {
                                if (D_80072804 != 0) {
                                    if ((u32) D_8007293C >= 2U) {
                                        D_8006DF14 = 2;
                                        D_80072924 = 0;
                                    }
                                }
                                if (D_80072800 != 0) {
                                    if ((D_80072808 == 0) || ((u32) D_8007293C < 3U)) {
                                        if (D_80072800 != 0) {
                                            if (D_8007280C != 0) {
                                                if ((u32) D_8007293C >= 4U) {
                                                    goto block_704;
                                                }
                                            }
                                            goto block_706;
                                        }
                                        goto block_707;
                                    }
block_704:
                                    D_8006DF14 = 2;
                                    D_80072924 = 0;
block_706:
                                    if (D_80072800 == 0) {
                                        goto block_707;
                                    }
                                } else {
                                    goto block_707;
                                }
                            } else {
block_707:
                                if (D_8007293C != 0) {
                                    sScrollActive = 1;
                                    D_80072924 = 0;
                                }
                            }
                            goto block_1451;
                        }
                    } else if ((D_800728C0 != 0) && (D_800728DC != 0)) {
                        temp_v1_17 = *M2C_FIELD(D_800F21B0, u16 **, 0);
                        if (temp_v1_17 & 0x200) {
                            reallocSoundBankVoice(0);
                            D_800728E0 = 0;
                        } else if (temp_v1_17 & 0x100) {
                            reallocSoundBankVoice(0);
                            D_800728E0 = 1;
                        }
                        if (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x8000) {
                            reallocSoundBankVoice(1);
                            if (D_800728E0 == 0) {
                                D_800728DC = 0;
                                D_800728E0 = 0;
                                return;
                            }
                            D_800728DC = 0;
                            D_800728E0 = 0;
                            func_80013618();
                        }
                    } else {
                        if (D_800728C8 == 0) {
                            if (D_800728D4 == 0) {
                                if (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x800) {
                                    goto block_734;
                                }
                                if (var_a1 != 0) {
                                    goto block_734;
                                }
                                if ((var_t3 == 0) && (var_t4 == 0) && (var_t2 == 0)) {
                                    if (var_t0 == 0) {
                                        goto block_779;
                                    }
                                    goto block_734;
                                }
block_734:
                                if (D_80072834 == 0) {
                                    if (D_8007282C != 7) {
                                        if (D_8006DEF0 == 1) {
                                            if ((u32) (D_8007282C - 0xC) >= 2U) {
                                                goto block_741;
                                            }
                                        } else if ((sScrollActive == 0) && (D_800728AC == 0)) {
block_741:
                                            reallocSoundBankVoice(0);
                                        }
                                    }
                                }
                                if (D_8007282C == 8) {
                                    temp_v0_7 = D_80072828 - 1;
                                    D_80072828 = temp_v0_7;
                                    if ((s32) temp_v0_7 < 3) {
                                        goto block_770;
                                    }
                                } else if (D_8007282C == 0xA) {
                                    temp_v0_8 = D_80072828 - 1;
                                    D_80072828 = temp_v0_8;
                                    if ((s32) temp_v0_8 < 5) {
                                        goto block_770;
                                    }
                                } else if (D_8007282C == 0xB) {
                                    temp_v0_9 = D_80072828 - 1;
                                    D_80072828 = temp_v0_9;
                                    if ((s32) temp_v0_9 < 4) {
                                        goto block_770;
                                    }
                                } else if (D_8007282C == 0x10) {
                                    temp_v0_10 = D_80072828 - 1;
                                    D_80072828 = temp_v0_10;
                                    if ((s32) temp_v0_10 < 3) {
                                        goto block_770;
                                    }
                                } else if (D_8007282C == 0x11) {
                                    temp_v0_11 = D_80072828 - 1;
                                    D_80072828 = (u32) temp_v0_11;
                                    if (temp_v0_11 < 0) {
                                        goto block_770;
                                    }
                                } else {
                                    if ((u32) (D_8007282C - 0xC) < 2U) {
                                        temp_v0_12 = D_80072828 - 1;
                                        D_80072828 = temp_v0_12;
                                        if ((temp_v0_12 != 2) || (var_v0_3 = 1, ((sStateCounter < 3) == 0))) {
                                            if ((D_80072828 == 3) && (sStateCounter < 4)) {
                                                var_v0_3 = 2;
                                                if (D_800F0F18 == 0) {
                                                    var_v0_3 = 1;
                                                }
                                                goto block_765;
                                            }
                                        } else {
block_765:
                                            D_80072828 = var_v0_3;
                                        }
                                        var_v0_4 = D_80072828;
                                    } else {
                                        var_v0_4 = D_80072828 - 1;
                                        D_80072828 = var_v0_4;
                                    }
                                    if ((s32) var_v0_4 <= 0) {
block_770:
                                        D_80072828 = D_80072830 - 1;
                                    }
                                }
                                if (D_8007282C == 0) {
                                    if ((D_8006DF58 == 0) && (D_80072828 == 6)) {
                                        D_80072828 = 5;
                                    }
                                    if ((D_8006DF5C == 0) && (D_80072828 == 5)) {
                                        var_v0_5 = 4;
                                        goto block_837;
                                    }
                                }
                            } else {
block_779:
                                if ((D_800728C8 == 0) && (D_800728D4 == 0)) {
                                    if (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x400) {
                                        goto block_791;
                                    }
                                    if (var_a2 != 0) {
                                        goto block_791;
                                    }
                                    if ((var_t5 != 0) || (var_t6 != 0) || (var_t7 != 0) || (var_t1 != 0)) {
block_791:
                                        if (D_80072834 == 0) {
                                            if (D_8007282C != 7) {
                                                if (D_8006DEF0 == 1) {
                                                    if ((u32) (D_8007282C - 0xC) >= 2U) {
                                                        goto block_798;
                                                    }
                                                } else if ((sScrollActive == 0) && (D_800728AC == 0)) {
block_798:
                                                    reallocSoundBankVoice(0);
                                                }
                                            }
                                        }
                                        if (D_8007282C == 8) {
                                            temp_v1_18 = D_80072828 + 1;
                                            D_80072828 = temp_v1_18;
                                            if ((u32) (D_80072830 - 1) < temp_v1_18) {
                                                var_v0_6 = 3;
                                                goto block_829;
                                            }
                                        } else if (D_8007282C == 0xA) {
                                            temp_v1_19 = D_80072828 + 1;
                                            D_80072828 = temp_v1_19;
                                            if ((u32) (D_80072830 - 1) < temp_v1_19) {
                                                var_v0_6 = 5;
                                                goto block_829;
                                            }
                                        } else if (D_8007282C == 0xB) {
                                            temp_v1_20 = D_80072828 + 1;
                                            D_80072828 = temp_v1_20;
                                            if ((u32) (D_80072830 - 1) < temp_v1_20) {
                                                var_v0_6 = 4;
                                                goto block_829;
                                            }
                                        } else if (D_8007282C == 0x10) {
                                            temp_v1_21 = D_80072828 + 1;
                                            D_80072828 = temp_v1_21;
                                            if ((u32) (D_80072830 - 1) < temp_v1_21) {
                                                var_v0_6 = 3;
                                                goto block_829;
                                            }
                                        } else if (D_8007282C == 0x11) {
                                            temp_v1_22 = D_80072828 + 1;
                                            D_80072828 = temp_v1_22;
                                            if ((u32) (D_80072830 - 1) < temp_v1_22) {
                                                D_80072828 = 0;
                                            }
                                        } else {
                                            if ((u32) (D_8007282C - 0xC) < 2U) {
                                                temp_v0_13 = D_80072828 + 1;
                                                D_80072828 = temp_v0_13;
                                                if ((temp_v0_13 == 2) && (sStateCounter < 3)) {
                                                    D_80072828 = 3;
                                                    if (D_800F0F1C != 0) {
                                                        if (D_800F0F18 == 0) {
                                                            goto block_824;
                                                        }
                                                    } else {
                                                        goto block_823;
                                                    }
                                                } else if (D_80072828 == 3) {
                                                    if (sStateCounter < 4) {
block_823:
block_824:
                                                        D_80072828 = 4;
                                                    }
                                                }
                                                var_v0_7 = (u32) (D_80072830 - 1) < (u32) D_80072828;
                                            } else {
                                                temp_v1_23 = D_80072828 + 1;
                                                var_v0_7 = (u32) (D_80072830 - 1) < temp_v1_23;
                                                D_80072828 = temp_v1_23;
                                            }
                                            var_v0_6 = 1;
                                            if (var_v0_7 != 0) {
block_829:
                                                D_80072828 = var_v0_6;
                                            }
                                        }
                                        if (D_8007282C == 0) {
                                            if ((D_8006DF5C == 0) && (D_80072828 == 5)) {
                                                D_80072828 = 6;
                                            }
                                            if ((D_8006DF58 == 0) && (D_80072828 == 6)) {
                                                var_v0_5 = 1;
block_837:
                                                D_80072828 = var_v0_5;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        temp_v1_24 = *M2C_FIELD(D_800F21B0, u16 **, 0);
                        if (!(temp_v1_24 & 0x200)) {
                            if (var_s1 == 0) {
                                if ((temp_v1_24 & 0x100) || (var_s6 != 0)) {
                                    if (D_8007282C == 3) {
                                        reallocSoundBankVoice(3);
                                        goto block_993;
                                    }
                                    if (D_8007282C == 5) {
                                        reallocSoundBankVoice(3);
                                        if ((s32) D_80072828 < 9) {
                                            var_v1 = D_800F9F58;
                                            goto block_975;
                                        }
                                    } else if (D_8007282C == 6) {
                                        reallocSoundBankVoice(3);
                                        if ((s32) D_80072828 < 9) {
                                            var_v1 = D_800F9F60;
                                            goto block_975;
                                        }
                                    } else if (D_8007282C == 0x13) {
                                        reallocSoundBankVoice(3);
                                        if ((s32) D_80072828 < 9) {
                                            var_v1 = D_800F9F68;
                                            goto block_975;
                                        }
                                    } else if (D_8007282C == 0x14) {
                                        reallocSoundBankVoice(3);
                                        if ((s32) D_80072828 < 9) {
                                            var_v1 = D_800F9F70;
block_975:
                                            var_a2_2 = (s8) (D_8007282B - 1) + var_v1;
                                            temp_a1 = *var_a2_2 + 1;
                                            var_a0_2 = temp_a1;
                                            if (temp_a1 == 4) {
                                                var_a0_2 = temp_a1 + 1;
                                            }
                                            if (var_a0_2 >= 0xE) {
                                                var_a0_2 = 0;
                                            }
                                            goto block_979;
                                        }
                                    } else {
                                        if (D_8007282C == 8) {
                                            reallocSoundBankVoice(3);
                                            if (D_80072828 != 3) {
                                                goto block_993;
                                            }
                                            goto block_991;
                                        }
                                        if (D_8007282C == 0xA) {
                                            reallocSoundBankVoice(3);
                                            if (D_80072828 != 5) {
                                                goto block_993;
                                            }
                                            goto block_991;
                                        }
                                        if (D_8007282C == 0xB) {
                                            reallocSoundBankVoice(3);
                                            if (D_80072828 != 4) {
block_993:
                                                temp_v0_14 = D_80072818 & 0xFF;
                                                temp_a2_2 = temp_v0_14 < 7U;
                                                if (temp_a2_2 != 0) {
                                                    var_a0_3 = D_80072818;
                                                    if (temp_v0_14 >= 2U) {
                                                        var_a1_2 = 0;
                                                        if ((D_8006DF54 == 1) && (temp_a2_2 != 0)) {
                                                            var_a0_3 = 7;
                                                            var_a1_2 = 1;
                                                        }
                                                        if ((D_8006DF50 == 1) && ((u8) D_80072818 < 6U)) {
                                                            var_a0_3 = 6;
                                                            var_a1_2 = 1;
                                                        }
                                                        if ((D_8006DF4C == 1) && ((u8) D_80072818 < 5U)) {
                                                            var_a0_3 = 5;
                                                            var_a1_2 = 1;
                                                        }
                                                        if ((D_8006DF48 == 1) && ((u8) D_80072818 < 4U)) {
                                                            var_a0_3 = 4;
                                                            var_a1_2 = 1;
                                                        }
                                                        if ((D_8006DF44 == 1) && ((u8) D_80072818 < 3U)) {
                                                            var_a0_3 = 3;
                                                            var_a1_2 = 1;
                                                        }
                                                        if (var_a1_2 == 0) {
                                                            var_a0_3 = 0;
                                                        }
                                                    } else {
                                                        var_a0_3 += 1;
                                                    }
                                                    D_80072818 = var_a0_3;
                                                } else {
                                                    D_80072818 = 0;
                                                }
                                            } else {
block_991:
                                                temp_v0_15 = D_80072824 + 1;
                                                D_80072824 = temp_v0_15;
                                                if (temp_v0_15 == 5) {
                                                    D_80072824 = 1;
                                                }
                                            }
                                        } else if (D_8007282C == 7) {
                                            if (D_80072834 != 0) {
                                                reallocSoundBankVoice(3);
                                                if (D_8006DF60 != 0) {
                                                    var_a0_4 = sHighScoreNamesAlt;
                                                } else {
                                                    var_a0_4 = sHighScoreNamesMain;
                                                }
                                                var_v1_2 = D_8007283C + (sNewScoreRank * 4) + var_a0_4;
                                                var_a0_5 = *var_v1_2 + 1;
                                                if ((u32) (var_a0_5 & 0xFF) >= 0x5BU) {
                                                    var_a0_5 = 0x41;
                                                }
                                                goto block_1025;
                                            }
                                        } else if (D_8007282C == 0xE) {
                                            if (D_800728C8 != 0) {
                                                reallocSoundBankVoice(3);
                                                var_v1_3 = D_800728D0 + (D_800728CC * 0x44) + sMessageLog;
                                                var_a0_6 = M2C_FIELD(var_v1_3, u8 *, 4) + 1;
                                                if ((u32) (var_a0_6 & 0xFF) >= 0x5BU) {
                                                    var_a0_6 = 0x41;
                                                }
                                                goto block_1030;
                                            }
                                        } else if (D_8007282C == 0x12) {
                                            if (D_80072828 == 1) {
                                                var_v1_4 = (u16) D_800728B0 + 1;
                                                if (D_800728B0 < 0x14) {
                                                    goto block_1034;
                                                }
                                            } else if (D_80072828 == 2) {
                                                var_v1_5 = (u16) D_800728B2 + 1;
                                                if (D_800728B2 < 0x14) {
                                                    goto block_1037;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                goto block_843;
                            }
                        } else {
block_843:
                            temp_s0_3 = D_8007282C;
                            if (temp_s0_3 == 3) {
                                reallocSoundBankVoice(3);
                                temp_v0_16 = D_80072818 - 1;
                                if (D_80072818 != 0) {
                                    D_80072818 = temp_v0_16;
                                    if (((temp_v0_16 & 0xFF) == 7) && (D_8006DF54 == 0)) {
                                        D_80072818 = 6;
                                    }
                                    goto block_849;
                                }
                                if (D_8006DF54 != 1) {
                                    if (D_8006DF50 == 1) {
                                        D_80072818 = 6;
                                    } else if (D_8006DF4C != 1) {
                                        if (D_8006DF48 != 1) {
                                            if (D_8006DF44 == 1) {
                                                D_80072818 = (u8) temp_s0_3;
                                            } else {
                                                goto block_936;
                                            }
                                        } else {
                                            goto block_916;
                                        }
                                    } else {
                                        goto block_931;
                                    }
                                } else {
                                    goto block_927;
                                }
                            } else if (temp_s0_3 == 5) {
                                reallocSoundBankVoice(3);
                                if ((s32) D_80072828 < 9) {
                                    var_v1_6 = D_800F9F58;
                                    goto block_871;
                                }
                            } else if (temp_s0_3 == 6) {
                                reallocSoundBankVoice(3);
                                if ((s32) D_80072828 < 9) {
                                    var_v1_6 = D_800F9F60;
                                    goto block_871;
                                }
                            } else if (temp_s0_3 == 0x13) {
                                reallocSoundBankVoice(3);
                                if ((s32) D_80072828 < 9) {
                                    var_v1_6 = D_800F9F68;
                                    goto block_871;
                                }
                            } else if (temp_s0_3 == 0x14) {
                                reallocSoundBankVoice(3);
                                if ((s32) D_80072828 < 9) {
                                    var_v1_6 = D_800F9F70;
block_871:
                                    var_a2_2 = (s8) (D_8007282B - 1) + var_v1_6;
                                    temp_a1_2 = *var_a2_2 - 1;
                                    var_a0_7 = temp_a1_2;
                                    if (temp_a1_2 == 4) {
                                        var_a0_7 = temp_a1_2 - 1;
                                    }
                                    if (var_a0_7 & 0x80) {
                                        var_a0_2 = 0xD;
block_979:
                                        *var_a2_2 = var_a0_2;
                                    } else {
                                        *var_a2_2 = (u8) var_a0_7;
                                    }
                                }
                            } else if (temp_s0_3 == 8) {
                                reallocSoundBankVoice(3);
                                var_a1_3 = 3;
                                if (D_80072828 != 3) {
                                    if (D_80072818 == 0) {
                                        if (D_8006DF54 != 1) {
                                            if (D_8006DF50 != 1) {
                                                if (D_8006DF4C == 1) {
                                                    D_80072818 = 5;
                                                } else if (D_8006DF48 != 1) {
                                                    if (D_8006DF44 != 1) {
                                                        D_80072818 = 2;
                                                    } else {
                                                        goto block_933;
                                                    }
                                                } else {
                                                    goto block_916;
                                                }
                                            } else {
                                                goto block_929;
                                            }
                                        } else {
                                            goto block_927;
                                        }
                                    } else {
                                        var_v0_8 = D_80072818 - 1;
                                        goto block_892;
                                    }
                                } else {
                                    goto block_909;
                                }
                            } else if (temp_s0_3 == 0xA) {
                                reallocSoundBankVoice(3);
                                var_a1_3 = 5;
                                if (D_80072828 != 5) {
                                    var_v0_8 = D_80072818 - 1;
                                    if (D_80072818 == 0) {
                                        if (D_8006DF54 != 1) {
                                            if (D_8006DF50 != 1) {
                                                if (D_8006DF4C != 1) {
                                                    if (D_8006DF48 == 1) {
block_916:
                                                        D_80072818 = 4;
                                                    } else if (D_8006DF44 != 1) {
                                                        D_80072818 = 2;
                                                    } else {
                                                        goto block_935;
                                                    }
                                                } else {
                                                    goto block_933;
                                                }
                                            } else {
                                                goto block_929;
                                            }
                                        } else {
                                            goto block_927;
                                        }
                                    } else {
                                        goto block_892;
                                    }
                                } else {
block_909:
                                    temp_v0_17 = D_80072824 - 1;
                                    D_80072824 = temp_v0_17;
                                    if (temp_v0_17 == 0) {
                                        D_80072824 = 4;
                                    }
                                }
                            } else if (temp_s0_3 == 0xB) {
                                reallocSoundBankVoice(3);
                                var_a1_3 = 4;
                                if (D_80072828 != 4) {
                                    var_v0_8 = D_80072818 - 1;
                                    if (D_80072818 == 0) {
                                        if (D_8006DF54 == 1) {
block_927:
                                            D_80072818 = 7;
                                        } else if (D_8006DF50 == 1) {
block_929:
                                            D_80072818 = 6;
                                        } else if (D_8006DF4C == 1) {
block_931:
                                            D_80072818 = 5;
                                        } else if (D_8006DF48 == 1) {
block_933:
                                            D_80072818 = var_a1_3;
                                        } else if (D_8006DF44 == 1) {
block_935:
                                            D_80072818 = 3;
                                        } else {
                                            goto block_936;
                                        }
                                    } else {
block_892:
                                        D_80072818 = var_v0_8;
                                        if ((var_v0_8 & 0xFF) == 7) {
                                            if (D_8006DF54 == 0) {
                                                D_80072818 = 6;
                                            }
                                        }
block_849:
                                        if ((D_80072818 == 6) && (D_8006DF50 == 0)) {
                                            D_80072818 = 5;
                                        }
                                        if ((D_80072818 == 5) && (D_8006DF4C == 0)) {
                                            D_80072818 = 4;
                                        }
                                        if ((D_80072818 == 4) && (D_8006DF48 == 0)) {
                                            D_80072818 = 3;
                                        }
                                        if ((D_80072818 == 3) && (D_8006DF44 == 0)) {
block_936:
                                            D_80072818 = 2;
                                        }
                                    }
                                } else {
                                    temp_v0_18 = D_80072824 - 1;
                                    D_80072824 = temp_v0_18;
                                    if (temp_v0_18 == 0) {
                                        D_80072824 = 4;
                                    }
                                }
                            } else if (temp_s0_3 == 7) {
                                if (D_80072834 != 0) {
                                    reallocSoundBankVoice(3);
                                    if (D_8006DF60 != 0) {
                                        var_a0_8 = sHighScoreNamesAlt;
                                    } else {
                                        var_a0_8 = sHighScoreNamesMain;
                                    }
                                    var_v1_2 = D_8007283C + (sNewScoreRank * 4) + var_a0_8;
                                    temp_a0 = *var_v1_2 - 1;
                                    if ((u32) (temp_a0 & 0xFF) < 0x41U) {
                                        var_a0_5 = 0x5A;
block_1025:
                                        *var_v1_2 = var_a0_5;
                                    } else {
                                        *var_v1_2 = temp_a0;
                                    }
                                }
                            } else if (temp_s0_3 == 0xE) {
                                if (D_800728C8 != 0) {
                                    reallocSoundBankVoice(3);
                                    var_v1_3 = D_800728D0 + (D_800728CC * 0x44) + sMessageLog;
                                    temp_a0_2 = M2C_FIELD(var_v1_3, u8 *, 4) - 1;
                                    if ((u32) (temp_a0_2 & 0xFF) < 0x41U) {
                                        var_a0_6 = 0x5A;
block_1030:
                                        M2C_FIELD(var_v1_3, s8 *, 4) = var_a0_6;
                                    } else {
                                        M2C_FIELD(var_v1_3, u8 *, 4) = temp_a0_2;
                                    }
                                }
                            } else if (D_8007282C == 0x12) {
                                if (D_80072828 == 1) {
                                    if (D_800728B0 >= 2) {
                                        var_v1_4 = (u16) D_800728B0 - 1;
block_1034:
                                        D_800728B0 = var_v1_4;
                                        MusSetMasterVolume(2, var_v1_4 * D_800728B4);
                                    }
                                } else if ((D_80072828 == 2) && (D_800728B2 >= 2)) {
                                    var_v1_5 = (u16) D_800728B2 - 1;
block_1037:
                                    D_800728B2 = var_v1_5;
                                    MusSetMasterVolume(1, var_v1_5 * D_800728B4);
                                    reallocSoundBankVoice(3);
                                }
                            }
                        }
                        if (sStateCounter >= 2) {
                            if ((*M2C_FIELD(D_800F21B0, u16 **, 4) & 0x200) || (var_s7 != 0)) {
                                if ((D_8007282C == 8) || (D_8007282C == 0xA) || (D_8007282C == 0xB)) {
                                    reallocSoundBankVoice(3);
                                    temp_v0_19 = D_80072819 - 1;
                                    if (D_80072819 != 0) {
                                        D_80072819 = temp_v0_19;
                                        if (((temp_v0_19 & 0xFF) == 7) && (D_8006DF54 == 0)) {
                                            D_80072819 = 6;
                                        }
                                        if ((D_80072819 == 6) && (D_8006DF50 == 0)) {
                                            D_80072819 = 5;
                                        }
                                        if ((D_80072819 == 5) && (D_8006DF4C == 0)) {
                                            D_80072819 = 4;
                                        }
                                        if ((D_80072819 == 4) && (D_8006DF48 == 0)) {
                                            D_80072819 = 3;
                                        }
                                        if ((D_80072819 == 3) && (D_8006DF44 == 0)) {
                                            var_v0_9 = 2;
                                            goto block_1071;
                                        }
                                    } else {
                                        if (D_8006DF54 == 1) {
                                            var_v0_9 = 7;
                                        } else if (D_8006DF50 == 1) {
                                            var_v0_9 = 6;
                                        } else if (D_8006DF4C == 1) {
                                            var_v0_9 = 5;
                                        } else if (D_8006DF48 == 1) {
                                            var_v0_9 = 4;
                                        } else {
                                            var_v0_9 = 2;
                                            if (D_8006DF44 == 1) {
                                                var_v0_9 = 3;
                                            }
                                        }
block_1071:
                                        D_80072819 = var_v0_9;
                                    }
                                }
                            }
                            if ((*M2C_FIELD(D_800F21B0, u16 **, 4) & 0x100) || (var_fp != 0)) {
                                if ((D_8007282C == 8) || (D_8007282C == 0xA) || (D_8007282C == 0xB)) {
                                    reallocSoundBankVoice(3);
                                    temp_v0_20 = D_80072819 & 0xFF;
                                    temp_a2_3 = temp_v0_20 < 7U;
                                    if (temp_a2_3 != 0) {
                                        var_a0_9 = D_80072819;
                                        if (temp_v0_20 >= 2U) {
                                            var_a1_4 = 0;
                                            if ((D_8006DF54 == 1) && (temp_a2_3 != 0)) {
                                                var_a0_9 = 7;
                                                var_a1_4 = 1;
                                            }
                                            if ((D_8006DF50 == 1) && ((u8) D_80072819 < 6U)) {
                                                var_a0_9 = 6;
                                                var_a1_4 = 1;
                                            }
                                            if ((D_8006DF4C == 1) && ((u8) D_80072819 < 5U)) {
                                                var_a0_9 = 5;
                                                var_a1_4 = 1;
                                            }
                                            if ((D_8006DF48 == 1) && ((u8) D_80072819 < 4U)) {
                                                var_a0_9 = 4;
                                                var_a1_4 = 1;
                                            }
                                            if ((D_8006DF44 == 1) && ((u8) D_80072819 < 3U)) {
                                                var_a0_9 = 3;
                                                var_a1_4 = 1;
                                            }
                                            if (var_a1_4 == 0) {
                                                var_a0_9 = 0;
                                            }
                                        } else {
                                            var_a0_9 += 1;
                                        }
                                        D_80072819 = var_a0_9;
                                    } else {
                                        D_80072819 = 0;
                                    }
                                }
                            }
                        }
                        if (sStateCounter >= 3) {
                            if ((*M2C_FIELD(D_800F21B0, u16 **, 8) & 0x200) || (sp1C != 0)) {
                                if ((u32) (D_8007282C - 0xA) < 2U) {
                                    reallocSoundBankVoice(3);
                                    temp_v0_21 = D_8007281A - 1;
                                    if (D_8007281A != 0) {
                                        D_8007281A = temp_v0_21;
                                        if (((temp_v0_21 & 0xFF) == 7) && (D_8006DF54 == 0)) {
                                            D_8007281A = 6;
                                        }
                                        if ((D_8007281A == 6) && (D_8006DF50 == 0)) {
                                            D_8007281A = 5;
                                        }
                                        if ((D_8007281A == 5) && (D_8006DF4C == 0)) {
                                            D_8007281A = 4;
                                        }
                                        if ((D_8007281A == 4) && (D_8006DF48 == 0)) {
                                            D_8007281A = 3;
                                        }
                                        if ((D_8007281A == 3) && (D_8006DF44 == 0)) {
                                            var_v0_10 = 2;
                                            goto block_1134;
                                        }
                                    } else {
                                        if (D_8006DF54 == 1) {
                                            var_v0_10 = 7;
                                        } else if (D_8006DF50 == 1) {
                                            var_v0_10 = 6;
                                        } else if (D_8006DF4C == 1) {
                                            var_v0_10 = 5;
                                        } else if (D_8006DF48 == 1) {
                                            var_v0_10 = 4;
                                        } else {
                                            var_v0_10 = 2;
                                            if (D_8006DF44 == 1) {
                                                var_v0_10 = 3;
                                            }
                                        }
block_1134:
                                        D_8007281A = var_v0_10;
                                    }
                                }
                            }
                            if ((*M2C_FIELD(D_800F21B0, u16 **, 8) & 0x100) || (sp20 != 0)) {
                                if ((u32) (D_8007282C - 0xA) < 2U) {
                                    reallocSoundBankVoice(3);
                                    temp_v0_22 = D_8007281A & 0xFF;
                                    temp_a2_4 = temp_v0_22 < 7U;
                                    if (temp_a2_4 != 0) {
                                        var_a0_10 = D_8007281A;
                                        if (temp_v0_22 >= 2U) {
                                            var_a1_5 = 0;
                                            if ((D_8006DF54 == 1) && (temp_a2_4 != 0)) {
                                                var_a0_10 = 7;
                                                var_a1_5 = 1;
                                            }
                                            if ((D_8006DF50 == 1) && ((u8) D_8007281A < 6U)) {
                                                var_a0_10 = 6;
                                                var_a1_5 = 1;
                                            }
                                            if ((D_8006DF4C == 1) && ((u8) D_8007281A < 5U)) {
                                                var_a0_10 = 5;
                                                var_a1_5 = 1;
                                            }
                                            if ((D_8006DF48 == 1) && ((u8) D_8007281A < 4U)) {
                                                var_a0_10 = 4;
                                                var_a1_5 = 1;
                                            }
                                            if ((D_8006DF44 == 1) && ((u8) D_8007281A < 3U)) {
                                                var_a0_10 = 3;
                                                var_a1_5 = 1;
                                            }
                                            if (var_a1_5 == 0) {
                                                var_a0_10 = 0;
                                            }
                                        } else {
                                            var_a0_10 += 1;
                                        }
                                        D_8007281A = var_a0_10;
                                    } else {
                                        D_8007281A = 0;
                                    }
                                }
                            }
                        }
                        if (sStateCounter >= 4) {
                            if ((*M2C_FIELD(D_800F21B0, u16 **, 0xC) & 0x200) || (sp24 != 0)) {
                                if (D_8007282C == 0xA) {
                                    reallocSoundBankVoice(3);
                                    temp_v0_23 = D_8007281B - 1;
                                    if (D_8007281B != 0) {
                                        D_8007281B = temp_v0_23;
                                        if (((temp_v0_23 & 0xFF) == 7) && (D_8006DF54 == 0)) {
                                            D_8007281B = 6;
                                        }
                                        if ((D_8007281B == 6) && (D_8006DF50 == 0)) {
                                            D_8007281B = 5;
                                        }
                                        if ((D_8007281B == 5) && (D_8006DF4C == 0)) {
                                            D_8007281B = 4;
                                        }
                                        if ((D_8007281B == 4) && (D_8006DF48 == 0)) {
                                            D_8007281B = 3;
                                        }
                                        if ((D_8007281B == 3) && (D_8006DF44 == 0)) {
                                            var_v0_11 = 2;
                                            goto block_1195;
                                        }
                                    } else {
                                        if (D_8006DF54 == 1) {
                                            var_v0_11 = 7;
                                        } else if (D_8006DF50 == 1) {
                                            var_v0_11 = 6;
                                        } else if (D_8006DF4C == 1) {
                                            var_v0_11 = 5;
                                        } else if (D_8006DF48 == 1) {
                                            var_v0_11 = 4;
                                        } else {
                                            var_v0_11 = 2;
                                            if (D_8006DF44 == 1) {
                                                var_v0_11 = 3;
                                            }
                                        }
block_1195:
                                        D_8007281B = var_v0_11;
                                    }
                                }
                            }
                            if ((*M2C_FIELD(D_800F21B0, u16 **, 0xC) & 0x100) || (sp28 != 0)) {
                                if (D_8007282C == 0xA) {
                                    reallocSoundBankVoice(3);
                                    temp_v0_24 = D_8007281B & 0xFF;
                                    temp_a2_5 = temp_v0_24 < 7U;
                                    if (temp_a2_5 != 0) {
                                        var_a0_11 = D_8007281B;
                                        if (temp_v0_24 >= 2U) {
                                            var_a1_6 = 0;
                                            if ((D_8006DF54 == 1) && (temp_a2_5 != 0)) {
                                                var_a0_11 = 7;
                                                var_a1_6 = 1;
                                            }
                                            if ((D_8006DF50 == 1) && ((u8) D_8007281B < 6U)) {
                                                var_a0_11 = 6;
                                                var_a1_6 = 1;
                                            }
                                            if ((D_8006DF4C == 1) && ((u8) D_8007281B < 5U)) {
                                                var_a0_11 = 5;
                                                var_a1_6 = 1;
                                            }
                                            if ((D_8006DF48 == 1) && ((u8) D_8007281B < 4U)) {
                                                var_a0_11 = 4;
                                                var_a1_6 = 1;
                                            }
                                            if ((D_8006DF44 == 1) && ((u8) D_8007281B < 3U)) {
                                                var_a0_11 = 3;
                                                var_a1_6 = 1;
                                            }
                                            if (var_a1_6 == 0) {
                                                var_a0_11 = 0;
                                            }
                                        } else {
                                            var_a0_11 += 1;
                                        }
                                        D_8007281B = var_a0_11;
                                    } else {
                                        D_8007281B = 0;
                                    }
                                }
                            }
                        }
                        if ((D_80072834 != 0) && (D_8006DF60 != 1) && (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x4000)) {
                            if (D_8007283C != 0) {
                                reallocSoundBankVoice(1);
                                *(s32 *)(D_8007283C + (sNewScoreRank * 4) + sHighScoreNamesMain) = 0;
                                D_8007283C -= 1;
                            }
                        }
                        if (D_800728C8 != 0) {
                            if (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x4000) {
                                if (D_800728D0 != 0) {
                                    reallocSoundBankVoice(1);
                                    M2C_FIELD((D_800728D0 + (D_800728CC * 0x44) + sMessageLog), s8 *, 4) = 0x41;
                                    D_800728D0 = (u8) (D_800728D0 - 1);
                                }
                                goto block_1237;
                            }
                            goto block_1239;
                        }
block_1237:
                        if (!(*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x4000) || (sScrollActive != 0)) {
block_1239:
                            if (var_s3 != 0) {
                                goto block_1240;
                            }
                        } else {
block_1240:
                            if (D_8007282C != 1) {
                                if (D_8007282C == 2) {
                                    D_8007282C = 1;
                                    D_80072828 = 1;
                                    goto block_1276;
                                }
                                if (D_8007282C == 3) {
                                    if (D_800728A0 != 0) {
                                        D_8007282C = 1;
                                    } else {
                                        D_8007282C = 2;
                                    }
                                    D_80072828 = 1;
                                    loadShellAsset(0, (u32) &D_8007282C, (u32 *)2, 1U);
                                    goto block_1276;
                                }
                                if (D_8007282C != 4) {
                                    if (((u32) (D_8007282C - 5) >= 2U) && (D_8007282C != 0x13)) {
                                        if (D_8007282C == 0x14) {
                                            goto block_1253;
                                        }
                                        if (D_8007282C == 7) {
                                            if (D_80072834 == 0) {
                                                D_8007282C = 0;
                                                D_80072828 = 1;
                                                loadShellAsset(0, (u32) &D_8007282C, (u32 *)2, 1U);
                                                goto block_1261;
                                            }
                                        } else {
                                            if (D_8007282C == 8) {
                                                D_8007282C = 9;
                                                D_80072828 = 1;
                                                loadShellAsset(0, (u32) &D_8007282C, (u32 *)9, 1U);
                                                goto block_1276;
                                            }
                                            if (D_8007282C == 9) {
                                                goto block_1260;
                                            }
                                            if (D_8007282C == 0xA) {
                                                D_8007282C = 9;
                                                D_80072828 = 1;
                                                loadShellAsset(0, (u32) &D_8007282C, (u32 *)9, 1U);
                                                goto block_1276;
                                            }
                                            if (D_8007282C == 0xB) {
                                                D_8007282C = 9;
                                                D_80072828 = 1;
                                                loadShellAsset(0, (u32) &D_8007282C, (u32 *)9, 1U);
                                                goto block_1276;
                                            }
                                            if (D_8007282C == 0xC) {
                                                D_8007282C = 9;
                                                goto block_1275;
                                            }
                                            if (D_8007282C == 0xD) {
                                                D_8007282C = 9;
                                                goto block_1275;
                                            }
                                            if (D_8007282C == 0xF) {
                                                D_8007282C = 1;
                                                D_80072828 = 1;
                                                goto block_1276;
                                            }
                                            if (D_8007282C == 0x12) {
                                                D_8007282C = 4;
                                                goto block_1274;
                                            }
                                        }
                                    } else {
block_1253:
                                        setDefaultStateBlocks(D_800F9F58, D_800F9F60, D_800F9F68, D_800F9F70);
                                        D_8007282C = 4;
block_1274:
block_1275:
                                        D_80072828 = 1;
block_1276:
                                        reallocSoundBankVoice(2);
                                    }
                                } else {
                                    goto block_1260;
                                }
                            } else {
block_1260:
                                D_8007282C = 0;
                                D_80072828 = 1;
block_1261:
                                reallocSoundBankVoice(2);
                                D_8006DFB0 = 0;
                            }
                            if (D_8007282C == 0xE) {
                                if (D_800728C8 != 0) {
                                    D_800728C8 = 0;
                                    M2C_FIELD(((D_800728CC * 0x44) + sMessageLog), s8 *, 4) = 0;
                                    *(s32 *)((D_800728CC * 0x44) + sMessageLog) = 0;
                                }
                            }
                        }
                        if (!(*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x1000)) {
                            if (var_s4 == 0) {
                                goto block_1325;
                            }
                            goto block_1286;
                        }
block_1286:
                        if (D_80072834 == 0) {
                            reallocSoundBankVoice(1);
                            if (D_8007282C == 8) {
                                var_s0_3 = 0;
                                D_8006DF24 = 1;
                                D_80072800 = 1;
                                D_80072804 = 1;
                                D_8006DF3C = 1;
                                setSoundPage(D_80072824);
                                D_8007293C = 0;
                                D_800F9EB8 = D_8007292F;
                                D_800F9EB9 = (u8) D_80072933;
                                var_v0_12 = &D_800F9EB8;
loop_1289:
                                if ((*var_v0_12 != 0) || (initControllerPaks(var_s0_3) != 0)) {
                                    var_s0_3 += 1;
                                    var_v0_12 = &(&D_800F9EB8)[var_s0_3];
                                    if ((s32) var_s0_3 >= 2) {

                                    } else {
                                        goto loop_1289;
                                    }
                                } else {
                                    goto block_1299;
                                }
                                goto block_1306;
                            }
                            if (D_8007282C == 0xA) {
                                var_s0_3 = 0;
                                D_8006DF24 = 1;
                                D_80072800 = 1;
                                D_8007280C = 1;
                                D_8006DF3C = 1;
                                setSoundPage(D_80072824);
                                D_8007293C = 0;
                                D_800F9EB8 = D_8007292F;
                                D_800F9EB9 = (u8) D_80072933;
                                D_800F9EBA = (u8) D_80072937;
                                D_800F9EBB = (u8) D_8007293B;
                                var_v0_13 = &D_800F9EB8;
loop_1295:
                                if ((*var_v0_13 != 0) || (initControllerPaks(var_s0_3) != 0)) {
                                    var_s0_3 += 1;
                                    var_v0_13 = &(&D_800F9EB8)[var_s0_3];
                                    if ((s32) var_s0_3 >= 4) {

                                    } else {
                                        goto loop_1295;
                                    }
                                } else {
                                    goto block_1299;
                                }
                                goto block_1306;
                            }
                            if (D_8007282C == 0xB) {
                                var_s0_3 = 0;
                                D_8006DF24 = 1;
                                D_80072800 = 1;
                                D_8007280C = 1;
                                D_80072808 = 1;
                                D_8006DF3C = 1;
                                setSoundPage(D_80072824);
                                D_8007293C = 0;
                                D_800F9EB8 = D_8007292F;
                                D_800F9EB9 = (u8) D_80072933;
                                D_800F9EBA = (u8) D_80072937;
                                var_v0_14 = &D_800F9EB8;
loop_1302:
                                if ((*var_v0_14 != 0) || (initControllerPaks(var_s0_3) != 0)) {
                                    var_s0_3 += 1;
                                    var_v0_14 = &(&D_800F9EB8)[var_s0_3];
                                    if ((s32) var_s0_3 < 3) {
                                        goto loop_1302;
                                    }
                                } else {
block_1299:
                                    loadShellAsset(0);
                                    D_80072924 = 1;
                                    D_80072928 = 0;
                                    D_8007293C = var_s0_3;
                                }
block_1306:
                                if (D_80072924 == 0) {
                                    D_8006DF14 = 2;
                                }
                            } else if ((sScrollActive != 1) || (D_800728C0 != 0)) {
                                if (D_800728AC != 0) {
                                    D_800728AC = 0;
                                    goto block_1340;
                                }
                                if ((D_8007282C == 0xE) && (D_800728C8 != 0)) {
                                    temp_v0_25 = initPakDevices(1);
                                    if (temp_v0_25 == 0) {
                                        D_80072974 = 1;
                                        sSaveBadCount = 0;
                                        var_v1_7 = sMessageLog;
                                        D_800728C8 = 0;
                                        goto block_1356;
                                    }
                                    if (temp_v0_25 == 1) {
                                        D_80072954 = temp_v0_25;
                                        sSaveBadCount = 0;
                                        sSaveBadFlag = 0;
                                        var_v1_7 = sMessageLog;
                                        D_800728C8 = 0;
                                        goto block_1356;
                                    }
                                    if (temp_v0_25 == 2) {
                                        sSaveBadFlag = 1;
                                        sSaveBadCount = 0;
                                        var_v1_7 = sMessageLog;
                                        D_800728C8 = 0;
                                        goto block_1356;
                                    }
                                    if (temp_v0_25 == 3) {
                                        if (checkPakSpaceForSave(1) == 0) {
                                            var_v1_7 = sMessageLog;
                                            D_800728C8 = 0;
                                            goto block_1356;
                                        }
                                        D_800728C8 = 0;
                                        M2C_FIELD((D_800728D0 + ((D_800728CC * 0x44) + 1) + sMessageLog), s8 *, 4) = 0;
                                        *(s32 *)((D_800728CC * 0x44) + sMessageLog) = 1;
                                        if (saveGameNewPak(sMessageLog, &D_800728D0, &D_800728CC) == 0) {
                                            D_800728D4 = 1;
                                        }
                                    }
                                } else {
                                    goto block_1325;
                                }
                            } else {
                                goto block_1332;
                            }
                        } else {
block_1325:
                            if (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x8000) {
                                if (sScrollActive == 1) {
                                    if (D_800728C0 != 0) {
                                        goto block_1328;
                                    }
                                    goto block_1333;
                                }
                                goto block_1329;
                            }
block_1328:
block_1329:
                            if (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x4000) {
                                if ((sScrollActive == 1) && (D_800728C0 == 0)) {
block_1332:
block_1333:
                                    D_8006DF14 = 2;
                                    sScrollActive = 0;
                                    return;
                                }
                                goto block_1335;
                            }
block_1335:
                            if (!(*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x8000) || (D_800728AC != 1)) {
                                if (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x4000) {
                                    if (D_800728AC == 1) {
                                        goto block_1339;
                                    }
                                    goto block_1342;
                                }
block_1342:
                                if ((D_800728C8 != 0) && (*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x8000)) {
                                    if ((u8) D_800728D0 < 8U) {
                                        reallocSoundBankVoice(1);
                                        temp_v0_26 = D_800728D0 + 1;
                                        D_800728D0 = temp_v0_26;
                                        if ((temp_v0_26 & 0xFF) == 8) {
                                            temp_v0_27 = initPakDevices(1);
                                            if (temp_v0_27 == 0) {
                                                D_80072974 = 1;
                                                sSaveBadCount = 0;
                                                goto block_1355;
                                            }
                                            if (temp_v0_27 == 1) {
                                                D_80072954 = temp_v0_27;
                                                sSaveBadCount = 0;
                                                sSaveBadFlag = 0;
                                                goto block_1355;
                                            }
                                            if (temp_v0_27 == 2) {
                                                sSaveBadFlag = 1;
                                                sSaveBadCount = 0;
                                                goto block_1355;
                                            }
                                            if (temp_v0_27 == 3) {
                                                if (checkPakSpaceForSave(1) == 0) {
block_1355:
                                                    var_v1_7 = sMessageLog;
                                                    D_800728C8 = 0;
block_1356:
                                                    M2C_FIELD(((D_800728CC * 0x44) + var_v1_7), s8 *, 4) = 0;
                                                    return;
                                                }
                                                D_800728C8 = 0;
                                                M2C_FIELD((D_800728D0 + ((D_800728CC * 0x44) + 1) + sMessageLog), s8 *, 4) = 0;
                                                *(s32 *)((D_800728CC * 0x44) + sMessageLog) = 1;
                                                if (saveGameNewPak(sMessageLog, &D_800728CC) == 0) {
                                                    D_800728D4 = 1;
                                                }
                                            }
                                        } else {
                                            M2C_FIELD((D_800728D0 + (D_800728CC * 0x44) + sMessageLog), s8 *, 4) = 0x41;
                                        }
                                    }
                                } else if (D_80072834 != 0) {
                                    temp_v1_25 = *M2C_FIELD(D_800F21B0, u16 **, 0);
                                    if (temp_v1_25 & 0x8000) {
                                        if ((u8) D_8007283C < 4U) {
                                            reallocSoundBankVoice(1);
                                            if (D_8006DF60 == 1) {
                                                *(s32 *)(D_8007283C + ((sNewScoreRank * 4) + 1) + sHighScoreNamesAlt) = 0x41;
                                                temp_v0_28 = D_8007283C + 1;
                                                D_8007283C = temp_v0_28;
                                                if ((temp_v0_28 & 0xFF) == 3) {
                                                    osViBlack(1);
                                                    D_80071F88 = 0x64;
                                                    D_80072834 = 0;
                                                    M2C_FIELD(((sNewScoreRank * 4) + sHighScoreNamesAlt), s8 *, 3) = 0;
                                                    D_8007282C = 7;
                                                    D_80072828 = 0;
                                                }
                                            } else {
                                                *(s32 *)(D_8007283C + ((sNewScoreRank * 4) + 1) + sHighScoreNamesMain) = 0x41;
                                                temp_v0_29 = D_8007283C + 1;
                                                D_8007283C = temp_v0_29;
                                                if ((temp_v0_29 & 0xFF) == 3) {
                                                    D_80072834 = 0;
                                                    M2C_FIELD(((sNewScoreRank * 4) + sHighScoreNamesMain), s8 *, 3) = 0;
                                                    D_8007282C = 7;
                                                    D_80072828 = 1;
                                                }
                                            }
                                        }
                                    } else if (!(temp_v1_25 & 0x1000) && (var_s4 == 0)) {
                                        goto block_1370;
                                    }
                                } else {
block_1370:
                                    if (((*M2C_FIELD(D_800F21B0, u16 **, 0) & 0x9000) || (var_s4 != 0) || (var_s5 != 0)) && ((D_80072834 == 0) || (D_8006DF60 == 0))) {
                                        if (D_800728D4 == 0) {
                                            reallocSoundBankVoice(1);
                                        }
                                        temp_s1 = D_8007282C;
                                        if (temp_s1 == 0) {
                                            switch (D_80072828) { /* switch 1 */
                                            case 1: /* switch 1 */
                                                D_8007282C = 1;
                                                D_80072828 = 1;
                                                return;
                                            case 2: /* switch 1 */
                                                var_v0_15 = 9;
                                                goto block_1604;
                                            case 3: /* switch 1 */
                                                goto block_1603;
                                            case 4: /* switch 1 */
                                                D_8007282C = 7;
                                                D_80072828 = 1;
                                                loadShellAsset(2);
                                                return;
                                            case 5: /* switch 1 */
                                                func_8002F068();
                                                return;
                                            case 6: /* switch 1 */
                                                func_8002EFE8();
                                                return;
                                            }
                                        } else if (temp_s1 == 1) {
                                            temp_s1_2 = D_80072828;
                                            D_800728A4 = 0;
                                            if (temp_s1_2 != 2) {
                                                if ((s32) temp_s1_2 >= 3) {
                                                    if (temp_s1_2 != 3) {
                                                        if (temp_s1_2 != 4) {
                                                            return;
                                                        }
                                                        if (D_800728A0 != 0) {
                                                            D_8007282C = 0;
                                                            D_80072828 = 1;
                                                            goto block_1531;
                                                        }
                                                    } else {
                                                        if (D_800728A0 != 0) {
                                                            D_800728A4 = 1;
                                                            D_80072828 = 1;
                                                            D_8007282C = temp_s1_2;
                                                            loadShellAsset(1, (u32) &D_800728A4);
                                                            D_80072814 = 0;
                                                            goto block_1430;
                                                        }
                                                        D_8007282C = 0;
                                                        D_80072828 = 1;
                                                        goto block_1531;
                                                    }
                                                } else if (temp_s1_2 == 1) {
                                                    D_8007282C = 2;
                                                    D_80072828 = 1;
                                                }
                                            } else {
                                                temp_v0_30 = initPakDevices(1, &D_800728A4);
                                                if (temp_v0_30 == 0) {
                                                    D_80072974 = 1;
                                                    goto block_1487;
                                                }
                                                if (temp_v0_30 == 1) {
                                                    D_80072954 = temp_v0_30;
block_1404:
                                                    sSaveBadFlag = 0;
                                                    return;
                                                }
                                                if (temp_v0_30 == temp_s1_2) {
                                                    D_80072954 = 0;
                                                    sSaveBadFlag = 1;
                                                    return;
                                                }
                                                if (temp_v0_30 == 3) {
                                                    if (func_80013880() != 0) {
                                                        if (loadSaveBlockFromPak() == 0) {
                                                            D_8007282C = 0xF;
                                                            D_80072828 = 1;
                                                        }
                                                    } else {
                                                        sSaveBadCount = 0;
                                                        D_80072978 = 1;
                                                    }
                                                }
                                            }
                                        } else {
                                            if (temp_s1 == 2) {
                                                temp_v1_26 = D_80072828;
                                                if (temp_v1_26 != 2) {
                                                    if ((s32) temp_v1_26 >= 3) {
                                                        if (temp_v1_26 != 3) {
                                                            if (temp_v1_26 != 4) {
                                                                return;
                                                            }
                                                            D_80072818 = 0;
                                                            D_8007282C = 1;
                                                            D_80072828 = 1;
                                                            D_80072819 = 0;
                                                            goto block_1626;
                                                        }
                                                        D_80072828 = 1;
                                                        D_8007282C = temp_v1_26;
                                                        loadShellAsset(1, (u32) &D_80072828);
                                                        D_80072814 = 2;
                                                        goto block_1430;
                                                    }
                                                    if (temp_v1_26 != 1) {
                                                        return;
                                                    }
                                                    D_80072828 = 1;
                                                    D_8007282C = 3;
                                                    loadShellAsset(1, (u32) &D_80072828);
                                                    D_80072814 = 0;
                                                    goto block_1430;
                                                }
                                                D_80072828 = 1;
                                                D_8007282C = 3;
                                                loadShellAsset(1, (u32) &D_80072828);
                                                D_80072814 = 1;
block_1430:
                                                D_80072818 = 0;
                                                D_80072819 = 0;
                                                func_80010F9C();
                                                return;
                                            }
                                            if (temp_s1 == 3) {
                                                if (D_80072828 != 1) {
                                                    if (D_80072828 != 2) {
                                                        return;
                                                    }
                                                    if (D_800728A0 != 0) {
                                                        D_8007282C = 1;
                                                    } else {
                                                        D_8007282C = 2;
                                                    }
                                                    D_80072828 = 1;
                                                    loadShellAsset(0);
                                                    goto block_1626;
                                                }
                                                D_8006DF3C = 1;
                                                D_8006DF24 = 1;
                                                sScrollActive = 1;
                                                D_8007282C = 0;
                                                D_80072828 = 1;
                                                loadShellAsset(0);
                                                sTextX = D_800041D0;
                                                sScrollOffset = D_800041D4;
                                                temp_v0_31 = initPakDevices(1);
                                                if (temp_v0_31 != 0) {
                                                    if (temp_v0_31 == 1) {
                                                        D_80072954 = temp_v0_31;
                                                        goto block_1441;
                                                    }
                                                    if (temp_v0_31 == 2) {
                                                        sSaveBadFlag = 1;
block_1441:
                                                        sSaveBadCount = 0;
                                                        goto block_1445;
                                                    }
                                                    if (temp_v0_31 == temp_s1) {
                                                        var_v0_16 = &D_8007292C;
                                                        if (D_800728A4 == 0) {
                                                            checkPakSpaceForSave(1);
block_1445:
                                                            goto block_1446;
                                                        }
                                                    } else {
                                                        goto block_1446;
                                                    }
                                                } else {
block_1446:
                                                    var_v0_16 = &D_8007292C;
                                                }
                                                D_800F9EB8 = M2C_FIELD(var_v0_16, u8 *, 3);
                                                if (D_8007292C == 0) {
                                                    initPakDevices(0);
                                                    if (D_800F10F8 == 0) {
                                                        D_8007293C = 0;
                                                        D_80072924 = 1;
                                                        goto block_1611;
                                                    }
                                                } else {
block_1451:
                                                    if (D_800728A4 != 0) {
                                                        D_8006DF14 = 2;
                                                        sScrollActive = 0;
                                                    }
                                                }
                                            } else if (temp_s1 == 4) {
                                                if (D_80072828 != 2) {
                                                    if ((s32) D_80072828 < 3) {
                                                        if (D_80072828 != 1) {
                                                            return;
                                                        }
                                                        temp_v0_32 = initPakDevices(1);
                                                        if (temp_v0_32 == 0) {
                                                            D_80072940 = 1;
                                                            D_80072944 = 0;
                                                            return;
                                                        }
                                                        if (temp_v0_32 == 1) {
                                                            D_80072954 = temp_v0_32;
                                                            goto block_1487;
                                                        }
                                                        if (temp_v0_32 == 2) {
                                                            sSaveBadFlag = 1;
                                                            goto block_1487;
                                                        }
                                                        if (temp_v0_32 == 3) {
                                                            if (checkSaveFile() != 0) {
                                                                D_800728C4 = 0;
                                                                D_8007296C = 1;
block_1474:
                                                                D_80072970 = 0;
                                                                return;
                                                            }
                                                            D_800728C4 = 1;
                                                            D_80072828 = temp_v0_32;
                                                        }
                                                    } else {
                                                        if (D_80072828 != 3) {
                                                            if (D_80072828 != 4) {
                                                                return;
                                                            }
                                                            D_80072818 = 0;
                                                            D_8007282C = 0;
                                                            D_80072828 = 1;
                                                            D_80072819 = 0;
                                                            goto block_1626;
                                                        }
                                                        D_8007282C = 0x12;
                                                        D_80072828 = 1;
                                                    }
                                                } else {
                                                    D_800727F0 = 1;
                                                    temp_v0_33 = initPakDevices(1);
                                                    if (temp_v0_33 == 0) {
                                                        D_80072974 = 1;
                                                        goto block_1487;
                                                    }
                                                    if (temp_v0_33 == 1) {
                                                        D_80072954 = temp_v0_33;
                                                        goto block_1487;
                                                    }
                                                    if (temp_v0_33 == 2) {
                                                        sSaveBadFlag = 1;
                                                        goto block_1487;
                                                    }
                                                    if (temp_v0_33 == 3) {
                                                        if (checkSaveFile() != 0) {
                                                            if (loadGameFromPak() != 0) {
                                                                D_80072968 = 1;
                                                            }
                                                        } else {
                                                            D_8007297C = 1;
block_1487:
                                                            sSaveBadCount = 0;
                                                        }
                                                    }
                                                }
                                            } else {
                                                if (temp_s1 == 5) {
                                                    if (D_80072828 != 9) {
                                                        if (D_80072828 != 0xA) {
                                                            return;
                                                        }
                                                        setDefaultStateBlocks(D_800F9F58, D_800F9F60, D_800F9F68, D_800F9F70);
                                                        D_8007282C = 4;
                                                        D_80072828 = 1;
                                                        goto block_1626;
                                                    }
                                                    func_80011AC0(D_800F9F58);
                                                    return;
                                                }
                                                if (temp_s1 == 6) {
                                                    if (D_80072828 != 9) {
                                                        if (D_80072828 != 0xA) {
                                                            return;
                                                        }
                                                        setDefaultStateBlocks(D_800F9F58, D_800F9F60, D_800F9F68, D_800F9F70);
                                                        D_8007282C = 4;
                                                        D_80072828 = 1;
                                                        goto block_1626;
                                                    }
                                                    func_80011B00(D_800F9F60);
                                                    return;
                                                }
                                                if (temp_s1 == 0x13) {
                                                    if (D_80072828 != 9) {
                                                        if (D_80072828 != 0xA) {
                                                            return;
                                                        }
                                                        setDefaultStateBlocks(D_800F9F58, D_800F9F60, D_800F9F68, D_800F9F70);
                                                        D_8007282C = 4;
                                                        D_80072828 = 1;
                                                        goto block_1626;
                                                    }
                                                    func_80011B40(D_800F9F68);
                                                    return;
                                                }
                                                if (temp_s1 == 0x14) {
                                                    if (D_80072828 != 9) {
                                                        if (D_80072828 != 0xA) {
                                                            return;
                                                        }
                                                        setDefaultStateBlocks(D_800F9F58, D_800F9F60, D_800F9F68, D_800F9F70);
                                                        D_8007282C = 4;
                                                        D_80072828 = 1;
                                                        goto block_1626;
                                                    }
                                                    func_80011B80(D_800F9F70);
                                                    return;
                                                }
                                                if (temp_s1 == 7) {
                                                    if (D_80072828 == 1) {
                                                        D_8007282C = 0;
                                                        D_80072828 = 1;
                                                        loadShellAsset(0);
                                                        reallocSoundBankVoice(2);
                                                        D_8006DFB0 = 0;
block_1517:
                                                        func_80013168();
                                                        requestSlotLoad(0x11);
                                                    }
                                                } else if (D_8007282C == 8) {
                                                    if (D_80072828 == 4) {
                                                        D_8007282C = 9;
                                                        D_80072828 = 1;
                                                        loadShellAsset(0, 9U, (u32 *)5);
                                                        goto block_1626;
                                                    }
                                                } else {
                                                    if (D_8007282C == 9) {
                                                        if (D_80072828 != 2) {
                                                            if ((s32) D_80072828 < 3) {
                                                                if (D_80072828 != 1) {
                                                                    return;
                                                                }
                                                                D_8007282C = 0xC;
                                                                D_80072828 = D_80072828;
                                                                sSoundOverrideMode = 0;
                                                                return;
                                                            }
                                                            if (D_80072828 != 3) {
                                                                return;
                                                            }
                                                            D_8007282C = 0;
                                                            D_80072828 = 1;
block_1531:
                                                            reallocSoundBankVoice(2);
                                                            D_8006DFB0 = 0;
                                                            return;
                                                        }
                                                        D_8007282C = 0xD;
                                                        D_80072828 = 1;
                                                        sSoundOverrideMode = 0;
                                                        return;
                                                    }
                                                    if (D_8007282C == 0xA) {
                                                        if (D_80072828 == 6) {
                                                            D_8007282C = 9;
                                                            D_80072828 = 1;
                                                            loadShellAsset(0, 9U, (u32 *)5, 0xBU);
                                                            goto block_1626;
                                                        }
                                                    } else if (D_8007282C == 0xB) {
                                                        if (D_80072828 == 5) {
                                                            D_8007282C = 9;
                                                            D_80072828 = 1;
                                                            loadShellAsset(0, 9U, (u32 *)5, 0xBU);
                                                            goto block_1626;
                                                        }
                                                    } else {
                                                        if ((u32) (D_8007282C - 0xC) < 2U) {
                                                            temp_s0_4 = D_80072828;
                                                            if (temp_s0_4 != 2) {
                                                                if ((s32) temp_s0_4 < 3) {
                                                                    if (temp_s0_4 != 1) {
                                                                        return;
                                                                    }
                                                                    if (D_8007282C == 0xD) {
                                                                        sSoundOverrideMode = temp_s0_4;
                                                                    }
                                                                    D_8007282C = 8;
                                                                    D_80072828 = 3;
                                                                    loadShellAsset(1, 9U, &D_80072828, 0xBU);
                                                                    D_80072824 = temp_s0_4;
                                                                    func_80010F9C();
                                                                    D_80072818 = 0;
                                                                    D_80072819 = 0;
                                                                    return;
                                                                }
                                                                if (temp_s0_4 != 3) {
                                                                    if (temp_s0_4 != 4) {
                                                                        return;
                                                                    }
                                                                    D_8007282C = 9;
                                                                    D_80072828 = 1;
                                                                    goto block_1626;
                                                                }
                                                                if (D_8007282C == 0xD) {
                                                                    sSoundOverrideMode = 1;
                                                                }
                                                                D_8007282C = 0xA;
                                                                D_80072828 = 5;
                                                                loadShellAsset(1, 9U, &D_80072828, 0xBU);
                                                                D_80072824 = 1;
                                                                func_80010F9C();
                                                                D_80072818 = 0;
                                                                D_80072819 = 0;
                                                                D_8007281A = 0;
                                                                D_8007281B = 0;
                                                                return;
                                                            }
                                                            if (D_8007282C == 0xD) {
                                                                sSoundOverrideMode = 1;
                                                            }
                                                            D_8007282C = 0xB;
                                                            D_80072828 = 4;
                                                            loadShellAsset(1, 9U, &D_80072828, 0xBU);
                                                            D_80072824 = 1;
                                                            func_80010F9C();
                                                            D_80072818 = 0;
                                                            D_80072819 = 0;
                                                            D_8007281A = 0;
                                                            return;
                                                        }
                                                        if (D_8007282C == 0xE) {
                                                            switch (D_80072828) { /* switch 2 */
                                                            case 1: /* switch 2 */
                                                                func_800136D0(D_800F9F10, 9, &D_80072828, 0xB);
                                                                func_80013410(D_800F9F10, 0);
                                                                return;
                                                            case 2: /* switch 2 */
                                                                func_800136D0(D_800F9F10, 9, &D_80072828, 0xB);
                                                                func_80013410(D_800F9F10, 1);
                                                                return;
                                                            case 3: /* switch 2 */
                                                                func_800136D0(D_800F9F10, 9, &D_80072828, 0xB);
                                                                func_80013410(D_800F9F10, 2);
                                                                return;
                                                            case 4: /* switch 2 */
                                                                func_800136D0(D_800F9F10, 9, &D_80072828, 0xB);
                                                                func_80013410(D_800F9F10, 3);
                                                                return;
                                                            case 5: /* switch 2 */
                                                                func_800136D0(D_800F9F10, 9, &D_80072828, 0xB);
                                                                func_80013410(D_800F9F10, 4);
                                                                return;
                                                            case 6: /* switch 2 */
                                                                func_800136D0(D_800F9F10, 9, &D_80072828, 0xB);
                                                                func_80013410(D_800F9F10, 5);
                                                                return;
                                                            case 7: /* switch 2 */
                                                                func_800136D0(D_800F9F10, 9, &D_80072828, 0xB);
                                                                func_80013410(D_800F9F10, 6);
                                                                return;
                                                            case 8: /* switch 2 */
                                                                func_800136D0(D_800F9F10, 9, &D_80072828, 0xB);
                                                                func_80013410(D_800F9F10, 7);
                                                                return;
                                                            case 9: /* switch 2 */
                                                                if (D_800728D4 == 0) {
                                                                    D_800728C0 = 0;
                                                                }
                                                                goto block_1608;
                                                            }
                                                        } else if (D_8007282C == 0xF) {
                                                            switch (D_80072828) { /* switch 3 */
                                                            case 1: /* switch 3 */
                                                                var_a1_7 = 0;
block_1580:
                                                                if (func_800135A0(D_800F9EC8, var_a1_7, &D_80072828, 0xB) != 0) {
                                                                    initControllerState();
                                                                    return;
                                                                }
                                                                break;
                                                            case 2: /* switch 3 */
                                                                var_a1_7 = 1;
                                                                goto block_1580;
                                                            case 3: /* switch 3 */
                                                                var_a1_7 = 2;
                                                                goto block_1580;
                                                            case 4: /* switch 3 */
                                                                var_a1_7 = 3;
                                                                goto block_1580;
                                                            case 5: /* switch 3 */
                                                                var_a1_7 = 4;
                                                                goto block_1580;
                                                            case 6: /* switch 3 */
                                                                var_a1_7 = 5;
                                                                goto block_1580;
                                                            case 7: /* switch 3 */
                                                                var_a1_7 = 6;
                                                                goto block_1580;
                                                            case 8: /* switch 3 */
                                                                var_a1_7 = 7;
                                                                goto block_1580;
                                                            case 9: /* switch 3 */
                                                                D_8007282C = 1;
                                                                D_80072828 = 1;
                                                                goto block_1626;
                                                            }
                                                        } else if (D_8007282C == 0x10) {
                                                            temp_s1_3 = D_80072828;
                                                            if (temp_s1_3 != 3) {
                                                                if (temp_s1_3 != 4) {
                                                                    return;
                                                                }
                                                                if (D_800728C0 != 0) {
                                                                    D_800728C0 = 0;
                                                                    D_800728C4 = 0;
block_1608:
                                                                    D_800F9EB8 = D_8007292F;
                                                                    if (D_8007292C == 0) {
                                                                        initPakDevices(0, (u32 *)9, &D_80072828, 0xB);
                                                                        if (D_800F10F8 == 0) {
                                                                            D_80072924 = 1;
block_1611:
                                                                            D_80072928 = 0;
                                                                        }
                                                                    }
                                                                } else {
                                                                    D_800728C4 = 0;
                                                                    D_8007282C = temp_s1_3;
                                                                    D_80072828 = 1;
                                                                    if ((sPakFileLimitHit == 1) || (sPakOutOfSpace == 1)) {
                                                                        sPakFileLimitHit = 0;
                                                                        sPakOutOfSpace = 0;
                                                                    }
                                                                }
                                                            } else {
                                                                if (D_800728C0 != 0) {
                                                                    if (saveSaveBlockToPak(6, 9, &D_80072828, 0xB) != 0) {
                                                                        drawBackgroundTiles(0, 1);
                                                                    }
                                                                    D_800728C4 = 0;
                                                                    D_80072828 = 1;
                                                                    return;
                                                                }
                                                                temp_v0_34 = initPakDevices(1, (u32 *)9, &D_80072828, 0xB);
                                                                if (temp_v0_34 == 0) {
                                                                    D_80072974 = 1;
                                                                    sSaveBadCount = 0;
                                                                } else if (temp_v0_34 == 1) {
                                                                    D_80072954 = temp_v0_34;
                                                                    sSaveBadFlag = 0;
                                                                } else if (temp_v0_34 == 2) {
                                                                    D_80072954 = 0;
                                                                    sSaveBadFlag = 1;
                                                                } else if (temp_v0_34 == temp_s1_3) {
                                                                    if (saveGameToPak() != 0) {
                                                                        drawBackgroundTiles(0, 1);
                                                                    } else {
                                                                        saveGameExistingPak(0);
                                                                    }
                                                                }
                                                                D_800728C4 = 0;
block_1603:
                                                                var_v0_15 = 4;
block_1604:
                                                                D_8007282C = var_v0_15;
block_1605:
                                                                D_80072828 = 1;
                                                            }
                                                        } else {
                                                            if (D_8007282C == 0x11) {
                                                                if (D_80072828 != 0) {
                                                                    if (D_80072828 != 1) {
                                                                        return;
                                                                    }
                                                                    func_8002F00C(6, 9, &D_80072828, 0xB);
                                                                    return;
                                                                }
                                                                D_8006DF14 = 2;
                                                                D_8006DF24 = 1;
                                                                return;
                                                            }
                                                            if ((D_8007282C == 0x12) && ((s32) D_80072828 > 0) && ((s32) D_80072828 >= 3) && (D_80072828 == 3)) {
                                                                D_8007282C = 4;
                                                                D_80072828 = 1;
block_1626:
                                                                reallocSoundBankVoice(2);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
block_1339:
                                D_800728AC = 0;
block_1340:
                                loadShellAsset(0);
                            }
                        }
                    }
                }
            }
        }
    } else {
    }
}
