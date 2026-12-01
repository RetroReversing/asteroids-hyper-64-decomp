#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gwords;
typedef union { Gwords words; long long force_structure_alignment; } Gfx;
extern Gfx *gDisplayListPtr;

#define G_CMD(pkt, c0, c1)                                                                                           \
    {                                                                                                                \
        Gfx *_g = (Gfx *) (pkt);                                                                                     \
        _g->words.w0 = (c0);                                                                                         \
        _g->words.w1 = (c1);                                                                                         \
    }

#define _SHIFTL(v, s, w) ((u32) (((u32) (v) & ((0x01 << (w)) - 1)) << (s)))

#define gDPFillRectangle(pkt, ulx, uly, lrx, lry)                                                                    \
    {                                                                                                                \
        Gfx *_g = (Gfx *) (pkt);                                                                                     \
        _g->words.w0 = (_SHIFTL(0xF6, 24, 8) | _SHIFTL((lrx), 14, 10) | _SHIFTL((lry), 2, 10));                      \
        _g->words.w1 = (_SHIFTL((ulx), 14, 10) | _SHIFTL((uly), 2, 10));                                             \
    }

/* Draws a meter of 20 small dots starting at (startX, startY), spaced 6 apart, then redraws the first filledDots of them in the second colour. */ void func_8002F300(s32 startX, s32 startY, u32 filledDots) {
    s32 dotX;
    s32 dotY;
    u32 dotIndex;

    dotIndex = 0;
    dotX = startX;
    dotY = startY;
    G_CMD(gDisplayListPtr++, 0xE3000A01, 0);
    G_CMD(gDisplayListPtr++, 0xFCFFFFFF, 0xFFFDF6FB);
    G_CMD(gDisplayListPtr++, 0xE200001C, 0x0F0A4000);
    G_CMD(gDisplayListPtr++, 0xFA000000, 0xB4B40000);
    for (; dotIndex < 20; dotIndex++) {
        gDPFillRectangle(gDisplayListPtr++, dotX, dotY, dotX + 3, dotY + 3);
        dotX += 6;
    }
    G_CMD(gDisplayListPtr++, 0xE7000000, 0);
    G_CMD(gDisplayListPtr++, 0xFA000000, 0xBE000000);
    dotX = startX;
    dotY = startY;
    for (dotIndex = 0; dotIndex < filledDots; dotIndex++) {
        gDPFillRectangle(gDisplayListPtr++, dotX, dotY, dotX + 3, dotY + 3);
        dotX += 6;
    }
    G_CMD(gDisplayListPtr++, 0xE7000000, 0);
}

