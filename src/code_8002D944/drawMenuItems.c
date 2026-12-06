#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
#define CMD(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (b); }
#define gDPSetPrimColor(pkt, m, l, r, g, b, a) CMD(pkt, 0xFA000000 | ((m) << 8) | (l), ((r) << 24) | ((g) << 16) | ((b) << 8) | (a))
#define gDPPipeSync(pkt) CMD(pkt, 0xE7000000, 0)
#define gSPClearGeometryMode(pkt, bits) CMD(pkt, 0xD9000000 | (~(u32)(bits) & 0xFFFFFF), 0)
#define gDPSetCombine(pkt, a, b) CMD(pkt, a, b)
#define gDPSetRenderMode(pkt, c) CMD(pkt, 0xE200001C, c)
extern Gfx *gDisplayListPtr;
typedef struct { u8 name[0x40]; s32 x; s32 y; } MenuItem;
typedef struct { f32 x; f32 y; f32 z; } Vec3f_m;
typedef struct { u8 r, g, b; } Rgb3;
extern Rgb3 D_800038E4;
extern Vec3f_m D_800038E8;
extern u8 D_800039A4[], D_800039E8[], sCreditsEndText[], D_80004224[], D_80004230[];
extern s32 D_8006DED0, D_8006DF58, D_8006DF5C, sSlotLocked, sEntryHold, sMenuSelection, gHighScoreInserted, D_800728C8, D_800728D4, D_800728DC;
extern u32 sMenuScreen, D_800728D8;
extern u8 D_80072818;
extern u8 *D_80072A80[];
void memSet(void *, s32, s32);
s32 strCompare(u8 *, u8 *);
void buildPositionMatrix(Vec3f_m *, Vec3f_m *, Vec3f_m *);
s32 loadModelViewMatrix(s32);
s32 drawTextString(s32, u8 *, Vec3f_m *);
void drawFontString(u8 *, s32, s32, f32, Rgb3 *, s32, s32);
void drawFontStringSheet0(u8 *, s32, s32, f32, Rgb3 *, s32);
void drawFontStringAlt(u8 *, s32, s32, f32, Rgb3 *, s32);
void drawFontStringDefault(u8 *, s32, s32, f32, Rgb3 *, s32);
void drawMenuIconColumn(void);

/* Draws the text of a menu screen from items (name and position per row), highlighting the selected row and adding screen-specific extras such as the save/finish prompt and icon column. */ void drawMenuItems(MenuItem *items) {
    s32 flag = 0;
    s32 skip = 0;
    s32 i = 0;
    Rgb3 color = D_800038E4;
    Vec3f_m pos;
    Vec3f_m rot;
    Vec3f_m scale;

    memSet(&pos, 0, sizeof(pos));
    memSet(&rot, 0, sizeof(rot));
    scale = D_800038E8;

    if (sMenuScreen < 3 || sMenuScreen == 4 || sMenuScreen == 9 || sMenuScreen == 12 ||
        sMenuScreen == 13 || sMenuScreen == 18 || sMenuScreen == 16) {
        flag = 1;
    }

    if (sSlotLocked != 0) {
        gSPClearGeometryMode(gDisplayListPtr++, 0x3F0604);
        gDPSetCombine(gDisplayListPtr++, 0xFCFFFFFF, 0xFFFDF6FB);
        gDPSetRenderMode(gDisplayListPtr++, 0x00507248);
        gDPSetPrimColor(gDisplayListPtr++, 0, 0, 0x50, 0x50, 0x50, 0xFF);
        gDPPipeSync(gDisplayListPtr++);
        pos.z = -200.0f;
        buildPositionMatrix(&rot, &pos, &scale);
        loadModelViewMatrix(0);
        if (gHighScoreInserted == 0) {
            while (strCompare(items[i].name, sCreditsEndText) != 0) {
                if (sMenuScreen != 7 || gHighScoreInserted == 0 || i != 1) {
                    if (i == sMenuSelection) {
                        gDPSetPrimColor(gDisplayListPtr++, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF);
                    } else {
                        gDPSetPrimColor(gDisplayListPtr++, 0, 0, 0x50, 0x50, 0x50, 0xFF);
                    }
                    gDPPipeSync(gDisplayListPtr++);
                    pos.x = items[i].x;
                    pos.y = items[i].y;
                    drawTextString(0, items[i].name, &pos);
                }
                i++;
            }
        }
    } else {
        if (sMenuScreen == 0x10) {
            drawFontString(D_800039A4, 0x5A, 0x4B, 1.0f, &color, 0, 1);
            drawFontString(D_800039E8, 0x5A, 0x55, 1.0f, &color, 0, 1);
        }
        while (strCompare(items[i].name, sCreditsEndText) != 0) {
            if (sMenuScreen == 7 && gHighScoreInserted != 0 && i == 1) {
            } else if (sMenuScreen - 12 < 2) {
                if (i == sMenuSelection) {
                    drawFontString(items[i].name, items[i].x, items[i].y, 1.0f, &color, 1, flag);
                } else if (i - 2 < 2U) {
                    if (i == 2 && D_8006DED0 >= 3) {
                        {
                            MenuItem *item = &items[2];
                            drawFontStringSheet0(item->name, item->x, item->y, 1.0f, &color, flag);
                        }
                    } else if (i == 3 && D_8006DED0 >= 4) {
                        {
                            MenuItem *item = &items[3];
                            drawFontStringSheet0(item->name, item->x, item->y, 1.0f, &color, flag);
                        }
                    } else {
                        drawFontStringAlt(items[i].name, items[i].x, items[i].y, 1.0f, &color, flag);
                    }
                } else {
                    drawFontStringSheet0(items[i].name, items[i].x, items[i].y, 1.0f, &color, flag);
                }
            } else if (sMenuScreen == 0xE && D_800728DC != 0) {
                if (i == 0) {
                    drawFontStringDefault(items[0].name, items[0].x, items[0].y, 1.0f, &color, flag);
                } else if (i != 9) {
                    drawFontStringSheet0(items[i].name, items[i].x, items[i].y, 1.0f, &color, flag);
                }
            } else if (i == 0) {
                drawFontStringDefault(items[0].name, items[0].x, items[0].y, 1.0f, &color, flag);
            } else if (i == sMenuSelection) {
                drawFontString(items[i].name, items[i].x, items[i].y, 1.0f, &color, 1, flag);
            } else {
                drawFontStringSheet0(items[i].name, items[i].x, items[i].y, 1.0f, &color, flag);
            }
            i++;
            if (sMenuScreen == 0) {
                if (i == 5 && D_8006DF5C == 0) {
                    skip = 1;
                    i = 6;
                }
                if (i == 6 && D_8006DF58 == 0) {
                    skip = 1;
                    i = 7;
                }
                if (skip != 0) {
                    skip = 0;
                    continue;
                }
            }
            if (sMenuScreen == 0xE && (D_800728C8 != 0 || D_800728D4 != 0) && i == 9) {
                if (D_800728D4 != 0) {
                    drawFontStringSheet0(D_80004224, 0x75, 0xB9, 1.0f, &color, 1);
                    D_800728D8++;
                    if (D_800728D8 > 0x96) {
                        D_800728D4 = 0;
                        D_800728D8 = 0;
                    } else {
                        D_800728D8++;
                    }
                } else {
                    drawFontStringSheet0(D_80004230, 0x41, 0xB9, 1.0f, &color, 0);
                }
                break;
            }
        }
    if (sMenuScreen == 3 && sEntryHold == 0) {
        drawFontStringSheet0(D_80072A80[D_80072818], 0x50, 0x46, 1.0f, &color, 0);
    }
    if (sMenuScreen == 5 || sMenuScreen == 6 || sMenuScreen == 0x13 || sMenuScreen == 0x14) {
        drawMenuIconColumn();
    }
    }
}

