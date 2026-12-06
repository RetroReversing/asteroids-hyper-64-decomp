#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gwords;
typedef union { Gwords words; long long force_structure_alignment; } Gfx_;
s32 osVirtualToPhysical(s32);
extern f32 D_800004B0;
extern u8 D_1000000[];
extern u8 sViewport[];
extern s32 D_8006DE9C;
extern s16 gScreenWidth;
extern s16 gScreenHeight;
#define _SHIFTL(v, s, w) ((u32) (((u32) (v) & ((0x01 << (w)) - 1)) << (s)))
#define gCmd(pkt, a, b) { Gfx_ *_g = (Gfx_ *) (pkt); _g->words.w0 = (a); _g->words.w1 = (u32) (b); }

/* Appends the per-frame RDP setup to a display list: segment base table, the base display list, and a scissor covering the screen scaled by 4.0; returns the advanced write pointer. */ Gfx_ *appendFrameSetupCommands(Gfx_ *dl, s32 segment2Addr) {
    gCmd(dl++, 0xDC080008, sViewport);
    gCmd(dl++, 0xDB060000, 0);
    gCmd(dl++, 0xDB060004, osVirtualToPhysical(D_8006DE9C));
    gCmd(dl++, 0xDB060008, osVirtualToPhysical(segment2Addr));
    gCmd(dl++, 0xDE000000, D_1000000);
    gCmd(dl++, 0xED000000, _SHIFTL((s32) ((f32) gScreenWidth * *(f32 *) 0x800004B0), 12, 12) | _SHIFTL((s32) ((f32) gScreenHeight * *(f32 *) 0x800004B0), 0, 12));
    return dl;
}

