#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u8 r, g, b; } ColorRgb;
void drawFontStringSheet0(u8 *, s32, s32, f32, ColorRgb *, s32);
s32 strCompare(u8 *, u8 *);

extern ColorRgb D_800038E4;
extern u8 sCreditsEndText;
extern s32 D_8006DF14;
extern s32 sScrollActive;
extern f32 sTextX;
extern f32 sScrollOffset;
extern u8 *D_800757A0[];
extern u8 *D_80075824[];
extern u8 *D_800758D4[];
extern u8 *D_80075950[];
extern u8 *D_800759EC[];
extern u8 *D_80075AD4[];

/* Draws one page of scrolling text, one line every 10 pixels from the scroll position, and stops the scroll (sScrollActive = 0, state 2) once the last line rises above the limit. */ void drawScrollingTextPage(s32 pageIndex) {
    f32 scrollY = sScrollOffset;
    ColorRgb textColour = D_800038E4;
    s32 lineY = scrollY;
    s32 textX = sTextX;
    f32 scrollLimit = 0.0f;
    u8 **pageLines = NULL;
    s32 lineIndex = 0;

    if (pageIndex == 0) {
        pageLines = D_800757A0;
        scrollLimit = 30.0f;
    } else if (pageIndex == 1) {
        pageLines = D_80075824;
        scrollLimit = 30.0f;
    } else if (pageIndex == 2) {
        pageLines = D_800759EC;
        scrollLimit = 30.0f;
    } else if (pageIndex == 3) {
        pageLines = D_800758D4;
        scrollLimit = 30.0f;
    } else if (pageIndex == 4) {
        pageLines = D_80075950;
        scrollLimit = 30.0f;
    } else if (pageIndex == 5) {
        pageLines = D_80075AD4;
        scrollLimit = 30.0f;
    }
    while (strCompare(&sCreditsEndText, pageLines[lineIndex]) != 0) {
        if (lineY > 40 && lineY < 190) {
            drawFontStringSheet0(pageLines[lineIndex], textX, lineY, 1.0f, &textColour, 0);
        }
        lineIndex++;
        lineY += 10;
    }
    sScrollOffset -= 0.5;
    if (lineY < scrollLimit) {
        D_8006DF14 = 2;
        sScrollActive = 0;
    }
}

