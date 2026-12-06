#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
void resetObjectPools(void);
void loadShellAsset(s32);
s32 initPakDevices(s32);
void checkPakSpaceForSave(s32);
s32 getSoundPageValue(void);
extern s32 sScrollActive, sMenuScreen, sMenuSelection, D_8006DF14, sSlotActionDone, D_80072954, sSaveBadFlag, sSaveBadCount, D_8007292C, D_8007293C, D_80072924, D_80072928, sMessageLogTaken, D_800728C0;
extern f32 sTextX, sScrollOffset;
extern u8 D_800F9EB8, sRumbleReady;

/* Resets the default system globals, then initializes the controller pak and rumble state; the result picks which flags to set. */ void initSystemDefaults(void) {
    s32 pakResult;

    resetObjectPools();
    sScrollActive = 1;
    sMenuScreen = 0;
    sMenuSelection = 1;
    loadShellAsset(0);
    D_8006DF14 = 1;
    sSlotActionDone = 0;
    sTextX = 55.0f;
    sScrollOffset = 190.0f;
    pakResult = initPakDevices(1);
    if (pakResult != 0) {
        if (pakResult == 1) {
            D_80072954 = pakResult;
            sSaveBadCount = 0;
        } else if (pakResult == 2) {
            sSaveBadFlag = 1;
            sSaveBadCount = 0;
        } else if (pakResult == 3) {
            checkPakSpaceForSave(1);
        }
    }
    D_800F9EB8 = D_8007292C;
    if (D_8007292C == 0) {
        initPakDevices(0);
        if (sRumbleReady == 0) {
            D_8007293C = 0;
            D_80072924 = 1;
            D_80072928 = 0;
        }
    }
    if (sMessageLogTaken == 0) {
        if (getSoundPageValue() != 6) {
            D_800728C0 = 1;
        }
    }
}

