#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
void reallocSoundBankVoice(s32);
void unloadSlotAssets(void);
void setAllSoundsMutedAlt(s32);
void stopAllSoundIds(void);
void queueSlotAction(void);
void startNewGame(void);
void handleMainMenuToggle(void);
s32 getStickDpadPresses(void);
void setSoundPage(s32);
void resetGameSession(s32);
extern s32 sEntryHold, D_8006DF78, D_8006DEFC, D_80075D68, D_8006DF38, D_8006DF14, D_8006DF34, D_80075D50, D_80075D54;
extern s32 D_80075D5C, D_80075D4C, D_8007288C, D_80075D60, D_800728A4, D_80078DA0, sSlotLocked, D_8006DF28, D_8006DF24, D_80078DC4;
extern u16 **D_800F21B0;
extern u8 D_80075D3C[];

/* Reads the pad and analog stick, moves the menu cursor, and handles confirm and start for the main menu. */ void updateMainMenuInput(void) {
    u32 itemCount;
    s32 analogStick;
    s32 up;
    s32 down;
    s32 left;
    s32 right;
    s32 confirmPressed;
    s32 startPressed;
    u16 buttons;

    itemCount = 7;
    up = 0;
    down = 0;
    left = 0;
    right = 0;
    confirmPressed = 0;
    startPressed = 0;
    analogStick = getStickDpadPresses();
    if (sEntryHold != 0) {
        itemCount = 5;
    }
    if (D_8006DF78 == 0) {
        buttons = *D_800F21B0[D_8006DEFC];
        if ((buttons & 0x800) || (analogStick & 1)) {
            up = 1;
        } else if ((buttons & 0x400) || (analogStick & 2)) {
            down = 1;
        }
        buttons = *D_800F21B0[D_8006DEFC];
        if ((buttons & 0x200) || (analogStick & 8)) {
            left = 1;
        } else if ((buttons & 0x100) || (analogStick & 4)) {
            right = 1;
        }
        buttons = *D_800F21B0[D_8006DEFC];
        if (buttons & 0x8000) {
            confirmPressed = 1;
        }
        if ((buttons & 0x1000) && (D_80075D68 == 0)) {
            startPressed = 1;
        }
        D_80075D68 = 0;
        if (startPressed != 0 && D_8006DF38 == 0) {
            D_8006DF14 = 2;
            setAllSoundsMutedAlt(0);
            D_8006DF34 = 0;
            return;
        }
        if (up != 0) {
            reallocSoundBankVoice(0);
            if (D_80075D50 != 0) {
                D_80075D50 = ((D_80075D50 - 1) ^ 1) + 1;
            } else if (D_80075D54 != 0) {
                D_80075D54 = ((D_80075D54 - 1) ^ 1) + 1;
            } else {
                D_80075D5C += D_80075D3C[D_80075D4C] - 1;
                if (D_8006DF38 == 0) {
                    D_80075D5C %= D_80075D3C[D_80075D4C];
                    if (D_80075D5C == 0) {
                        D_80075D5C = D_80075D3C[D_80075D4C] - 1;
                    }
                }
            }
        } else if (down != 0) {
            reallocSoundBankVoice(0);
            if (D_80075D50 != 0) {
                D_80075D50 = ((D_80075D50 - 1) ^ 1) + 1;
            } else if (D_80075D54 != 0) {
                D_80075D54 = ((D_80075D54 - 1) ^ 1) + 1;
            } else {
                D_80075D5C += 1;
            }
        }
        D_80075D5C %= D_80075D3C[D_80075D4C];
        if (D_8007288C != 0) {
            if (left != 0) {
                if (D_80075D5C == 1) {
                    reallocSoundBankVoice(3);
                    D_80075D60 -= 1;
                    if (D_80075D60 <= 0) {
                        D_80075D60 = itemCount - 1;
                        if (D_800728A4 != 0) {
                            D_80075D60 = 4;
                        }
                    }
                } else if (D_80075D5C == 4) {
                    reallocSoundBankVoice(3);
                    D_80078DA0 ^= 1;
                }
            } else if (right != 0) {
                if (D_80075D5C == 1) {
                    reallocSoundBankVoice(3);
                    D_80075D60 += 1;
                    if ((u32) D_80075D60 >= itemCount) {
                        D_80075D60 = 1;
                    }
                    if (D_800728A4 != 0) {
                        if (D_80075D60 >= 5) {
                            D_80075D60 = 1;
                        }
                    }
                } else if (D_80075D5C == 4) {
                    reallocSoundBankVoice(3);
                    D_80078DA0 ^= 1;
                }
            }
        }
        if (confirmPressed != 0 || startPressed != 0) {
            reallocSoundBankVoice(1);
            switch (D_80075D5C) {
            case 0:
                if (D_8006DF38 != 0 && sSlotLocked == 0) {
                    D_8006DF14 = 2;
                    setAllSoundsMutedAlt(0);
                    D_8006DF34 = 0;
                    if (sSlotLocked == 0 && D_8006DF38 != 0) {
                        D_8006DF38 = 0;
                        D_80078DC4 -= 1;
                        resetGameSession(1);
                    }
                }
                break;
            case 1:
                if (sSlotLocked != 0) {
                    queueSlotAction();
                } else {
                    if (D_8007288C != 0) {
                        setSoundPage(D_80075D60);
                    }
                    if (D_8006DF38 == 0) {
                        if (D_8007288C != 0) {
                            D_8006DF14 = 2;
                            D_8006DF28 = 1;
                            D_8006DF34 = 0;
                            D_8006DF24 = 1;
                            stopAllSoundIds();
                            unloadSlotAssets();
                        } else {
                            handleMainMenuToggle();
                        }
                    } else {
                        startNewGame();
                    }
                }
                break;
            case 2:
                if (sSlotLocked == 0) {
                    if (D_8007288C != 0) {
                        handleMainMenuToggle();
                    } else {
                        startNewGame();
                    }
                }
                break;
            case 3:
                startNewGame();
                break;
            }
        }
    }
}

