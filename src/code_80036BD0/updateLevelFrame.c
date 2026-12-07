#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK requestSlotLoad(M2C_UNK);                     /* extern */
M2C_UNK unloadSlotAssets();                            /* extern */
M2C_UNK playSoundEffect(M2C_UNK);                     /* extern */
M2C_UNK stopSoundEffect(M2C_UNK);                     /* extern */
M2C_UNK setLevelUpdateFlag();                            /* extern */
M2C_UNK drawDamageBar(s32, M2C_UNK);                /* extern */
s32 updateLevelClock();
M2C_UNK drawLeaderBanner(s8 *);                        /* extern */
M2C_UNK drawWeaponLabel(s8 *);                        /* extern */
M2C_UNK drawHudOverlay();                            /* extern */
M2C_UNK drawScoreAndStatusHud();                            /* extern */
M2C_UNK drawParticles();                            /* extern */
M2C_UNK doNothingFrameHook();                            /* extern */
M2C_UNK updateSoundEntities(s32);                         /* extern */
M2C_UNK updateEntityPool(s32);                         /* extern */
typedef struct {
    u8 pad0[0x3C];
    s32 unk3C;
    u8 pad40[0x2E];
    u8 unk6E;
    u8 pad6F[0x11];
    s32 type;
} SpawnedEntity;
void *allocEntity();
M2C_UNK collectParticleDrawList();                            /* extern */
M2C_UNK func_80058E20(M2C_UNK);                     /* extern */
typedef struct { s8 r, g, b; } HudColor;
extern HudColor D_80007704;
extern s32 D_8006DF38;
extern s32 sSlotLocked;
extern s32 D_8006DFA0;
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern s32 D_80075E20;
extern s8 D_80075E24;
extern s32 D_80075F60;
extern s32 sOrbitSpriteActive;
extern s32 sSoundPage;
extern s32 D_80078DC4;
extern s32 D_80078DC8;
extern s32 sEntityUpdatesPaused;
extern u8 sEnemyCounts[];
extern s32 sParticleState;
extern s16 D_80078EA0;
extern s16 D_80078EA2;
extern s32 D_80078EA4;
extern s32 D_80078EA8;
extern s32 sActorUpdateTag;
extern u16 D_80078EB2;
extern s32 D_80078EBC;
extern s32 D_80078EC0;
extern s32 D_8007F8F4;
extern s32 sLevelState;
extern s32 sLevelIndex;
extern s32 D_8007F99C[];
extern s8 D_8007FA30;
extern s32 D_8007FAB0;
extern s32 D_8007FAB4;
extern s32 D_8007FAB8;
extern s32 D_8007FABC;
extern s32 D_8007FAC0;
extern s32 D_8007FAC4;
extern s32 D_8007FAC8;
extern s32 D_8007FACC;
extern s8 D_8007FB10;
extern s8 D_8007FB11;
extern u8 sTwoPlayerMode;
extern s32 D_8007FC88;
extern s32 D_8007FC8C;

/* Per-frame level update: runs the level tick loop, advances to the next wave when enemies are cleared (spawning the boss or bonus entities), then draws the particle, sound, weapon and banner overlays. */ void updateLevelFrame(s32 arg0) {
    HudColor color;
    SpawnedEntity *spawned;
    s32 tick;
    s32 wasBusy;

    if (D_80078EB2 < 2) {
        D_80078EA2 = 0xFA;
        D_80078EA0 = 0xFA;
        D_80078EB2++;
    }
    D_80078DC8 = updateLevelClock();
    for (tick = 0; tick < D_80078DC8; tick++) {
        sActorUpdateTag++;
        if (sActorUpdateTag == 0) {
            sActorUpdateTag = 1;
        }
        D_80078EC0 = D_80078EBC;
        if (sEnemyCounts[0] + sEnemyCounts[1] + sEnemyCounts[2] + sEnemyCounts[3] + D_80075E20 == 0 && D_80078EA8 == 0 && D_80075F60 == 0) {
            D_8007FB10 = 0;
            D_8007FB11 = 0;
            D_8007FA30 = 0;
            D_80075E24 = 0;
            sLevelIndex++;
            if (sOrbitSpriteActive != 0) {
                stopSoundEffect(0x28);
                playSoundEffect(0xF);
                sOrbitSpriteActive = 0;
            }
            D_8007FC88 = 0;
            D_8007FC8C = 0;
            if (sSoundPage == 1 && sLevelIndex == 0xF && sTwoPlayerMode == 0) {
                spawned = allocEntity();
                if (spawned != NULL) {
                    unloadSlotAssets();
                    requestSlotLoad(0xE);
                    spawned->type = 0x1C2;
                    D_80075F60 = 1;
                }
            } else if (sSoundPage == 6 && sLevelIndex == 0xF && sTwoPlayerMode == 0) {
                spawned = allocEntity();
                if (spawned != NULL) {
                    unloadSlotAssets();
                    requestSlotLoad(0xF);
                    spawned->type = 0x1A2;
                    D_80075F60 = 1;
                }
            } else if (sSoundPage == 4 && sLevelIndex == 0xF && sTwoPlayerMode == 0) {
                spawned = allocEntity();
                if (spawned != NULL) {
                    unloadSlotAssets();
                    requestSlotLoad(0xE);
                    spawned->type = 0x1A2;
                    D_80075F60 = 1;
                }
            } else {
                if (D_8006DFA0 != 0) {
                    func_80058E20(0);
                }
                if (D_8007280C == 0) {
                    spawned = allocEntity();
                    if (spawned != NULL) {
                        if (D_8006DFA0 == 0) {
                            D_80078EA8 = 1;
                            spawned->type = 0x259;
                            spawned->unk3C = 1;
                        }
                    } else {
                        sLevelIndex--;
                    }
                } else if (D_8007F99C[0] != 0) {
                    spawned = allocEntity();
                    if (spawned != NULL) {
                        D_80078EA8 = 1;
                        spawned->type = 0x259;
                        spawned->unk3C = 1;
                    } else {
                        sLevelIndex--;
                    }
                } else {
                    D_80078EA8 = 1;
                }
                if (sTwoPlayerMode != 0) {
                    if (D_80072804 != 0) {
                        spawned = allocEntity();
                        if (spawned != NULL) {
                            spawned->type = 0x259;
                            spawned->unk6E = 1;
                            spawned->unk3C = 1;
                        }
                    } else if (D_8007280C != 0) {
                        if (D_8007F99C[1] != 0) {
                            spawned = allocEntity();
                            if (spawned != NULL) {
                                spawned->type = 0x259;
                                spawned->unk6E = 1;
                                spawned->unk3C = 1;
                            }
                        }
                        if (D_8007F99C[2] != 0) {
                            spawned = allocEntity();
                            if (spawned != NULL) {
                                spawned->type = 0x259;
                                spawned->unk6E = 2;
                                spawned->unk3C = 1;
                            }
                        }
                        if (D_80072808 == 0 && D_8007F99C[3] != 0) {
                            spawned = allocEntity();
                            if (spawned != NULL) {
                                spawned->type = 0x259;
                                spawned->unk6E = 3;
                                spawned->unk3C = 1;
                            }
                        }
                    }
                }
            }
        }
        if (sParticleState == 1) {
            D_80078EA4++;
        }
        if (sEntityUpdatesPaused == 0) {
            updateEntityPool(arg0);
            if (sSlotLocked != 0) {
                updateEntityPool(arg0);
            }
        }
        if (sParticleState == 6) {
            wasBusy = D_80078DC4;
            sParticleState = 1;
            D_8006DF38 = 1;
            if (wasBusy == 0) {
                unloadSlotAssets();
            }
            return;
        }
        if (sEntityUpdatesPaused == 0) {
            collectParticleDrawList();
        }
    }
    setLevelUpdateFlag();
    doNothingFrameHook();
    updateSoundEntities(arg0);
    drawParticles();
    drawScoreAndStatusHud();
    color = D_80007704;
    drawWeaponLabel(&color);
    if (D_8007F8F4 != 0 && sLevelState != 0) {
        drawLeaderBanner(&color);
    }
    if (D_8007FAB0 != 0 && D_8007FAB4 != 0) {
        drawDamageBar(D_8007FAB4, 0x64);
    }
    if (sTwoPlayerMode != 0) {
        if (D_8007FAB8 != 0 && D_8007FABC != 0) {
            drawDamageBar(D_8007FABC, 0x64);
        }
        if (D_8007FAC0 != 0 && D_8007FAC4 != 0) {
            drawDamageBar(D_8007FAC4, 0x64);
        }
        if (D_8007FAC8 != 0 && D_8007FACC != 0) {
            drawDamageBar(D_8007FACC, 0x64);
        }
    }
    drawHudOverlay();
}

