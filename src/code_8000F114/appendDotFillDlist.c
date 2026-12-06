#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gwords;
typedef union { Gwords words; long long force_structure_alignment; } Gfx_;
typedef struct { s32 x; s32 y; s32 unk8; s32 unkC; } ScreenDot;
extern s16 gScreenWidth;
extern s16 gScreenHeight;
extern ScreenDot *sScreenDots;
extern s32 sScreenDotCount;
#define _SHIFTL(v, s, w) ((u32) (((u32) (v) & ((0x01 << (w)) - 1)) << (s)))
#define gCmd(pkt, a, b) { Gfx_ *_g = (Gfx_ *) (pkt); _g->words.w0 = (a); _g->words.w1 = (u32) (b); }
#define gFillRect(pkt, ulx, uly, lrx, lry) gCmd(pkt, _SHIFTL(0xF6, 24, 8) | _SHIFTL((lrx), 14, 10) | _SHIFTL((lry), 2, 10), _SHIFTL((ulx), 14, 10) | _SHIFTL((uly), 2, 10))
/* Appends RDP commands that fill a 1-pixel rectangle for each dot that lies on screen, in grey; returns the advanced write pointer. */ Gfx_ *appendDotFillDlist(Gfx_ *dl) {
    s32 index;
    ScreenDot *dot = sScreenDots;
    s32 dotCount = sScreenDotCount;
    s32 screenWidth = gScreenWidth;
    s32 screenHeight = gScreenHeight;

    gCmd(dl++, 0xE7000000, 0);
    gCmd(dl++, 0xE3000A01, 0x300000);
    gCmd(dl++, 0xE200001C, 0x0F0A4000);
    gCmd(dl++, 0xF7000000, 0xC631C631);
    index = 0;
    while (1) {
        if (index >= dotCount) {
            goto done;
        }
        if (dot->x >= 0 && dot->x < screenWidth && dot->y >= 0 && dot->y < screenHeight) {
            gFillRect(dl++, dot->x, dot->y, dot->x, dot->y);
        }
        index++;
        dot++;
    }
done:
    gCmd(dl++, 0xE7000000, 0);
    return dl;
}

