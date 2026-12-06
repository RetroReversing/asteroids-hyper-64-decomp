#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gDma0p(pkt, c, s, l) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL((c), 24, 8) | _SHIFTL((l), 0, 24); _g->words.w1 = (unsigned int)(s); }
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gSPTexture(pkt, s, t, level, tile, on) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xD7, 24, 8) | _SHIFTL(0, 16, 8) | _SHIFTL((level), 11, 3) | _SHIFTL((tile), 8, 3) | _SHIFTL((on), 1, 7)); _g->words.w1 = (_SHIFTL((s), 16, 16) | _SHIFTL((t), 0, 16)); }
#define gSPDisplayList(pkt, dl) gDma0p(pkt, 0xDE, dl, 0)
#define gDPSetCombine(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
#define gDPSetRenderMode(pkt, m) gSPSetOtherMode(pkt, 0xE2, 3, 29, m)
#define gDPSetTexturePersp(pkt, m) gSPSetOtherMode(pkt, 0xE3, 19, 1, m)
extern Gfx *gDisplayListPtr;
extern s32 sRenderStateMask;
extern Gfx D_010000B8[];
extern Gfx D_010000E0[];

/* Emits the RDP/RSP setup for one render state (bit flag) once per display list; a state already set in sRenderStateMask is skipped. */ void setRenderStateOnce(s32 state) {
    if (state == 0x1) {
        if (!(sRenderStateMask & 0x1)) {
            sRenderStateMask = state;
            gDPPipeSync(gDisplayListPtr++);
            gSPTexture(gDisplayListPtr++, 0, 0, 0, 0, 0);
            gSPDisplayList(gDisplayListPtr++, D_010000B8);
            gDPSetCombine(gDisplayListPtr++, 0xFCFFFFFF, 0xFFFE793C);
            gDPSetRenderMode(gDisplayListPtr++, 0x552230);
        }
    } else if (state == 0x2) {
        if (!(sRenderStateMask & 0x2)) {
            sRenderStateMask = state;
            gDPPipeSync(gDisplayListPtr++);
            gSPTexture(gDisplayListPtr++, 0x8000, 0x8000, 0, 0, 1);
            gSPDisplayList(gDisplayListPtr++, D_010000B8);
            gDPSetCombine(gDisplayListPtr++, 0xFCFFFFFF, 0xFFFCF87C);
            gDPSetRenderMode(gDisplayListPtr++, 0x552078);
            gDPSetTexturePersp(gDisplayListPtr++, 0x80000);
        }
    } else if (state == 0x4) {
        if (!(sRenderStateMask & 0x4)) {
            sRenderStateMask = state;
            gDPPipeSync(gDisplayListPtr++);
            gSPTexture(gDisplayListPtr++, 0, 0, 0, 0, 0);
            gSPDisplayList(gDisplayListPtr++, D_010000B8);
            gDPSetCombine(gDisplayListPtr++, 0xFCFFFFFF, 0xFFFE793C);
            gDPSetRenderMode(gDisplayListPtr++, 0x5041C8);
        }
    } else if (state == 0x8) {
        if (!(sRenderStateMask & 0x8)) {
            sRenderStateMask = state;
            gDPPipeSync(gDisplayListPtr++);
            gSPTexture(gDisplayListPtr++, 0x8000, 0x8000, 0, 0, 1);
            gSPDisplayList(gDisplayListPtr++, D_010000B8);
            gDPSetCombine(gDisplayListPtr++, 0xFCFFFFFF, 0xFFFCF87C);
            gDPSetTexturePersp(gDisplayListPtr++, 0x80000);
            gDPSetRenderMode(gDisplayListPtr++, 0x504240);
        }
    } else if (state == 0x10) {
        if (!(sRenderStateMask & 0x10)) {
            sRenderStateMask = state;
            gDPPipeSync(gDisplayListPtr++);
            gSPTexture(gDisplayListPtr++, 0, 0, 0, 0, 0);
            gSPDisplayList(gDisplayListPtr++, D_010000E0);
            gDPSetCombine(gDisplayListPtr++, 0xFCFFFFFF, 0xFFFE793C);
            gDPSetRenderMode(gDisplayListPtr++, 0x552230);
        }
    } else if (state == 0x20) {
        if (!(sRenderStateMask & 0x20)) {
            sRenderStateMask = state;
            gDPPipeSync(gDisplayListPtr++);
            gSPTexture(gDisplayListPtr++, 0x8000, 0x8000, 0, 0, 1);
            gSPDisplayList(gDisplayListPtr++, D_010000E0);
            gDPSetCombine(gDisplayListPtr++, 0xFC127E24, 0xFFFFF9FC);
            gDPSetRenderMode(gDisplayListPtr++, 0x552078);
            gDPSetTexturePersp(gDisplayListPtr++, 0x80000);
        }
    } else if (state == 0x40) {
        if (!(sRenderStateMask & 0x4)) {
            sRenderStateMask = state;
            gDPPipeSync(gDisplayListPtr++);
            gSPTexture(gDisplayListPtr++, 0, 0, 0, 0, 0);
            gSPDisplayList(gDisplayListPtr++, D_010000E0);
            gDPSetCombine(gDisplayListPtr++, 0xFCFFFFFF, 0xFFFE793C);
            gDPSetRenderMode(gDisplayListPtr++, 0x504240);
        }
    } else if (state == 0x80) {
        if (!(sRenderStateMask & 0x80)) {
            sRenderStateMask = state;
            gDPPipeSync(gDisplayListPtr++);
            gSPTexture(gDisplayListPtr++, 0x8000, 0x8000, 0, 0, 1);
            gSPDisplayList(gDisplayListPtr++, D_010000E0);
            gDPSetCombine(gDisplayListPtr++, 0xFC127E24, 0xFFFFF9FC);
            gDPSetTexturePersp(gDisplayListPtr++, 0x80000);
            gDPSetRenderMode(gDisplayListPtr++, 0x5041C8);
        }
    } else if (state == 0x100) {
        if (!(sRenderStateMask & 0x100)) {
            sRenderStateMask = state;
            gDPPipeSync(gDisplayListPtr++);
            gSPTexture(gDisplayListPtr++, 0x8000, 0x8000, 0, 0, 1);
            gSPDisplayList(gDisplayListPtr++, D_010000B8);
            gDPSetCombine(gDisplayListPtr++, 0xFCFFFFFF, 0xFFFCF279);
            gDPSetRenderMode(gDisplayListPtr++, 0x553078);
            gDPSetTexturePersp(gDisplayListPtr++, 0x80000);
        }
    } else if (state == 0x200) {
        if (!(sRenderStateMask & 0x200)) {
            sRenderStateMask = state;
            gDPPipeSync(gDisplayListPtr++);
            gSPTexture(gDisplayListPtr++, 0x8000, 0x8000, 0, 0, 1);
            gSPDisplayList(gDisplayListPtr++, D_010000B8);
            gDPSetCombine(gDisplayListPtr++, 0xFCFFFFFF, 0xFFFCF279);
            gDPSetTexturePersp(gDisplayListPtr++, 0x80000);
            gDPSetRenderMode(gDisplayListPtr++, 0x504240);
        }
    } else if (state == 0x400) {
        if (!(sRenderStateMask & 0x100)) {
            sRenderStateMask = state;
            gDPPipeSync(gDisplayListPtr++);
            gSPTexture(gDisplayListPtr++, 0x8000, 0x8000, 0, 0, 1);
            gSPDisplayList(gDisplayListPtr++, D_010000E0);
            gDPSetCombine(gDisplayListPtr++, 0xFC121824, 0xFF33FFFF);
            gDPSetTexturePersp(gDisplayListPtr++, 0x80000);
            gDPSetRenderMode(gDisplayListPtr++, 0x443078);
        }
    } else if (state == 0x800) {
        if (!(sRenderStateMask & 0x800)) {
            sRenderStateMask = state;
            gDPPipeSync(gDisplayListPtr++);
            gSPTexture(gDisplayListPtr++, 0x8000, 0x8000, 0, 0, 1);
            gSPDisplayList(gDisplayListPtr++, D_010000E0);
            gDPSetCombine(gDisplayListPtr++, 0xFC121824, 0xFF33FFFF);
            gDPSetRenderMode(gDisplayListPtr++, 0x504340);
            gDPSetTexturePersp(gDisplayListPtr++, 0x80000);
        }
    }
}

