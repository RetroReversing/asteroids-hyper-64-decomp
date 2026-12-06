#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s8 r, g, b; } Rgb;
typedef struct { s32 unk0; char text[0x40]; } LogLine;

void drawFontString(u8 *, s32, s32, f32, Rgb *, s32, s32);
extern Rgb D_800038E4;
extern s32 sMessageLogIndex;
extern u8 D_800728D0;
extern LogLine sMessageLog[];

/* Draws the newest line of the message log at x 0x5F, stepping down 15 pixels per line from y 0x3C, in the default text colour. */ void drawLatestMessageLine(void) {
    Rgb color = D_800038E4;
    s32 y = sMessageLogIndex * 15 + 0x3C;

    sMessageLog[sMessageLogIndex].text[D_800728D0 + 1] = 0;
    drawFontString((u8 *)sMessageLog[sMessageLogIndex].text, 0x5F, y, 1.0f, &color, 1, 0);
}

