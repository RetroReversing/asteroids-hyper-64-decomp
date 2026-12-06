#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    unsigned int w0;
    unsigned int w1;
} Gwords;

typedef union {
    Gwords words;
    long long int force_structure_alignment;
} Gfx;

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ u8 width;
    /* 0x0D */ u8 height;
    /* 0x0E */ u8 depth;
    /* 0x0F */ u8 palette;
    /* 0x10 */ void *image;
    /* 0x14 */ s32 pad14;
} TexInfo;

typedef struct {
    s32 pad0;
    void *colors;
} TexPalette;

extern u32 sTextureEntryCount;
extern s32 sTextureCacheValid;
extern u32 sCachedTextureIndex;
extern TexInfo sTextureEntries[];
extern TexPalette sTexturePalettes[];

#define _SHIFTL(v, s, w) ((unsigned int) (((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define gDPWord(pkt, a, b) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (unsigned int)(b); }
#define gSPSetOtherModeH(pkt, sft, len, data) \
    gDPWord(pkt, _SHIFTL(0xE3, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8), data)
#define gDPSetTextureLUT(pkt, type) gSPSetOtherModeH(pkt, 14, 2, type)
#define gDPSetTextureImage(pkt, f, s, w, i) \
    gDPWord(pkt, _SHIFTL(0xFD, 24, 8) | _SHIFTL(f, 21, 3) | _SHIFTL(s, 19, 2) | _SHIFTL((w) - 1, 0, 12), i)
#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) \
    gDPWord(pkt, _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9), \
            _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | \
            _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4))
#define gDPNoParam(pkt, cmd) gDPWord(pkt, _SHIFTL(cmd, 24, 8), 0)
#define gDPLoadSync(pkt) gDPNoParam(pkt, 0xE6)
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gDPTileSync(pkt) gDPNoParam(pkt, 0xE8)
#define gDPLoadTLUTCmd(pkt, tile, count) \
    gDPWord(pkt, _SHIFTL(0xF0, 24, 8), _SHIFTL(tile, 24, 3) | _SHIFTL(count, 14, 10))
#define gDPLoadBlock(pkt, tile, uls, ult, lrs, dxt) \
    gDPWord(pkt, _SHIFTL(0xF3, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12), \
            _SHIFTL(tile, 24, 3) | _SHIFTL(MIN(lrs, 2047), 12, 12) | _SHIFTL(dxt, 0, 12))
#define gDPSetTileSize(pkt, t, uls, ult, lrs, lrt) \
    gDPWord(pkt, _SHIFTL(0xF2, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12), \
            _SHIFTL(t, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12))

#define gDPLoadTLUT_pal16(pkt, pal, dram) \
{ \
    gDPSetTextureImage(pkt, 0, 2, 1, dram); \
    gDPTileSync(pkt); \
    gDPSetTile(pkt, 0, 0, 0, (256 + (((pal) & 0xf) * 16)), 7, 0, 0, 0, 0, 0, 0, 0); \
    gDPLoadSync(pkt); \
    gDPLoadTLUTCmd(pkt, 7, 15); \
    gDPPipeSync(pkt); \
}
#define gDPLoadTLUT_pal256(pkt, dram) \
{ \
    gDPSetTextureImage(pkt, 0, 2, 1, dram); \
    gDPTileSync(pkt); \
    gDPSetTile(pkt, 0, 0, 0, 256, 7, 0, 0, 0, 0, 0, 0, 0); \
    gDPLoadSync(pkt); \
    gDPLoadTLUTCmd(pkt, 7, 255); \
    gDPPipeSync(pkt); \
}

#define TXL2WORDS(txls, b_txl) MAX(1, ((txls) * (b_txl) / 8))
#define CALC_DXT(width, b_txl) (((1 << 11) + TXL2WORDS(width, b_txl) - 1) / TXL2WORDS(width, b_txl))
#define TXL2WORDS_4b(txls) MAX(1, ((txls) / 16))
#define CALC_DXT_4b(width) (((1 << 11) + TXL2WORDS_4b(width) - 1) / TXL2WORDS_4b(width))

#define gDPLoadTextureBlock_4b(pkt, timg, fmt, width, height, pal, cms, cmt, masks, maskt, shifts, shiftt) \
{ \
    gDPSetTextureImage(pkt, fmt, 2, 1, timg); \
    gDPSetTile(pkt, fmt, 2, 0, 0, 7, 0, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPLoadSync(pkt); \
    gDPLoadBlock(pkt, 7, 0, 0, ((((width) * (height)) + 3) >> 2) - 1, CALC_DXT_4b(width)); \
    gDPPipeSync(pkt); \
    gDPSetTile(pkt, fmt, 0, ((((width) >> 1) + 7) >> 3), 0, 0, pal, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPSetTileSize(pkt, 0, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2); \
}
#define gDPLoadTextureBlock(pkt, timg, fmt, siz, ldsiz, incr, shift, bytes, width, height, pal, cms, cmt, masks, maskt, shifts, shiftt) \
{ \
    gDPSetTextureImage(pkt, fmt, ldsiz, 1, timg); \
    gDPSetTile(pkt, fmt, ldsiz, 0, 0, 7, 0, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPLoadSync(pkt); \
    gDPLoadBlock(pkt, 7, 0, 0, ((((width) * (height)) + incr) >> shift) - 1, CALC_DXT(width, bytes)); \
    gDPPipeSync(pkt); \
    gDPSetTile(pkt, fmt, siz, ((((width) * bytes) + 7) >> 3), 0, 0, pal, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPSetTileSize(pkt, 0, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2); \
}

/* Appends the RDP commands that load texture index (LUT and tile setup for 4/8/16-bit depths) to gfx and returns the advanced display list pointer; skips a repeat of the last loaded texture. */ Gfx *loadTextureCommands(Gfx *gfx, u32 index) {
    TexInfo *tex;
    s32 palette;
    s32 masks = 0;
    s32 maskt = 0;

    if (index >= sTextureEntryCount || (sTextureCacheValid != 0 && sCachedTextureIndex == index)) {
        return gfx;
    }
    tex = &sTextureEntries[index];
    palette = tex->palette;
    switch (tex->width) {
        case 0: masks = 0; break;
        case 2: masks = 1; break;
        case 4: masks = 2; break;
        case 8: masks = 3; break;
        case 16: masks = 4; break;
        case 32: masks = 5; break;
        case 64: masks = 6; break;
    }
    switch (tex->height) {
        case 0: maskt = 0; break;
        case 2: maskt = 1; break;
        case 4: maskt = 2; break;
        case 8: maskt = 3; break;
        case 16: maskt = 4; break;
        case 32: maskt = 5; break;
        case 64: maskt = 6; break;
    }
    if (tex->depth == 4) {
        gDPSetTextureLUT(gfx++, 2 << 14);
        gDPLoadTLUT_pal16(gfx++, 0, sTexturePalettes[palette].colors);
        gDPLoadTextureBlock_4b(gfx++, tex->image, 2, tex->width, tex->height, 0, 0, 0, masks, maskt, 0, 0);
    } else if (tex->depth == 8) {
        gDPSetTextureLUT(gfx++, 2 << 14);
        gDPLoadTLUT_pal256(gfx++, sTexturePalettes[palette].colors);
        gDPLoadTextureBlock(gfx++, tex->image, 2, 1, 2, 1, 1, 1, tex->width, tex->height, 0, 0, 0, masks, maskt, 0, 0);
    } else if (tex->depth == 16) {
        gDPSetTextureLUT(gfx++, 0);
        gDPLoadTextureBlock(gfx++, tex->image, 0, 2, 2, 0, 0, 2, tex->width, tex->height, 0, 2, 2, 0, 0, 0, 0);
    }
    sTextureCacheValid = 1;
    sCachedTextureIndex = index;
    return gfx;
}

