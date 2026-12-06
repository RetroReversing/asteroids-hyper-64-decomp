#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gwords;
typedef union { Gwords words; long long force_structure_alignment; } Gfx_;
s32 osVirtualToPhysical(s32);
extern s16 gScreenWidth;
extern s16 gScreenHeight;
#define _SHIFTL(v, s, w) ((u32) (((u32) (v) & ((0x01 << (w)) - 1)) << (s)))
#define gCmd(pkt, a, b) { Gfx_ *_g = (Gfx_ *) (pkt); _g->words.w0 = (a); _g->words.w1 = (u32) (b); }
#define gSetImg(pkt, cmd, fmt, siz, width, i) gCmd(pkt, _SHIFTL(cmd, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL((width) - 1, 0, 12), i)
#define gFillRect(pkt, ulx, uly, lrx, lry) gCmd(pkt, _SHIFTL(0xF6, 24, 8) | _SHIFTL((lrx), 14, 10) | _SHIFTL((lry), 2, 10), _SHIFTL((ulx), 14, 10) | _SHIFTL((uly), 2, 10))

/* Appends RDP commands that clear the z-buffer: point the depth image at the buffer, fill the screen with max depth, then sync. */ /* Appends RDP commands to a display list that clears the z-buffer: sets the depth image, fills the screen with the max depth, then restores the colour image. */ Gfx_ *appendZBufferClearDlist(Gfx_ *dl, s32 zBufferAddr) {
    gCmd(dl++, 0xE7000000, 0);
    gSetImg(dl++, 0xFE, 0, 0, 1, osVirtualToPhysical(zBufferAddr));
    gCmd(dl++, 0xE3000A01, 0x300000);
    gCmd(dl++, 0xE200001C, 0x0F0A4000);
    gSetImg(dl++, 0xFF, 0, 2, gScreenWidth, osVirtualToPhysical(zBufferAddr));
    gCmd(dl++, 0xF7000000, 0xFFFCFFFC);
    gFillRect(dl++, 0, 0, gScreenWidth - 1, gScreenHeight - 1);
    gCmd(dl++, 0xE7000000, 0);
    return dl;
}

