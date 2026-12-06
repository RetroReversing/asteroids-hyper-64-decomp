#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void * getTextureEntry(u32); /* matched callee */
void * getSlotEntry(u32); /* matched callee */
M2C_UNK setRenderStateOnce(M2C_UNK);                     /* extern */
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPLoadSync
#define gDPLoadSync(pkt) gDPNoParam(pkt, 0xE6)
#endif
#ifndef gDPLoadTLUTCmd
#define gDPLoadTLUTCmd(pkt, tile, count) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xF0, 24, 8); _g->words.w1 = _SHIFTL((tile), 24, 3) | _SHIFTL((count), 14, 10); }
#endif
#ifndef gDPLoadTileGeneric
#define gDPLoadTileGeneric(pkt, c, tile, uls, ult, lrs, lrt) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(c, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12); _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12); }
#endif
#ifndef gDPLoadTile
#define gDPLoadTile(pkt, t, uls, ult, lrs, lrt) gDPLoadTileGeneric(pkt, 0xF4, t, uls, ult, lrs, lrt)
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gSetImage
#define gSetImage(pkt, cmd, fmt, siz, width, i) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL((width) - 1, 0, 12); _g->words.w1 = (unsigned int)(i); }
#endif
#ifndef gDPSetTextureImage
#define gDPSetTextureImage(pkt, f, s, w, i) gSetImage(pkt, 0xFD, f, s, w, i)
#endif
#ifndef gDPSetTile
#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9); _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4); }
#endif
#ifndef gDPSetTileSize
#define gDPSetTileSize(pkt, t, uls, ult, lrs, lrt) gDPLoadTileGeneric(pkt, 0xF2, t, uls, ult, lrs, lrt)
#endif
#ifndef gDPTileSync
#define gDPTileSync(pkt) gDPNoParam(pkt, 0xE8)
#endif
#ifndef gSPSetOtherMode
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
#endif
#ifndef gImmp1
#define gImmp1(pkt, c, p0) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL((c), 24, 8); _g->words.w1 = (unsigned int)(p0); }
#endif
#ifndef gSPTextureRectangle
#define gSPTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xE4, 24, 8) | _SHIFTL(xh, 12, 12) | _SHIFTL(yh, 0, 12)); _g->words.w1 = (_SHIFTL(tile, 24, 3) | _SHIFTL(xl, 12, 12) | _SHIFTL(yl, 0, 12)); gImmp1(pkt, 0xE1, (_SHIFTL(s, 16, 16) | _SHIFTL(t, 0, 16))); gImmp1(pkt, 0xF1, (_SHIFTL(dsdx, 16, 16) | _SHIFTL(dtdy, 0, 16))); }
#endif
extern Gfx *gDisplayListPtr;
extern s32 sRenderStateMask;
extern u32 sShipIconTex;
extern u32 sShipIconRedTex;
extern u32 sShipIconBlueTex;
extern u32 sShipIconGreenTex;
extern u32 sShipIconYellowTex;

typedef struct {
    char pad0[0xF];
    u8 mF;
    s32 m10;
} Rec_func_80023000_var_fp;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80023000_temp_v0;

/* Draws a 16x16 HUD icon at (iconX, iconY) from one of five texture assets chosen by index, then clears the pending flag */ void drawHudIcon(s32 iconX, s32 iconY, s32 iconIndex) {
    void *_cur1;
    void *_cur2;
    s32 temp_a2;
    u32 assetId;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a1;
    void *temp_a2_2;
    void *temp_a3;
    void *temp_a3_2;
    void *temp_t0;
    void *temp_t0_2;
    void *temp_t2;
    void *temp_t3;
    void *temp_t4;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *iconAsset;

    iconAsset = NULL;
    temp_a2 = iconIndex & 0xFF;
    if (temp_a2 == 0) {
        assetId = sShipIconTex;
        goto block_10;
    }
    if (temp_a2 == 1) {
        assetId = sShipIconRedTex;
        goto block_10;
    }
    if (temp_a2 == 2) {
        assetId = sShipIconBlueTex;
        goto block_10;
    }
    if (temp_a2 == 3) {
        assetId = sShipIconGreenTex;
        goto block_10;
    }
    if (temp_a2 == 4) {
        assetId = sShipIconYellowTex;
block_10:
        iconAsset = getTextureEntry(assetId);
    }
    if (iconAsset != NULL) {
        setRenderStateOnce(0x200);
        gSPSetOtherMode(gDisplayListPtr++, 0xe3, 19, 1, 0);
        temp_v0 = getSlotEntry((u32) (((Rec_func_80023000_var_fp *) iconAsset)->mF));
        gSPSetOtherMode(gDisplayListPtr++, 0xe3, 14, 2, 0x8000);
        gDPSetTextureImage(gDisplayListPtr++, 0, 2, 1, (((Rec_func_80023000_temp_v0 *) temp_v0)->m4));
        gDPTileSync(gDisplayListPtr++);
        gDPSetTile(gDisplayListPtr++, 0, 0, 0, 0x100, 7, 0, 0, 0, 0, 0, 0, 0);
        gDPLoadSync(gDisplayListPtr++);
        gDPLoadTLUTCmd(gDisplayListPtr++, 7, 0xf);
        gDPPipeSync(gDisplayListPtr++);
        gDPSetTextureImage(gDisplayListPtr++, 2, 1, 8, (((Rec_func_80023000_var_fp *) iconAsset)->m10));
        gDPSetTile(gDisplayListPtr++, 2, 1, 1, 0, 7, 0, 2, 0, 0, 2, 0, 0);
        gDPLoadSync(gDisplayListPtr++);
        gDPLoadTile(gDisplayListPtr++, 7, 0, 0, 0x20, 0x40);
        gDPPipeSync(gDisplayListPtr++);
        gDPSetTile(gDisplayListPtr++, 2, 0, 1, 0, 0, 0, 2, 0, 0, 2, 0, 0);
        gDPSetTileSize(gDisplayListPtr++, 0, 0, 0, 0x40, 0x40);
        gSPTextureRectangle(gDisplayListPtr++, iconX * 4, iconY * 4, (iconX + 0x10) * 4, (iconY + 0x10) * 4, 0, 0, 0, 0x400, 0x400);
        gDPPipeSync(gDisplayListPtr++);
        gSPSetOtherMode(gDisplayListPtr++, 0xe3, 19, 1, 0x80000);
    }
    sRenderStateMask = 0;
}


