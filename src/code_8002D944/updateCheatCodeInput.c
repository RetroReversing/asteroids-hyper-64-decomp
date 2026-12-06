#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
void retriggerSoundEffect();
extern s32 D_8006DF14;
extern s32 D_8006DF44;
extern s32 D_8006DF48;
extern s32 D_8006DF4C;
extern s32 D_8006DF50;
extern s32 D_8006DF54;
extern s32 D_8006DF58;
extern s32 D_8006DF5C;
extern s32 sMenuScreen;
extern s32 D_8007288C;
extern s32 D_800728A0;
extern char D_800738F8[];
extern u16 D_80075DB0[];
extern s32 D_80075DC4;
extern u16 D_80075DC8[];
extern s32 D_80075DDC;
extern u16 D_80075DE0[];
extern s32 D_80075DF8;
extern u16 **D_800F21B0;
extern s32 *D_800FA19C;
extern s32 sStateCounter;

/* Advances each player's button-sequence progress for cheat codes; a wrong press resets that player's progress. */
void updateCheatCodeInput(u8 player) {
    if (sStateCounter != 0) {
        if (player == 1 && sMenuScreen == 0) {
            if (**D_800F21B0 & D_80075DB0[D_80075DC4]) {
                D_80075DC4++;
                if (D_80075DC4 == 10) {
                    D_8006DF58 = 1;
                    D_800728A0 = 1;
                    D_8006DF5C = 1;
                    D_80075DC4 = 0;
                    D_800FA19C = (s32 *)D_800738F8;
                    retriggerSoundEffect(0x98);
                }
            } else if (**D_800F21B0) {
                D_80075DC4 = 0;
            }
        }
        if (player == 2 && sMenuScreen == 0) {
            if (**D_800F21B0 & D_80075DC8[D_80075DDC]) {
                D_80075DDC++;
                if (D_80075DDC == 10) {
                    D_8006DF44 = 1;
                    D_8006DF48 = 1;
                    D_8006DF4C = 1;
                    D_8006DF50 = 1;
                    D_80075DDC = 0;
                    D_8006DF54 = 1;
                    retriggerSoundEffect(0x98);
                }
            } else if (**D_800F21B0) {
                D_80075DDC = 0;
            }
        }
        if (player == 1 && D_8006DF14 == 3) {
            if (**D_800F21B0 & D_80075DE0[D_80075DF8]) {
                D_80075DF8++;
                if (D_80075DF8 == 11) {
                    D_80075DF8 = 0;
                    D_8007288C = 1;
                    retriggerSoundEffect(0x98);
                }
            } else if (**D_800F21B0) {
                D_80075DF8 = 0;
            }
        }
    }
}

