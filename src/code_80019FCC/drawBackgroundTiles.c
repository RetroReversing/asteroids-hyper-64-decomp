#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
extern Gfx *gDisplayListPtr;
extern s32 sRenderStateMask;
extern char D_10000B8[];
extern s32 D_80071F88;
extern s32 sSlotLocked;
extern s32 sMenuPendingFlag;
extern s32 sSoundPage;
extern void *D_8006DE88;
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
#define gDPSetTextureLUT(pkt, t) gCmd(pkt, 0xE3001001, t)
#define gDPSetTexturePersp(pkt, t) gCmd(pkt, 0xE3000C00, t)
#define gSPDisplayList(pkt, dl) gCmd(pkt, 0xDE000000, dl)
#define gDPLoadTextureTile(pkt, timg, fmt, siz, width, height, uls, ult, lrs, lrt, pal, cms, cmt, masks, maskt, shifts, shiftt) { \
    gDPSetTextureImage(pkt, fmt, siz, width, timg); \
    gDPSetTile(pkt, fmt, siz, (((((lrs) - (uls) + 1) * 2) + 7) >> 3), 0, 7, 0, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPLoadSync(pkt); \
    gDPLoadTile(pkt, 7, (uls) << 2, (ult) << 2, (lrs) << 2, (lrt) << 2); \
    gDPPipeSync(pkt); \
    gDPSetTile(pkt, fmt, siz, (((((lrs) - (uls) + 1) * 2) + 7) >> 3), 0, 0, pal, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPSetTileSize(pkt, 0, (uls) << 2, (ult) << 2, (lrs) << 2, (lrt) << 2); }
#define gSPTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) { \
    gCmd(pkt, _SHIFTL(0xE4, 24, 8) | _SHIFTL(xh, 12, 12) | _SHIFTL(yh, 0, 12), _SHIFTL(tile, 24, 3) | _SHIFTL(xl, 12, 12) | _SHIFTL(yl, 0, 12)); \
    gCmd(pkt, _SHIFTL(0xE1, 24, 8), _SHIFTL(s, 16, 16) | _SHIFTL(t, 0, 16)); \
    gCmd(pkt, _SHIFTL(0xF1, 24, 8), _SHIFTL(dsdx, 16, 16) | _SHIFTL(dtdy, 0, 16)); }
/* Appends the full-screen background to the display list as an 8x10 grid of 32-pixel textured tiles, with a palette setup chosen by bgVariant; skipped during transitions or when the render state mask is set. */ void drawBackgroundTiles(s32 bgMode, s32 bgVariant) {
    u32 i;
    u32 j;
    s32 x;
    s32 y;

    if (D_80071F88 == 0x64) {
        D_80071F88 = 3;
    }
    if (sSlotLocked == 0 && sMenuPendingFlag == 0 && (bgMode != 1 || sSoundPage != 2)) {
        if (bgVariant == 0) {
            gSPDisplayList(gDisplayListPtr++, D_10000B8);
            gCmd(gDisplayListPtr++, 0xD7000002, 0x80008000);
            gDPPipeSync(gDisplayListPtr++);
            gCmd(gDisplayListPtr++, 0xFCFFFFFF, 0xFFFCF279);
            gCmd(gDisplayListPtr++, 0xE200001C, 0x0F0A4000);
            gDPSetTexturePersp(gDisplayListPtr++, 0);
            gDPSetTextureLUT(gDisplayListPtr++, 0);
        } else {
            gDPPipeSync(gDisplayListPtr++);
            gCmd(gDisplayListPtr++, 0xD7000002, 0x80008000);
            gSPDisplayList(gDisplayListPtr++, D_10000B8);
            gCmd(gDisplayListPtr++, 0xFCFFFFFF, 0xFFFCF279);
            gDPSetTexturePersp(gDisplayListPtr++, 0x80000);
            gCmd(gDisplayListPtr++, 0xE200001C, 0x504240);
            gDPSetTexturePersp(gDisplayListPtr++, 0);
            gDPSetTextureLUT(gDisplayListPtr++, 0);
        }
        gCmd(gDisplayListPtr++, 0xE3001801, 0xC0);
        y = 0;
        i = 0;
        while (1) {
            if (i >= 8) break;
            x = 0;
            j = 0;
            while (1) {
                if (j >= 10) break;
                {
                void *timg = D_8006DE88;

                gDPLoadTextureTile(gDisplayListPtr++, timg, 0, 2, 320, 240, x, y, x + 32, y + 32, 0, 2, 2, 0, 0, 0, 0);
                }
                {
                s32 s = x << 5;
                s32 t = y << 5;

                gSPTextureRectangle(gDisplayListPtr++, x * 4, y * 4, (x + 32) * 4, (y + 32) * 4, 0, s, t, 0x400, 0x400);
                }
                x += 32;
                j++;
            }
            y += 32;
            i++;
        }
        sRenderStateMask = 0;
        gDPPipeSync(gDisplayListPtr++);
        gDPSetTexturePersp(gDisplayListPtr++, 0x80000);
    }
}

