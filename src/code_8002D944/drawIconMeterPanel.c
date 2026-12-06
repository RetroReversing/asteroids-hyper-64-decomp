#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s8 r, g, b; } Rgb3;
typedef struct { s32 id[4]; } IconSet;
typedef struct { u32 w0; u32 w1; } GfxCmd;

#define CMD(pkt, a, b) { GfxCmd *_g = (GfxCmd *)(pkt); _g->w0 = (a); _g->w1 = (b); }
#define SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gDPSetPrimColor(pkt, m, l, r, g, b, a) CMD(pkt, SHIFTL(0xFA, 24, 8) | SHIFTL(m, 8, 8) | SHIFTL(l, 0, 8), SHIFTL(r, 24, 8) | SHIFTL(g, 16, 8) | SHIFTL(b, 8, 8) | SHIFTL(a, 0, 8))
#define gDPFillRectangle(pkt, ulx, uly, lrx, lry) CMD(pkt, SHIFTL(0xF6, 24, 8) | SHIFTL((lrx), 14, 10) | SHIFTL((lry), 2, 10), SHIFTL((ulx), 14, 10) | SHIFTL((uly), 2, 10))

extern Rgb3 D_800038E4;
extern IconSet D_80004278;
extern s32 sMenuScreen;
extern u8 D_80072818;
extern u8 D_800729B4[][4];
extern GfxCmd *gDisplayListPtr;
void drawFontStringSheet0(s32, s32, s32, f32, Rgb3 *, s32);

/* Draws the icon-and-meter panel when the panel state is 3: four tinted icons, then four bars filled to the stored values; ends with a pipe sync. */ /* Draws the icon-and-meter panel when the panel state is 3: four tinted icons, then four bars filled to the stored values; ends by returning to cycle mode. */ void drawIconMeterPanel(void) {
    Rgb3 iconTint = D_800038E4;
    IconSet iconIds = D_80004278;
    u16 i;

    if (sMenuScreen == 3) {
        for (i = 0; i < 4; i++) {
            drawFontStringSheet0(iconIds.id[i], 0x3C, i * 25 + 0x5A, 1.0f, &iconTint, 0);
        }
        CMD(gDisplayListPtr++, 0xE3000A01, 0);
        CMD(gDisplayListPtr++, 0xFCFFFFFF, 0xFFFDF6FB);
        CMD(gDisplayListPtr++, 0xE200001C, 0x0F0A4000);
        for (i = 0; i < 4; i++) {
            u32 filledWidth;
            u16 emptyWidth;

            gDPSetPrimColor(gDisplayListPtr++, 0, 0, 0xFF, 0, 0, 0xFF);
            filledWidth = D_800729B4[D_80072818][i] >> 1;
            gDPFillRectangle(gDisplayListPtr++, 60, i * 25 + 100, filledWidth + 60, i * 25 + 110);
            emptyWidth = 50 - filledWidth;
            filledWidth += 60;
            if (emptyWidth != 0) {
                gDPSetPrimColor(gDisplayListPtr++, 0x20, 0, 0, 0x20, 0, 0);
                gDPFillRectangle(gDisplayListPtr++, filledWidth, i * 25 + 100, emptyWidth + filledWidth, i * 25 + 110);
            }
        }
    }
    CMD(gDisplayListPtr++, 0xE7000000, 0);
}

