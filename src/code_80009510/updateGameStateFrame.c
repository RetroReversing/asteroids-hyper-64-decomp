#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u16 button; s8 stick_x; s8 stick_y; u8 errno_; } Pad;
typedef struct { u8 b[0x40]; } Mtx;
typedef struct { f32 v[3]; } F3;
typedef struct { s8 c[3]; } C3;
typedef struct { s32 *p[8]; } AxisTable;

void *memSet();
void setSoundPage(), resetSlotOrder(), resetEntryIndex(), resetAltEntryIndex(), resetThirdEntryIndex();
void guPosition(Mtx *, f32, f32, f32, f32, f32, f32, f32);
Pad **refreshPfsPortState();
Pad **readControllerPorts();
s32 initPakDevices();
void updateCheatCodeInput();
void setAllSoundsMutedAlt(), initAllRumblePaks(), loadRequestedSlot(), updateLevelTransition(), endFrameCleanup();
void drawMenuFrame(), stopAllSoundIds(), resetObjectPools(), resetToShellState(), initShellState(), recordHighScoreEntry();
s32 getDifficultyLevel();
void loadDefaultName(), loadSyroxPak(), loadLogoPak();

extern F3 D_800004D0, D_800004DC;
extern C3 D_800004E8;
extern AxisTable D_800004EC;
extern Mtx D_800F2128, D_800F2170;
extern u8 D_800F0F0C, D_8006DF7C;
extern Pad **D_800F2120, **D_800F2168, **D_800F21B0;
extern s32 sStateCounter, gDisplayListPtr;
extern s32 D_8006DE54, sResetRequested, D_8006DEE0, D_8006DEE4, D_8006DEE8, D_8006DEEC, D_8006DEF0, D_8006DEF4, D_8006DEF8, D_8006DEFC;
extern s32 D_8006DF00, D_8006DF04, D_8006DF08, D_8006DF0C, D_8006DF14, D_8006DF18, D_8006DF1C, D_8006DF20, D_8006DF28, D_8006DF2C;
extern s32 D_8006DF34, D_8006DF38, D_8006DF3C, D_8006DF40, D_8006DF48, D_8006DF4C, D_8006DF50, D_8006DF5C, sSlotLocked, D_8006DF78, D_8006DFA0;
extern s32 sEntryHold, D_80072804, D_80072808, D_8007280C, sSlotActionDone, D_80072820, D_800728A0, D_800728A4, D_800728A8, D_800728B8;
extern s32 D_80072980, D_80072994, D_80072998, D_800729A4, D_800729A8, D_80075D5C, D_80075D68, sEntryBlocked, D_80078DC4, D_8007F8F4, D_8007F8FC;
extern s32 D_8007F99C[];

static __inline__ void applyDeadzone(s32 *out, s32 x) {
    s32 v;

    if (x > 50) {
        v = x - 50;
    } else if (x < -50) {
        v = x + 50;
    } else {
        v = 0;
    }
    *out = v;
}

/* Runs one frame of the game state machine: reads controllers and pak state, handles pause and state transitions, then returns the display list pointer. */ s32 updateGameStateFrame(s32 displayList) {
    s32 pressed = 0;
    s32 debugSkip = 0;
    s32 sp20[3];
    F3 eye;
    F3 scale;
    C3 color;
    u32 i;
    u32 j;
    s32 r;

    memSet(sp20, 0, sizeof(sp20));
    eye = D_800004D0;
    scale = D_800004DC;
    color = D_800004E8;
    sResetRequested = 0;
    D_8006DF18 = D_8006DF14;
    if (D_800F0F0C == 0) {
        D_8006DEEC = 1;
    } else if (sStateCounter == 1) {
        D_8006DEF0 = sStateCounter;
    }
    if (D_8006DF40 != 0) {
        setSoundPage(1);
        D_8006DF40 = 0;
        resetSlotOrder();
        resetEntryIndex();
        resetAltEntryIndex();
        resetThirdEntryIndex();
        guPosition(&D_800F2128, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -15000.0f);
        guPosition(&D_800F2170, 0.0f, 0.0f, 0.0f, 100.0f, 0.0f, 0.0f, -15000.0f);
        D_800F21B0 = refreshPfsPortState(0);
        if (D_800F21B0[0]->button & 0x1000) {
            D_8006DEE8 = 1;
            if (D_8006DE54 == 0 && D_8006DEEC == 0) {
                r = initPakDevices(1);
                if (r == 0) {
                    D_80072980 = 1;
                    D_800729A8 = 1;
                    D_800729A4 = 0;
                } else if (r == 1) {
                    D_80072980 = 1;
                    D_80072994 = 1;
                    D_800729A4 = 0;
                } else if (r == 2) {
                    D_80072980 = 1;
                    D_80072998 = 1;
                    D_800729A4 = 0;
                } else if (r == 3) {
                    D_80072980 = 1;
                }
            }
        } else {
            D_8006DEE8 = 0;
            if (D_8006DE54 == 0 && D_8006DEEC == 0) {
                r = initPakDevices(1);
                if (r == 0) {
                    D_80072980 = 1;
                    D_800729A8 = 1;
                    D_800729A4 = 0;
                } else if (r == 1) {
                    D_80072980 = 1;
                    D_80072994 = 1;
                    D_800729A4 = 0;
                } else if (r == 2) {
                    D_80072980 = 1;
                    D_80072998 = 1;
                    D_800729A4 = 0;
                }
            }
        }
    }
    gDisplayListPtr = displayList;
    if (D_8006DF14 == 2) {
        if (sEntryBlocked != 0) {
            D_800F2168 = readControllerPorts(0);
        } else {
            D_800F2120 = readControllerPorts(0);
            D_800F21B0 = refreshPfsPortState(0xFF3F);
        }
    } else {
        D_8006DF7C = 0;
        D_800F2120 = readControllerPorts(0);
        D_800F21B0 = refreshPfsPortState(0xFF3F);
        if (sStateCounter != 0) {
            if (D_800F2120[0]->button & 0x20) {
                D_8006DEE0 = 1;
                if (sEntryHold == 0) {
                    D_8006DF78 = 1;
                    D_8006DF7C = 1;
                }
            } else {
                D_8006DF78 = 0;
            }
            if (D_800F2120[0]->button & 0x10) {
                D_8006DEE4 = 1;
                if (sEntryHold == 0) {
                    D_8006DF78 = 1;
                    D_8006DF7C = 2;
                }
            } else if (D_8006DF7C != 1) {
                D_8006DF78 = 0;
            }
        }
        {
            AxisTable axes = D_800004EC;

            for (i = 0; i < sStateCounter; i++) {
                applyDeadzone(axes.p[i * 2], D_800F21B0[i]->stick_x);
                applyDeadzone(axes.p[i * 2 + 1], D_800F21B0[i]->stick_y);
            }
        }
    }
    if (D_8006DF28 == 0 && D_8006DF14 == 2 && sEntryBlocked == 0) {
        for (j = 0; j < sStateCounter; j++) {
            if (j == 0 || (sStateCounter >= 2 && sEntryHold != 0)) {
                if (j == 2 && D_80072804 != 0) {
                    break;
                }
                if (j == 3 && D_80072808 != 0) {
                    break;
                }
                if (D_8007F99C[j] != 0 && (D_800F21B0[j]->button & 0x1000)) {
                    pressed = 1;
                    D_8006DEFC = j;
                    break;
                }
            }
        }
        if (!(D_800F2120[0]->button & 0x20) && !debugSkip) {
            if (pressed && D_8006DF3C == 0 && (D_8007F8F4 == 0 || sSlotLocked != 0)) {
                D_8006DF34 = 1;
                D_8006DF14 = 3;
                D_80075D5C = 0;
                D_80075D68 = 1;
                setAllSoundsMutedAlt(1);
                initAllRumblePaks();
            } else {
                if (D_800F21B0[0]->button != 0) {
                    D_8006DF34 = 0;
                }
                if (sStateCounter >= 2 && sEntryHold == 1 && D_800F21B0[1]->button != 0) {
                    D_8006DF34 = 0;
                }
                if (sStateCounter >= 3 && sEntryHold == 1 && D_800F21B0[2]->button != 0) {
                    D_8006DF34 = 0;
                }
                if (sStateCounter >= 4 && sEntryHold == 1 && D_800F21B0[3]->button != 0) {
                    D_8006DF34 = 0;
                }
            }
        }
    }
    updateCheatCodeInput(D_8006DF7C);
    if ((D_8006DF00 != 0 && D_8006DF04 != 0 && D_8006DF08 != 0) || D_8006DFA0 != 0) {
        D_8006DF1C = D_8006DF14;
        loadRequestedSlot();
        if (D_8006DF14 == 2) {
            updateLevelTransition();
            if (D_8006DF14 != D_8006DF1C) {
                D_8006DF20 = 1;
                initAllRumblePaks();
            }
            D_800F2120[0]->stick_x = 0;
            if (sStateCounter >= 2) {
                D_800F2120[1]->stick_x = 0;
            }
            if (sStateCounter >= 3) {
                D_800F2120[2]->stick_x = 0;
            }
            if (sStateCounter >= 4) {
                D_800F2120[3]->stick_x = 0;
            }
        } else if (D_8006DF14 == 1) {
            endFrameCleanup();
            if (D_8006DF14 != D_8006DF1C) {
                D_8006DF20 = 1;
                initAllRumblePaks();
            }
        } else if (D_8006DF14 == 3) {
            updateLevelTransition();
            drawMenuFrame();
            if (D_8006DF14 == 1) {
                D_8006DF20 = 1;
            }
            if (D_8006DF14 != D_8006DF1C) {
                initAllRumblePaks();
            }
        }
        if (D_8006DF38 != 0) {
            if (D_8006DF14 != 3) {
                initAllRumblePaks();
                stopAllSoundIds();
                if (D_8006DF2C != 0 || D_80078DC4 == 0 || sEntryHold == 1 || D_80072804 == 1 || D_80072808 == 1 || D_8007280C == 1) {
                    if (getDifficultyLevel() == 0) {
                        if (D_8006DF2C != 0) {
                            D_8006DF48 = 1;
                        }
                    } else if (getDifficultyLevel() == 1) {
                        if (D_8006DF2C != 0) {
                            D_8006DF4C = 1;
                        }
                    } else if (getDifficultyLevel() == 2) {
                        if (D_8006DF2C != 0) {
                            D_8006DF50 = 1;
                        }
                    }
                    if (D_8006DF2C != 0) {
                        D_800728A0 = 1;
                        D_8006DF5C = 1;
                    }
                    if (D_8006DF38 != 0 && sEntryHold == 0 && D_8006DF2C == 0) {
                        D_800728B8 = 1;
                    }
                    D_8006DF14 = 1;
                    sSlotActionDone = 0;
                    D_80072820 = 0;
                    D_8006DF28 = 1;
                    setSoundPage(1);
                    D_8006DF34 = 0;
                    resetObjectPools();
                    if (sEntryHold == 0) {
                        if (D_8006DF38 == 0 || D_8006DF2C == 1) {
                            resetToShellState();
                        } else {
                            D_8006DF2C = 0;
                            D_8006DF38 = 0;
                            recordHighScoreEntry(D_8007F8FC);
                        }
                    } else {
                        initShellState();
                        D_8006DF2C = 0;
                        D_8006DF38 = 0;
                    }
                    if (D_800728A4 != 0) {
                        D_800728A4 = 0;
                        D_800728A8 = 1;
                    }
                } else {
                    D_8006DF34 = 1;
                    D_80075D5C = 2;
                    D_8006DF14 = 3;
                    D_80075D68 = 1;
                }
            }
        }
    } else if (D_80072980 != 0 || D_8006DEF4 == 1 || D_8006DEF8 == 1) {
        endFrameCleanup();
    } else {
        if (D_800F21B0[0]->button & 0xD000) {
            D_8006DF20 = 1;
            D_8006DF0C = 0x190;
        }
        if (D_8006DF00 == 0) {
            loadDefaultName();
            if (++D_8006DF0C >= 200) {
                D_8006DF0C = 0;
                D_8006DF00 = 1;
            }
        } else if (D_8006DF04 == 0) {
            loadSyroxPak();
            if (++D_8006DF0C >= 200) {
                D_8006DF0C = 0;
                D_8006DF04 = 1;
            }
        } else if (D_8006DF08 == 0) {
            D_8006DF20 = 0;
            D_8006DF0C = 0;
            if (D_800F21B0[0]->button & 0x1000) {
                D_8006DF20 = 1;
                D_8006DF0C = 0x190;
            }
            loadLogoPak();
            endFrameCleanup();
            if (D_8006DF0C >= 200) {
                D_8006DF0C = 0;
                D_8006DF08 = 1;
                D_80072820 = 0;
            }
        }
    }
    return gDisplayListPtr;
}

