#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern void drawFontStringSheet0(char *, s32, s32, f64, s8 *, s32);
typedef struct { s32 used; char text[0x40]; } Line;
extern Line sMessageLog[];

/* Draws the eight used lines of the message log, stacked 15 pixels apart from y=60. */ void drawMessageLog(void) {
    s8 color[3] = {-1, -1, -1};
    u32 lineIndex;
    s32 lineY = 0x3C;
    lineIndex = 0;
    while (1) {
        if (lineIndex >= 8) break;
        if (sMessageLog[lineIndex].used != 0) {
            drawFontStringSheet0(sMessageLog[lineIndex].text, 0x5F, lineY, 1.0, color, 0);
        }
        lineY += 0xF;
        lineIndex++;
    }
}

