#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 D_8006DF18;
extern u8 gEarthCriticalFlag;
extern u8 gEarthHitsWarningFlag;
extern u16 gEarthHitCount;
s32 drawFontString(void *, s32, s32, f32, void *, s32, s32);
s32 sprintf();

typedef struct { u8 r, g, b; } Color;

/* Outside game mode 3, draws the red Earth warnings: EARTH DAMAGE CRITICAL when gEarthCriticalFlag is set, and the hits left before destruction (20 minus gEarthHitCount) when gEarthHitsWarningFlag is set. */ void drawEarthWarnings(void) {
    char hitsText[0x80];
    Color color;
    Color *colorPtr;

    if (D_8006DF18 != 3) {
        if (gEarthCriticalFlag != 0) {
            char criticalText[0x100];

            color = (Color) { 0xFF, 0, 0 };
            strcpy(criticalText, "EARTH DAMAGE CRITICAL");
            drawFontString(criticalText, 0x39, 0x78, 1.3f, &color, 0, 0);
        }
        if (gEarthHitsWarningFlag != 0) {
            color = (Color) { 0xFF, 0, 0 };
            colorPtr = &color;
            if (gEarthHitCount < 0x14) {
                sprintf(hitsText, "%d HITS UNTIL DESTRUCTION", 0x14 - gEarthHitCount);
            } else {
                sprintf(hitsText, "0 HITS UNTIL DESTRUCTION");
            }
            drawFontString(hitsText, 0x2B, 0x6E, 1.3f, colorPtr, 0, 0);
        }
    }
}

