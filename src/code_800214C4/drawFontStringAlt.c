#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { char pad0[4]; void *tlut; } PalFD34;
typedef struct { char pad0[0xF]; u8 pal; void *image; } SheetFD00;
typedef struct { s16 s; s16 t; } Glyph;

SheetFD00 *func_8000FD00(u32);
PalFD34 *func_8000FD34(u32);
void setRenderStateOnce(s32);
s32 func_80058D60(u8 *);
extern Gfx *gDisplayListPtr;
extern s32 sRenderStateMask;
extern Glyph *D_80071FE0[];
extern u32 D_80072180;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((1 << (w)) - 1)) << (s)))
#define gCmd(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }
#define gDPSetTextureImage(pkt, f, s, w, i) gCmd(pkt, _SHIFTL(0xFD, 24, 8) | _SHIFTL(f, 21, 3) | _SHIFTL(s, 19, 2) | _SHIFTL((w) - 1, 0, 12), i)
#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) \
    gCmd(pkt, _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9), \
         _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4))
#define gDPLoadTile(pkt, tile, uls, ult, lrs, lrt) gCmd(pkt, _SHIFTL(0xF4, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12), _SHIFTL(tile, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12))
#define gDPSetTileSize(pkt, tile, uls, ult, lrs, lrt) gCmd(pkt, _SHIFTL(0xF2, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12), _SHIFTL(tile, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12))
#define gDPLoadSync(pkt) gCmd(pkt, 0xE6000000, 0)
#define gDPPipeSync(pkt) gCmd(pkt, 0xE7000000, 0)
#define gDPTileSync(pkt) gCmd(pkt, 0xE8000000, 0)
#define gDPSetTextureLUT(pkt, t) gCmd(pkt, 0xE3001001, t)
#define gDPSetTexturePersp(pkt, t) gCmd(pkt, 0xE3000C00, t)
#define gDPLoadTLUTCmd(pkt, tile, count) gCmd(pkt, _SHIFTL(0xF0, 24, 8), _SHIFTL(tile, 24, 3) | _SHIFTL(count, 14, 10))
#define gDPLoadTLUT_pal256(pkt, dram) { \
    gDPSetTextureImage(pkt, 0, 2, 1, dram); \
    gDPTileSync(pkt); \
    gDPSetTile(pkt, 0, 0, 0, 256, 7, 0, 0, 0, 0, 0, 0, 0); \
    gDPLoadSync(pkt); \
    gDPLoadTLUTCmd(pkt, 7, 15); \
    gDPPipeSync(pkt); }
#define gDPLoadTextureTile_4b(pkt, timg, fmt, width, height, uls, ult, lrs, lrt, pal, cms, cmt, masks, maskt, shifts, shiftt) { \
    gDPSetTextureImage(pkt, fmt, 1, ((width) >> 1), timg); \
    gDPSetTile(pkt, fmt, 1, (((((lrs) - (uls) + 1) >> 1) + 7) >> 3), 0, 7, 0, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPLoadSync(pkt); \
    gDPLoadTile(pkt, 7, (uls) << 1, (ult) << 2, (lrs) << 1, (lrt) << 2); \
    gDPPipeSync(pkt); \
    gDPSetTile(pkt, fmt, 0, (((((lrs) - (uls) + 1) >> 1) + 7) >> 3), 0, 0, pal, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPSetTileSize(pkt, 0, (uls) << 2, (ult) << 2, (lrs) << 2, (lrt) << 2); }
#define gSPTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) { \
    gCmd(pkt, _SHIFTL(0xE4, 24, 8) | _SHIFTL(xh, 12, 12) | _SHIFTL(yh, 0, 12), _SHIFTL(tile, 24, 3) | _SHIFTL(xl, 12, 12) | _SHIFTL(yl, 0, 12)); \
    gCmd(pkt, _SHIFTL(0xE1, 24, 8), _SHIFTL(s, 16, 16) | _SHIFTL(t, 0, 16)); \
    gCmd(pkt, _SHIFTL(0xF1, 24, 8), _SHIFTL(dsdx, 16, 16) | _SHIFTL(dtdy, 0, 16)); }

/* Draws a string of 4-bit font glyphs from the fixed font sheet into the display list, one glyph every 10 pixels, optionally centered. */ /* Draws a string of 4-bit font glyphs from the fixed font sheet into the display list, one glyph every 10 pixels, optionally centered. */ /* Draws a string of 4-bit font glyphs from the fixed font sheet into the display list, one glyph every 10 pixels, optionally centered. */ /* Draws a string of 4-bit font glyphs from the fixed font sheet into the display list, one glyph every 10 pixels, optionally centered. */ /* Draws a string of 4-bit font glyphs from the fixed font sheet into the display list, one glyph every 10 pixels, optionally centered. */ /* Draws a string of 4-bit font glyphs from the fixed font sheet into the display list, one glyph every 10 pixels, optionally centered. */ /* Draws a string of 4-bit font glyphs from the fixed font sheet into the display list, one glyph every 10 pixels, optionally centered. */ void drawFontStringAlt(u8 *text, s32 xPos, s32 yPos, s32 a3, s32 a4, s32 centerText) {
    SheetFD00 *fontSheet;
    PalFD34 *pal;
    Glyph *glyph;
    s32 w;
    u8 *cursor;

    if (centerText != 0) {
        w = func_80058D60(text) * 18;
        w /= 2;
        {
            s32 t = w / 2 + 0x97;
            xPos = t - w;
        }
    }
    fontSheet = func_8000FD00(D_80072180);
    if (fontSheet != NULL) {
        setRenderStateOnce(0x200);
        gDPSetTexturePersp(gDisplayListPtr++, 0);
        pal = func_8000FD34(fontSheet->pal);
        gDPSetTextureLUT(gDisplayListPtr++, 0x8000);
        gDPLoadTLUT_pal256(gDisplayListPtr++, pal->tlut);
        cursor = text;
        while (1) {
            if (*cursor == 0) break;
            if (*cursor != ' ') {
                glyph = D_80071FE0[*cursor];
                if (glyph != NULL) {
                    gDPLoadTextureTile_4b(gDisplayListPtr++, fontSheet->image, 2, 208, 0, glyph->s, glyph->t, glyph->s + 8, glyph->t + 8, 0, 2, 2, 0, 0, 0, 0);
                    gSPTextureRectangle(gDisplayListPtr++, xPos * 4, yPos * 4, (xPos + 8) * 4, (yPos + 7) * 4, 0, glyph->s << 5, glyph->t << 5, 0x400, 0x400);
                }
            }
            cursor++;
            xPos += 10;
        }
        gDPPipeSync(gDisplayListPtr++);
        gDPSetTexturePersp(gDisplayListPtr++, 0x80000);
    }
    sRenderStateMask = 0;
}

