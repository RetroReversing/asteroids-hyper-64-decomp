#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s16 sViewport[];
extern s16 D_800DFE80;
extern s16 D_800DFE82;
extern s16 D_800DFE84;
extern s16 D_800DFE86;
extern s16 D_800DFE88;
extern s16 D_800DFE90;
/* Fills the viewport scale and translate from the screen size (in quarter-pixels) and stores the half-size values used for centring. */ void setViewportSize(s16 screenWidth, s16 screenHeight) {
    sViewport[0] = screenWidth * 2;
    sViewport[4] = screenWidth * 2;
    sViewport[1] = screenHeight * 2;
    sViewport[5] = screenHeight * 2;
    D_800DFE86 = D_800DFE80 = sViewport[0] >> 2;
    D_800DFE88 = D_800DFE82 = sViewport[1] >> 2;
    D_800DFE84 = sViewport[2] >> 2;
    D_800DFE90 = sViewport[6] >> 2;
}

