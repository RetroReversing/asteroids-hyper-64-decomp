#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 loadShellAsset(s32);
extern s32 sMenuSelection;
extern s32 sMenuScreen;
extern f32 sTextX;
extern f32 sScrollOffset;
extern s32 D_800728AC;

/* Resets the shell screen state, loads shell asset 3, and sets the text X position and scroll offset. */ void initShellScreen(void) {
    D_800728AC = 1;
    sMenuScreen = 0;
    sMenuSelection = 1;
    loadShellAsset(3);
    sTextX = 55.0f;
    sScrollOffset = 190.0f;
}

