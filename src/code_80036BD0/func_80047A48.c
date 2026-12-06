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

void resetObjectPools(void); /* matched callee */
void resetAssetLoadState(void); /* matched callee */
u8 getPageStartValue(void); /* matched callee */
u8 getSessionFlag1(void); /* matched callee */
u8 getSessionFlag2(void); /* matched callee */
u8 getSessionFlag3(void); /* matched callee */
void func_80047294(void); /* matched callee */
s32 getDifficultyLevel(void); /* matched callee */
void * memSet(void *, s32, u32); /* matched callee */
M2C_UNK doNothingPageInitHook();                            /* extern */
extern s32 sSlotLocked;
extern s32 sMessageLogTaken;
extern s32 D_8006DF70;
extern s32 D_8006DF74;
extern s32 D_8006DFA0;
extern s32 D_8006DFA4;
extern u8 D_8006DFA9;
extern s8 gEarthCriticalFlag;
extern s8 gEarthHitsWarningFlag;
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern s16 gEarthHitCount;
extern s32 D_80075F60;
extern s32 D_80075FC8;
extern u16 D_80078C74;
extern s32 D_80078DC4;
extern s8 D_80078DD4;
extern s8 D_80078F04;
extern M2C_UNK gSelectedWeapon;
extern M2C_UNK gWeaponCount;
extern s32 D_8007F8F0;
extern M2C_UNK D_8007F90C;
extern M2C_UNK D_8007F920;
extern M2C_UNK D_8007F99C;
extern s32 sTimedEffectActive;
extern M2C_UNK D_8007FBA0;
extern s16 D_8007FC34;
extern s16 D_8007FC36;
extern s16 D_8007FC38;
extern s16 D_8007FC3A;
extern s32 D_8007FC90;
extern s32 sActionPressPending;
extern s32 sAltEntryCooldownActive;
extern s32 sEntryCooldownActive;
extern s32 sEntryPendingFlag;
extern s32 sAltEntryCooldown;
extern s32 sAltEntryPendingFlag;
extern s32 sThirdEntryCooldown;
extern s32 sPendingEntryLatch;
extern M2C_UNK playerScores;
extern s32 sAltCooldownActive;
extern M2C_UNK sBannerEntity;
extern s32 sCooldownActive;
extern M2C_UNK sEnemyCounts;
extern s32 sFireCooldownActive;
extern s32 sLevelIndex;
extern s32 sSoundVolumes;
extern M2C_UNK sSpriteSlotUsed;
extern u8 sTwoPlayerMode;

/* Resets the page's cooldowns, banners, sound and score state, then restarts the page audio and sets up the sprite and player settings. */ void func_80047A48(u8 clearScores, s8 pageFlag, u8 twoPlayer) {
    s32 difficulty;
    s32 var_v0;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v0_5;
    u8 temp_v0_6;

    D_8007FC90 = 0;
    sFireCooldownActive = 0;
    sActionPressPending = 0;
    sAltEntryCooldownActive = 0;
    sEntryCooldownActive = 0;
    sEntryPendingFlag = 0;
    sAltEntryCooldown = 0;
    sAltCooldownActive = 0;
    sAltEntryPendingFlag = 0;
    sThirdEntryCooldown = 0;
    sCooldownActive = 0;
    sPendingEntryLatch = 0;
    sTimedEffectActive = 0;
    gEarthCriticalFlag = 0;
    gEarthHitsWarningFlag = 0;
    resetObjectPools();
    resetAssetLoadState();
    M2C_FIELD(&sBannerEntity, s32 *, 0) = 0;
    M2C_FIELD(&sBannerEntity, s32 *, 4) = 0;
    M2C_FIELD(&sBannerEntity, s32 *, 8) = 0;
    M2C_FIELD(&sBannerEntity, s32 *, 0xC) = 0;
    M2C_FIELD(&D_8007F99C, s32 *, 0) = 1;
    M2C_FIELD(&D_8007F99C, s32 *, 4) = 1;
    M2C_FIELD(&D_8007F99C, s32 *, 8) = 1;
    M2C_FIELD(&D_8007F99C, s32 *, 0xC) = 1;
    D_8007F8F0 = 0;
    sSoundVolumes = 0;
    D_80075FC8 = 0;
    D_80078F04 = 0;
    M2C_FIELD(&sSpriteSlotUsed, s8 *, 0) = 0;
    M2C_FIELD(&sSpriteSlotUsed, s8 *, 1) = 0;
    M2C_FIELD(&sSpriteSlotUsed, s8 *, 3) = 0;
    M2C_FIELD(&sSpriteSlotUsed, s8 *, 4) = 0;
    memSet(&sEnemyCounts, 0, 6U);
    M2C_FIELD(&D_8007FBA0, s8 *, 0) = 0;
    M2C_FIELD(&D_8007FBA0, s8 *, 1) = 0;
    sTwoPlayerMode = twoPlayer;
    M2C_FIELD(&D_8007F920, s32 *, 0) = 0x1F40;
    M2C_FIELD(&D_8007F920, s32 *, 4) = 0x1F40;
    M2C_FIELD(&D_8007F920, s32 *, 8) = 0x1F40;
    M2C_FIELD(&D_8007F920, s32 *, 0xC) = 0x1F40;
    difficulty = getDifficultyLevel();
    if (difficulty == 0) { M2C_FIELD(&D_8007F920, s32 *, 0) = 0x1F40; } else if (difficulty == 1) { M2C_FIELD(&D_8007F920, s32 *, 0) = 0x2EE0; } else if (difficulty == 2) { M2C_FIELD(&D_8007F920, s32 *, 0) = 0x3E80; }
    D_80075F60 = 0;
    gEarthHitCount = 0;
    D_80078DD4 = pageFlag;
    if (sMessageLogTaken == 0) {
        M2C_FIELD(&gSelectedWeapon, s32 *, 0) = 0;
        M2C_FIELD(&gSelectedWeapon, s32 *, 4) = 0;
        M2C_FIELD(&gSelectedWeapon, s32 *, 8) = 0;
        M2C_FIELD(&gSelectedWeapon, s32 *, 0xC) = 0;
        M2C_FIELD(&gWeaponCount, s32 *, 0) = 0;
        M2C_FIELD(&gWeaponCount, s32 *, 4) = 0;
        M2C_FIELD(&gWeaponCount, s32 *, 8) = 0;
        M2C_FIELD(&gWeaponCount, s32 *, 0xC) = 0;
        if (clearScores & 0xFF) {
            D_8006DF70 = 0;
            D_8006DF74 = 0;
            M2C_FIELD(&playerScores, s32 *, 0) = 0;
            M2C_FIELD(&playerScores, s32 *, 4) = 0;
            M2C_FIELD(&playerScores, s32 *, 8) = 0;
            M2C_FIELD(&playerScores, s32 *, 0xC) = 0;
            if (getDifficultyLevel() == 0) {
                M2C_FIELD(&D_8007F90C, s32 *, 0) = 4;
                M2C_FIELD(&D_8007F90C, s32 *, 4) = 4;
                M2C_FIELD(&D_8007F90C, s32 *, 8) = 4;
                M2C_FIELD(&D_8007F90C, s32 *, 0xC) = 4;
                if (sSlotLocked != 0) {
                    M2C_FIELD(&D_8007F90C, s32 *, 0) = 3;
                }
                D_80078DC4 = 3;
                do { sLevelIndex = 0; } while (0);
            } else {
                M2C_FIELD(&D_8007F90C, s32 *, 0) = 3;
                M2C_FIELD(&D_8007F90C, s32 *, 4) = 3;
                M2C_FIELD(&D_8007F90C, s32 *, 8) = 3;
                M2C_FIELD(&D_8007F90C, s32 *, 0xC) = 3;
                D_80078DC4 = 2;
                sLevelIndex = 0;
            }
        } else {
            M2C_FIELD(&D_8007F920, s32 *, 0) = (s32) M2C_FIELD(&playerScores, s32 *, 0);
            do { } while (0);
            sLevelIndex = 0;
        }
        if ((D_8006DFA4 != 0) || (D_8006DFA0 != 0)) {
            sLevelIndex = D_8006DFA9;
        }
    } else {
        sMessageLogTaken = 0;
        M2C_FIELD(&D_8007F920, s32 *, 0) = (s32) M2C_FIELD(&playerScores, s32 *, 0);
    }
    doNothingPageInitHook();
    func_80047294();
    temp_v0_2 = getPageStartValue();
    if (temp_v0_2 & 0xFF) {
        D_8007FC34 = (D_80078C74 + (temp_v0_2 & 0xFF)) - 1;
    } else {
        D_8007FC34 = 0;
    }
    if (sTwoPlayerMode != 0) {
        if (D_80072804 != 0) {
            temp_v0_3 = getSessionFlag1();
            if (temp_v0_3 & 0xFF) {
                D_8007FC36 = (D_80078C74 + (temp_v0_3 & 0xFF)) - 1;
                return;
            }
            D_8007FC36 = 0;
            return;
        }
        if (D_8007280C != 0) {
            temp_v0_4 = getSessionFlag1();
            if (temp_v0_4 & 0xFF) {
                D_8007FC36 = (D_80078C74 + (temp_v0_4 & 0xFF)) - 1;
            } else {
                D_8007FC36 = 0;
            }
            temp_v0_5 = getSessionFlag2();
            if (temp_v0_5 & 0xFF) {
                D_8007FC38 = (D_80078C74 + (temp_v0_5 & 0xFF)) - 1;
            } else {
                D_8007FC38 = 0;
            }
            if (D_80072808 == 0) {
                temp_v0_6 = getSessionFlag3();
                if (temp_v0_6 & 0xFF) {
                    D_8007FC3A = (D_80078C74 + (temp_v0_6 & 0xFF)) - 1;
                    return;
                }
                D_8007FC3A = 0;
            }
        }
    }
}

