#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gWords(pkt, hi, lo) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (hi); _g->words.w1 = (unsigned int)(lo); }
#define gSPDisplayList(pkt, dl) gWords(pkt, _SHIFTL(0xDE, 24, 8), dl)
#define gSPTexture(pkt, s, t, level, tile, on) gWords(pkt, _SHIFTL(0xD7, 24, 8) | _SHIFTL(level, 11, 3) | _SHIFTL(tile, 8, 3) | _SHIFTL(on, 1, 7), _SHIFTL(s, 16, 16) | _SHIFTL(t, 0, 16))
#define gSPSetOtherMode(pkt, cmd, sft, len, data) gWords(pkt, _SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8), data)
#define gDPSetCombine(pkt, a, b) gWords(pkt, _SHIFTL(0xFC, 24, 8) | _SHIFTL(a, 0, 24), b)
#define gDPSetTextureImage(pkt, f, s, w, i) gWords(pkt, _SHIFTL(0xFD, 24, 8) | _SHIFTL(f, 21, 3) | _SHIFTL(s, 19, 2) | _SHIFTL((w) - 1, 0, 12), i)
#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) gWords(pkt, _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9), _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4))
#define gDPNoParam(pkt, cmd) gWords(pkt, _SHIFTL(cmd, 24, 8), 0)
#define gDPLoadSync(pkt) gDPNoParam(pkt, 0xE6)
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gDPLoadBlock(pkt, tile, uls, ult, lrs, dxt) gWords(pkt, _SHIFTL(0xF3, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12), _SHIFTL(tile, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(dxt, 0, 12))
#define gDPSetTileSize(pkt, t, uls, ult, lrs, lrt) gWords(pkt, _SHIFTL(0xF2, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12), _SHIFTL(t, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12))

typedef struct {
    char pad0[0x10];
    unsigned int image;
    unsigned char used;
    unsigned char maskIndex;
    char pad16[2];
} TextureEntry;

extern char D_10000B8[];
extern u32 sMaskImageCount;
extern u32 sTextureEntryCount;
extern s32 sTextureCacheValid;
extern s32 sCachedTextureIndex;
extern unsigned int sMaskImages[];
extern TextureEntry sTextureEntries[];

/* Appends the RDP commands that load texture entry 'index' (its image plus a mask image) to the display list at gfx. Sets *loaded to 1 on success, 0 if the entry is unused or out of range; returns the advanced display list pointer. */
Gfx *appendTextureLoadCommands(Gfx *gfx, u32 index, s32 *loaded) {
    TextureEntry *entry;
    u8 mask;

    if (index >= sTextureEntryCount) {
        return gfx;
    }
    entry = &sTextureEntries[index];
    if (entry->used == 0) {
        *loaded = 0;
        return gfx;
    }
    mask = entry->maskIndex;
    if (mask >= sMaskImageCount) {
        *loaded = 0;
        return gfx;
    }
    {
        gSPDisplayList(gfx++, D_10000B8);
        gSPTexture(gfx++, 0x8000, 0x8000, 0, 0, 1);
        gSPSetOtherMode(gfx++, 0xE3, 6, 2, 0x40);
        gSPSetOtherMode(gfx++, 0xE3, 4, 2, 0x30);
        gSPSetOtherMode(gfx++, 0xE3, 14, 2, 0);
        gSPSetOtherMode(gfx++, 0xE2, 3, 29, 0x504340);
        gDPSetCombine(gfx++, 0xFFFFFF, 0xFFFCF438);
        gDPSetTextureImage(gfx++, 0, 2, 1, entry->image);
        gDPSetTile(gfx++, 0, 2, 0, 0, 7, 0, 2, 0, 0, 2, 0, 0);
        gDPLoadSync(gfx++);
        gDPLoadBlock(gfx++, 7, 0, 0, 1023, 256);
        gDPPipeSync(gfx++);
        gDPSetTile(gfx++, 0, 2, 8, 0, 0, 0, 2, 0, 0, 2, 0, 0);
        gDPSetTileSize(gfx++, 0, 0, 0, 124, 124);
        gDPSetTextureImage(gfx++, 4, 2, 1, *(unsigned int *)((mask << 2) + (int)&sMaskImages[0]));
        gDPSetTile(gfx++, 4, 2, 0, 0x100, 7, 0, 2, 0, 0, 2, 0, 0);
        gDPLoadSync(gfx++);
        gDPLoadBlock(gfx++, 7, 0, 0, 511, 512);
        gDPPipeSync(gfx++);
        gDPSetTile(gfx++, 4, 1, 4, 0x100, 1, 0, 2, 0, 0, 2, 0, 0);
        gDPSetTileSize(gfx++, 1, 0, 0, 124, 124);
        gSPSetOtherMode(gfx++, 0xE3, 20, 2, 0x100000);
        gDPPipeSync(gfx++);
        sTextureCacheValid = 0;
        sCachedTextureIndex = 0;
        *loaded = 1;
        return gfx;
    }
}

