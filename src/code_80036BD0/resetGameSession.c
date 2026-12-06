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

s32 getDifficultyLevel(void); /* matched callee */
extern s32 sMessageLogTaken;
extern s32 D_80078DC4;
extern M2C_UNK gSelectedWeapon;
extern M2C_UNK gWeaponCount;
extern M2C_UNK playerScores;
extern M2C_UNK D_8007F90C;
extern s32 D_8007F920;
extern s32 D_8007FC90;
extern s32 sFireCooldownActive;
extern s32 sActionPressPending;
extern s32 sAltEntryCooldownActive;
extern s32 sEntryCooldownActive;
extern s32 sEntryPendingFlag;
extern s32 sAltEntryCooldown;
extern s32 sAltCooldownActive;
extern s32 sAltEntryPendingFlag;
extern s32 sThirdEntryCooldown;
extern s32 sCooldownActive;
extern s32 sPendingEntryLatch;

/* Clears per-session counters and score tables; a full reset also clears the player and cooldown tables and sets starting values from the difficulty. */ void resetGameSession(s32 fullReset) {
    s32 difficulty;
    s32 var_v0;
    s32 var_v1;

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
    if (sMessageLogTaken == 0) {
        if (!(fullReset & 0xFF)) {
            M2C_FIELD(&playerScores, s32 *, 0) = 0;
            M2C_FIELD(&playerScores, s32 *, 4) = 0;
            M2C_FIELD(&playerScores, s32 *, 8) = 0;
            M2C_FIELD(&playerScores, s32 *, 0xC) = 0;
            if (getDifficultyLevel() == 0) {
                D_80078DC4 = 3;
                return;
            }
            D_80078DC4 = 2;
            return;
        }
        M2C_FIELD(&playerScores, s32 *, 0) = 0;
        M2C_FIELD(&playerScores, s32 *, 4) = 0;
        M2C_FIELD(&playerScores, s32 *, 8) = 0;
        M2C_FIELD(&playerScores, s32 *, 0xC) = 0;
        M2C_FIELD(&gSelectedWeapon, s32 *, 0) = 0;
        M2C_FIELD(&gSelectedWeapon, s32 *, 4) = 0;
        M2C_FIELD(&gSelectedWeapon, s32 *, 8) = 0;
        M2C_FIELD(&gSelectedWeapon, s32 *, 0xC) = 0;
        M2C_FIELD(&gWeaponCount, s32 *, 0) = 0;
        M2C_FIELD(&gWeaponCount, s32 *, 4) = 0;
        M2C_FIELD(&gWeaponCount, s32 *, 8) = 0;
        M2C_FIELD(&gWeaponCount, s32 *, 0xC) = 0;
        difficulty = getDifficultyLevel();
        if (difficulty == 0) {
            M2C_FIELD(&D_8007F90C, s32 *, 0) = 4;
            M2C_FIELD(&D_8007F90C, s32 *, 4) = 4;
            M2C_FIELD(&D_8007F90C, s32 *, 8) = 4;
            M2C_FIELD(&D_8007F90C, s32 *, 0xC) = 4;
        } else {
            M2C_FIELD(&D_8007F90C, s32 *, 0) = 3;
            M2C_FIELD(&D_8007F90C, s32 *, 4) = 3;
            M2C_FIELD(&D_8007F90C, s32 *, 8) = 3;
            M2C_FIELD(&D_8007F90C, s32 *, 0xC) = 3;
        }
        if (difficulty == 0) {
            D_8007F920 = 0x1F40;
        } else if (difficulty == 1) {
            D_8007F920 = 0x2EE0;
        } else if (difficulty == 2) {
            D_8007F920 = 0x3E80;
        }
    }
}

