#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef union { struct { u32 w0; u32 w1; } words; long long force_structure_alignment; } Gfx;
#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (u32)(data); }
#define gDPSetTextureLUT(pkt, type) gSPSetOtherMode(pkt, 0xE3, 14, 2, type)
#define gDPSetTextureImage(pkt, f, s, w, i) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFD, 24, 8) | _SHIFTL(f, 21, 3) | _SHIFTL(s, 19, 2) | _SHIFTL((w) - 1, 0, 12); _g->words.w1 = (u32)(i); }
#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9); _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4); }
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#define gDPTileSync(pkt) gDPNoParam(pkt, 0xE8)
#define gDPLoadSync(pkt) gDPNoParam(pkt, 0xE6)
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gDPLoadTLUTCmd(pkt, tile, count) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xF0, 24, 8); _g->words.w1 = _SHIFTL((tile), 24, 3) | _SHIFTL((count), 14, 10); }
#define gDPLoadBlock(pkt, tile, uls, ult, lrs, dxt) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xF3, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12)); _g->words.w1 = (_SHIFTL(tile, 24, 3) | _SHIFTL((MIN(lrs, 2047)), 12, 12) | _SHIFTL(dxt, 0, 12)); }
#define gDPSetTileSize(pkt, t, uls, ult, lrs, lrt) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xF2, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12); _g->words.w1 = _SHIFTL(t, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12); }
#define gDPLoadTLUT_pal16(pkt, pal, dram) { gDPSetTextureImage(pkt, 0, 2, 1, dram); gDPTileSync(pkt); gDPSetTile(pkt, 0, 0, 0, (256 + (((pal) & 0xf) * 16)), 7, 0, 0, 0, 0, 0, 0, 0); gDPLoadSync(pkt); gDPLoadTLUTCmd(pkt, 7, 15); gDPPipeSync(pkt); }
#define gDPLoadTLUT_pal256(pkt, dram) { gDPSetTextureImage(pkt, 0, 2, 1, dram); gDPTileSync(pkt); gDPSetTile(pkt, 0, 0, 0, 256, 7, 0, 0, 0, 0, 0, 0, 0); gDPLoadSync(pkt); gDPLoadTLUTCmd(pkt, 7, 255); gDPPipeSync(pkt); }
#define TXL2WORDS(txls, b_txl) MAX(1, ((txls) * (b_txl) / 8))
#define CALC_DXT(width, b_txl) (((1 << 11) + TXL2WORDS(width, b_txl) - 1) / TXL2WORDS(width, b_txl))
#define TXL2WORDS_4b(txls) MAX(1, ((txls) / 16))
#define CALC_DXT_4b(width) (((1 << 11) + TXL2WORDS_4b(width) - 1) / TXL2WORDS_4b(width))
#define G_LB_B_4 0
#define gDPLoadTextureBlock(pkt, timg, fmt, siz, width, height, pal, cms, cmt, masks, maskt, shifts, shiftt) { gDPSetTextureImage(pkt, fmt, siz##_LOAD_BLOCK, 1, timg); gDPSetTile(pkt, fmt, siz##_LOAD_BLOCK, 0, 0, 7, 0, cmt, maskt, shiftt, cms, masks, shifts); gDPLoadSync(pkt); gDPLoadBlock(pkt, 7, 0, 0, (((width) * (height) + siz##_INCR) >> siz##_SHIFT) - 1, CALC_DXT(width, siz##_BYTES)); gDPPipeSync(pkt); gDPSetTile(pkt, fmt, siz, (((width) * siz##_LINE_BYTES) + 7) >> 3, 0, 0, pal, cmt, maskt, shiftt, cms, masks, shifts); gDPSetTileSize(pkt, 0, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2); }
#define gDPLoadTextureBlock_4b(pkt, timg, fmt, width, height, pal, cms, cmt, masks, maskt, shifts, shiftt) { gDPSetTextureImage(pkt, fmt, 2, 1, timg); gDPSetTile(pkt, fmt, 2, 0, 0, 7, 0, cmt, maskt, shiftt, cms, masks, shifts); gDPLoadSync(pkt); gDPLoadBlock(pkt, 7, 0, 0, (((width) * (height) + 3) >> 2) - 1, CALC_DXT_4b(width)); gDPPipeSync(pkt); gDPSetTile(pkt, fmt, 0, ((((width) >> 1) + 7) >> 3), 0, 0, pal, cmt, maskt, shiftt, cms, masks, shifts); gDPSetTileSize(pkt, 0, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2); }
#define G_IM_SIZ_8b 1
#define G_IM_SIZ_8b_LOAD_BLOCK 2
#define G_IM_SIZ_8b_INCR 1
#define G_IM_SIZ_8b_SHIFT 1
#define G_IM_SIZ_8b_BYTES 1
#define G_IM_SIZ_8b_LINE_BYTES 1
#define G_IM_SIZ_16b 2
#define G_IM_SIZ_16b_LOAD_BLOCK 2
#define G_IM_SIZ_16b_INCR 0
#define G_IM_SIZ_16b_SHIFT 0
#define G_IM_SIZ_16b_BYTES 2
#define G_IM_SIZ_16b_LINE_BYTES 2
typedef struct {
    char name[0xC];
    u8 width;
    u8 height;
    u8 size;
    u8 palette;
    void *image;
    s32 unk14;
} TexRecord;
typedef struct {
    s32 unk0;
    void *data;
} PalRecord;

extern char sTextureEntries[];
#define D_800FDD38 ((TexRecord *)sTextureEntries)
extern char sTexturePalettes[];
#define PALETTES ((PalRecord *)sTexturePalettes)
extern u32 sTextureEntryCount;
extern s32 sTextureCacheValid;
extern u32 sCachedTextureIndex;
extern char D_8000084C[];
extern char D_80000854[];
extern char D_80000860[];
extern char D_80000870[];
extern char D_80000880[];

/* Like loadTextureCommands, but first remaps the rock texture names (rocknew/rocknewf/rocknews/rocknewh) to the entry for the given variant, then appends the load commands to gfx. */ Gfx *loadVariantTextureCommands(Gfx *gfx, u32 index, u8 variant) {
    TexRecord *tex;
    s32 masks = 0;
    s32 maskt = 0;
    s32 palette;

    if (index >= sTextureEntryCount) {
        return gfx;
    }
    tex = &D_800FDD38[index];
    if (strCompare(tex->name, D_8000084C) == 0) {
        index = variant + 0x76;
    } else if (strCompare(tex->name, D_80000854) == 0) {
        index = variant + 0x7A;
    } else if (strCompare(tex->name, D_80000860) == 0) {
        index = variant + 0x7E;
    } else if (strCompare(tex->name, D_80000870) == 0) {
        index = variant + 0x82;
    } else if (strCompare(tex->name, D_80000880) == 0) {
        index = variant + 0x86;
    }
    if (sTextureCacheValid != 0 && sCachedTextureIndex == index) {
        return gfx;
    }
    tex = &D_800FDD38[index];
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
    if (tex->size == 4) {
        gDPSetTextureLUT(gfx++, 0x8000);
        gDPLoadTLUT_pal16(gfx++, 0, PALETTES[palette].data);
        gDPLoadTextureBlock_4b(gfx++, tex->image, 2, tex->width, tex->height, 0, 0, 0, masks, maskt, 0, 0);
    } else if (tex->size == 8) {
        gDPSetTextureLUT(gfx++, 0x8000);
        gDPLoadTLUT_pal256(gfx++, PALETTES[palette].data);
        gDPLoadTextureBlock(gfx++, tex->image, 2, G_IM_SIZ_8b, tex->width, tex->height, 0, 0, 0, masks, maskt, 0, 0);
    } else if (tex->size == 16) {
        gDPSetTextureLUT(gfx++, 0);
        gDPLoadTextureBlock(gfx++, tex->image, 0, G_IM_SIZ_16b, tex->width, tex->height, 0, 2, 2, 0, 0, 0, 0);
    }
    sTextureCacheValid = 1;
    sCachedTextureIndex = index;
    return gfx;
}

