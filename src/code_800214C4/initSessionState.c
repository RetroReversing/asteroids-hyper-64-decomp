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

void requestSlotLoad(s16); /* matched callee */
s32 getEntryHold(void); /* matched callee */
s32 initPakDevices(M2C_UNK);                         /* extern */
M2C_UNK initPlayerShip();                            /* extern */
s32 findAndLoadSaveFile();                                /* extern */
M2C_UNK loadSaveBlockFromPak();                            /* extern */
M2C_UNK initHudGlyphsAndAssets();                            /* extern */
M2C_UNK loadShellAsset(M2C_UNK);                     /* extern */
M2C_UNK initPageState(u8, M2C_UNK, s32);            /* extern */
extern s32 D_8006DEEC;
extern s32 D_8006DEF4;
extern s32 D_8006DEF8;
extern M2C_UNK D_8006DF24;
extern s32 sSlotLocked;
extern s32 D_8006DFB0;
extern s32 D_8006DFD0;
extern s32 D_8006F660;
extern s32 sEntryHold;
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern s32 sSoundOverrideMode;
extern s8 D_80072818;
extern s8 D_80072819;
extern s8 D_8007281A;
extern s8 D_8007281B;
extern s32 D_80072824;
extern s32 sMenuSelection;
extern s32 sMenuScreen;
extern s32 gHighScoreInserted;
extern s32 D_80072890;
extern s32 D_800728A0;
extern s32 D_800728B8;
extern s32 D_800728C0;
extern s32 D_800728C4;
extern s32 D_80072940;
extern s32 D_80072944;
extern s32 D_80072954;
extern s32 sSaveBadFlag;
extern s32 sSaveBadCount;
extern M2C_UNK D_80072AA0;
extern M2C_UNK D_80072CE0;
extern M2C_UNK D_80072E48;
extern M2C_UNK D_80072FF8;
extern M2C_UNK D_800731A8;
extern M2C_UNK D_80073358;
extern M2C_UNK D_80073550;
extern M2C_UNK D_80073790;
extern M2C_UNK D_800738F8;
extern M2C_UNK D_80073AA8;
extern M2C_UNK D_80073C58;
extern M2C_UNK D_80073D78;
extern M2C_UNK D_80073F28;
extern M2C_UNK D_80074288;
extern M2C_UNK D_800745E8;
extern M2C_UNK D_80074948;
extern M2C_UNK D_80074CA8;
extern M2C_UNK D_80074D80;
extern M2C_UNK D_80075098;
extern M2C_UNK D_800753B0;
extern M2C_UNK D_80075560;
extern M2C_UNK D_80075638;
extern M2C_UNK *D_800FA198[];

/* Resets session state: fills the 21-entry data table, clears flags, and loads the save block when the controller pak has one. */ void initSessionState(void) {
    M2C_UNK *var_v0;
    s32 pakStatus;

    D_800FA198[0] = &D_80072AA0;
    if (D_800728A0 != 0) {
        D_800FA198[1] = &D_800738F8;
    } else {
        D_800FA198[1] = &D_80073790;
    }
    D_800FA198[2] = &D_80073AA8;
    D_800FA198[3] = &D_80073C58;
    D_800FA198[4] = &D_80073D78;
    D_800FA198[5] = &D_80073F28;
    D_800FA198[6] = &D_80074288;
    D_800FA198[7] = &D_80074CA8;
    D_800FA198[8] = &D_800731A8;
    D_800FA198[9] = &D_80072CE0;
    D_800FA198[10] = &D_80073550;
    D_800FA198[11] = &D_80073358;
    D_800FA198[12] = &D_80072E48;
    D_800FA198[13] = &D_80072FF8;
    D_800FA198[14] = &D_80074D80;
    D_800FA198[15] = &D_80075098;
    D_800FA198[16] = &D_800753B0;
    D_800FA198[17] = &D_80075560;
    D_800FA198[18] = &D_80075638;
    D_800FA198[19] = &D_800745E8;
    D_800FA198[20] = &D_80074948;
    sEntryHold = 0;
    D_80072804 = 0;
    D_80072808 = 0;
    D_8007280C = 0;
    sSoundOverrideMode = 0;
    if (M2C_FIELD(&D_8006DF24, s32 *, 0) != 0) {
        D_80072818 = 0;
        D_80072819 = 0;
        D_8007281A = 0;
        D_8007281B = 0;
    }
    sMenuSelection = 1;
    sMenuScreen = 0;
    if (sSlotLocked != 0) {
        sMenuSelection = 0;
    }
    D_80072824 = 1;
    D_8006F660 = 0;
    D_8006DFD0 = 0;
    initPageState(M2C_FIELD(&D_8006DF24, u8 *, 3), 0, getEntryHold());
    initPlayerShip();
    initHudGlyphsAndAssets();
    if ((D_800728B8 == 0) && (D_80072890 == 0)) {
        if (gHighScoreInserted != 0) {
            sMenuScreen = 7;
            sMenuSelection = 1;
            if (sSlotLocked == 0) {
                loadShellAsset(2);
            }
        }
    }
    D_8006DFB0 = 0;
    if (D_800728C0 != 0) {
        pakStatus = initPakDevices(1);
        if (pakStatus == 0) {
            D_80072940 = 1;
            D_80072944 = 0;
        } else {
            if (pakStatus == 1) {
                D_80072954 = pakStatus;
                goto block_20;
            }
            if (pakStatus == 2) {
                sSaveBadFlag = 1;
block_20:
                sSaveBadCount = 0;
            } else if (pakStatus == 3) {
                if (findAndLoadSaveFile() != 0) {
                    D_800728C4 = 0;
                    loadSaveBlockFromPak();
                } else {
                    D_800728C4 = 1;
                    sMenuSelection = pakStatus;
                }
            }
        }
    }
    if ((D_8006DEEC == 0) && (D_8006DEF4 == 0) && (D_8006DEF8 == 0)) {
        requestSlotLoad(0x11);
    }
}

