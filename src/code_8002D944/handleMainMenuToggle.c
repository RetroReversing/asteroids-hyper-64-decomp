#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
void unloadSlotAssets(void);
void stopAllSoundIds(void);
extern s32 D_8006DF14;
extern s32 D_8006DF24;
extern s32 D_8006DF28;
extern s32 D_8006DF34;
extern s32 D_80075D54;

/* Toggles the menu flag between 0 and 1; any other value resets the menu state and redraws. */ void handleMainMenuToggle(void) {
    if (D_80075D54 == 1) {
        D_80075D54 = 0;
    } else if (D_80075D54 == 0) {
        D_80075D54 = 1;
    } else {
        D_8006DF14 = 2;
        D_8006DF28 = 1;
        D_8006DF34 = 0;
        D_8006DF24 = 1;
        stopAllSoundIds();
        unloadSlotAssets();
    }
}

