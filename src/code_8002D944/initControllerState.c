#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
void loadSessionSnapshot(void *);
void loadShellAsset(s32);
void setSoundPage(s32);
s32 initPakDevices(s32);
extern s32 D_800F9EC8[];
extern s32 D_8006DF3C, D_8006DF24, sScrollActive, sMenuScreen, sMenuSelection, D_8006DF28, D_8007292C, D_8007293C, D_80072924, D_80072928;
extern f32 sTextX, sScrollOffset;
extern u8 D_800F9EB8, sRumbleReady;

/* Resets controller-input state and the default stick/rumble settings, then probes the controller pak when no rumble pak is detected. */ void initControllerState(void) {
    loadSessionSnapshot(D_800F9EC8);
    D_8006DF3C = 1;
    D_8006DF24 = 0;
    sScrollActive = 1;
    sMenuScreen = 0;
    sMenuSelection = 1;
    loadShellAsset(0);
    sTextX = 55.0f;
    sScrollOffset = 190.0f;
    setSoundPage(D_800F9EC8[6]);
    D_8006DF28 = 1;
    D_800F9EB8 = D_8007292C;
    if (D_8007292C == 0) {
        initPakDevices(0);
        if (sRumbleReady == 0) {
            D_8007293C = 0;
            D_80072924 = 1;
            D_80072928 = 0;
        }
    }
}

