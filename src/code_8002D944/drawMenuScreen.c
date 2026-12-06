#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { f32 x; f32 y; f32 z; } Vec3f;
typedef struct { s8 r; s8 g; s8 b; } Rgb;
typedef struct { u8 text[0x40]; s32 x; s32 y; } MenuItem;

#define gCmd(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }

void drawFontString(u8 *, s32, s32, f32, s8 *, s32, s32);
s32 drawTextString(s32, u8 *, f32 *);
void drawFontStringDefault(u8 *, s32, s32, s32, s8 *, s32);
s32 recordHighScoreEntry();
s32 getSoundPageValue(void);
s32 loadModelViewMatrix(s32);
void *memSet(void *, s32, u32);
void resetObjectPools(void);
void setSoundPage(s32);
void updateMainMenuInput(void);
void buildPositionMatrix(f32 *, f32 *, f32 *);
s32 sprintf();
extern u8 D_80005AAC[];
extern u8 D_80005ABC[];
extern u8 D_80005AC0[];
extern Vec3f D_80005AC4;
extern Rgb D_80005AD0;
extern u8 D_80005AD4[];
extern u8 D_80005AE4[];
extern u8 D_80005AF4[];
extern u8 D_80005B04[];
extern u8 D_80005B18[];
extern u8 D_80005B2C[];
extern u8 D_80005B3C[];
extern s32 D_8006DEFC;
extern s32 D_8006DF14;
extern s32 D_8006DF28;
extern s32 D_8006DF34;
extern s32 D_8006DF38;
extern s32 sSlotLocked;
extern s32 sSlotActionDone;
extern s32 D_80072820;
extern s32 D_8007288C;
extern u32 D_80075C80;
extern MenuItem D_80075CAC[];
extern u8 D_80075D3C[];
extern u8 **D_80075D40[];
extern s32 D_80075D4C;
extern s32 D_80075D50;
extern s32 D_80075D54;
extern s32 D_80075D58;
extern s32 D_80075D5C;
extern s32 D_80075D60;
extern s32 D_80078DA0;
extern s32 D_80078DC4;
extern s32 playerScores;
extern Gfx *gDisplayListPtr;

/* Draws the current menu screen: its title and rows (highlighting the selected one), the sound/zone lines, the yes/no confirm overlay, and the sliding sub-prompt; a finished confirm prompt resets the pools and records the score. */ void drawMenuScreen(void) {
    f32 pos[3];
    f32 rot[3];
    Vec3f scale;
    Rgb color;
    u8 text[0x30];
    u8 highlight[2];
    u8 **list;
    u32 i;
    s32 selected;

    memSet(pos, 0, 0xC);
    memSet(rot, 0, 0xC);
    scale = D_80005AC4;
    color = D_80005AD0;
    if (D_80075D5C == 0) {
        D_80075D50 = 0;
        D_80075D54 = 0;
    }
    if (D_8006DF38 != 0) {
        D_80075D4C = 2;
    } else {
        if (D_80075D5C == 0) {
            D_80075D5C = 1;
        }
        if (sSlotLocked != 0) {
            D_80075D4C = 3;
        } else if (D_8007288C != 0) {
            list = D_80075D40[0];
            D_80075D4C = 0;
            if (D_80078DA0 != 0) {
                sprintf(list[4], D_80005AD4);
            } else {
                sprintf(list[4], D_80005AE4);
            }
            sprintf(list[1], D_80005AF4, D_80075D60);
        } else {
            D_80075D4C = 1;
        }
    }
    list = D_80075D40[D_80075D4C];
    if (sSlotLocked == 0 && D_8006DF38 == 0) {
        sprintf(text, D_80005B04, D_8006DEFC + 1);
        drawFontStringDefault(text, 0x85, 0x41, 0x3F800000, &color.r, 1);
    }
    if (D_80075D58 == 0) {
        D_80075D60 = getSoundPageValue() + 1;
        D_80075D58 = 1;
    }
    updateMainMenuInput();
    if (sSlotLocked != 0) {
        gCmd(gDisplayListPtr++, 0xFCFFFFFF, 0xFFFDF6FB);
        gCmd(gDisplayListPtr++, 0xE200001C, 0x507248);
        gCmd(gDisplayListPtr++, 0xFA000000, 0x505050FF);
        gCmd(gDisplayListPtr++, 0xE7000000, 0);
        pos[2] = -200.0f;
        buildPositionMatrix(rot, pos, &scale.x);
        loadModelViewMatrix(0);
        pos[2] = -200.0f;
    } else {
        if (D_8006DF38 != 0) {
            f32 size = 1.0f;
            sprintf(text, D_80005B18, D_80078DC4);
            drawFontString(text, 0xE6, 0x32, size, &color.r, 0, 1);
            drawFontString(D_80005AAC, 0xE6, 0x41, size, &color.r, 0, 1);
        }
        for (i = 0; i < D_80075D3C[D_80075D4C]; i++) {
            selected = 0;
            if (D_8006DF38 != 0 || i != 0) {
                if (i == D_80075D5C) {
                    selected = 1;
                }
                drawFontString(list[i], 0xA0, 0x50 + i * 10, 1.0f, &color.r, selected, 1);
            }
        }
    }
    if (D_80075D50 != 0) {
        f32 size = 1.0f;
        highlight[0] = 1;
        highlight[1] = 0;
        drawFontString(D_80005B2C, 0xE6, 0x8C, size, &color.r, 0, 1);
        if (D_80075D50 == 2) {
            highlight[0] = 0;
            highlight[1] = 1;
        }
        drawFontString(D_80005ABC, 0xE6, 0x96, size, &color.r, highlight[0], 1);
        drawFontString(D_80005AC0, 0xE6, 0xA0, size, &color.r, highlight[1], 1);
    }
    if (D_80075D54 != 0) {
        f32 size = 1.0f;
        highlight[0] = 1;
        highlight[1] = 0;
        drawFontString(D_80005B2C, 0xE6, 0x8C, size, &color.r, 0, 1);
        if (D_80075D54 == 2) {
            highlight[0] = 0;
            highlight[1] = 1;
        }
        drawFontString(D_80005ABC, 0xE6, 0x96, size, &color.r, highlight[0], 1);
        drawFontString(D_80005AC0, 0xE6, 0xA0, size, &color.r, highlight[1], 1);
    }
    if (sSlotLocked != 0) {
        if (D_8006DF38 != 0) {
            if (D_80075C80 < 0x28) {
                D_80075C80++;
                pos[0] = -55.0f;
                pos[1] = 90.0f;
                drawTextString(0, D_80005B3C, pos);
            } else {
                D_8006DF14 = 1;
                sSlotActionDone = 0;
                D_80072820 = 0;
                D_80075C80 = 0;
                D_8006DF38 = 0;
                D_8006DF28 = 1;
                setSoundPage(1);
                D_8006DF34 = 0;
                D_80075D60 = 1;
                resetObjectPools();
                recordHighScoreEntry(playerScores);
            }
        } else {
            for (i = 0; i < D_80075D3C[D_80075D4C]; i++) {
                if (D_8006DF38 != 0 || i != 0) {
                    if (i == D_80075D5C) {
                        gCmd(gDisplayListPtr++, 0xFA000000, -1);
                    } else {
                        gCmd(gDisplayListPtr++, 0xFA000000, 0x505050FF);
                    }
                    gCmd(gDisplayListPtr++, 0xE7000000, 0);
                    pos[0] = D_80075CAC[i].x;
                    pos[1] = D_80075CAC[i].y;
                    drawTextString(0, D_80075CAC[i].text, pos);
                }
            }
        }
    }
}

