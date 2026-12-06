#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp32, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 absS32(s32); /* matched callee */
void * allocEntity(void); /* matched callee */
s32 * allocParticle(void); /* matched callee */
s16 angleCos(s16); /* matched callee */
s16 angleSin(s16); /* matched callee */
void applyVelocity(void *); /* matched callee */
s32 canAdvanceAltEntry(void); /* matched callee */
s32 canAdvanceEntry(void); /* matched callee */
s32 canAdvanceThirdEntry(void); /* matched callee */
s32 checkActionPressed(void); /* matched callee */
s32 checkAltEntryReady(void); /* matched callee */
s32 checkFireInput(void); /* matched callee */
s32 checkThirdEntryReady(void); /* matched callee */
s32 consumeAltEntryReady(void); /* matched callee */
s32 consumeEntryReady(void); /* matched callee */
s32 consumePendingEntryFlag(void); /* matched callee */
void * findHitInKindRange(void *, s32, s32); /* matched callee */
u8 getSessionFlag1();
u8 getSessionFlag2();
u8 getSessionFlag3();
u8 getPageStartValue(void); /* matched callee */
s32 isActionHeld(void); /* matched callee */
s32 isAltActionHeld(void); /* matched callee */
s32 isAltEntryAvailable(void); /* matched callee */
s32 isAltEntryFlagSet();
s32 isAltEntryReady();
s32 isBonusEntryAltFlagSet();
s32 isBonusEntryFlagSet();
s32 isBonusStage3AltFlagSet();
s32 isBonusStage3FlagSet();
s32 isBonusStage4AltFlagSet();
s32 isBonusStage4FlagSet();
s32 isChainInputP1();
s32 isConfirmPressed();
s32 isCurrentEntryFlagSet();
s32 isEntryAvailable();
s32 isEntryReady();
s32 isStateInputHeld();
s32 isThirdEntryAvailable();
s32 isThirdEntryFlagSet();
s32 nextRandom();
s32 placeEntityClearOfOverlap(void *arg0);
s32 playSoundEffect();
s32 pollAltEntryCooldown();
s32 pollThirdEntryCooldown();
s32 queueRumbleCommand();
s32 readFireInput();
s32 setOrbitVelocity();
s32 stopSoundEffect();
s32 vectorLength();
s32 vectorToAngle();
s32 wrapActorAngles();
s32 wrapAnglePair();
extern f64 D_80008968;
extern s32 D_8006DF70;
extern s32 D_8006DF74;
extern s32 D_8006DFA0;
extern s32 D_80072894;
extern s32 D_80078DA0;
extern char D_8007F90C[];
extern void *D_8007FA80[];
extern u8 D_8007FB10;
extern void *D_8007FB14;
extern s32 D_8007FB18;
#define entryPlayerLimit D_8007FB18
extern s32 D_8007FB20;
extern s32 D_8007FB24;
extern s32 D_8007FB28;
extern s32 D_8007FB2C;
extern s32 D_8007FB30;
extern s32 D_8007FB34;
extern s32 D_8007FB38;
extern s32 D_8007FB3C;
extern s32 D_8007FB40;
extern s32 D_8007FB44;
extern s32 D_8007FB48;
extern s32 D_8007FB4C;
extern s32 D_8007FB50;
extern s32 D_8007FB54;
extern s32 D_8007FB58;
extern s32 D_8007FB5C;
extern s32 D_8007FB70;
extern s32 D_8007FB74;
extern s32 D_8007FB80;
extern s32 D_8007FB84;
extern s32 D_8007FB90;
extern s32 D_8007FB94;
extern char D_8007FBA0[];
extern char D_8007FBA4[];
extern s32 D_8007FBE4[];
extern char D_8007FC04[];
extern s32 D_8007FC2C;
extern char D_8007FC68[];
extern s32 D_8007FC90;
extern s32 D_800F2120;
extern char D_800F9EC0[];
extern u16 gEarthHitCount;
extern s32 gPlayerSpawnClear;
extern s32 gSelectedWeapon;
extern s32 gWeaponCount;
extern s32 sActionPressPending;
extern s32 sAltCooldownActive;
extern s32 sAltEntryCooldown;
extern s32 sAltEntryCooldownActive;
extern s32 sAltEntryPendingFlag;
extern s32 sCooldownActive;
extern s32 sEntryCooldownActive;
extern s32 sEntryPendingFlag;
extern s32 sFireCooldownActive;
extern u8 sOrbitSpriteCount;
extern s32 sPendingEntryLatch;
extern s32 sSlotLocked;
extern s32 sSoundPage;
extern u8 sSpawnLock;
extern s32 sSpawnLockTable;
extern u8 sSpriteSlotUsed;
extern s32 sStateCounter;
extern s32 sThirdEntryCooldown;
extern u8 sTwoPlayerMode;

/* Per-frame control for one player's ship: reads that player's input, applies thrust or braking to the velocity and turn rate, plays the engine sound, and spawns exhaust particles. */ void updatePlayerShipControl(void *arg0) {
    s32 two;
s32 __repair_phase_two;
    u16 temp_load;
    char *__base_D_8007FC04;
    s16 sp16;
    s32 var_s1x;
    s32 k_dbe2;
    s32 k_dbe3;
    s16 sp1E;
    u16 sp26;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 var_a0;
    s32 var_a0_10;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_4;
    
    s32 var_a0_6;
    s32 var_a0_7;
    s32 var_a0_8;
    s32 var_a0_9;
    f64 temp_fs0;
    f64 temp_fv0;
    s16 temp_a0_5;
    s16 temp_s0_2;
    s16 temp_s0_3;
    s16 temp_s0_4;
    s16 temp_s0_5;
    s16 temp_s0_6;
    s16 temp_s1;
    s16 temp_s1_2;
    s16 temp_s5;
    s16 temp_s6_2;
    s16 temp_s7;
    s32 temp_v0_16;
    s16 temp_v0_3;
    s16 temp_v0_6;
    s16 var_s2_3;
    s32 *temp_v0_15;
    s32 *temp_v0_5;
    s32 *temp_v1_22;
    s32 *temp_v1_29;
    s32 temp_a0;
    s32 temp_a0_10;
    s32 temp_a0_11;
    s32 temp_a0_3;
    s32 temp_a0_6;
s32 __repair_result_temp_a0_6;
    s32 temp_a0_7;
    s32 temp_a0_8;
s32 __repair_phase_temp_a0_8;
    s32 temp_a0_9;
    s32 temp_a1;
    s32 temp_lo;
s32 __repair_phase_temp_lo;
    s32 temp_lo_2;
    s32 temp_s0_7;
    s32 temp_s6;
    s32 temp_v0_17;
    s32 temp_v0_4;
    s32 temp_v1_11;
    s32 temp_v1_12;
    s32 temp_v1_13;
    s32 temp_v1_14;
    s32 temp_v1_17;
    s32 temp_v1_19;
    s32 temp_v1_21;
    s32 temp_v1_23;
    s32 temp_v1_24;
    s32 temp_v1_30;
    s32 temp_v1_31;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 var_a1;
    u16 var_a1_2;
    s32 pcol;
    s32 kind;
    s32 tx;
    s32 *tbl2;
    s32 wc;
    s32 *wp;
    u16 pX;

    s32 var_s0;
    s32 var_s0_2;
    s32 k_dbe;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_s0_6;
    s32 var_s1_3;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s3;
    s32 var_s3_late;
    s32 var_s3_2;
    s32 var_s5;
    s32 var_s7;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s8 temp_a0_2;
    s8 var_s3_3;
    u16 *temp_v1_27;
    u8 *temp_v1_28;
    u8 temp_a0_14;
    u8 temp_v1;
    s32 temp_v1_15;
    u8 temp_v1_16;
    u8 temp_v1_18;
    u8 temp_v1_25;
    u8 temp_v1_2;
    u8 temp_v1_32;
    u8 temp_v1_33;
    u8 temp_v1_34;
    u8 temp_v1_3;
    u8 temp_v1_4;
    u8 temp_v1_8;
    u8 temp_v1_9;
    u8 var_fp;
    void *temp_v0_7;
    void *temp_v1_10;
    void *temp_v1_20;
    void *temp_v1_26;
    void *temp_v1_7;
    void *var_v1;

    D_8007FB18 = 7;
    if (sSlotLocked != 0) {
        D_8007FB18 = 4;
    }
    if (sTwoPlayerMode != 0) {
        D_8007FB18 = 4;
    }
    D_8007FC2C = 0;
    temp_v1 = M2C_FIELD(arg0, u8 *, 0x6E);
    var_fp = 0;
    if (temp_v1 == 0) {
        var_fp = getPageStartValue();
        goto block_12;
    }
    if (temp_v1 == 1) {
        var_fp = getSessionFlag1();
        goto block_12;
    }
    if (temp_v1 == 2) {
        var_fp = getSessionFlag2();
        goto block_12;
    }
    if (temp_v1 == 3) {
        var_fp = getSessionFlag3();
    }
block_12:
    var_s2 = 0;
    {
        s32 playerIndex;
        playerIndex = M2C_FIELD(arg0, u8 *, 0x6E);
        D_8007FB80 = 0;
        D_8007FB84 = 0;
        D_8007FA80[playerIndex] = arg0;
    }
    temp_v1_2 = M2C_FIELD(arg0, u8 *, 0x6E);
    do { var_s3 = var_s2; } while (0);
    if (temp_v1_2 == 0) {
        if (isActionHeld() != 0) {
            var_s2 = 1;
        } else {
            var_v0 = isConfirmPressed();
            goto block_32;
        }
    } else if (temp_v1_2 == 1) {
        if (canAdvanceEntry() != 0) {
            var_s2 = 1;
        } else {
            var_v0 = isCurrentEntryFlagSet();
            goto block_32;
        }
    } else if (temp_v1_2 == 2) {
        if (canAdvanceAltEntry() != 0) {
            var_s2 = 1;
        } else {
            var_v0 = isAltEntryFlagSet();
            goto block_32;
        }
    } else if (temp_v1_2 == 3) {
        if (canAdvanceThirdEntry() != 0) {
            var_s2 = 1;
        } else {
            var_v0 = isThirdEntryFlagSet();
block_32:
            if (var_v0 != 0) {
                do { do { var_s3 = 1; } while (0); } while (0);
            }
        }
    }
    if (var_s2 != 0) {
        D_8007FC2C = 1;
        temp_v1_3 = M2C_FIELD(arg0, u8 *, 0x6E);
        if (temp_v1_3 == 0) {
            var_a0 = 4;
            goto block_43;
        }
        if (temp_v1_3 == 1) {
            var_a0 = 0x9B;
            goto block_43;
        }
        if (temp_v1_3 == 2) {
            var_a0 = 0x9E;
            goto block_43;
        }
        if (temp_v1_3 == 3) {
            var_a0 = 0xA1;
block_43:
            playSoundEffect(var_a0);
        }
        {
            s32 *turnStep;
            s32 nextTurn;
            turnStep = (s32 *)(void *)D_8007FBA4;
            nextTurn = M2C_FIELD(arg0, s32 *, 0x1C) - turnStep[var_fp];
            temp_a0 = M2C_FIELD(arg0, s32 *, 0x18);
            M2C_FIELD(arg0, s32 *, 0x1C) = nextTurn;
        }
        if (temp_a0 < 0x100) {
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_a0 + 8);
        }
        var_v1 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x48), s32 **, 0x48);
        if (var_v1 != NULL) {
            var_v0_2 = M2C_FIELD(var_v1, s32 *, 0x3C) + 0xE;
            goto block_64;
        }
    } else if (var_s3 != 0) {
        D_8007FC2C = 1;
        temp_v1_4 = M2C_FIELD(arg0, u8 *, 0x6E);
        if (temp_v1_4 == 0) {
            var_a0_2 = 4;
            goto block_56;
        }
        if (temp_v1_4 == 1) {
            var_a0_2 = 0x9B;
            goto block_56;
        }
        if (temp_v1_4 == 2) {
            var_a0_2 = 0x9E;
            goto block_56;
        }
        if (temp_v1_4 == 3) {
var_a0_2 = 0xA1;
block_56:
            playSoundEffect(var_a0_2);
        }
        temp_v1_5 = M2C_FIELD(arg0, s32 *, 0x18);
        if (temp_v1_5 > 0xF00 || temp_v1_5 == 0) {
            M2C_FIELD(arg0, s32 *, 0x18) = ((s32) (temp_v1_5 - 0x10));
            if (((s32) (temp_v1_5 - 0x10)) < 0) {
                M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_v1_5 + 0xFF0);
            }
        }
        {
            s32 *turnStep;
            turnStep = (s32 *)(void *)D_8007FBA4;
            M2C_FIELD(arg0, s32 *, 0x1C) += turnStep[var_fp];
        }
        var_v1 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x48), s32 **, 0x48);
        if (var_v1 != NULL) {
            var_v0_2 = M2C_FIELD(var_v1, s32 *, 0x3C) + 7;
block_64:
            M2C_FIELD(var_v1, s32 *, 0x40) = var_v0_2;
            M2C_FIELD(var_v1, s16 *, 0x6A) = (s16) var_v0_2;
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x48), s32 **, 0x48), s32 *, 0x34) = 0;
        }
    } else {
        if (M2C_FIELD(arg0, s16 *, 0x64) == 0) {
            var_a0_3 = 4;
            if (sTwoPlayerMode != 0) {
                if (M2C_FIELD(arg0, u8 *, 0x6E) == 0) {
                    stopSoundEffect(/* channel */ 4);
                }
                if (M2C_FIELD(arg0, u8 *, 0x6E) == 1) {
                    stopSoundEffect(0x9B);
                }
                if (M2C_FIELD(arg0, u8 *, 0x6E) == 2) {
                    stopSoundEffect(0x9E);
                }
                var_a0_3 = 0xA1;
                if (M2C_FIELD(arg0, u8 *, 0x6E) == 3) {
                    stopSoundEffect(var_a0_3);
                }
            } else {
                stopSoundEffect(var_a0_3);
            }
        }
        temp_v1_6 = M2C_FIELD(arg0, s32 *, 0x18);
        if ((u32) (temp_v1_6 - 1) < 0x100U) {
            M2C_FIELD(arg0, s32 *, 0x18) = ((s32) (temp_v1_6 - 0x20));
            if (((s32) (temp_v1_6 - 0x20)) < 0) {
                M2C_FIELD(arg0, s32 *, 0x18) = 0;
            }
        } else {
            if (temp_v1_6 >= 0xF00) {
                M2C_FIELD(arg0, s32 *, 0x18) = ((s32) (temp_v1_6 + 0x20));
                if (((s32) (temp_v1_6 + 0x20)) > 0) {
                    M2C_FIELD(arg0, s32 *, 0x18) = 0;
                }
            }
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x6E) == 1) {
        if (sStateCounter != 1) {
            goto block_84;
        }
    } else {
block_84:
        temp_a0_2 = M2C_FIELD(*(s32 *)((M2C_FIELD(arg0, u8 *, 0x6E) * 4) + D_800F2120), s8 *, 2);
        if ((temp_a0_2 != 0) && (D_8006DFA0 == 0)) {
            tbl2 = (s32 *)(void *)D_8007FBA4;
            tx = (temp_a0_2 * tbl2[var_fp & 0xFF]) << 0x10;
            tx = tx >> 0x15;
            temp_a0_3 = tx;
            if ((absS32(tx) >= 4) && ((var_s3 | var_s2) == 0)) {
                if (M2C_FIELD(arg0, s16 *, 0x64) == 0) {
                    var_a0_4 = 4;
                    if (!(sTwoPlayerMode != 0)) {
                        playSoundEffect(var_a0_4);
                    } else {
                        if (M2C_FIELD(arg0, u8 *, 0x6E) == 0) {
                            playSoundEffect(4);
                        }
                        if (M2C_FIELD(arg0, u8 *, 0x6E) == 1) {
                            playSoundEffect(0x9B);
                        }
                        if (M2C_FIELD(arg0, u8 *, 0x6E) == 2) {
                            playSoundEffect(0x9E);
                        }
                        if (M2C_FIELD(arg0, u8 *, 0x6E) == 3) {
                            var_a0_4 = 0xA1;
                            playSoundEffect(var_a0_4);
                        }
                    }
                    M2C_FIELD(arg0, s16 *, 0x64) = 2;
                }
                var_a1 = (s16) temp_a0_3;
                M2C_FIELD(arg0, s32 *, 0x1C) += var_a1 >> 1;
                temp_v1_7 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x48), s32 **, 0x48);
                if (temp_v1_7 != NULL) {
                    if (var_a1 < 0) {
                        var_v0_4 = M2C_FIELD(temp_v1_7, s32 *, 0x3C) + 0xE;
                    } else {
                        var_v0_4 = M2C_FIELD(temp_v1_7, s32 *, 0x3C) + 7;
                    }
                    M2C_FIELD(temp_v1_7, s32 *, 0x40) = var_v0_4;
                    M2C_FIELD(temp_v1_7, s16 *, 0x6A) = (s16) var_v0_4;
                    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x48), s32 **, 0x48), s32 *, 0x34) = 0;
                }
            } else if (M2C_FIELD(arg0, s16 *, 0x64) != 0) {
                {
                    
                    __repair_phase_two = sTwoPlayerMode;
                    M2C_FIELD(arg0, s16 *, 0x64) = 0;
                    if (__repair_phase_two == 0) {
                        stopSoundEffect(4);
                    } else {
                        goto block_112;
                    }
                }
            }
        } else if ((M2C_FIELD(arg0, s16 *, 0x64) != 0) && (D_8007FC2C == 0)) {
            {
                s32 two2;
                two2 = sTwoPlayerMode;
                do {
        M2C_FIELD(arg0, s16 *, 0x64) = 0;
    } while (0);
                if (two2 == 0) {
                    stopSoundEffect(4);
                    goto block_end;
                }
            }
block_112:
            if (M2C_FIELD(arg0, u8 *, 0x6E) == 0) {
                stopSoundEffect(4);
            }
            if (M2C_FIELD(arg0, u8 *, 0x6E) == 1) {
                stopSoundEffect(0x9B);
            }
            if (M2C_FIELD(arg0, u8 *, 0x6E) == 2) {
                stopSoundEffect(0x9E);
            }
            two = 0xA1;
            if (M2C_FIELD(arg0, u8 *, 0x6E) == 3) {
block_119:
                stopSoundEffect(two);
            }
        }
    }
block_end:
    var_s0 = 0;
    sp16 = angleCos(M2C_FIELD(arg0, s16 *, 0x1E));
    temp_v0_3 = angleSin(M2C_FIELD(arg0, s16 *, 0x1E));
    D_8007FB70 = 0;
    D_8007FB74 = 0;
    sp1E = temp_v0_3;
    temp_v1_8 = M2C_FIELD(arg0, u8 *, 0x6E);
    var_s1x = var_s0;
    if (temp_v1_8 == 0) {
        var_s0 = checkFireInput() != 0;
    } else {
        if (temp_v1_8 == 1) {
            var_v0_5 = isEntryReady();
            goto block_128;
        }
        if (temp_v1_8 == 2) {
            var_v0_5 = pollAltEntryCooldown();
            goto block_128;
        }
        if (temp_v1_8 == 3) {
            var_v0_5 = pollThirdEntryCooldown();
block_128:
            if (var_v0_5 != 0) {
                var_s0 = 1;
            }
        }
    }
    if ((var_s1x != 0) || (var_s0 != 0) || (sSpawnLock != 0)) {
        var_a0_6 = 0xA;
        if ((sTwoPlayerMode != 0) && (temp_v1_9 = M2C_FIELD(arg0, u8 *, 0x6E), (temp_v1_9 != 0))) {
            if (temp_v1_9 == 1) {
                var_a0_6 = 0x9A;
                goto block_141;
            }
            if (temp_v1_9 == 2) {
                var_a0_6 = 0x9D;
                goto block_141;
            }
            if (temp_v1_9 == 3) {
                var_a0_6 = 0xA0;
                goto block_141;
            }
        } else {
block_141:
            playSoundEffect(var_a0_6);
        }
        if (sSlotLocked != 0) {
            temp_a0_6 = ((s32) ((s16) (u16) sp1E * 0x133) >> 0xC); M2C_FIELD(arg0, s32 *, 0x20) += temp_a0_6;
            M2C_FIELD(arg0, s32 *, 0x24) -= ((s32) ((s16) (u16) sp16 * 0x133) >> 0xC);
        } else {
            __base_D_8007FC04 = D_8007FC04;
            temp_v1_23 = ((s32) ((s16) (u16) sp1E * ((s32 *) __base_D_8007FC04)[((s32) (var_fp & 0xFF))]) >> 0xC); M2C_FIELD(arg0, s32 *, 0x20) += temp_v1_23;
            M2C_FIELD(arg0, s32 *, 0x24) -= ((s32) ((s16) (u16) sp16 * ((s32 *) __base_D_8007FC04)[((s32) (var_fp & 0xFF))]) >> 0xC);
        }
        temp_v1_10 = M2C_FIELD(arg0, s32 **, 0x48);
        if (temp_v1_10 != NULL) {
            temp_v0_4 = M2C_FIELD(temp_v1_10, s32 *, 0x3C);
            M2C_FIELD(temp_v1_10, s32 *, 0x40) = temp_v0_4;
            M2C_FIELD(temp_v1_10, s16 *, 0x6A) = (s16) temp_v0_4;
            M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x48), s32 *, 0x34) = 0;
        }
        if (sTwoPlayerMode == 0) {
            var_s5 = 0;
            sp26 = M2C_FIELD(arg0, u16 *, 0) + ((s32) (angleCos((s16) ((u16) M2C_FIELD(arg0, s16 *, 0x1E) + 0x400)) << 0x10) >> 0x12);
            temp_s7 = M2C_FIELD(arg0, u16 *, 2) + ((s32) (angleSin((s16) ((u16) M2C_FIELD(arg0, s16 *, 0x1E) + 0x400)) << 0x10) >> 0x12);
            temp_s6 = vectorToAngle(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x24)) + 0x400;
            while (1) {
                if ((u32) (var_s5 & 0xFFFF) < 2U) {
                    temp_v0_5 = allocParticle();
                    if (temp_v0_5 == NULL) {
                    } else {
                        temp_v0_6 = nextRandom();
                        pcol = temp_v0_6 & 0x1F;
                        temp_a0_5 = ((s32) ((s16) (temp_s6 - (((u32) (temp_v0_6 & 0xFFFF) >> 7) - 0x80))));
                        M2C_FIELD(temp_v0_5, s32 *, 0x18) = 5;
                        temp_s1 = angleSin(temp_a0_5);
                        __repair_phase_temp_lo = ((s32) (temp_s1 * ((nextRandom() >> 3) + 0x1000)) >> 0xB); M2C_FIELD(temp_v0_5, s32 *, 8) = (s32) -__repair_phase_temp_lo;
                        temp_s0_2 = angleCos(((s32) ((s16) (temp_s6 - (((u32) (temp_v0_6 & 0xFFFF) >> 7) - 0x80)))));
                        temp_lo = temp_s0_2 * ((nextRandom() >> 3) + 0x1000);
                        M2C_FIELD(temp_v0_5, u16 *, 0) = sp26;
                        M2C_FIELD(temp_v0_5, s16 *, 2) = temp_s7;
                        M2C_FIELD(temp_v0_5, s8 *, 0x16) = pcol + 0x20;
                        M2C_FIELD(temp_v0_5, s8 *, 0x15) = pcol + 0x20;
                        M2C_FIELD(temp_v0_5, s8 *, 0x14) = pcol + 0x20;
                        M2C_FIELD(temp_v0_5, s32 *, 0xC) = (s32) (temp_lo >> 0xB);
                    }
                    var_s5 += 1;
                } else {
                    break;
                }
            }
        }
    } else {
        if (M2C_FIELD(arg0, s16 *, 0x64) == 1) {
            M2C_FIELD(arg0, s16 *, 0x64) = 0;
        }
        var_a0_7 = 0xA;
        if (sTwoPlayerMode != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x6E) == 0) {
                stopSoundEffect(0xA);
            }
            if (M2C_FIELD(arg0, u8 *, 0x6E) == 1) {
                stopSoundEffect(0x9A);
            }
            if (M2C_FIELD(arg0, u8 *, 0x6E) == 2) {
                stopSoundEffect(0x9D);
            }
            if (M2C_FIELD(arg0, u8 *, 0x6E) == 3) {
                var_a0_7 = 0xA0;
                stopSoundEffect(var_a0_7);
            }
        } else {
            stopSoundEffect(var_a0_7);
        }
        __repair_result_temp_a0_6 = M2C_FIELD(arg0, s32 *, 0x20);
        temp_v1_11 = D_8007FBE4[var_fp & 0xFF];
        if (temp_v1_11 < __repair_result_temp_a0_6) {
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) (__repair_result_temp_a0_6 - temp_v1_11);
        } else if (__repair_result_temp_a0_6 > 0) {
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
        }
        temp_v1_12 = D_8007FBE4[var_fp & 0xFF];
        tx = M2C_FIELD(arg0, s32 *, 0x20);
        if (tx < -temp_v1_12) {
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) (tx + temp_v1_12);
        } else if (tx < 0) {
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
        }
        temp_a0_8 = M2C_FIELD(arg0, s32 *, 0x24);
        temp_v1_13 = D_8007FBE4[var_fp & 0xFF];
        if (temp_v1_13 < temp_a0_8) {
            M2C_FIELD(arg0, s32 *, 0x24) = (s32) (temp_a0_8 - temp_v1_13);
        } else if (temp_a0_8 > 0) {
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
        }
        temp_v1_14 = D_8007FBE4[var_fp & 0xFF];
        temp_a0_9 = M2C_FIELD(arg0, s32 *, 0x24);
        if (temp_a0_9 < -temp_v1_14) {
            M2C_FIELD(arg0, s32 *, 0x24) = (s32) (temp_a0_9 + temp_v1_14);
        } else if (temp_a0_9 < 0) {
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
        }
    }
    setOrbitVelocity(arg0, 0xF424);
    temp_v1_15 = M2C_FIELD(arg0, u8 *, 0x6E);
    var_s0_2 = 0;
    if (temp_v1_15 == 0) {
        if (checkActionPressed() != 0) {
            do {
            if (D_8007FB2C == 0) {
                D_8007FB2C = 1;
                var_s0_2 = 1;
            }
            } while (0);
        } else {
            D_8007FB2C = 0;
        }
    } else {
    L_chain:
    if (temp_v1_15 == 1) {
        if (consumeEntryReady() != 0) {
            var_s0_2 = 0;
            if (D_8007FB3C == 0) {
                D_8007FB3C = 1;
                var_s0_2 = 1;
            }
        } else {
            D_8007FB3C = 0;
        }
    } else if (temp_v1_15 == 2) {
        if (consumeAltEntryReady() != 0) {
            var_s0_2 = 0;
            if (D_8007FB4C == 0) {
                D_8007FB4C = 1;
                var_s0_2 = 1;
            }
        } else {
            D_8007FB4C = 0;
        }
    } else if (temp_v1_15 == 3) {
        if (consumePendingEntryFlag() != 0) {
            var_s0_2 = 0;
            if (D_8007FB5C == 0) {
                D_8007FB5C = 1;
                var_s0_2 = 1;
            }
        } else {
            D_8007FB5C = 0;
        }
    }
    }
    do { k_dbe = 0; } while (0);
    if (k_dbe) goto L_chain;
    if (var_s0_2 == 1) {
        M2C_FIELD(arg0, s32 *, 0x1C) += 0x800;
    }
    temp_v1_16 = M2C_FIELD(arg0, u8 *, 0x6E);
    var_s0_3 = 0;
    if (temp_v1_16 == 0) {
        if (isStateInputHeld() != 0) {
            if (D_8007FB28 == 0) {
                D_8007FB28 = 1;
                var_s0_3 = 1;
            }
        } else {
            D_8007FB28 = 0;
        }
    } else if (temp_v1_16 == 1) {
        if (isBonusEntryAltFlagSet() != 0) {
            if (D_8007FB38 == 0) {
                D_8007FB38 = 1;
                var_s0_3 = 1;
            }
        } else {
            D_8007FB38 = 0;
        }
    } else if (temp_v1_16 == 2) {
        if (isBonusStage3AltFlagSet() != 0) {
            if (D_8007FB48 == 0) {
                D_8007FB48 = 1;
                var_s0_3 = 1;
            }
        } else {
            D_8007FB48 = 0;
        }
    } else if (temp_v1_16 == 3) {
        if (isBonusStage4AltFlagSet() != 0) {
            if (D_8007FB58 == 0) {
                D_8007FB58 = 1;
                var_s0_3 = 1;
            }
        } else {
            D_8007FB58 = 0;
        }
    }
    if (var_s0_3 != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x6C) == 0) {
            if (M2C_FIELD(arg0, u8 *, 0x76) == 0) {
                M2C_FIELD(arg0, u16 *, 0) = (u16) (0x4000 - nextRandom());
                M2C_FIELD(arg0, u16 *, 2) = (u16) (0x4000 - nextRandom());
                wrapAnglePair(arg0);
                ((u16 *)(void *)D_8007FC68)[M2C_FIELD(arg0, u8 *, 0x6E)] = 0;
                M2C_FIELD(arg0, s8 *, 0x78) = 4;
                placeEntityClearOfOverlap(arg0);
                return;
            }
            goto block_230;
        }
        goto block_232;
    }
block_230:
    if (M2C_FIELD(arg0, u8 *, 0x6C) == 0) {
        applyVelocity(arg0);
    }
block_232:
    temp_v0_7 = findHitInKindRange(arg0, 0x12C, 0x257);
    if (temp_v0_7 != NULL) {
        if ((M2C_FIELD(temp_v0_7, s32 *, 0x80) != 0x1C2) || (M2C_FIELD(temp_v0_7, u8 *, 0x78) != 0xE)) {
            if ((D_80078DA0 == 1) && (((u16 *)(void *)&sSpawnLockTable)[M2C_FIELD(arg0, u8 *, 0x6E)] == 0)) {
                goto L_body;
            }
        L_E:
            if (M2C_FIELD(temp_v0_7, s32 *, 0x80) == 0x1F4) {
            L_body:
                if (M2C_FIELD(temp_v0_7, s32 *, 0x80) == 0x12D) {
                    M2C_FIELD(temp_v0_7, u16 *, 6) = (u16) M2C_FIELD(arg0, u16 *, 0);
                    M2C_FIELD(temp_v0_7, u16 *, 8) = (u16) M2C_FIELD(arg0, u16 *, 2);
                }
                M2C_FIELD(temp_v0_7, s8 *, 0x76) = 1;
                M2C_FIELD(temp_v0_7, u8 *, 0x6E) = (u8) M2C_FIELD(arg0, u8 *, 0x6E);
            } else {
            L_else:
                M2C_FIELD(arg0, u8 *, 0x76) = 0U;
            }
            do { k_dbe3 = 0; } while (0);
            if (k_dbe3) goto L_E;
        } else {
            goto L_else;
        }
        if (M2C_FIELD(temp_v0_7, s32 *, 0x80) == 0x13F) {
            if ((u8) M2C_FIELD(temp_v0_7, u8 *, 0x71) < 0xDCU) {
                M2C_FIELD(arg0, u8 *, 0x76) = 0U;
            }
        }
    }
    if ((u16) gEarthHitCount >= 0x15U) {
        s32 idx;
        idx = M2C_FIELD(arg0, u8 *, 0x6E);
        M2C_FIELD(arg0, u8 *, 0x76) = 1U;
        gEarthHitCount = 0;
        ((s32 *)(void *)D_8007F90C)[idx] = 0;
        if (D_80078DA0 == 0) {
            M2C_FIELD(arg0, u8 *, 0x76) = 0U;
        }
    } else if ((temp_v0_7 == NULL) && ((temp_v1_17 = M2C_FIELD(arg0, u8 *, 0x6E), ((u16 *)(void *)&sSpawnLockTable)[temp_v1_17] != 0) || (D_80078DA0 == 0) || (((u16 *)(void *)&gPlayerSpawnClear)[temp_v1_17] == 1))) {
        if (M2C_FIELD(arg0, u8 *, 0x76) != 0) {
            M2C_FIELD(arg0, u8 *, 0x76) = 0U;
        }
    }
    if ((sSpawnLock == 1) && (M2C_FIELD(arg0, u8 *, 0x76) == sSpawnLock)) {
        M2C_FIELD(arg0, u8 *, 0x76) = 0U;
    }
    if (M2C_FIELD(arg0, u8 *, 0x76) != 0) {
        var_a1_2 = 0;
        if (D_80078DA0 != 0) {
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
            if (temp_v0_7 != NULL) {
                temp_a0_10 = M2C_FIELD(temp_v0_7, s32 *, 0x80);
                if ((temp_a0_10 == 0x1F4) || ((((u16 *)(void *)&gPlayerSpawnClear)[M2C_FIELD(arg0, u8 *, 0x6E)] == 1) && (temp_a0_10 != 0x12D))) {
                    var_a1_2 = 1;
                }
            }
            if (var_a1_2 == 0) {
                temp_v0_7 = M2C_FIELD(arg0, s32 **, 0x48);
                M2C_FIELD(arg0, u8 *, 0x76) = 0U;
                M2C_FIELD(arg0, s8 *, 0x74) = 1;
                M2C_FIELD(arg0, s32 *, 0x34) = 0;
                if (M2C_FIELD(temp_v0_7, s32 *, 0x80) != 3) {
                    do {
                        temp_v0_7 = M2C_FIELD(temp_v0_7, s32 **, 0x48);
                    } while (M2C_FIELD(temp_v0_7, s32 *, 0x80) != 3);
                }
                M2C_FIELD(temp_v0_7, s8 *, 0x78) = 0x63;
                M2C_FIELD(temp_v0_7, s32 *, 0x34) = 0;
                playSoundEffect(0xC);
                if (sTwoPlayerMode == 0) {
                    temp_v0_7 = allocEntity();
                    if (temp_v0_7 != NULL) {
                        M2C_FIELD(temp_v0_7, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
                        temp_load = M2C_FIELD(arg0, u16 *, 2);
                        M2C_FIELD(temp_v0_7, s32 *, 0x80) = 0x406;
                        M2C_FIELD(temp_v0_7, u16 *, 2) = (u16) temp_load;
                    }
                }
                M2C_FIELD(arg0, s8 *, 0x78) = 2;
                temp_v0_7 = allocEntity();
                if (temp_v0_7 != NULL) {
                    M2C_FIELD(temp_v0_7, s32 *, 0x80) = 0x412;
                    M2C_FIELD(temp_v0_7, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
                    M2C_FIELD(temp_v0_7, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2);
                    M2C_FIELD(temp_v0_7, u8 *, 0x6E) = (u8) M2C_FIELD(arg0, u8 *, 0x6E);
                }
                D_80072894 += 1;
                D_8006DF70 += 1;
            }
            queueRumbleCommand(M2C_FIELD(arg0, u8 *, 0x6E), 1, 0);
            return;
        }
    }
    wrapActorAngles(arg0);
    if (&gWeaponCount != NULL) {
        var_s7 = 0;
        temp_v1_18 = M2C_FIELD(arg0, u8 *, 0x6E);
        var_s0_4 = 0;
        if (temp_v1_18 == 0) {
            if (isAltActionHeld() != 0) {
                if (D_8007FB24 == 0) {
                    D_8007FB24 = 1;
                    var_s0_4 = 1;
                }
            } else {
                D_8007FB24 = 0;
            }
        } else if (temp_v1_18 == 1) {
            if (isEntryAvailable() != 0) {
                if (D_8007FB34 == 0) {
                    D_8007FB34 = 1;
                    var_s0_4 = 1;
                }
            } else {
                goto block_296;
            }
        } else if (temp_v1_18 == 2) {
            if (isAltEntryAvailable() != 0) {
                if (D_8007FB44 == 0) {
                    D_8007FB44 = 1;
                    var_s0_4 = 1;
                }
            } else {
                goto block_296;
            }
        } else if (temp_v1_18 == 3) {
            if (isThirdEntryAvailable() != 0) {
                if (D_8007FB54 == 0) {
                    D_8007FB54 = 1;
                    var_s0_4 = 1;
                }
            } else {
block_296:
                D_8007FB34 = 0;
            }
        }
        var_s7 = 0;
        if (var_s0_4 == 1) {
            temp_v1_19 = (&gSelectedWeapon)[M2C_FIELD(arg0, u8 *, 0x6E)];
            if ((temp_v1_19 == var_s0_4) || (temp_v1_19 == 6)) {
                M2C_FIELD(arg0, s8 *, 0x78) = 3;
                M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
                M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x48), s16 *, 0x6A) = 7;
                M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x48), s32 *, 0x34) = 0;
                M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x48), s8 *, 0x77) = 0;
                temp_v1_20 = M2C_FIELD(arg0, s32 **, 0x48);
                M2C_FIELD(temp_v1_20, s16 *, 0x10) = 0x333;
                M2C_FIELD(temp_v1_20, s16 *, 0xE) = 0x333;
                M2C_FIELD(temp_v1_20, s16 *, 0xC) = 0x333;
                var_a0_8 = 0x19;
                if ((&gSelectedWeapon)[M2C_FIELD(arg0, u8 *, 0x6E)] == 6) {
                    M2C_FIELD(arg0, s8 *, 0x70) = (s8) var_s0_4;
                    var_a0_8 = 0x8D;
                }
                playSoundEffect(var_a0_8);
                goto block_334;
            }
            if (temp_v1_19 == 2) {
                temp_v0_7 = allocEntity();
                if (temp_v0_7 != NULL) {
                    playSoundEffect(0x1B);
                    M2C_FIELD(temp_v0_7, s32 *, 0x80) = 0x65;
                    M2C_FIELD(temp_v0_7, s32 *, 0x20) = (s32) -((s32) ((u16) sp1E << 0x10) >> 0xE);
                    M2C_FIELD(temp_v0_7, s32 *, 0x24) = (s32) ((s32) ((u16) sp16 << 0x10) >> 0xE);
                    M2C_FIELD(temp_v0_7, s32 *, 0x28) = 0x32000;
                    M2C_FIELD(temp_v0_7, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
                    M2C_FIELD(temp_v0_7, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2);
                    M2C_FIELD(temp_v0_7, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 4);
                }
                D_8006DF74 = var_s0_4;
                goto block_335;
            }
            if (temp_v1_19 != 0) {
                if (temp_v1_19 != 0xD) {
                    temp_v0_7 = allocEntity();
                    if (temp_v0_7 != NULL) {
                        temp_a0_11 = M2C_FIELD(arg0, u8 *, 0x6E) * 4;
                        temp_v1_21 = *(s32 *)((u8 *)&gSelectedWeapon + temp_a0_11);
                        if (temp_v1_21 == 4) {
                            if (sOrbitSpriteCount == 0) {
                                playSoundEffect(1);
                                playSoundEffect(0x1A);
                                M2C_FIELD(temp_v0_7, s32 *, 0x80) = 0xC9;
                                sOrbitSpriteCount += 1;
                            } else {
                                goto block_327;
                            }
                        } else {
                            if (temp_v1_21 == 3) {
                                playSoundEffect(1);
                                var_a0_9 = 0x4F;
                                M2C_FIELD(temp_v0_7, s32 *, 0x80) = 0x66;
                                M2C_FIELD(temp_v0_7, s8 *, 0x7F) = (s8) var_s0_4;
                                goto block_332;
                            }
                            if (temp_v1_21 == 7) {
                                playSoundEffect(1);
                                M2C_FIELD(temp_v0_7, s32 *, 0x80) = 0x3F8;
                                D_8007FB14 = temp_v0_7;
                            } else {
                                if (temp_v1_21 == 8) {
                                    playSoundEffect(1);
                                    M2C_FIELD(temp_v0_7, s32 *, 0x80) = 0x3F9;
                                    var_a0_9 = 0x55;
                                    goto block_332;
                                }
                                if (temp_v1_21 == 9) {
                                    playSoundEffect(1);
                                    M2C_FIELD(temp_v0_7, s32 *, 0x80) = 0x3FA;
                                } else {
                                    if (temp_v1_21 == 0xA) {
                                        playSoundEffect(1);
                                        M2C_FIELD(temp_v0_7, s32 *, 0x80) = 0x3FB;
                                        var_a0_9 = 0x52;
                                        goto block_332;
                                    }
                                    if (temp_v1_21 == 0xB) {
                                        if ((u8) D_8007FB10 < 6U) {
                                            playSoundEffect(1);
                                            M2C_FIELD(temp_v0_7, s32 *, 0x80) = 0x3FC;
                                            playSoundEffect(0x70);
                                            D_8007FB10 += 1;
                                        } else {
block_327:
                                            temp_v1_22 = (s32 *)((u8 *)&gWeaponCount + temp_a0_11);
                                            *temp_v1_22 += 1;
                                        }
                                    } else {
                                        if (temp_v1_21 == 0xC) {
                                            playSoundEffect(1);
                                            M2C_FIELD(temp_v0_7, s32 *, 0x80) = 0x3FD;
                                            var_a0_9 = 0x58;
                                            goto block_332;
                                        }
                                        if (temp_v1_21 == 5) {
                                            playSoundEffect(1);
                                            M2C_FIELD(temp_v0_7, s32 *, 0x80) = 0x3F7;
                                            var_a0_9 = 0x13;
block_332:
                                            playSoundEffect(var_a0_9);
                                        }
                                    }
                                }
                            }
                        }
                        M2C_FIELD(temp_v0_7, u8 *, 0x6E) = (u8) M2C_FIELD(arg0, u8 *, 0x6E);
                        M2C_FIELD(temp_v0_7, s32 *, 0x20) = (s32) (((s32) ((u16) sp1E << 0x10) >> 0xC) + M2C_FIELD(arg0, s32 *, 0x20));
                        temp_v1_23 = M2C_FIELD(arg0, s32 *, 0x24) - ((s32) ((u16) sp16 << 0x10) >> 0xC);
                        M2C_FIELD(temp_v0_7, s32 *, 0x24) = temp_v1_23;
                        M2C_FIELD(temp_v0_7, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
                        M2C_FIELD(temp_v0_7, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2);
                        M2C_FIELD(temp_v0_7, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 4);
                        M2C_FIELD(temp_v0_7, s32 *, 0x40) = vectorLength(M2C_FIELD(temp_v0_7, s32 *, 0x20) >> 4, M2C_FIELD(temp_v0_7, s32 *, 0x24) >> 4);
                        M2C_FIELD(temp_v0_7, s8 *, 0x75) = (s8) (M2C_FIELD(arg0, u8 *, 0x75) - 1);
                        M2C_FIELD(temp_v0_7, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
                        M2C_FIELD(temp_v0_7, u8 *, 0x73) = 0x80;
                        M2C_FIELD(temp_v0_7, u8 *, 0x72) = 0x80;
                        M2C_FIELD(temp_v0_7, u8 *, 0x71) = 0x80;
                        M2C_FIELD(temp_v0_7, s16 *, 0x6A) = 2;
                    }
block_334:
                    D_8006DF74 = 1;
                    goto block_335;
                }
            } else {
block_335:
                temp_a1 = M2C_FIELD(arg0, u8 *, 0x6E);
                if ((&gSelectedWeapon)[temp_a1] != 0xD) {
                    wp = &(&gWeaponCount)[temp_a1];
                    wc = *wp;
                    D_8006DF74 = 1;
                    *wp = wc - 1;
                }
            }
            temp_v1_24 = M2C_FIELD(arg0, u8 *, 0x6E);
            if ((&gWeaponCount)[temp_v1_24] == 0) {
                (&gSelectedWeapon)[temp_v1_24] = 0;
            }
        } else {
            goto block_340;
        }
    } else {
block_340:
        var_s7 = 0;
        var_s0_5 = 0;
        var_s1_3 = 0;
        var_s2_2 = 0;
        var_s3_late = 0;
        sp28 = 0;
        sp2C = 0;
        sp30 = 0;
        temp_v1_25 = M2C_FIELD(arg0, u8 *, 0x6E);
        sp34 = 0;
        if (temp_v1_25 == 0) {
            if (readFireInput() != 0) {
                sp28 = 1;
                if (D_8007FB20 == 0) {
                    D_8007FB20 = 1;
                    var_s7 = 1;
                } else {
                    goto block_368;
                }
            } else {
                D_8007FB20 = 0;
                if ((u8) M2C_FIELD(arg0, u8 *, 0x79) >= 0x97U) {
                    var_s0_5 = 1;
                }
            }
        } else if (temp_v1_25 == 1) {
            if (isAltEntryReady() != 0) {
                sp2C = 1;
                if (D_8007FB30 == 0) {
                    D_8007FB30 = 1;
                    var_s7 = 1;
                } else {
                    goto block_368;
                }
            } else {
                D_8007FB30 = 0;
                if ((u8) M2C_FIELD(arg0, u8 *, 0x79) >= 0x97U) {
                    var_s1_3 = 1;
                }
            }
        } else if (temp_v1_25 == 2) {
            if (checkAltEntryReady() != 0) {
                sp30 = 1;
                if (D_8007FB40 == 0) {
                    D_8007FB40 = 1;
                    var_s7 = 1;
                } else {
                    goto block_368;
                }
            } else {
                D_8007FB40 = 0;
                if ((u8) M2C_FIELD(arg0, u8 *, 0x79) >= 0x97U) {
                    var_s2_2 = 1;
                }
            }
        } else if (temp_v1_25 == 3) {
            if (checkThirdEntryReady() != 0) {
                sp34 = 1;
                if (D_8007FB50 == 0) {
                    D_8007FB50 = 1;
                    var_s7 = 1;
                } else {
block_368:
                    var_s7 = 0;
                }
            } else {
                D_8007FB50 = 0;
                if ((u8) M2C_FIELD(arg0, u8 *, 0x79) >= 0x97U) {
                    var_s3_late = 1;
                }
            }
        }
        if ((var_s7 == 1) || (var_s0_5 == 1) || (var_s1_3 == 1) || (var_s2_2 == 1) || (var_s3_late == 1)) {
            if ((u8) M2C_FIELD(arg0, u8 *, 0x79) >= 0x97U) {
                kind = var_fp & 0xFF;
                if (!(kind != 4)) {
                    M2C_FIELD(arg0, u8 *, 0x79) = 0U;
                } else if (!(kind != 5)) {
                    M2C_FIELD(arg0, u8 *, 0x79) = 0U;
                } else if (!(kind != 6)) {
                    M2C_FIELD(arg0, u8 *, 0x79) = 0U;
                } else if (!(kind != 7)) {
                    M2C_FIELD(arg0, u8 *, 0x79) = 0U;
                } else {
                    if (kind == 2) {
                        if (sTwoPlayerMode == 0) {
                            temp_v0_7 = allocEntity();
                            if (temp_v0_7 != NULL) {
                                playSoundEffect(0x1B);
                                M2C_FIELD(temp_v0_7, s32 *, 0x80) = 0x65;
                                M2C_FIELD(temp_v0_7, s32 *, 0x20) = (s32) -((s32) ((u16) sp1E << 0x10) >> 0xE);
                                M2C_FIELD(temp_v0_7, s32 *, 0x24) = (s32) ((s32) ((u16) sp16 << 0x10) >> 0xE);
                                M2C_FIELD(temp_v0_7, s32 *, 0x28) = 0x32000;
                                M2C_FIELD(temp_v0_7, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
                                M2C_FIELD(temp_v0_7, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2);
                                M2C_FIELD(temp_v0_7, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 4);
                            }
                        }
                        goto block_409;
                    }
                    if (kind == 3) {
                        if (sTwoPlayerMode == 0) {
                            M2C_FIELD(arg0, s8 *, 0x78) = kind;
                            M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
                            M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x48), s16 *, 0x6A) = 7;
                            M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x48), s32 *, 0x34) = 0;
                            M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x48), s8 *, 0x77) = 0;
                            temp_v1_26 = M2C_FIELD(arg0, s32 **, 0x48);
                            M2C_FIELD(temp_v1_26, s16 *, 0x10) = 0x333;
                            M2C_FIELD(temp_v1_26, s16 *, 0xE) = 0x333;
                            M2C_FIELD(temp_v1_26, s16 *, 0xC) = 0x333;
                            playSoundEffect(0x19);
                            M2C_FIELD(arg0, u8 *, 0x79) = 0U;
                        } else {
                            goto block_409;
                        }
                    } else {
                        goto block_389;
                    }
                }
            } else {
block_389:
                if ((s32) *(M2C_FIELD(arg0, u8 *, 0x6E) + &sSpriteSlotUsed) < D_8007FB18) {
                    temp_v0_7 = allocEntity();
                    if (temp_v0_7 != NULL) {
                        temp_v1_27 = (M2C_FIELD(arg0, u8 *, 0x6E) * 2) + D_800F9EC0;
                        *temp_v1_27 += 1;
                        playSoundEffect(1);
                        temp_v1_28 = M2C_FIELD(arg0, u8 *, 0x6E) + &sSpriteSlotUsed;
                        *temp_v1_28 += 1;
                        M2C_FIELD(temp_v0_7, s32 *, 0x80) = 0x64;
                        M2C_FIELD(temp_v0_7, u8 *, 0x6E) = (u8) M2C_FIELD(arg0, u8 *, 0x6E);
                        M2C_FIELD(temp_v0_7, s32 *, 0x20) = (s32) (((s32) ((u16) sp1E << 0x10) >> 0xC) + M2C_FIELD(arg0, s32 *, 0x20));
                        M2C_FIELD(temp_v0_7, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) - ((s32) ((u16) sp16 << 0x10) >> 0xC));
                        if (sSlotLocked != 0) {
                            M2C_FIELD(temp_v0_7, s32 *, 0x20) = (s32) ((s32) M2C_FIELD(temp_v0_7, s32 *, 0x20) >> 1);
                            M2C_FIELD(temp_v0_7, s32 *, 0x24) = (s32) ((s32) M2C_FIELD(temp_v0_7, s32 *, 0x24) >> 1);
                        }
                        M2C_FIELD(temp_v0_7, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
                        M2C_FIELD(temp_v0_7, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2);
                        M2C_FIELD(temp_v0_7, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 4);
                        M2C_FIELD(temp_v0_7, s32 *, 0x40) = vectorLength((s32) M2C_FIELD(temp_v0_7, s32 *, 0x20) >> 4, (s32) M2C_FIELD(temp_v0_7, s32 *, 0x24) >> 4);
                        M2C_FIELD(temp_v0_7, s8 *, 0x75) = (s8) (M2C_FIELD(arg0, u8 *, 0x75) - 1);
                        M2C_FIELD(temp_v0_7, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
                        M2C_FIELD(temp_v0_7, s16 *, 0x10) = 0x733;
                        M2C_FIELD(temp_v0_7, s16 *, 0xE) = 0x733;
                        M2C_FIELD(temp_v0_7, s16 *, 0xC) = 0x733;
                        M2C_FIELD(temp_v0_7, u8 *, 0x73) = 0x80;
                        M2C_FIELD(temp_v0_7, u8 *, 0x72) = 0x80;
                        M2C_FIELD(temp_v0_7, u8 *, 0x71) = 0x80;
                        M2C_FIELD(temp_v0_7, s16 *, 0x6A) = 2;
                    }
                    if (*(M2C_FIELD(arg0, u8 *, 0x6E) + D_8007FBA0) == 0) {
                        if ((var_fp & 0xFF) != 1) {
                            M2C_FIELD(arg0, u8 *, 0x79) = 0U;
                        } else {
                            if ((u8) M2C_FIELD(arg0, u8 *, 0x79) >= 0x97U) {
                                goto block_400;
                            }
                            goto block_409;
                        }
                    } else {
block_400:
                        if (sTwoPlayerMode == 0) {
                            playSoundEffect(0x77);
                            var_s3_2 = 0;
                            var_s2_3 = (u16) M2C_FIELD(arg0, s16 *, 0x1E) - 0x55;
                            do {
                                temp_v0_7 = allocEntity();
                                if (temp_v0_7 != NULL) {
                                    M2C_FIELD(temp_v0_7, s32 *, 0x80) = 0x64;
                                    M2C_FIELD(temp_v0_7, s32 *, 0x20) = (s32) ((angleSin(var_s2_3) * 0xE) + M2C_FIELD(arg0, s32 *, 0x20));
                                    M2C_FIELD(temp_v0_7, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) - (angleCos(var_s2_3) * 0xE));
                                    M2C_FIELD(temp_v0_7, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
                                    M2C_FIELD(temp_v0_7, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2);
                                    M2C_FIELD(temp_v0_7, s32 *, 0x40) = vectorLength((s32) M2C_FIELD(temp_v0_7, s32 *, 0x20) >> 4, (s32) M2C_FIELD(temp_v0_7, s32 *, 0x24) >> 4);
                                    M2C_FIELD(temp_v0_7, s8 *, 0x75) = (s8) (M2C_FIELD(arg0, u8 *, 0x75) - 1);
                                    M2C_FIELD(temp_v0_7, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
                                    M2C_FIELD(temp_v0_7, s16 *, 0x6A) = 2;
                                    M2C_FIELD(temp_v0_7, s16 *, 0x10) = 0x733;
                                    M2C_FIELD(temp_v0_7, s16 *, 0xE) = 0x733;
                                    M2C_FIELD(temp_v0_7, s16 *, 0xC) = 0x733;
                                    M2C_FIELD(temp_v0_7, u8 *, 0x73) = 0x80;
                                    M2C_FIELD(temp_v0_7, u8 *, 0x72) = 0x80;
                                    M2C_FIELD(temp_v0_7, u8 *, 0x71) = 0x80;
                                    M2C_FIELD(temp_v0_7, s16 *, 0x66) = 1;
                                }
                                var_s3_2 += 1;
                                var_s2_3 += 0xAA;
                            } while ((u32) (var_s3_2 & 0xFFFF) < 2U);
                            if (((var_fp & 0xFF) != 1) || ((u8) M2C_FIELD(arg0, u8 *, 0x79) < 0x97U)) {
                                temp_v1_29 = &(&gWeaponCount)[M2C_FIELD(arg0, u8 *, 0x6E)];
                                *temp_v1_29 -= 1;
                                temp_v1_30 = M2C_FIELD(arg0, u8 *, 0x6E) * 4;
                                if (*(s32 *)((u8 *)&gWeaponCount + temp_v1_30) == 0) {
                                    *(s32 *)((u8 *)&gSelectedWeapon + temp_v1_30) = 0;
                                    *(M2C_FIELD(arg0, u8 *, 0x6E) + D_8007FBA0) = 0;
                                }
                            }
                        }
                        goto block_409;
                    }
                } else {
block_409:
                    M2C_FIELD(arg0, u8 *, 0x79) = 0U;
                }
            }
        }
        if ((var_s7 == 1) || (((sp28 == 1) || (sp2C == 1) || (sp30 == 1) || (sp34 == 1)) && ((var_fp & 0xFF) != 0) && ((var_fp & 0xFF) != 4) && ((var_fp & 0xFF) != 5) && ((var_fp & 0xFF) != 6) && ((var_fp & 0xFF) != 7))) {
            temp_s6_2 = M2C_FIELD(arg0, u16 *, 0) - ((s32) (angleCos((s16) ((u16) M2C_FIELD(arg0, s16 *, 0x1E) + 0x400)) << 0x10) >> 0x12);
            __repair_phase_temp_a0_8 = ((s32) (angleSin((s16) ((u16) M2C_FIELD(arg0, s16 *, 0x1E) + 0x400)) << 0x10) >> 0x12); temp_s5 = M2C_FIELD(arg0, u16 *, 2) - __repair_phase_temp_a0_8;
            temp_v0_15 = allocParticle();
            if (temp_v0_15 != NULL) {
                temp_v0_16 = nextRandom();
                temp_a0_14 = M2C_FIELD(arg0, u8 *, 0x79);
                temp_v1_31 = ((s16) temp_v0_16) & 0x1F;
                if (temp_a0_14 < 0xC0U) {
                    var_a0_7 = (temp_v1_31 + 0x20); var_s3_3 = temp_a0_14 + var_a0_7;
                } else {
                    var_s3_3 = temp_v1_31 | 0xE0;
                }
                M2C_FIELD(temp_v0_15, s32 *, 0x18) = 7;
                temp_s0_3 = angleSin(((s16) temp_v0_16));
                M2C_FIELD(temp_v0_15, s32 *, 8) = (s32) ((s32) (temp_s0_3 * ((nextRandom() >> 3) + 0x1000)) >> 0xA);
                temp_s0_4 = angleCos(((s16) temp_v0_16));
                temp_lo_2 = temp_s0_4 * ((nextRandom() >> 3) + 0x1000);
                M2C_FIELD(temp_v0_15, s16 *, 0) = temp_s6_2;
                M2C_FIELD(temp_v0_15, s16 *, 2) = temp_s5;
                M2C_FIELD(temp_v0_15, s8 *, 0x16) = var_s3_3;
                M2C_FIELD(temp_v0_15, s8 *, 0x15) = var_s3_3;
                M2C_FIELD(temp_v0_15, s8 *, 0x14) = var_s3_3;
                M2C_FIELD(temp_v0_15, s32 *, 0xC) = (s32) -(temp_lo_2 >> 0xA);
            }
            temp_v1_32 = M2C_FIELD(arg0, u8 *, 0x79);
            if (temp_v1_32 < 0xFFU) {
                M2C_FIELD(arg0, u8 *, 0x79) = (u8) (temp_v1_32 + 1);
            }
        } else {
            M2C_FIELD(arg0, u8 *, 0x79) = 0U;
        }
        D_8007FB90 = 0;
        D_8007FB94 = 0;
        temp_v1_33 = M2C_FIELD(arg0, u8 *, 0x6E);
        var_s0_6 = 0;
        if (temp_v1_33 == 0) {
            var_s0_6 = isChainInputP1() != 0;
        } else {
            if (temp_v1_33 == 1) {
                var_v0_7 = isBonusEntryFlagSet();
                goto block_438;
            }
            if (temp_v1_33 == 2) {
                var_v0_7 = isBonusStage3FlagSet();
                goto block_438;
            }
            if (temp_v1_33 == 3) {
                var_v0_7 = isBonusStage4FlagSet();
block_438:
                if (var_v0_7 != 0) {
                    var_s0_6 = 1;
                }
            }
        }
        if (var_s0_6 != 0) {
            temp_v0_7 = M2C_FIELD(arg0, s32 **, 0x48);
            if (M2C_FIELD(temp_v0_7, s32 *, 0x80) != 3) {
                do {
                    temp_v0_7 = M2C_FIELD(temp_v0_7, s32 **, 0x48);
                } while (M2C_FIELD(temp_v0_7, s32 *, 0x80) != 3);
            }
            if (M2C_FIELD(temp_v0_7, u8 *, 0x78) != 1) {
                M2C_FIELD(temp_v0_7, s32 *, 0x44) = (s32) D_80078DA0;
                temp_v1_34 = M2C_FIELD(arg0, u8 *, 0x6E);
                if (temp_v1_34 == 0) {
                    var_a0_10 = 7;
                    goto block_452;
                }
                if (temp_v1_34 == 1) {
                    var_a0_10 = 0x9C;
                    goto block_452;
                }
                if (temp_v1_34 == 2) {
                    var_a0_10 = 0x9F;
                    goto block_452;
                }
                if (temp_v1_34 == 3) {
                    var_a0_10 = 0xA2;
block_452:
                    playSoundEffect(var_a0_10);
                }
                M2C_FIELD(temp_v0_7, u8 *, 0x78) = 1U;
            }
        }
        if (sSoundPage == 2) {
            temp_v0_7 = M2C_FIELD(arg0, s32 **, 0x48);
            if (M2C_FIELD(temp_v0_7, s32 *, 0x80) != 3) {
                do {
                    temp_v0_7 = M2C_FIELD(temp_v0_7, s32 **, 0x48);
                } while (M2C_FIELD(temp_v0_7, s32 *, 0x80) != 3);
            }
            if (M2C_FIELD(temp_v0_7, u8 *, 0x78) != 3) {
                temp_s0_5 = (s16) M2C_FIELD(arg0, u16 *, 0);
                temp_s1_2 = (s16) M2C_FIELD(arg0, u16 *, 2);
                temp_s0_6 = vectorToAngle((s32) temp_s0_5, (s32) temp_s1_2) + 0xC00;
                temp_v0_17 = vectorLength((s32) temp_s0_5, (s32) temp_s1_2);
                if (temp_v0_17 >= 0x1F5) {
                    s16 sx;
                    sx = angleSin(temp_s0_6);
                    temp_s0_7 = (s32) ((f64) (sx * ((s32) (0x9C40 - temp_v0_17))) * D_80008968) >> 4;
                    temp_fs0 = D_80008968;
                    temp_fv0 = (f64) (angleCos(temp_s0_6) * ((s32) (0x9C40 - temp_v0_17))) * temp_fs0;
                    M2C_FIELD(arg0, s32 *, 0x20) += temp_s0_7;
                    M2C_FIELD(arg0, s32 *, 0x24) -= ((s32) temp_fv0 >> 4);
                    return;
                }
                if (vectorLength(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x24)) < 0x800U) {
                    if ((D_80078DA0 == 1) && (((u16 *)(void *)&sSpawnLockTable)[M2C_FIELD(arg0, u8 *, 0x6E)] == 0)) {
                        playSoundEffect(0x50);
                        temp_v0_7 = allocEntity();
                        if (temp_v0_7 != NULL) {
                            M2C_FIELD(temp_v0_7, s32 *, 0x80) = 0x3EC;
                            M2C_FIELD(temp_v0_7, s8 *, 0x78) = 2;
                        }
                    }
                    M2C_FIELD(arg0, u8 *, 0x76) = 1U;
                }
            }
        }
    }
}

