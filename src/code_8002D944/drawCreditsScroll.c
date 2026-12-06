#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
void drawFontStringSheet0(s32, s32, s32, f32, s32, s32);
s32 strCompare(u8 *, u8 *);
void drawFontString(u8 *, s32, s32, f32, u8 *, s32, s32);
void drawFontStringDefault(u8 *, s32, s32, f32, u8 *, s32);
void loadShellAsset(s32);
extern u8 sCreditsEndText[];
extern s32 sMenuSelection;
extern s32 sMenuScreen;
extern f32 sTextX;
extern f32 sScrollOffset;
extern s32 D_800728AC;
extern u8 *sCreditLines[];

/* Draws the credits lines from sScrollOffset down to the bottom edge, scrolls them up by half a pixel, and returns to the shell once the last line has passed the top. */ void drawCreditsScroll(void) {
    u8 color[3] = { 0xFF, 0xFF, 0xFF };
    s32 lineX;
    s32 lineY;
    s32 lineIndex;
    f32 scrollLimit;
    u8 **lines;

    lineX = (s32) sTextX;
    lineY = (s32) sScrollOffset;
    lineIndex = 0;
    lines = sCreditLines;
    while (strCompare(sCreditsEndText, lines[lineIndex]) != 0) {
        if (lineY >= 0x1F && lineY < 0xD2) {
                if (lineIndex == 0) {
                    drawFontStringDefault(lines[0], lineX, lineY - 5, 1.0f, color, 1);
                } else if (lineIndex == 2 || lineIndex == 5 || lineIndex == 8 || lineIndex == 11 || lineIndex == 14 || lineIndex == 17 || lineIndex == 21 || lineIndex == 25 || lineIndex == 28 || lineIndex == 31 || lineIndex == 35 || lineIndex == 38 || lineIndex == 41 || lineIndex == 44 || lineIndex == 47 || lineIndex == 50 || lineIndex == 53 || lineIndex == 63 || lineIndex == 64 || lineIndex == 67) {
                    drawFontString(lines[lineIndex], lineX, lineY, 1.0f, color, 1, 1);
                } else {
                    drawFontStringSheet0((s32) lines[lineIndex], lineX, lineY, 1.0f, (s32) color, 1);
                }
        }
        lineIndex++;
        lineY += 10;
    }
    sScrollOffset -= 0.5;
    do {
        do {
            scrollLimit = 0.0f;
        } while (0);
    } while (0);
    if ((f32) lineY < scrollLimit) {
        D_800728AC = 0;
        sMenuScreen = 0;
        sMenuSelection = 1;
        loadShellAsset(0);
    }
}

