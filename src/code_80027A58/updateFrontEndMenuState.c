#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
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

void MusSetMasterVolume(s32, s32); /* matched callee */
s32 checkPakSpaceForSave(s32); /* matched callee */
s32 checkSaveFile(void); /* matched callee */
void drawBackgroundTiles(s32, s32); /* matched callee */
void queueSlotAction(void); /* matched callee */
s32 initControllerPaks(s32); /* matched callee */
void initControllerState(void); /* matched callee */
s32 initPakDevices(s32); /* matched callee */
void initSecondSlotIndexTable(void *); /* matched callee */
void initShellScreen(void); /* matched callee */
void initSlotIndexTable(void *); /* matched callee */
void initSystemDefaults(); /* matched callee */
s32 loadGameFromPak(void); /* matched callee */
s32 loadSaveBlockFromPak(void); /* matched callee */
void loadShellAsset(s32); /* matched callee */
void osViBlack(s32); /* matched callee */
s32 pakRepairFailed(s32 *); /* matched callee */
void reallocSoundBankVoice(s16); /* matched callee */
s32 writeMessageLogEntry(s32 *, s32);          /* extern */
s32 takeMessageLogEntry(s32 *, s32); /* extern */
s32 startMessageLogEntry();                            /* extern */
s32 packSessionState(s32 *); /* extern */
s32 findAndLoadSaveFile();                                /* extern */
s32 osPfsDeleteFile(s32 *, u16, s32, void *, void *); /* extern */
s32 recordHighScoreEntry(s32);        /* extern */
s32 requestSlotLoad(s32);                   /* extern */
s32 resetAudioVoice();                          /* extern */
s32 resetDefaultStateBlock(s32 *);          /* extern */
s32 resetDefaultStateBlockAlt(s32 *);       /* extern */
s32 resetMenuToScreen17();                      /* extern */
s32 saveGameExistingPak();               /* extern */
s32 saveGameNewPak();        /* extern */
s32 saveGameToPak();                                /* extern */
s32 saveSaveBlockToPak(void); /* extern */
s32 setDefaultStateBlocks(s32 *, s32 *, s32 *, s32 *); /* extern */
s32 setSoundPage(u32);                          /* extern */
s32 unloadSlotAssets();                         /* extern */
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
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern s32 sSavedSetupValue;
extern u8 sSavedLevelIndex;
extern u8 D_80072819;
extern u8 D_8007281A;
extern u8 D_8007281B;
extern u32 D_80072824;
extern s32 D_80072830;
extern u8 D_8007283C;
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
extern s32 D_800728A4;
extern s32 D_800728AC;
extern s16 D_800728B0;
extern s16 D_800728B2;
extern s16 D_800728B4;
extern s32 D_800728B8;
extern s32 D_800728C0;
extern u32 D_800728C4;
extern s32 D_800728C8;
extern s32 sMessageLogIndex;
extern u8 D_800728D0;
extern s32 D_800728D4;
extern s32 D_800728DC;
extern s32 D_800728E0;
extern u32 D_80072924;
extern s32 D_80072928;
extern s32 D_8007292C;
extern u8 D_8007292F;
extern s32 D_80072930;
extern u8 D_80072933;
extern s32 D_80072934;
extern u8 D_80072937;
extern s32 D_80072938;
extern u8 D_8007293B;
extern u32 D_8007293C;
extern s32 D_80072940;
extern s32 D_80072944;
extern u32 D_80072950;
extern s32 D_80072954;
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
extern s32 D_80072994;
extern s32 D_80072998;
extern s32 D_8007299C;
extern s32 D_800729A0;
extern u32 D_800729A4;
extern s32 D_800729A8;
extern s32 D_800F0F18;
extern u16 **D_800F21B0;
typedef struct { s32 x0; s32 x4; u16 x8; u8 xA[4]; u8 xE[18]; } PakEnt;
extern PakEnt D_800F9CB8[];
extern u8 D_800F9EB8[];
extern s32 D_800F9EC8;
extern s32 D_800F9F10;
extern s32 D_800F9F58;
extern s32 D_800F9F60;
extern s32 D_800F9F68;
extern s32 D_800F9F70;
extern u32 gHighScoreInserted;
extern s32 playerScores;
extern s32 sEntryHold;
extern u8 sHighScoreNamesAlt[];
extern u8 sHighScoreNamesMain[];
extern s32 sMenuScreen;
extern s32 sMenuSelection;
extern u8 sMessageLog[];
extern s32 sNewScoreRank;
extern s32 sPadConnected;
extern s32 sPakFileLimitHit;
extern s32 sPakOutOfSpace;
extern s32 sPfsPaks;
extern u8 sRumbleReady;
extern u32 sSaveBadCount;
extern u32 sSaveBadFlag;
extern s32 sScrollActive;
extern f32 sScrollOffset;
extern s32 sSlotLocked;
extern u32 sSoundOverrideMode;
extern s32 sStateCounter;
extern f32 sTextX;

#define LEVEL_DEC(x) \
    if ((x) != 0) { \
        (x)--; \
        if (((x) == 7) && (D_8006DF54 == 0)) { (x) = 6; } \
        if (((x) == 6) && (D_8006DF50 == 0)) { (x) = 5; } \
        if (((x) == 5) && (D_8006DF4C == 0)) { (x) = 4; } \
        if (((x) == 4) && (D_8006DF48 == 0)) { (x) = 3; } \
        if (((x) == 3) && (D_8006DF44 == 0)) { (x) = 2; } \
    } else if (D_8006DF54 == 1) { (x) = 7; } \
    else if (D_8006DF50 == 1) { (x) = 6; } \
    else if (D_8006DF4C == 1) { (x) = 5; } \
    else if (D_8006DF48 == 1) { (x) = 4; } \
    else if (D_8006DF44 == 1) { (x) = 3; } \
    else { (x) = 2; }

#define LEVEL_INC(x) \
    if ((x) < 7) { \
        u8 n_ = (x); \
        if ((x) >= 2) { \
            s32 f_ = 0; \
            if ((D_8006DF54 == 1) && ((x) < 7)) { n_ = 7; f_ = 1; } \
            if ((D_8006DF50 == 1) && ((x) < 6)) { n_ = 6; f_ = 1; } \
            if ((D_8006DF4C == 1) && ((x) < 5)) { n_ = 5; f_ = 1; } \
            if ((D_8006DF48 == 1) && ((x) < 4)) { n_ = 4; f_ = 1; } \
            if ((D_8006DF44 == 1) && ((x) < 3)) { n_ = 3; f_ = 1; } \
            if (f_ == 0) { n_ = 0; } \
        } else { \
            n_ += 1; \
        } \
        (x) = n_; \
    } else { \
        (x) = 0; \
    }

#define TABLE_DEC(t) { \
    u8 *p_ = (s8) ((*(u8 *)((s8 *)&sMenuSelection + 3)) - 1) + (u8 *) &t; \
    s8 v_ = *p_; v_--; \
    if (v_ == 4) { v_--; } \
    if (v_ < 0) { v_ = 0xD; } \
    *p_ = v_; }

#define TABLE_DEC_AT(t) { \
    idx_ = *(u8 *)((s8 *)&sMenuSelection + 3); tbl_ = (u8 *) &t; \
    dec_tail: { u8 *p_ = (s8) (idx_ - 1) + tbl_; \
    s8 v_ = *p_; v_--; \
    if (v_ == 4) { v_--; } \
    if (v_ < 0) { v_ = 0xD; } \
    *p_ = v_; } }
#define TABLE_DEC_GO(t) { idx_ = *(u8 *)((s8 *)&sMenuSelection + 3); tbl_ = (u8 *) &t; goto dec_tail; }
#define TABLE_INC(t) { \
    u8 *p_ = (s8) ((*(u8 *)((s8 *)&sMenuSelection + 3)) - 1) + (u8 *) &t; \
    vv_ = *p_; vv_++; if (vv_ == 4) { vv_++; } if (vv_ >= 0xE) { vv_ = 0; } *p_ = vv_; }
typedef struct { s32 m0; s8 name[0x40]; } MsgRow;
struct __rows_sMessageLog_44 { struct { s32 m0; s8 m4; char p5[0x3f]; } e[1]; };
struct __rows_sHighScoreNamesAlt_4 { struct { char p0[0x3]; s8 m3; } e[1]; };
struct __rows_sHighScoreNamesMain_4 { struct { char p0[0x3]; s8 m3; } e[1]; };
/* Per-frame front-end menu handler: reads controller 1 input and moves between menu screens, save/load slots and pak prompts. */ void updateFrontEndMenuState(void) {
    s32 one_;
    s8 vv_;
    s32 sp18;
    u8 *tbl_;
    u8 idx_;
    s32 var_s7;
    s32 var_fp;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 *var_a0_4;
    s32 *var_a0_8;
    s32 *var_v1;
    s32 *var_v1_6;
    s32 *var_v1_7;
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
    
    s32 temp_v0_27;
    s32 temp_v0_2;
    s32 temp_v0_30;
    s32 temp_v0_31;
    s32 temp_v0_32;
    s32 temp_v0_34;
    s32 temp_v0_4;
    s32 var_a0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_4;
    s32 var_a1_5;
    s32 var_a1_6;
    s32 var_a2;
    s32 var_s1;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;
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
        if ((D_800729A8 != 0) || (D_80072994 != 0) || (D_80072998 != 0) || (D_8007299C != 0) || (D_800729A0 != 0)) {
            if ((D_8007299C == 1) || (D_800729A0 == 1)) {
                if (*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x8000) {
                    reallocSoundBankVoice(1);
                    D_8007299C = 0;
                    D_800729A0 = 0;
                }
            } else {
                temp_v1 = *(*(u16 **)((s8 *)D_800F21B0 + 0));
                if ((temp_v1 & 0x800) || (var_a1 != 0)) {
                    reallocSoundBankVoice(0);
                    if (D_80072998 != 0) {
                        if (D_800729A4 == 0) {
                            D_800729A4 = 2;
                        } else {
                            D_800729A4--;
                        }
                    } else if (D_800729A4 != 0) {
                        D_800729A4--;
                    } else {
                        D_800729A4 = 1;
                    }
                } else if ((temp_v1 & 0x400) || (var_a2 != 0)) {
                    reallocSoundBankVoice(0);
                    if (D_80072998 != 0) {
                        if ((u32) D_800729A4 < 2U) {
                            D_800729A4 += 1;
                        } else {
                            D_800729A4 = 0;
                        }
                    } else if (D_800729A4 == 0) {
                        D_800729A4 = 1;
                    } else {
                        D_800729A4 = 0;
                    }
                }
                if (D_800729A8 == 1) {
                    if (*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x8000) {
                        reallocSoundBankVoice(1);
                        if (D_800729A4 == 0) {
                            temp_s0 = initPakDevices(1);
                            if (temp_s0 == 0) {
                                D_80072994 = 0;
                                D_80072998 = 0;
                                D_800729A8 = 1;
                                D_800729A4 = 0;
                                return;
                            }
                            if (temp_s0 == 1) {
                                D_80072994 = temp_s0;
                                D_800729A8 = 0;
                                D_80072998 = 0;
                                D_800729A4 = 0;
                                return;
                            }
                            if (temp_s0 == 2) {
                                D_80072994 = 0;
                                D_800729A8 = 0;
                                D_80072998 = 1;
                                D_800729A4 = 0;
                                return;
                            }
                            if (temp_s0 == 3) {
                                D_800729A8 = 0;
                                if (D_8006DEE8 == 0) {
                                    D_80072980 = 0;
                                }
                            }
                        } else if (D_800729A4 == 1) {
                            D_800729A8 = 0;
                            D_80072980 = 0;
                        }
                    }
                } else if (*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x8000) {
                    reallocSoundBankVoice(1);
                    if ((D_80072998 != 0) && (D_800729A4 == 0)) {
                        if (pakRepairFailed(&sp18) != 0) {
                            D_8007299C = 1;
                            return;
                        }
                        D_800729A0 = 1;
                        D_80072998 = 0;
                        D_80072988 = 0;
                        return;
                    }
                    if (D_80072998 != 0) {
                        if (D_800729A4 == 1) {
                        temp_s0 = initPakDevices(1);
                        if (temp_s0 == 0) {
                            D_80072994 = 0;
                            D_80072998 = 0;
                            D_800729A8 = 1;
                            D_800729A4 = 0;
                            return;
                        }
                        if (temp_s0 == 1) {
                            D_80072994 = temp_s0;
                            D_80072998 = 0;
                            D_800729A4 = 0;
                            return;
                        }
                        if (temp_s0 == 2) {
                            D_80072994 = 0;
                            D_80072998 = 1;
                            D_800729A4 = 0;
                            return;
                        }
                        if (temp_s0 == 3) {
                            D_80072994 = 0;
                            D_80072998 = 0;
                            if (D_8006DEE8 == 0) {
                                D_80072980 = 0;
                            }
                        }
                        } else {
                        D_80072994 = 0;
                        D_80072998 = 0;
                        D_80072980 = 0;
                        }
                    } else if (D_800729A4 == 0) {
                        temp_s0 = initPakDevices(1);
                        if (temp_s0 == 0) {
                            D_80072994 = 0;
                            D_80072998 = 0;
                            D_800729A8 = 1;
                            D_800729A4 = 0;
                            return;
                        }
                        if (temp_s0 == 1) {
                            D_80072994 = temp_s0;
                            D_80072998 = 0;
                            D_800729A4 = 0;
                            return;
                        }
                        if (temp_s0 == 2) {
                            D_80072994 = 0;
                            D_80072998 = 1;
                            D_800729A4 = 0;
                            return;
                        }
                        if (temp_s0 == 3) {
                            D_80072994 = 0;
                            D_80072998 = 0;
                            if (D_8006DEE8 == 0) {
                                D_80072980 = 0;
                            }
                        }
                    } else {
                        D_80072994 = 0;
                        D_80072998 = 0;
                        D_80072980 = 0;
                    }
                }
            }
        } else if (D_8007298C != 0) {
            temp_v1_2 = *(*(u16 **)((s8 *)D_800F21B0 + 0));
            if (temp_v1_2 & 0x200) {
                reallocSoundBankVoice(0);
                if (D_80072990 != 0) {
                    D_80072990 -= 1;
                } else {
                    D_80072990 = 1;
                }
            } else if (temp_v1_2 & 0x100) {
                reallocSoundBankVoice(0);
                if (D_80072990 == 0) {
                    D_80072990 = 1;
                } else {
                    D_80072990 = 0;
                }
            }
            if (*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x8000) {
                reallocSoundBankVoice(1);
                if (D_80072990 == 0) {
                    D_8007298C = 0;
                    return;
                }
                osPfsDeleteFile(&sPfsPaks, D_800F9CB8[D_80072984].x8, D_800F9CB8[D_80072984].x4, D_800F9CB8[D_80072984].xE, D_800F9CB8[D_80072984].xA);
                D_80072988 = 0;
                D_8007298C = 0;
                D_800F9CB8[D_80072984].x8 = 0;
                D_800F9CB8[D_80072984].x4 = 0;
                D_800F9CB8[D_80072984].x0 = 0;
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
            temp_v1_3 = *(*(u16 **)((s8 *)D_800F21B0 + 0));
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
            if ((*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x8000) && (D_80072988 != 0)) {
                if (D_800F9CB8[D_80072984].x0 != 0) {
                    reallocSoundBankVoice(1);
                    D_8007298C = 1;
                    D_80072990 = 0;
                }
            }
            if (*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x4000) {
                reallocSoundBankVoice(2);
                D_80072980 = 0;
                if ((sMenuScreen == 4) || (D_800728C0 != 0)) {
                    loadShellAsset(0);
                }
                if (sScrollActive != 0) {
                    { loadShellAsset(0); return; }
                }
            }
        }
    } else if (D_8006DF78 == 0) {
        if (D_8006DFB4 != 0) {
            D_8006DFB4 = 0;
            return;
        }
        if ((*(*(u16 **)((s8 *)D_800F21B0 + 0)) != 0) || (D_8006DEE0 != 0) || (D_8006DEE4 != 0)) {
            D_8006DFB0 = 0;
            D_8006DEE0 = 0;
            D_8006DEE4 = 0;
            if (D_800728B8 == 1) {
                var_a0 = 0;
                if ((var_a1 = gHighScoreInserted) == D_800728B8) {
                    var_a0 = 2;
                    sMenuScreen = 7;
                    sMenuSelection = var_a1;
                }
                loadShellAsset(var_a0);
                D_800728B8 = 0;
                return;
            }
            do { } while (0);
            if ((D_80072890 != 0) || (D_80072898 != 0)) {
                if (D_80072898 != 0) {
                    loadShellAsset(0);
                    sMenuScreen = 0;
                    sMenuSelection = 1;
                    D_80072890 = 0;
                    D_80072898 = 0;
                    requestSlotLoad(0x11);
                    return;
                }
                D_80072890 = 0;
                if ((D_8006DF38 != 0) || (D_8006DF2C != 0)) {
                    D_8006DF38 = 0;
                    D_8006DF2C = 0;
                    recordHighScoreEntry(playerScores);
                    if (gHighScoreInserted != 0) {
                        sMenuScreen = 7;
                        sMenuSelection = 1;
                        loadShellAsset(2);
                        { unloadSlotAssets(); requestSlotLoad(0x11); return; }
                    }
                } else {
                    initSystemDefaults();
                }
                return;
            }
            do { } while (0);
            if (D_8006DEF4 == 1) {
                if ((u32) D_800727FC > 100) {
                    D_8006DEF4 = 0;
                    D_800727FC = 0;
                }
                return;
            }
            if (D_8006DEF8 == 1) {
                if ((u32) D_800727FC > 200) {
                    D_8006DEF8 = 0;
                    D_800727FC = 0;
                }
                return;
            }
        }
            D_8006DEE0 = 0;
            D_8006DEE4 = 0;
            if (D_80072960 != 0) {
                if (*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x8000) {
                    reallocSoundBankVoice(1);
                    D_80072960 = 0;
                }
            } else if (D_80072964 != 0) {
                if (*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x8000) {
                    reallocSoundBankVoice(1);
                    D_80072964 = 0;
                    if (D_800728C0 != 0) {
                        if (findAndLoadSaveFile() != 0) {
block_144:
                            D_800728C4 = 0;
                            loadSaveBlockFromPak();
                        } else {
                            D_800728C4 = 1;
                            sMenuSelection = 3;
                            sMenuScreen = 0x10;
                        }
                        checkPakSpaceForSave(1);
                        return;
                    }
                }
            } else if (D_80072974 != 0) {
                temp_v1_4 = *(*(u16 **)((s8 *)D_800F21B0 + 0));
                if ((temp_v1_4 & 0x800) || (var_a1 != 0)) {
                    reallocSoundBankVoice(0);
                    if (sSaveBadCount != 0) {
                        sSaveBadCount -= 1;
                    } else {
                        sSaveBadCount = 1;
                    }
                } else if ((temp_v1_4 & 0x400) || (var_a2 != 0)) {
                    reallocSoundBankVoice(0);
                    if (sSaveBadCount == 0) {
                        sSaveBadCount = 1;
                    } else {
                        sSaveBadCount = 0;
                    }
                }
                if (*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x8000) {
                    reallocSoundBankVoice(1);
                    if (sSaveBadCount == 0) {
                        D_80072974 = 0;
                        temp_s0 = initPakDevices(1);
                        if (temp_s0 == 0) {
                            D_80072974 = 1;
                            sSaveBadCount = 0;
                        } else if (temp_s0 != 1) {
                                if (temp_s0 == 2) {
                                    sSaveBadFlag = 1;
                                    sSaveBadCount = 0;
                                    D_80072954 = 0;
                                    return;
                                }
                                if (temp_s0 == 3) {
                                    if (sMenuScreen == 1) {
                                        if (findAndLoadSaveFile() != 0) {
                                            if (loadSaveBlockFromPak() == 0) {
                                                sMenuScreen = 0xF;
                                                { sMenuSelection = 1; return; }
                                            }
                                        } else {
                                            D_80072978 = 1;
                                        }
                                    } else {
                                        if (sMenuScreen == 4) {
                                            if (checkSaveFile() != 0) {
if (loadGameFromPak() != 0) {
                                                    D_80072968 = 1;
                                                } else {
                                                    D_80072968 = 0;
                                                }
                                                return;
                                            }
                                            { D_800728C4 = 1;
                                    sMenuSelection = (u32) temp_s0; return; }
                                        }
                                        { checkPakSpaceForSave(1); return; }
                                    }
                                }
                            } else {
                                { D_80072954 = temp_s0;
                                    sSaveBadCount = 0;
                                    sSaveBadFlag = 0;
                                    return; }
                            }
                    } else {
                        if ((sMenuScreen == 1) || (sMenuScreen == 4)) {
                            D_80072974 = 0;
                            return;
                        }
                        D_800728C0 = 0;
                        D_800728C8 = 0;
                        D_800F9EB8[0] = D_8007292C;
                        if (D_8007292C == 0) {
                            initPakDevices(0);
                            if (sRumbleReady == 0) {
                                D_8007293C = 0;
                                D_80072924 = 1;
                                D_80072928 = 0;
                            }
                        }
                        D_80072974 = 0;
                        { sMenuSelection = 1; return; }
                    }
                }
            } else if (D_80072978 != 0) {
                temp_v1_5 = *(*(u16 **)((s8 *)D_800F21B0 + 0));
                if ((temp_v1_5 & 0x800) || (var_a1 != 0)) {
                    reallocSoundBankVoice(0);
                    if (sSaveBadCount != 0) {
                        sSaveBadCount -= 1;
                    } else {
                        sSaveBadCount = 1;
                    }
                } else if ((temp_v1_5 & 0x400) || (var_a2 != 0)) {
                    reallocSoundBankVoice(0);
                    if (sSaveBadCount == 0) {
                        sSaveBadCount = 1;
                    } else {
                        sSaveBadCount = 0;
                    }
                }
                if (*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x8000) {
                    reallocSoundBankVoice(1);
                    if (sSaveBadCount == 0) {
                        D_80072978 = 0;
                        temp_s0 = initPakDevices(1);
                        if (temp_s0 != 0) {
                            if (temp_s0 != 1) {
                                if (temp_s0 != 2) {
                                    if (temp_s0 == 3) {
                                        if (findAndLoadSaveFile() != 0) {
                                            if (loadSaveBlockFromPak() == 0) {
                                                sMenuScreen = 0xF;
                                                sMenuSelection = 1;
                                            }
                                        } else {
                                            D_80072978 = 1;
                                        }
                                    }
                                } else {
                                    { sSaveBadFlag = 1;
                                    sSaveBadCount = 0;
                                    return; }
                                }
                            } else {
                                { D_80072954 = temp_s0;
                                    sSaveBadCount = 0;
                                    sSaveBadFlag = 0;
                                    return; }
                            }
                        } else {
                            { D_80072974 = 1;
                            sSaveBadCount = 0;
                            return; }
                        }
                    } else {
                        D_80072978 = 0;
                    }
                }
            } else if (D_8007297C != 0) {
                temp_v1_6 = *(*(u16 **)((s8 *)D_800F21B0 + 0));
                if ((temp_v1_6 & 0x800) || (var_a1 != 0)) {
                    reallocSoundBankVoice(0);
                    if (sSaveBadCount != 0) {
                        sSaveBadCount -= 1;
                    } else {
                        sSaveBadCount = 1;
                    }
                } else if ((temp_v1_6 & 0x400) || (var_a2 != 0)) {
                    reallocSoundBankVoice(0);
                    if (sSaveBadCount == 0) {
                        sSaveBadCount = 1;
                    } else {
                        sSaveBadCount = 0;
                    }
                }
                if (*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x8000) {
                    reallocSoundBankVoice(1);
                    if (sSaveBadCount == 0) {
                        D_8007297C = 0;
                        temp_s0 = initPakDevices(1);
                        if (temp_s0 == 0) {
                            D_80072974 = 1;
                            sSaveBadCount = 0;
                            return;
                        }
                        if (temp_s0 != 1) {
                            if (temp_s0 != 2) {
                                if (temp_s0 == 3) {
                                    if (checkSaveFile() == 0) {
                                        D_8007297C = 1;
                                        return;
                                    }
                                    if (loadGameFromPak() != 0) {
                                        D_80072968 = 1;
                                        return;
                                    }
                                    { D_80072968 = 0;
                                                return; }
                                }
                            } else {
                                { sSaveBadFlag = 1;
                                    sSaveBadCount = 0;
                                    return; }
                            }
                        } else {
                            { D_80072954 = temp_s0;
                                    sSaveBadCount = 0;
                                    sSaveBadFlag = 0;
                                    return; }
                        }
                    } else {
                        if (sMenuScreen == 4) {
                            D_800728C4 = 0;
                        }
                        D_8007297C = 0;
                    }
                }
            } else if (D_800728B8 != 1) {
                if ((sStateCounter >= 2) && (gHighScoreInserted == 0)) {
                    if ((sMenuScreen != 7) && (sMenuScreen != 3)) {
                        if ((sScrollActive == 0) && (D_80072890 == 0)) {
                            if (*(*(u16 **)((s8 *)D_800F21B0 + 4)) != 0) {
                                D_8006DFB0 = 0;
                            }
                            temp_v1_7 = *(*(u16 **)((s8 *)D_800F21B0 + 4));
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
                            if (D_8006DEF4 == 1) {
                                if ((u32) D_800727FC > 100) {
                                    D_8006DEF4 = 0;
                                    D_800727FC = 0;
                                }
                                return;
                            }
                            if (D_8006DEF8 == 1) {
                                if ((u32) D_800727FC > 200) {
                                    D_8006DEF8 = 0;
                                    D_800727FC = 0;
                                }
                                return;
                            }
                        }
                        goto block_256;
                    }
block_255:
                    goto block_256;
                }
block_256:
                if ((sStateCounter >= 3) && (gHighScoreInserted == 0)) {
                    if ((sMenuScreen != 7) && (sMenuScreen != 3)) {
                        if ((sScrollActive == 0) && (D_80072890 == 0)) {
                            if (*(*(u16 **)((s8 *)D_800F21B0 + 8)) != 0) {
                                D_8006DFB0 = 0;
                            }
                            temp_v1_8 = *(*(u16 **)((s8 *)D_800F21B0 + 8));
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
                            if (D_8006DEF4 == 1) {
                                if ((u32) D_800727FC > 100) {
                                    D_8006DEF4 = 0;
                                    D_800727FC = 0;
                                }
                                return;
                            }
                            if (D_8006DEF8 == 1) {
                                if ((u32) D_800727FC > 200) {
                                    D_8006DEF8 = 0;
                                    D_800727FC = 0;
                                }
                                return;
                            }
                        }
                        goto block_277;
                    }
block_276:
                    goto block_277;
                }
block_277:
                if ((sStateCounter >= 4) && (gHighScoreInserted == 0)) {
                    if ((sMenuScreen != 7) && (sMenuScreen != 3)) {
                        if ((sScrollActive == 0) && (D_80072890 == 0)) {
                            if (*(*(u16 **)((s8 *)D_800F21B0 + 0xC)) != 0) {
                                D_8006DFB0 = 0;
                            }
                            temp_v1_9 = *(*(u16 **)((s8 *)D_800F21B0 + 0xC));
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
                            if (D_8006DEF4 == 1) {
                                if ((u32) D_800727FC > 100) {
                                    D_8006DEF4 = 0;
                                    D_800727FC = 0;
                                }
                                return;
                            }
                            if (D_8006DEF8 == 1) {
                                if ((u32) D_800727FC > 200) {
                                    D_8006DEF8 = 0;
                                    D_800727FC = 0;
                                }
                                return;
                            }
                        }
                    }
                }
                {
block_306:
                    if ((D_800728AC == 0) && (sScrollActive == 0) && (D_8006DEF4 == 0) && (D_80072890 == 0) && (D_8006DEEC == 0) && (D_8006DEF8 == 0)) {
                        if ((D_8006DF00 == 0) || (D_8006DF04 == 0) || (D_8006DF08 == 0)) {
                            goto block_316;
                        }
                    } else {
block_316:
                        if ((D_800728C0 == 0) && (D_80072924 == 0)) {
                            if ((sMenuScreen != 7) || (gHighScoreInserted != 0)) {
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
                        temp_v1_10 = *(*(u16 **)((s8 *)D_800F21B0 + 0));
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
                        if (*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x8000) {
                            reallocSoundBankVoice(1);
                            if (D_80072950 == 0) {
                                temp_s0 = initPakDevices(1);
                                if (temp_s0 == 0) {
                                    D_80072974 = 1;
                                    sSaveBadCount = 0;
                                    sPakFileLimitHit = 0;
                                    return;
                                }
                                if (temp_s0 == 1) {
                                    D_80072954 = temp_s0;
                                    sSaveBadCount = 0;
                                    sPakFileLimitHit = 0;
                                    return;
                                }
                                if (temp_s0 == 2) {
                                    sSaveBadFlag = 1;
                                    sSaveBadCount = 0;
                                    sPakFileLimitHit = 0;
                                    return;
                                }
                                if (temp_s0 == 3) {
                                    if (D_800728C0 != 0) {
                                        sPakFileLimitHit = 0;
{ if (findAndLoadSaveFile() != 0) {
                                            D_800728C4 = 0;
                                            loadSaveBlockFromPak();
                                            return;
                                        }
                                        D_800728C4 = 1;
                                        sMenuSelection = (u32) temp_s0;
                                        return; }
                                    }
                                    if (sScrollActive == 0) {
                                        if (checkSaveFile() != 0) {
                                            D_8007296C = 1;
                                            D_80072970 = 0;
                                            sPakFileLimitHit = 0;
                                            return;
                                        }
                                        sPakFileLimitHit = 0;
                                        { D_800728C4 = 1;
                                    sMenuSelection = (u32) temp_s0; return; }
                                    }
                                    sPakFileLimitHit = 0;
                                    { checkPakSpaceForSave(1); return; }
                                }
                            } else switch (D_80072950)
                            {
                              case 1:
                                { D_80072980 = 1;
                                    D_80072988 = 0;
                                    D_80072984 = 0;
                                    loadShellAsset(4);
                                    return; }
                                break;

                              case 2:
                                if (D_800728C0 != 0) {
                                    D_800728C0 = 0;
                                    sMenuSelection = 1;
                                    D_800F9EB8[0] = D_8007292C;
                                    if (D_8007292C == 0) {
                                        initPakDevices(0);
                                        if (sRumbleReady == 0) {
                                            D_8007293C = 0;
                                            D_80072924 = 1;
                                            D_80072928 = 0;
                                        }
                                    }
                                }
                                                                    sPakFileLimitHit = 0;
                                break;
                            }
                        }
                    } else if ((sPakOutOfSpace == 1) && (D_800728C4 == 0)) {
                        temp_v1_11 = *(*(u16 **)((s8 *)D_800F21B0 + 0));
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
                        if (*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x8000) {
                            reallocSoundBankVoice(1);
                            if (D_80072950 == 0) {
                                temp_s0 = initPakDevices(1);
                                if (temp_s0 == 0) {
                                    D_80072974 = 1;
                                    sSaveBadCount = 0;
                                    sPakOutOfSpace = 0;
                                    return;
                                }
                                if (temp_s0 == 1) {
                                    D_80072954 = temp_s0;
                                    sSaveBadCount = 0;
                                    sPakOutOfSpace = 0;
                                    return;
                                }
                                if (temp_s0 == 2) {
                                    sSaveBadFlag = 1;
                                    sSaveBadCount = 0;
                                    sPakOutOfSpace = 0;
                                    return;
                                }
                                if (temp_s0 == 3) {
                                    if (D_800728C0 != 0) {
                                        sPakOutOfSpace = 0;
                                        { if (findAndLoadSaveFile() != 0) {
                                            D_800728C4 = 0;
                                            loadSaveBlockFromPak();
                                            return;
                                        }
                                        D_800728C4 = 1;
                                        sMenuSelection = (u32) temp_s0;
                                        return; }
                                    }
                                    if (sScrollActive == 0) {
                                        if (checkSaveFile() != 0) {
                                            D_8007296C = 1;
                                            D_80072970 = 0;
                                            sPakOutOfSpace = 0;
                                            return;
                                        }
                                        sPakOutOfSpace = 0;
                                        { D_800728C4 = 1;
                                    sMenuSelection = (u32) temp_s0; return; }
                                    }
                                    sPakOutOfSpace = 0;
                                    { checkPakSpaceForSave(1); return; }
                                }
                            } else {
                                if (D_80072950 == 1) {
                                    D_80072980 = 1;
                                    D_80072988 = 0;
                                    D_80072984 = 0;
                                    loadShellAsset(4);
                                    return;
                                }
                                if (D_80072950 == 2) {
                                    if (D_800728C0 != 0) {
                                        D_800728C0 = 0;
                                        sMenuSelection = 1;
                                        D_800F9EB8[0] = D_8007292C;
                                        if (D_8007292C == 0) {
                                            initPakDevices(0);
                                            if (sRumbleReady == 0) {
                                                D_8007293C = 0;
                                                D_80072924 = 1;
                                                D_80072928 = 0;
                                            }
                                        }
                                    }
                                    sPakOutOfSpace = 0;
                                }
                            }
                        }
                    } else if (D_80072954 == 1) {
                        temp_v1_12 = *(*(u16 **)((s8 *)D_800F21B0 + 0));
                        if ((temp_v1_12 & 0x800) || (var_a1 != 0)) {
                            reallocSoundBankVoice(0);
                            if (sSaveBadCount != 0) {
                                sSaveBadCount -= 1;
                            } else {
                                sSaveBadCount = 1;
                            }
                        } else if ((temp_v1_12 & 0x400) || (var_a2 != 0)) {
                            reallocSoundBankVoice(0);
                            if (sSaveBadCount == 0) {
                                sSaveBadCount = 1;
                            } else {
                                sSaveBadCount = 0;
                            }
                        }
                        if (*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x8000) {
                            reallocSoundBankVoice(1);
                            temp_s0_2 = sSaveBadCount;
                            if (temp_s0_2 == 0) {
                                D_80072954 = 0;
                                temp_s0 = initPakDevices(1);
                                if (temp_s0 == 0) {
                                    D_80072974 = 1;
                                    sSaveBadCount = 0;
                                    D_80072954 = 1;
                                    return;
                                }
                                var_s1_2 = 1;
                                if (temp_s0 == 1) {
                                    D_80072954 = temp_s0;
                                    sSaveBadCount = 0;
                                    return;
                                }
                                if (temp_s0 != 2) {
                                    if (temp_s0 == 3) {
                                        if (D_800728C0 != 0) {
                                            D_80072954 = 0;
                                            { if (findAndLoadSaveFile() != 0) {
                                            D_800728C4 = 0;
                                            loadSaveBlockFromPak();
                                            return;
                                        }
                                        D_800728C4 = 1;
                                        sMenuSelection = (u32) temp_s0;
                                        return; }
                                        }
                                        if (checkSaveFile() != 0) {
                                            if (D_80072968 == 1) {
                                                { if (loadGameFromPak() != 0) {
                                                    D_80072968 = var_s1_2;
                                                    return;
                                                }
                                                D_80072968 = 0;
                                                return; }
                                            }
                                            D_8007296C = 1;
                                            { D_80072970 = 0; return; }
                                        }
                                        { D_800728C4 = 1;
                                    sMenuSelection = (u32) temp_s0; return; }
                                    }
                                } else {
                                    { sSaveBadFlag = 1;
                                    sSaveBadCount = 0;
                                    return; }
                                }
                            } else if (temp_s0_2 == 1) {
                                if (D_800728C0 != 0) {
                                    D_800728C0 = 0;
                                    sMenuSelection = temp_s0_2;
                                    D_800F9EB8[0] = D_8007292C;
                                    if (D_8007292C == 0) {
                                        initPakDevices(0);
                                        if (sRumbleReady == 0) {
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
                                    sMenuScreen = 4;
                                    sMenuSelection = temp_s0_2;
                                }
                                D_80072954 = 0;
                            }
                        }
                    } else if (sSaveBadFlag == 1) {
                        temp_v1_13 = *(*(u16 **)((s8 *)D_800F21B0 + 0));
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
                        if (*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x8000) {
                            reallocSoundBankVoice(1);
                            if (sSaveBadCount == 0) {
                                D_8007296C = 0;
                                D_80072970 = 0;
                                if (pakRepairFailed(&sp18) != 0) {
                                    D_80072960 = 1;
                                    return;
                                }
                                { s32 *p64_; do { p64_ = &D_80072964; } while (0);
                                temp_s0 = (s32) sMenuScreen;
                                *p64_ = 1; }
                                sSaveBadFlag = 0;
                                if (temp_s0 == 1) {
                                    if (D_800728C0 == 0) {
                                        if ((findAndLoadSaveFile() != 0) && (loadSaveBlockFromPak() == 0)) {
                                            sMenuScreen = 0xF;
                                            { sMenuSelection = (u32) temp_s0; return; }
                                        }
                                    } else {
                                        goto block_546;
                                    }
                                } else {
block_546:
                                    if (sMenuScreen == 4) {
                                        if (D_800728C0 == 0) {
                                            if (checkSaveFile() != 0) {
                                                if (loadGameFromPak() != 0) {
                                                    D_80072968 = 1;
                                                    return;
                                                }
                                                { D_80072968 = 0;
                                            return; }
                                            }
                                        } else {
                                            goto block_552;
                                        }
                                    } else {
                                        if (D_800728C0 != 0) {
block_552:
                                            if (findAndLoadSaveFile() == 0) {
                                                D_800728C4 = 1;
                                                sMenuSelection = 3;
                                            } else {
                                                goto block_144;
                                            }
                                        } else if (sScrollActive == 0) {
                                            if (checkSaveFile() != 0) {
                                                var_s1_2 = D_80072968;
                                                if (var_s1_2 != 1) {
                                                    return;
                                                }
                                                if (loadGameFromPak() != 0) {
                                                    D_80072968 = var_s1_2;
                                                    return;
                                                }
                                                D_80072968 = 0;
                                                return;
                                            }
                                            D_800728C4 = 1;
                                            sMenuSelection = 3;
                                            return;
                                        }
                                        { checkPakSpaceForSave(1); return; }
                                    }
                                }
                            } else if (sSaveBadCount == 1) {
                                temp_s0 = initPakDevices(1);
                                if (temp_s0 == 0) {
                                    D_80072974 = 1;
                                    { sSaveBadCount = 0;
                                    sSaveBadFlag = 0;
                                    return; }
                                }
                                if (temp_s0 == 1) {
                                    D_80072954 = temp_s0;
                                    sSaveBadCount = 0;
                                    sSaveBadFlag = 0;
                                    return;
                                }
                                if (temp_s0 == 2) {
                                    sSaveBadFlag = 1;
                                    sSaveBadCount = 0;
                                    return;
                                }
                                if (temp_s0 == 3) {
                                    D_800728C4 = 1;
                                    sSaveBadFlag = 0;
                                    if (sMenuScreen == 1) {
                                        if (findAndLoadSaveFile() != 0) {
                                            if (loadSaveBlockFromPak() == 0) {
                                                sMenuScreen = 0xF;
                                                sMenuSelection = 1;
                                            }
                                        } else {
                                            D_80072978 = 1;
                                        }
                                        D_800728C4 = 0;
                                        return;
                                    }
                                    if (sMenuScreen == 4) {
                                        if (checkSaveFile() != 0) {
                                            if (loadGameFromPak() != 0) {
                                                D_80072968 = 1;
                                                return;
                                            }
                                            D_80072968 = 0;
                                            return;
                                        }
                                        if (D_800727F0 == 1) {
                                            D_8007297C = 1;
                                            D_800727F0 = 0;
                                            return;
                                        }
                                        D_800728C4 = 1;
                                        sMenuSelection = (u32) temp_s0;
                                        return;
                                    }
                                    checkPakSpaceForSave(1);
                                }
                            } else if (sSaveBadCount == 2) {
                                if ((sMenuScreen == 1) || (sMenuScreen == 4)) {
                                    D_800728C4 = 0;
                                } else if (D_800728C0 != 0) {
                                    D_800728C0 = 0;
                                    sMenuSelection = 1;
                                    D_800F9EB8[0] = D_8007292C;
                                    if (D_8007292C == 0) {
                                        initPakDevices(0);
                                        if (sRumbleReady == 0) {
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
                                    sMenuScreen = 4;
                                    sMenuSelection = 1;
                                }
                                { sSaveBadFlag = 0; return; }
                            }
                        }
                    } else if (D_8007296C != 0) {
                        temp_v1_14 = *(*(u16 **)((s8 *)D_800F21B0 + 0));
                        if ((temp_v1_14 & 0x800) || (var_a1 != 0)) {
                            reallocSoundBankVoice(0);
                            D_80072970 = 0;
                        } else if ((temp_v1_14 & 0x400) || (var_a2 != 0)) {
                            reallocSoundBankVoice(0);
                            D_80072970 = 1;
                        }
                        if (*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x8000) {
                            reallocSoundBankVoice(1);
                            if (D_80072970 == 0) {
                                temp_s0 = initPakDevices(1);
                                if (temp_s0 == 0) {
                                    D_80072974 = 1;
                                    sSaveBadCount = 0;
                                } else if (temp_s0 == 1) {
                                    D_80072954 = temp_s0;
                                    sSaveBadCount = 0;
                                } else if (temp_s0 == 2) {
                                    sSaveBadFlag = 1;
                                    sSaveBadCount = 0;
                                } else if (temp_s0 == 3) {
                                    saveGameExistingPak();
                                }
                            }
                            D_8007296C = 0;
                        }
                    } else if (D_80072940 != 0) {
                        temp_v1_15 = *(*(u16 **)((s8 *)D_800F21B0 + 0));
                        if ((temp_v1_15 & 0x800) || (var_a1 != 0)) {
                            reallocSoundBankVoice(0);
                            D_80072944 = 1;
                        } else if ((temp_v1_15 & 0x400) || (var_a2 != 0)) {
                            reallocSoundBankVoice(0);
                            D_80072944 = 0;
                        }
                        if (*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x8000) {
                            reallocSoundBankVoice(1);
                            if (D_80072944 == 0) {
                                D_80072940 = 0;
                                D_800728C0 = 0;
                                if (sMenuScreen != 4) {
                                    D_800F9EB8[0] = D_8007292C;
                                    if (D_8007292C == 0) {
                                        initPakDevices(0);
                                        if (sRumbleReady == 0) {
                                            D_8007293C = 0;
                                            D_80072924 = 1;
                                            { D_80072928 = 0; return; }
                                        }
                                    }
                                }
                            } else {
                                temp_s0 = initPakDevices(1);
                                if (temp_s0 == 0) {
                                    D_80072944 = 0;
                                    return;
                                }
                                if (temp_s0 == 1) {
                                    D_80072954 = temp_s0;
                                    sSaveBadFlag = 0;
                                    D_80072940 = 0;
                                    D_80072944 = 0;
                                    return;
                                }
                                if (temp_s0 == 2) {
                                    D_80072954 = 0;
                                    sSaveBadFlag = 1;
                                    D_80072940 = 0;
                                    D_80072944 = 0;
                                    return;
                                }
                                if (temp_s0 == 3) {
                                    if (sScrollActive == 1) {
                                        D_800728C0 = 1;
                                    }
                                    D_80072940 = 0;
                                    D_80072944 = 0;
                                    if (D_800728C0 != 0) {
                                        if (findAndLoadSaveFile() != 0) {
                                            D_800728C4 = 0;
                                            loadSaveBlockFromPak();
                                            return;
                                        }
                                        { D_800728C4 = 1;
                                    sMenuSelection = (u32) temp_s0; return; }
                                    }
                                    if (checkSaveFile() != 0) {
                                        D_800728C4 = 0;
                                        if (D_80072968 == 1) {
                                            if (loadGameFromPak() != 0) {
                                                D_80072968 = 1;
                                                return;
                                            }
                                            D_80072968 = 0;
                                            return;
                                        }
                                        D_8007296C = 1;
                                        { D_80072970 = 0; return; }
                                    }
                                    D_800728C4 = 1;
                                    sMenuSelection = (u32) temp_s0;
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
                                    D_8007292C = 1;
                                    D_8007293C = 1;
                                } else if (D_8007293C == 1) {
                                    D_80072930 = 1;
                                    D_8007293C = 2;
                                } else if (D_8007293C == 2) {
                                    D_80072934 = 1;
                                    D_8007293C = 3;
                                } else if (D_8007293C == 3) {
                                    D_80072938 = 1;
                                    D_8007293C = 4;
                                }
                                for (; D_8007293C < 4; D_8007293C++) {
                                    if ((D_800F9EB8[D_8007293C] == 0) && (initControllerPaks(D_8007293C) == 0)) {
                                        loadShellAsset(0);
                                        D_80072924 = 1;
                                        D_80072928 = 0;
                                        break;
                                    }
                                }
                                if (0) {
                                ctl_none:
                                    D_80072928 = 0;
                                    return;
                                }
                            } else {
                                if (initControllerPaks(D_8007293C) == 0) goto ctl_none;
                                D_80072928 = 0;
                                for (; D_8007293C < 4; D_8007293C++) {
                                    if ((D_800F9EB8[D_8007293C] == 0) && (initControllerPaks(D_8007293C) == 0)) {
                                        loadShellAsset(0);
                                        D_80072924 = 1;
                                        D_80072928 = 0;
                                        break;
                                    }
                                }
                            }
                            if ((sEntryHold != 0) && (D_80072804 != 0) && ((u32) D_8007293C >= 2U)) {
                                D_8006DF14 = 2;
                                D_80072924 = 0;
                            }
                            if ((sEntryHold != 0) && (D_80072808 != 0) && ((u32) D_8007293C >= 3U)) {
                                D_8006DF14 = 2;
                                D_80072924 = 0;
                            } else if ((sEntryHold != 0) && (D_8007280C != 0) && ((u32) D_8007293C >= 4U)) {
                                D_8006DF14 = 2;
                                D_80072924 = 0;
                            }
                            if ((sEntryHold == 0) && (D_8007293C != 0)) {
                                sScrollActive = 1;
                                D_80072924 = 0;
                            }
                            { if (D_800728A4 != 0) { D_8006DF14 = 2; sScrollActive = 0; } return; }
                        }
                    } else if ((D_800728C0 != 0) && (D_800728DC != 0)) {
                        temp_v1_17 = *(*(u16 **)((s8 *)D_800F21B0 + 0));
                        if (temp_v1_17 & 0x200) {
                            reallocSoundBankVoice(0);
                            D_800728E0 = 0;
                        } else if (temp_v1_17 & 0x100) {
                            reallocSoundBankVoice(0);
                            D_800728E0 = 1;
                        }
                        if (*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x8000) {
                            reallocSoundBankVoice(1);
                            if (D_800728E0 == 0) {
                                D_800728DC = 0;
                                D_800728E0 = 0;
                                return;
                            }
                            D_800728DC = 0;
                            D_800728E0 = 0;
                            startMessageLogEntry();
                        }
                    } else {
                        if ((D_800728C8 == 0) && (D_800728D4 == 0) && ((*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x800) || (var_a1 != 0) || (var_t3 != 0) || (var_t4 != 0) || (var_t2 != 0) || (var_t0 != 0))) {
                            if ((gHighScoreInserted == 0) && (sMenuScreen != 7)) {
                                if (D_8006DEF0 == 1) {
                                    if ((sMenuScreen != 0xC) && (sMenuScreen != 0xD)) {
                                        reallocSoundBankVoice(0);
                                    }
                                } else if ((sScrollActive == 0) && (D_800728AC == 0)) {
                                    reallocSoundBankVoice(0);
                                }
                            }
                            if (sMenuScreen == 8) {
                                sMenuSelection--;
                                if (sMenuSelection < 3) {
                                    sMenuSelection = D_80072830 - 1;
                                }
                            } else if (sMenuScreen == 0xA) {
                                sMenuSelection--;
                                if (sMenuSelection < 5) {
                                    sMenuSelection = D_80072830 - 1;
                                }
                            } else if (sMenuScreen == 0xB) {
                                sMenuSelection--;
                                if (sMenuSelection < 4) {
                                    sMenuSelection = D_80072830 - 1;
                                }
                            } else if (sMenuScreen == 0x10) {
                                sMenuSelection--;
                                if (sMenuSelection < 3) {
                                    sMenuSelection = D_80072830 - 1;
                                }
                            } else if (sMenuScreen == 0x11) {
                                sMenuSelection--;
                                if (sMenuSelection < 0) {
                                    sMenuSelection = D_80072830 - 1;
                                }
                            } else if ((sMenuScreen == 0xC) || (sMenuScreen == 0xD)) {
                                sMenuSelection--;
                                if ((sMenuSelection == 2) && (sStateCounter < 3)) {
                                    sMenuSelection = 1;
                                } else if ((sMenuSelection == 3) && (sStateCounter < 4)) {
                                    if (D_800F0F18 == 0) { sMenuSelection = 1; } else { sMenuSelection = 2; }
                                }
                                if (sMenuSelection <= 0) {
                                    sMenuSelection = D_80072830 - 1;
                                }
                            } else {
                                sMenuSelection--;
                                if (sMenuSelection <= 0) {
                                    sMenuSelection = D_80072830 - 1;
                                }
                            }
                            if (sMenuScreen == 0) {
                                if ((D_8006DF58 == 0) && (sMenuSelection == 6)) {
                                    sMenuSelection = 5;
                                }
                                if ((D_8006DF5C == 0) && (sMenuSelection == 5)) {
                                    sMenuSelection = 4;
                                }
                            }
                        } else if ((D_800728C8 == 0) && (D_800728D4 == 0) && ((*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x400) || (var_a2 != 0) || (var_t5 != 0) || (var_t6 != 0) || (var_t7 != 0) || (var_t1 != 0))) {
                            if ((gHighScoreInserted == 0) && (sMenuScreen != 7)) {
                                if (D_8006DEF0 == 1) {
                                    if ((sMenuScreen != 0xC) && (sMenuScreen != 0xD)) {
                                        reallocSoundBankVoice(0);
                                    }
                                } else if ((sScrollActive == 0) && (D_800728AC == 0)) {
                                    reallocSoundBankVoice(0);
                                }
                            }
                            if (sMenuScreen == 8) {
                                sMenuSelection++;
                                if ((u32) (D_80072830 - 1) < (u32) sMenuSelection) {
                                    sMenuSelection = 3;
                                }
                            } else if (sMenuScreen == 0xA) {
                                sMenuSelection++;
                                if ((u32) (D_80072830 - 1) < (u32) sMenuSelection) {
                                    sMenuSelection = 5;
                                }
                            } else if (sMenuScreen == 0xB) {
                                sMenuSelection++;
                                if ((u32) (D_80072830 - 1) < (u32) sMenuSelection) {
                                    sMenuSelection = 4;
                                }
                            } else if (sMenuScreen == 0x10) {
                                sMenuSelection++;
                                if ((u32) (D_80072830 - 1) < (u32) sMenuSelection) {
                                    sMenuSelection = 3;
                                }
                            } else if (sMenuScreen == 0x11) {
                                sMenuSelection++;
                                if ((u32) (D_80072830 - 1) < (u32) sMenuSelection) {
                                    sMenuSelection = 0;
                                }
                            } else if ((sMenuScreen == 0xC) || (sMenuScreen == 0xD)) {
                                sMenuSelection++;
                                if ((sMenuSelection == 2) && (sStateCounter < 3)) {
                                    s32 *pad = (s32 *)&sPadConnected;
                                    sMenuSelection = 3;
                                    if ((pad[3] == 0) || (pad[2] == 0)) {
                                        sMenuSelection = 4;
                                    }
                                } else if ((sMenuSelection == 3) && (sStateCounter < 4)) {
                                    sMenuSelection = 4;
                                }
                                if ((u32) sMenuSelection > (u32) (D_80072830 - 1)) {
                                    sMenuSelection = 1;
                                }
                            } else {
                                sMenuSelection++;
                                if ((u32) (D_80072830 - 1) < (u32) sMenuSelection) {
                                    sMenuSelection = 1;
                                }
                            }
                            if (sMenuScreen == 0) {
                                if ((D_8006DF5C == 0) && (sMenuSelection == 5)) {
                                    sMenuSelection = 6;
                                }
                                if ((D_8006DF58 == 0) && (sMenuSelection == 6)) {
                                    sMenuSelection = 1;
                                }
                            }
                        }
                        temp_v1_24 = *(*(u16 **)((s8 *)D_800F21B0 + 0));
                        if ((temp_v1_24 & 0x200) || (var_s1 != 0)) {
                            if (sMenuScreen == 3) {
                                reallocSoundBankVoice(3);
                                LEVEL_DEC(sSavedLevelIndex)
                            } else if (sMenuScreen == 5) {
                                reallocSoundBankVoice(3);
                                if ((s32) sMenuSelection < 9) TABLE_DEC(D_800F9F58)
                            } else if (sMenuScreen == 6) {
                                reallocSoundBankVoice(3);
                                if ((s32) sMenuSelection < 9) TABLE_DEC(D_800F9F60)
                            } else if (sMenuScreen == 0x13) {
                                reallocSoundBankVoice(3);
                                if ((s32) sMenuSelection < 9) TABLE_DEC(D_800F9F68)
                            } else if (sMenuScreen == 0x14) {
                                reallocSoundBankVoice(3);
                                if ((s32) sMenuSelection < 9) TABLE_DEC(D_800F9F70)
                            } else if (sMenuScreen == 8) {
                                reallocSoundBankVoice(3);
                                if (sMenuSelection == 3) {
                                    D_80072824--;
                                    if (D_80072824 == 0) D_80072824 = 4;
                                } else {
                                    LEVEL_DEC(sSavedLevelIndex)
                                }
                            } else if (sMenuScreen == 0xA) {
                                reallocSoundBankVoice(3);
                                if (sMenuSelection == 5) {
                                    D_80072824--;
                                    if (D_80072824 == 0) D_80072824 = 4;
                                } else {
                                    LEVEL_DEC(sSavedLevelIndex)
                                }
                            } else if (sMenuScreen == 0xB) {
                                reallocSoundBankVoice(3);
                                if (sMenuSelection == 4) {
                                    D_80072824--;
                                    if (D_80072824 == 0) D_80072824 = 4;
                                } else {
                                    LEVEL_DEC(sSavedLevelIndex)
                                }
                            } else if (sMenuScreen == 7) {
                                if (gHighScoreInserted != 0) {
                                    reallocSoundBankVoice(3);
                                    if (sSlotLocked != 0) {
                                        s32 *n_ = sHighScoreNamesAlt;
                                        var_v1_2 = (u8 *)(D_8007283C + (sNewScoreRank * 4) + (s32)n_);
                                        temp_a0 = *var_v1_2;
                                        temp_a0 -= 1;
                                        if ((u8) temp_a0 < 0x41U) {
                                            temp_a0 = 0x5A;
                                        }
                                        *var_v1_2 = temp_a0;
                                    } else {
                                        s32 *n_ = sHighScoreNamesMain;
                                        var_v1_2 = (u8 *)(D_8007283C + (sNewScoreRank * 4) + (s32)n_);
                                        temp_a0 = *var_v1_2;
                                        temp_a0 -= 1;
                                        if ((u8) temp_a0 < 0x41U) {
                                            temp_a0 = 0x5A;
                                        }
                                        *var_v1_2 = temp_a0;
                                    }
                                }
                            } else if (sMenuScreen == 0xE) {
                                if (D_800728C8 != 0) {
                                    reallocSoundBankVoice(3);
                                    { u8 *ml = sMessageLog;
                                    var_v1_3 = D_800728D0 + (sMessageLogIndex * 0x44) + ml; }
                                    temp_a0_2 = (*(u8 *)((s8 *)var_v1_3 + 4));
                                    temp_a0_2 = temp_a0_2 - 1;
                                    if ((u8) temp_a0_2 < 0x41U) {
                                        temp_a0_2 = 0x5A;
                                    }
                                    (*(u8 *)((s8 *)var_v1_3 + 4)) = temp_a0_2;
                                }
                            } else if (sMenuScreen == 0x12) {
                                if (sMenuSelection == 1) {
                                    if (D_800728B0 >= 2) {
                                        D_800728B0--;
                                        MusSetMasterVolume(2, D_800728B0 * D_800728B4);
                                    }
                                } else if ((sMenuSelection == 2) && (D_800728B2 >= 2)) {
                                    D_800728B2--;
                                    MusSetMasterVolume(1, D_800728B2 * D_800728B4);
                                    reallocSoundBankVoice(3);
                                }
                            }
                        } else if ((temp_v1_24 & 0x100) || (var_s6 != 0)) {
                            if (sMenuScreen == 3) {
                                reallocSoundBankVoice(3);
                                LEVEL_INC(sSavedLevelIndex)
                            } else if (sMenuScreen == 5) {
                                reallocSoundBankVoice(3);
                                if ((s32) sMenuSelection < 9) TABLE_INC(D_800F9F58)
                            } else if (sMenuScreen == 6) {
                                reallocSoundBankVoice(3);
                                if ((s32) sMenuSelection < 9) TABLE_INC(D_800F9F60)
                            } else if (sMenuScreen == 0x13) {
                                reallocSoundBankVoice(3);
                                if ((s32) sMenuSelection < 9) TABLE_INC(D_800F9F68)
                            } else if (sMenuScreen == 0x14) {
                                reallocSoundBankVoice(3);
                                if ((s32) sMenuSelection < 9) TABLE_INC(D_800F9F70)
                            } else if (sMenuScreen == 8) {
                                reallocSoundBankVoice(3);
                                if (sMenuSelection == 3) {
                                    D_80072824++;
                                    if (D_80072824 == 5) D_80072824 = 1;
                                } else {
                                    LEVEL_INC(sSavedLevelIndex)
                                }
                            } else if (sMenuScreen == 0xA) {
                                reallocSoundBankVoice(3);
                                if (sMenuSelection == 5) {
                                    D_80072824++;
                                    if (D_80072824 == 5) D_80072824 = 1;
                                } else {
                                    LEVEL_INC(sSavedLevelIndex)
                                }
                            } else if (sMenuScreen == 0xB) {
                                reallocSoundBankVoice(3);
                                if (sMenuSelection == 4) {
                                    D_80072824++;
                                    if (D_80072824 == 5) D_80072824 = 1;
                                } else {
                                    LEVEL_INC(sSavedLevelIndex)
                                }
                            } else if (sMenuScreen == 7) {
                                if (gHighScoreInserted != 0) {
                                    reallocSoundBankVoice(3);
                                    if (sSlotLocked != 0) {
                                      s32 *var_a0_8_1;
                                        var_a0_8_1 = sHighScoreNamesAlt;
                                      var_v1_2 = (u8 *)(D_8007283C + (sNewScoreRank * 4) + (s32)var_a0_8_1);
                                    } else {
                                      s32 *var_a0_8_2;
                                        var_a0_8_2 = sHighScoreNamesMain;
                                      var_v1_2 = (u8 *)(D_8007283C + (sNewScoreRank * 4) + (s32)var_a0_8_2);
                                    }
                                    
                                    temp_a0 = *var_v1_2;
                                    temp_a0 += 1;
                                    if ((u8) temp_a0 >= 0x5BU) {
                                        temp_a0 = 0x41;
                                    }
                                    *var_v1_2 = temp_a0;
                                }
                            } else if (sMenuScreen == 0xE) {
                                if (D_800728C8 != 0) {
                                    reallocSoundBankVoice(3);
                                    { u8 *ml = sMessageLog;
                                    var_v1_3 = D_800728D0 + (sMessageLogIndex * 0x44) + ml; }
                                    temp_a0_2 = (*(u8 *)((s8 *)var_v1_3 + 4));
                                    temp_a0_2 = temp_a0_2 + 1;
                                    if ((u8) temp_a0_2 >= 0x5BU) {
                                        temp_a0_2 = 0x41;
                                    }
                                    (*(u8 *)((s8 *)var_v1_3 + 4)) = temp_a0_2;
                                }
                            } else if (sMenuScreen == 0x12) {
                                if (sMenuSelection == 1) {
                                    if (D_800728B0 < 0x14) {
                                        D_800728B0++;
                                        MusSetMasterVolume(2, D_800728B0 * D_800728B4);
                                    }
                                } else if ((sMenuSelection == 2) && (D_800728B2 < 0x14)) {
                                    D_800728B2++;
                                    MusSetMasterVolume(1, D_800728B2 * D_800728B4);
                                    reallocSoundBankVoice(3);
                                }
                            }
                        }
                        if (sStateCounter >= 2) {
                            if ((*(*(u16 **)((s8 *)D_800F21B0 + 4)) & 0x200) || (var_s7 != 0)) {
                                if ((sMenuScreen == 8) || (sMenuScreen == 0xA) || (sMenuScreen == 0xB)) {
                                    reallocSoundBankVoice(3);
                                    LEVEL_DEC(D_80072819)
                                }
                            }
                            if ((*(*(u16 **)((s8 *)D_800F21B0 + 4)) & 0x100) || (var_fp != 0)) {
                                if ((sMenuScreen == 8) || (sMenuScreen == 0xA) || (sMenuScreen == 0xB)) {
                                    reallocSoundBankVoice(3);
                                    LEVEL_INC(D_80072819)
                                }
                            }
                        }
                        if (sStateCounter >= 3) {
                            if ((*(*(u16 **)((s8 *)D_800F21B0 + 8)) & 0x200) || (sp1C != 0)) {
                                if ((sMenuScreen == 0xA) || (sMenuScreen == 0xB)) {
                                    reallocSoundBankVoice(3);
                                    LEVEL_DEC(D_8007281A)
                                }
                            }
                            if ((*(*(u16 **)((s8 *)D_800F21B0 + 8)) & 0x100) || (sp20 != 0)) {
                                if ((sMenuScreen == 0xA) || (sMenuScreen == 0xB)) {
                                    reallocSoundBankVoice(3);
                                    LEVEL_INC(D_8007281A)
                                }
                            }
                        }
                        if (sStateCounter >= 4) {
                            if ((*(*(u16 **)((s8 *)D_800F21B0 + 12)) & 0x200) || (sp24 != 0)) {
                                if (sMenuScreen == 0xA) {
                                    reallocSoundBankVoice(3);
                                    LEVEL_DEC(D_8007281B)
                                }
                            }
                            if ((*(*(u16 **)((s8 *)D_800F21B0 + 12)) & 0x100) || (sp28 != 0)) {
                                if (sMenuScreen == 0xA) {
                                    reallocSoundBankVoice(3);
                                    LEVEL_INC(D_8007281B)
                                }
                            }
                        }
                        if ((gHighScoreInserted != 0) && (sSlotLocked != 1) && (*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x4000)) {
                            if (D_8007283C != 0) {
                                reallocSoundBankVoice(1);
                                sHighScoreNamesMain[D_8007283C + sNewScoreRank * 4] = 0;
                                D_8007283C -= 1;
                            }
                        }
                        if ((D_800728C8 != 0) && (*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x4000)) {
                            if (D_800728D0 != 0) {
                                reallocSoundBankVoice(1);
                                sMessageLog[D_800728D0 + sMessageLogIndex * 0x44 + 4] = 0x41;
                                D_800728D0 -= 1;
                            }
                        }
                        if (((*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x4000) && (sScrollActive == 0)) || (var_s3 != 0)) {
                            one_ = 1;
                            if (sMenuScreen == one_) {
                                sMenuScreen = 0;
                                sMenuSelection = 1;
                                reallocSoundBankVoice(2);
                                D_8006DFB0 = 0;
                            } else if (sMenuScreen == 2) {
                                sMenuScreen = 1;
                                sMenuSelection = 1;
                                reallocSoundBankVoice(2);
                            } else if (sMenuScreen == 3) {
                                if (D_800728A0 != 0) {
                                    sMenuScreen = 1;
                                    sMenuSelection = 1;
                                    loadShellAsset(0);
                                } else {
                                    sMenuScreen = 2;
                                    sMenuSelection = 1;
                                    loadShellAsset(0);
                                }
                                reallocSoundBankVoice(2);
                            } else if (sMenuScreen == 4) {
                                sMenuScreen = 0;
                                sMenuSelection = 1;
                                reallocSoundBankVoice(2);
                                D_8006DFB0 = 0;
                            } else if ((sMenuScreen == 5) || (sMenuScreen == 6) || (sMenuScreen == 0x13) || (sMenuScreen == 0x14)) {
                                setDefaultStateBlocks(&D_800F9F58, &D_800F9F60, &D_800F9F68, &D_800F9F70);
                                sMenuScreen = 4;
                                sMenuSelection = 1;
                                reallocSoundBankVoice(2);
                            } else if (sMenuScreen == 7) {
                                if (gHighScoreInserted == 0) {
                                    sMenuScreen = 0;
                                    sMenuSelection = 1;
                                    loadShellAsset(0);
                                    reallocSoundBankVoice(2);
                                    D_8006DFB0 = 0;
                                }
                            } else if (sMenuScreen == 8) {
                                sMenuScreen = 9;
                                sMenuSelection = 1;
                                loadShellAsset(0);
                                reallocSoundBankVoice(2);
                            } else if (sMenuScreen == 9) {
                                sMenuScreen = 0;
                                sMenuSelection = 1;
                                reallocSoundBankVoice(2);
                                D_8006DFB0 = 0;
                            } else if (sMenuScreen == 0xA) {
                                sMenuScreen = 9;
                                sMenuSelection = 1;
                                loadShellAsset(0);
                                reallocSoundBankVoice(2);
                            } else if (sMenuScreen == 0xB) {
                                sMenuScreen = 9;
                                sMenuSelection = 1;
                                loadShellAsset(0);
                                reallocSoundBankVoice(2);
                            } else if (sMenuScreen == 0xC) {
                                sMenuScreen = 9;
                                sMenuSelection = 1;
                                reallocSoundBankVoice(2);
                            } else if (sMenuScreen == 0xD) {
                                sMenuScreen = 9;
                                sMenuSelection = 1;
                                reallocSoundBankVoice(2);
                            } else if (sMenuScreen == 0xF) {
                                sMenuScreen = 1;
                                sMenuSelection = 1;
                                reallocSoundBankVoice(2);
                            } else if (sMenuScreen == 0x12) {
                                sMenuScreen = 4;
                                sMenuSelection = 1;
                                reallocSoundBankVoice(2);
                            }
                            if ((sMenuScreen == 0xE) && (D_800728C8 != 0)) {
                                D_800728C8 = 0;
                                (((struct __rows_sMessageLog_44 *)sMessageLog)->e[sMessageLogIndex].m4) = 0;
                                (((struct __rows_sMessageLog_44 *)sMessageLog)->e[sMessageLogIndex].m0) = 0;
                            }
                        }
                        if (((*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x1000) || (var_s4 != 0)) && (gHighScoreInserted == 0)) {
                            reallocSoundBankVoice(1);
                            if (sMenuScreen == 8) {
                                D_8006DF24 = 1;
                                sEntryHold = 1;
                                D_80072804 = 1;
                                D_8006DF3C = 1;
                                setSoundPage(D_80072824);
                                D_8007293C = 0;
                                D_800F9EB8[0] = D_8007292F;
                                D_800F9EB8[1] = D_80072933;
                                for (temp_s0 = 0; temp_s0 < 2; temp_s0++) {
                                    if ((D_800F9EB8[temp_s0] == 0) && (initControllerPaks(temp_s0) == 0)) {
                                        loadShellAsset(0);
                                        D_80072924 = 1;
                                        D_80072928 = 0;
                                        D_8007293C = temp_s0;
                                        break;
                                    }
                                }
                                if (D_80072924 == 0) {
                                    D_8006DF14 = 2;
                                }
                                return;
                            } else if (sMenuScreen == 0xA) {
                                D_8006DF24 = 1;
                                sEntryHold = 1;
                                D_8007280C = 1;
                                D_8006DF3C = 1;
                                setSoundPage(D_80072824);
                                D_8007293C = 0;
                                D_800F9EB8[0] = D_8007292F;
                                D_800F9EB8[1] = D_80072933;
                                D_800F9EB8[2] = D_80072937;
                                D_800F9EB8[3] = D_8007293B;
                                for (temp_s0 = 0; temp_s0 < 4; temp_s0++) {
                                    if ((D_800F9EB8[temp_s0] == 0) && (initControllerPaks(temp_s0) == 0)) {
                                        loadShellAsset(0);
                                        D_80072924 = 1;
                                        D_80072928 = 0;
                                        D_8007293C = temp_s0;
                                        break;
                                    }
                                }
                                if (D_80072924 == 0) {
                                    D_8006DF14 = 2;
                                }
                                return;
                            } else if (sMenuScreen == 0xB) {
                                D_8006DF24 = 1;
                                sEntryHold = 1;
                                D_8007280C = 1;
                                D_80072808 = 1;
                                D_8006DF3C = 1;
                                setSoundPage(D_80072824);
                                D_8007293C = 0;
                                D_800F9EB8[0] = D_8007292F;
                                D_800F9EB8[1] = D_80072933;
                                D_800F9EB8[2] = D_80072937;
                                for (temp_s0 = 0; temp_s0 < 3; temp_s0++) {
                                    if ((D_800F9EB8[temp_s0] == 0) && (initControllerPaks(temp_s0) == 0)) {
                                        loadShellAsset(0);
                                        D_80072924 = 1;
                                        D_80072928 = 0;
                                        D_8007293C = temp_s0;
                                        break;
                                    }
                                }
                                if (D_80072924 == 0) {
                                    D_8006DF14 = 2;
                                }
                                return;
                            } else if ((sScrollActive == 1) && (D_800728C0 == 0)) {
                                D_8006DF14 = 2;
                                sScrollActive = 0;
                                return;
                            } else {
                                if (D_800728AC != 0) {
                                    D_800728AC = 0;
                                    { loadShellAsset(0); return; }
                                }
                                if ((sMenuScreen == 0xE) && (D_800728C8 != 0)) {
                                    temp_s0 = initPakDevices(1);
                                    if (temp_s0 == 0) {
                                        D_80072974 = 1;
                                        sSaveBadCount = 0;
                                        D_800728C8 = 0;
                                        sMessageLog[sMessageLogIndex * 0x44 + 4] = 0;
                                        return;
                                    }
                                    if (temp_s0 == 1) {
                                        D_80072954 = temp_s0;
                                        sSaveBadCount = 0;
                                        sSaveBadFlag = 0;
                                        D_800728C8 = 0;
                                        sMessageLog[sMessageLogIndex * 0x44 + 4] = 0;
                                        return;
                                    }
                                    if (temp_s0 == 2) {
                                        sSaveBadFlag = 1;
                                        sSaveBadCount = 0;
                                        D_800728C8 = 0;
                                        sMessageLog[sMessageLogIndex * 0x44 + 4] = 0;
                                        return;
                                    }
                                    if (temp_s0 == 3) {
                                        if (checkPakSpaceForSave(1) == 0) {
                                            D_800728C8 = 0;
                                            sMessageLog[sMessageLogIndex * 0x44 + 4] = 0;
                                            return;
                                        }
                                        D_800728C8 = 0;
                                        ((MsgRow *)sMessageLog)->name[(D_800728D0 + 1) + sMessageLogIndex * 0x44] = 0;
                                        (((struct __rows_sMessageLog_44 *)sMessageLog)->e[sMessageLogIndex].m0) = 1;
                                        if (saveGameNewPak() == 0) {
                                            D_800728D4 = 1;
                                        }
                                    }
                                    return;
                                }
                            }
                        }
                        if ((*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x8000) && (sScrollActive == 1) && (D_800728C0 == 0)) {
                            D_8006DF14 = 2;
                            sScrollActive = 0;
                            return;
                        }
                        if ((*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x4000) && (sScrollActive == 1) && (D_800728C0 == 0)) {
                            D_8006DF14 = 2;
                            sScrollActive = 0;
                            return;
                        }
                        if ((*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x8000) && (D_800728AC == 1)) {
                            D_800728AC = 0;
                            loadShellAsset(0);
                            return;
                        }
                        if ((*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x4000) && (D_800728AC == 1)) {
                            D_800728AC = 0;
                            loadShellAsset(0);
                            return;
                        }
                        { {
                                if ((D_800728C8 != 0) && (*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x8000)) {
                                    if (D_800728D0 < 8) {
                                        reallocSoundBankVoice(1);
                                        temp_v0_26 = D_800728D0 + 1;
                                        D_800728D0 = temp_v0_26;
                                        if (D_800728D0 == 8) {
                                            temp_s0 = initPakDevices(1);
                                            if (temp_s0 == 0) {
                                                D_80072974 = 1;
                                                sSaveBadCount = 0;
                                                D_800728C8 = 0;
                                                sMessageLog[sMessageLogIndex * 0x44 + 4] = 0;
                                                return;
                                            }
                                            if (temp_s0 == 1) {
                                                D_80072954 = temp_s0;
                                                sSaveBadCount = 0;
                                                sSaveBadFlag = 0;
                                                D_800728C8 = 0;
                                                sMessageLog[sMessageLogIndex * 0x44 + 4] = 0;
                                                return;
                                            }
                                            if (temp_s0 == 2) {
                                                sSaveBadFlag = 1;
                                                sSaveBadCount = 0;
                                                D_800728C8 = 0;
                                                sMessageLog[sMessageLogIndex * 0x44 + 4] = 0;
                                                return;
                                            }
                                            if (temp_s0 == 3) {
                                                if (checkPakSpaceForSave(1) == 0) {
                                                    D_800728C8 = 0;
                                                    sMessageLog[sMessageLogIndex * 0x44 + 4] = 0;
                                                    return;
                                                }
                                                D_800728C8 = 0;
                                                ((MsgRow *)sMessageLog)->name[(D_800728D0 + 1) + sMessageLogIndex * 0x44] = 0;
                                                (((struct __rows_sMessageLog_44 *)sMessageLog)->e[sMessageLogIndex].m0) = 1;
                                                if (saveGameNewPak() == 0) {
                                                    D_800728D4 = 1;
                                                }
                                            }
                                        } else {
                                            ((MsgRow *)sMessageLog)->name[D_800728D0 + sMessageLogIndex * 0x44] = 0x41;
                                        }
                                    }
                                } else if (gHighScoreInserted != 0) {
                                    temp_v1_25 = *(*(u16 **)((s8 *)D_800F21B0 + 0));
                                    if (temp_v1_25 & 0x8000) {
                                        if ((u8) D_8007283C < 4U) {
                                            reallocSoundBankVoice(1);
                                            if (sSlotLocked == 1) {
                                                sHighScoreNamesAlt[(D_8007283C + 1) + sNewScoreRank * 4] = 0x41;
                                                temp_v0_28 = D_8007283C + 1;
                                                D_8007283C = temp_v0_28;
                                                if ((temp_v0_28 & 0xFF) == 3) {
                                                    osViBlack(1);
                                                    D_80071F88 = 0x64;
                                                    gHighScoreInserted = 0;
                                                    (((struct __rows_sHighScoreNamesAlt_4 *)sHighScoreNamesAlt)->e[sNewScoreRank].m3) = 0;
                                                    sMenuScreen = 7;
                                                    sMenuSelection = 0;
                                                }
                                            } else {
                                                sHighScoreNamesMain[(D_8007283C + 1) + sNewScoreRank * 4] = 0x41;
                                                temp_v0_29 = D_8007283C + 1;
                                                D_8007283C = temp_v0_29;
                                                if ((temp_v0_29 & 0xFF) == 3) {
                                                    gHighScoreInserted = 0;
                                                    (((struct __rows_sHighScoreNamesMain_4 *)sHighScoreNamesMain)->e[sNewScoreRank].m3) = 0;
                                                    sMenuScreen = 7;
                                                    sMenuSelection = 1;
                                                }
                                            }
                                        }
                                    } else if (!(temp_v1_25 & 0x1000) && (var_s4 == 0)) {
                                        goto block_1370;
                                    }
                                } else {
block_1370:
                                    if (((*(*(u16 **)((s8 *)D_800F21B0 + 0)) & 0x9000) || (var_s4 != 0) || (var_s5 != 0)) && ((gHighScoreInserted == 0) || (sSlotLocked == 0))) {
                                        if (D_800728D4 == 0) {
                                            reallocSoundBankVoice(1);
                                        }
                                        
                                        if (sMenuScreen == 0) {
                                            switch (sMenuSelection) {
                                            case 1:
                                                sMenuScreen = 1;
                                                sMenuSelection = 1;
                                                break;
                                            case 2:
                                                sMenuScreen = 9;
                                                sMenuSelection = 1;
                                                break;
                                            case 3:
                                                sMenuScreen = 4;
                                                sMenuSelection = 1;
                                                break;
                                            case 4:
                                                sMenuScreen = 7;
                                                sMenuSelection = 1;
                                                loadShellAsset(2);
                                                break;
                                            case 5:
                                                initShellScreen();
                                                break;
                                            case 6:
                                                resetMenuToScreen17();
                                                break;
                                            }
                                        } else if (sMenuScreen == 1) {
                                            D_800728A4 = 0;
                                            switch (sMenuSelection) {
                                            case 1:
                                                sMenuScreen = 2;
                                                sMenuSelection = 1;
                                                break;
                                            case 2:
                                                temp_s0 = initPakDevices(1);
                                                if (temp_s0 == 0) {
                                                    D_80072974 = 1;
                                                    sSaveBadCount = 0;
                                                } else if (temp_s0 == 1) {
                                                    D_80072954 = temp_s0;
                                                    sSaveBadFlag = 0;
                                                } else if (temp_s0 == 2) {
                                                    D_80072954 = 0;
                                                    sSaveBadFlag = 1;
                                                } else if (temp_s0 == 3) {
                                                    if (findAndLoadSaveFile() != 0) {
                                                        if (loadSaveBlockFromPak() == 0) {
                                                            sMenuScreen = 0xF;
                                                            sMenuSelection = 1;
                                                        }
                                                    } else {
                                                        sSaveBadCount = 0;
                                                        D_80072978 = 1;
                                                    }
                                                }
                                                break;
                                            case 3:
                                                if (D_800728A0 != 0) {
                                                    D_800728A4 = 1;
                                                    sMenuSelection = 1;
                                                    sMenuScreen = 3;
                                                    loadShellAsset(1);
                                                    sSavedSetupValue = 0;
                                                    sSavedLevelIndex = 0;
                                                    D_80072819 = 0;
                                                    resetAudioVoice();
                                                } else {
                                                    sMenuScreen = 0;
                                                    sMenuSelection = 1;
                                                    reallocSoundBankVoice(2);
                                                    D_8006DFB0 = 0;
                                                }
                                                break;
                                            case 4:
                                                if (D_800728A0 != 0) {
                                                    sMenuScreen = 0;
                                                    sMenuSelection = 1;
                                                    reallocSoundBankVoice(2);
                                                    D_8006DFB0 = 0;
                                                }
                                                break;
                                            }
                                        } else if (sMenuScreen == 2) {
                                            switch (sMenuSelection) {
                                            case 1:
                                                sMenuSelection = 1;
                                                sMenuScreen = 3;
                                                loadShellAsset(1);
                                                sSavedSetupValue = 0;
                                                sSavedLevelIndex = 0;
                                                D_80072819 = 0;
                                                resetAudioVoice();
                                                break;
                                            case 2:
                                                sMenuSelection = 1;
                                                sMenuScreen = 3;
                                                loadShellAsset(1);
                                                sSavedSetupValue = 1;
                                                sSavedLevelIndex = 0;
                                                D_80072819 = 0;
                                                resetAudioVoice();
                                                break;
                                            case 3:
                                                sMenuSelection = 1;
                                                sMenuScreen = 3;
                                                loadShellAsset(1);
                                                sSavedSetupValue = 2;
                                                sSavedLevelIndex = 0;
                                                D_80072819 = 0;
                                                resetAudioVoice();
                                                break;
                                            case 4:
                                                sSavedLevelIndex = 0;
                                                sMenuScreen = 1;
                                                sMenuSelection = 1;
                                                D_80072819 = 0;
                                                reallocSoundBankVoice(2);
                                                break;
                                            }
                                        } else if (sMenuScreen == 3) {
                                            switch (sMenuSelection) {
                                            case 1:
                                                D_8006DF3C = 1;
                                                D_8006DF24 = 1;
                                                sScrollActive = 1;
                                                sMenuScreen = 0;
                                                sMenuSelection = 1;
                                                loadShellAsset(0);
                                                sTextX = 55.0f;
                                                sScrollOffset = 190.0f;
                                                temp_s0 = initPakDevices(1);
                                                if (temp_s0 != 0) {
                                                    if (temp_s0 == 1) {
                                                        D_80072954 = temp_s0;
                                                        sSaveBadCount = 0;
                                                    } else if (temp_s0 == 2) {
                                                        sSaveBadFlag = 1;
                                                        sSaveBadCount = 0;
                                                    } else if (temp_s0 == 3) {
                                                        if (D_800728A4 == 0) {
                                                            checkPakSpaceForSave(1);
                                                        }
                                                    }
                                                }
                                                D_800F9EB8[0] = D_8007292C;
                                                if (D_8007292C == 0) {
                                                    initPakDevices(0);
                                                    if (sRumbleReady == 0) {
                                                        D_8007293C = 0;
                                                        D_80072924 = 1;
                                                        D_80072928 = 0;
                                                    }
                                                } else if (D_800728A4 != 0) {
                                                    D_8006DF14 = 2;
                                                    sScrollActive = 0;
                                                }
                                                break;
                                            case 2:
                                                if (D_800728A0 != 0) {
                                                    sMenuScreen = 1;
                                                    sMenuSelection = 1;
                                                    loadShellAsset(0);
                                                } else {
                                                    sMenuScreen = 2;
                                                    sMenuSelection = 1;
                                                    loadShellAsset(0);
                                                }
                                                reallocSoundBankVoice(2);
                                                break;
                                            }
                                        } else if (sMenuScreen == 4) {
                                            switch (sMenuSelection) {
                                            case 1:
                                                temp_s0 = initPakDevices(1);
                                                if (temp_s0 == 0) {
                                                    D_80072940 = 1;
                                                    D_80072944 = 0;
                                                } else if (temp_s0 == 1) {
                                                    D_80072954 = temp_s0;
                                                    sSaveBadCount = 0;
                                                } else if (temp_s0 == 2) {
                                                    sSaveBadFlag = 1;
                                                    sSaveBadCount = 0;
                                                } else if (temp_s0 == 3) {
                                                    if (checkSaveFile() != 0) {
                                                        D_800728C4 = 0;
                                                        D_8007296C = 1;
                                                        D_80072970 = 0;
                                                    } else {
                                                        D_800728C4 = 1;
                                                        sMenuSelection = 3;
                                                    }
                                                }
                                                break;
                                            case 2:
                                                D_800727F0 = 1;
                                                temp_s0 = initPakDevices(1);
                                                if (temp_s0 == 0) {
                                                    D_80072974 = 1;
                                                    sSaveBadCount = 0;
                                                } else if (temp_s0 == 1) {
                                                    D_80072954 = temp_s0;
                                                    sSaveBadCount = 0;
                                                } else if (temp_s0 == 2) {
                                                    sSaveBadFlag = 1;
                                                    sSaveBadCount = 0;
                                                } else if (temp_s0 == 3) {
                                                    if (checkSaveFile() != 0) {
                                                        if (loadGameFromPak() != 0) {
                                                            D_80072968 = 1;
                                                        }
                                                    } else {
                                                        D_8007297C = 1;
                                                        sSaveBadCount = 0;
                                                    }
                                                }
                                                break;
                                            case 3:
                                                sMenuScreen = 0x12;
                                                sMenuSelection = 1;
                                                break;
                                            case 4:
                                                sSavedLevelIndex = 0;
                                                sMenuScreen = 0;
                                                sMenuSelection = 1;
                                                D_80072819 = 0;
                                                reallocSoundBankVoice(2);
                                                break;
                                            }
                                        } else if (sMenuScreen == 5) {
                                            switch (sMenuSelection) {
                                            case 9:
                                                initSlotIndexTable(&D_800F9F58);
                                                break;
                                            case 0xA:
                                                setDefaultStateBlocks(&D_800F9F58, &D_800F9F60, &D_800F9F68, &D_800F9F70);
                                                sMenuScreen = 4;
                                                sMenuSelection = 1;
                                                reallocSoundBankVoice(2);
                                                break;
                                            }
                                        } else if (sMenuScreen == 6) {
                                            switch (sMenuSelection) {
                                            case 9:
                                                initSecondSlotIndexTable(&D_800F9F60);
                                                break;
                                            case 0xA:
                                                setDefaultStateBlocks(&D_800F9F58, &D_800F9F60, &D_800F9F68, &D_800F9F70);
                                                sMenuScreen = 4;
                                                sMenuSelection = 1;
                                                reallocSoundBankVoice(2);
                                                break;
                                            }
                                        } else if (sMenuScreen == 0x13) {
                                            switch (sMenuSelection) {
                                            case 9:
                                                resetDefaultStateBlock(&D_800F9F68);
                                                break;
                                            case 0xA:
                                                setDefaultStateBlocks(&D_800F9F58, &D_800F9F60, &D_800F9F68, &D_800F9F70);
                                                sMenuScreen = 4;
                                                sMenuSelection = 1;
                                                reallocSoundBankVoice(2);
                                                break;
                                            }
                                        } else if (sMenuScreen == 0x14) {
                                            switch (sMenuSelection) {
                                            case 9:
                                                resetDefaultStateBlockAlt(&D_800F9F70);
                                                break;
                                            case 0xA:
                                                setDefaultStateBlocks(&D_800F9F58, &D_800F9F60, &D_800F9F68, &D_800F9F70);
                                                sMenuScreen = 4;
                                                sMenuSelection = 1;
                                                reallocSoundBankVoice(2);
                                                break;
                                            }
                                        } else if (sMenuScreen == 7) {
                                            if (sMenuSelection == 1) {
                                                sMenuScreen = 0;
                                                sMenuSelection = 1;
                                                loadShellAsset(0);
                                                reallocSoundBankVoice(2);
                                                D_8006DFB0 = 0;
                                                unloadSlotAssets();
                                                requestSlotLoad(0x11);
                                            }
                                        } else if (sMenuScreen == 8) {
                                            if (sMenuSelection == 4) {
                                                sMenuScreen = 9;
                                                sMenuSelection = 1;
                                                loadShellAsset(0);
                                                reallocSoundBankVoice(2);
                                            }
                                        } else if (sMenuScreen == 9) {
                                            switch (sMenuSelection) {
                                            case 1:
                                                sMenuScreen = 0xC;
                                                sMenuSelection = 1;
                                                sSoundOverrideMode = 0;
                                                break;
                                            case 2:
                                                sMenuScreen = 0xD;
                                                sMenuSelection = 1;
                                                sSoundOverrideMode = 0;
                                                break;
                                            case 3:
                                                sMenuScreen = 0;
                                                sMenuSelection = 1;
                                                reallocSoundBankVoice(2);
                                                D_8006DFB0 = 0;
                                                break;
                                            }
                                        } else if (sMenuScreen == 0xA) {
                                            if (sMenuSelection == 6) {
                                                sMenuScreen = 9;
                                                sMenuSelection = 1;
                                                loadShellAsset(0);
                                                reallocSoundBankVoice(2);
                                            }
                                        } else if (sMenuScreen == 0xB) {
                                            if (sMenuSelection == 5) {
                                                sMenuScreen = 9;
                                                sMenuSelection = 1;
                                                loadShellAsset(0);
                                                reallocSoundBankVoice(2);
                                            }
                                        } else if ((sMenuScreen == 0xC) || (sMenuScreen == 0xD)) {
                                            switch (sMenuSelection) {
                                            case 1:
                                                if (sMenuScreen == 0xD) {
                                                    sSoundOverrideMode = 1;
                                                }
                                                sMenuScreen = 8;
                                                sMenuSelection = 3;
                                                loadShellAsset(1);
                                                D_80072824 = 1;
                                                resetAudioVoice();
                                                sSavedLevelIndex = 0;
                                                D_80072819 = 0;
                                                break;
                                            case 2:
                                                if (sMenuScreen == 0xD) {
                                                    sSoundOverrideMode = 1;
                                                }
                                                sMenuScreen = 0xB;
                                                sMenuSelection = 4;
                                                loadShellAsset(1);
                                                D_80072824 = 1;
                                                resetAudioVoice();
                                                sSavedLevelIndex = 0;
                                                D_80072819 = 0;
                                                D_8007281A = 0;
                                                break;
                                            case 3:
                                                if (sMenuScreen == 0xD) {
                                                    sSoundOverrideMode = 1;
                                                }
                                                sMenuScreen = 0xA;
                                                sMenuSelection = 5;
                                                loadShellAsset(1);
                                                D_80072824 = 1;
                                                resetAudioVoice();
                                                sSavedLevelIndex = 0;
                                                D_80072819 = 0;
                                                D_8007281A = 0;
                                                D_8007281B = 0;
                                                break;
                                            case 4:
                                                sMenuScreen = 9;
                                                sMenuSelection = 1;
                                                reallocSoundBankVoice(2);
                                                break;
                                            }
                                        } else if (sMenuScreen == 0xE) {
                                            switch (sMenuSelection) {
                                            case 1:
                                                packSessionState(&D_800F9F10);
                                                writeMessageLogEntry(&D_800F9F10, 0);
                                                break;
                                            case 2:
                                                packSessionState(&D_800F9F10);
                                                writeMessageLogEntry(&D_800F9F10, 1);
                                                break;
                                            case 3:
                                                packSessionState(&D_800F9F10);
                                                writeMessageLogEntry(&D_800F9F10, 2);
                                                break;
                                            case 4:
                                                packSessionState(&D_800F9F10);
                                                writeMessageLogEntry(&D_800F9F10, 3);
                                                break;
                                            case 5:
                                                packSessionState(&D_800F9F10);
                                                writeMessageLogEntry(&D_800F9F10, 4);
                                                break;
                                            case 6:
                                                packSessionState(&D_800F9F10);
                                                writeMessageLogEntry(&D_800F9F10, 5);
                                                break;
                                            case 7:
                                                packSessionState(&D_800F9F10);
                                                writeMessageLogEntry(&D_800F9F10, 6);
                                                break;
                                            case 8:
                                                packSessionState(&D_800F9F10);
                                                writeMessageLogEntry(&D_800F9F10, 7);
                                                break;
                                            case 9:
                                                if (D_800728D4 == 0) {
                                                    D_800728C0 = 0;
                                                }
                                                D_800F9EB8[0] = D_8007292C;
                                                if (D_8007292C == 0) {
                                                    initPakDevices(0);
                                                    if (sRumbleReady == 0) {
                                                        D_80072924 = 1;
                                                        D_80072928 = 0;
                                                    }
                                                }
                                                break;
                                            }
                                        } else if (sMenuScreen == 0xF) {
                                            switch (sMenuSelection) {
                                            case 1:
                                                if (takeMessageLogEntry(&D_800F9EC8, 0) != 0) {
                                                    initControllerState();
                                                }
                                                break;
                                            case 2:
                                                if (takeMessageLogEntry(&D_800F9EC8, 1) != 0) {
                                                    initControllerState();
                                                }
                                                break;
                                            case 3:
                                                if (takeMessageLogEntry(&D_800F9EC8, 2) != 0) {
                                                    initControllerState();
                                                }
                                                break;
                                            case 4:
                                                if (takeMessageLogEntry(&D_800F9EC8, 3) != 0) {
                                                    initControllerState();
                                                }
                                                break;
                                            case 5:
                                                if (takeMessageLogEntry(&D_800F9EC8, 4) != 0) {
                                                    initControllerState();
                                                }
                                                break;
                                            case 6:
                                                if (takeMessageLogEntry(&D_800F9EC8, 5) != 0) {
                                                    initControllerState();
                                                }
                                                break;
                                            case 7:
                                                if (takeMessageLogEntry(&D_800F9EC8, 6) != 0) {
                                                    initControllerState();
                                                }
                                                break;
                                            case 8:
                                                if (takeMessageLogEntry(&D_800F9EC8, 7) != 0) {
                                                    initControllerState();
                                                }
                                                break;
                                            case 9:
                                                sMenuScreen = 1;
                                                sMenuSelection = 1;
                                                reallocSoundBankVoice(2);
                                                break;
                                            }
                                        } else if (sMenuScreen == 0x10) {
                                            switch (sMenuSelection) {
                                            case 3:
                                                if (D_800728C0 != 0) {
                                                    if (saveSaveBlockToPak() != 0) {
                                                        drawBackgroundTiles(0, 1);
                                                    }
                                                    D_800728C4 = 0;
                                                    sMenuSelection = 1;
                                                } else {
                                                    temp_s0 = initPakDevices(1);
                                                    if (temp_s0 == 0) {
                                                        D_80072974 = 1;
                                                        sSaveBadCount = 0;
                                                    } else if (temp_s0 == 1) {
                                                        D_80072954 = temp_s0;
                                                        sSaveBadFlag = 0;
                                                    } else if (temp_s0 == 2) {
                                                        D_80072954 = 0;
                                                        sSaveBadFlag = 1;
                                                    } else if (temp_s0 == 3) {
                                                        if (saveGameToPak() != 0) {
                                                            drawBackgroundTiles(0, 1);
                                                        } else {
                                                            saveGameExistingPak();
                                                        }
                                                    }
                                                    D_800728C4 = 0;
                                                    sMenuScreen = 4;
                                                    sMenuSelection = 1;
                                                }
                                                break;
                                            case 4:
                                                if (D_800728C0 != 0) {
                                                    D_800728C0 = 0;
                                                    D_800728C4 = 0;
                                                    D_800F9EB8[0] = D_8007292C;
                                                    if (D_8007292C == 0) {
                                                        initPakDevices(0);
                                                        if (sRumbleReady == 0) {
                                                            D_80072924 = 1;
                                                            D_80072928 = 0;
                                                        }
                                                    }
                                                } else {
                                                    D_800728C4 = 0;
                                                    sMenuScreen = 4;
                                                    sMenuSelection = 1;
                                                    if ((sPakFileLimitHit == 1) || (sPakOutOfSpace == 1)) {
                                                        sPakFileLimitHit = 0;
                                                        sPakOutOfSpace = 0;
                                                    }
                                                }
                                                break;
                                            }
                                        } else if (sMenuScreen == 0x11) {
                                            switch (sMenuSelection) {
                                            case 0:
                                                D_8006DF14 = 2;
                                                D_8006DF24 = 1;
                                                break;
                                            case 1:
                                                queueSlotAction();
                                                break;
                                            }
                                        } else if (sMenuScreen == 0x12) {
                                            switch (sMenuSelection) {
                                            case 1:
                                            case 2:
                                                break;
                                            case 3:
                                                sMenuScreen = 4;
                                                sMenuSelection = 1;
                                                reallocSoundBankVoice(2);
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
    } else {
    }
}

