#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } HsGfx;
typedef struct { s8 r, g, b; } HsColor;
typedef struct { f32 x, y, z; } HsVec;

#define HSCMD(pkt, a, b) { HsGfx *_g = (HsGfx *)(pkt); _g->w0 = (a); _g->w1 = (b); }

extern HsGfx *gDisplayListPtr;
extern HsColor D_800038E4;
extern u8 D_80004050[];
extern u8 D_80004288[];
extern HsVec D_800038E8;
extern s32 sSlotLocked;
extern s32 gHighScoreInserted;
extern s32 sNewScoreRank;
extern u8 sHighScoreNamesMain[][4];
extern u32 sHighScoresMain[];
extern u8 sHighScoreNamesAlt[][4];
extern u32 sHighScoresAlt[];

void *memSet(void *, s32, u32);
void sprintf();
void drawTextString();
void buildPositionMatrix();
void loadModelViewMatrix();
void drawFontStringSheet0(u8 *, s32, s32, f32, HsColor *, s32);
void drawFontString(u8 *, s32, s32, f32, HsColor *, s32, s32);

/* Draws the ten high score rows (rank, score, and name), highlighting the new score row when one was just set; the attract-mode version uses the alternate table. */ void drawHighScoreTable(void) {
    u32 i = 0;
    s32 x = 0x5C;
    s32 y = 0x50;
    u8 text[0x20];
    HsColor color = D_800038E4;
    HsVec pos;
    HsVec rot;
    HsVec scale;

    memSet(&pos, 0, sizeof(pos));
    memSet(&rot, 0, sizeof(rot));
    scale = D_800038E8;
    if (sSlotLocked != 0) {
        HSCMD(gDisplayListPtr++, 0xD9C0F9FB, 0);
        HSCMD(gDisplayListPtr++, 0xFCFFFFFF, 0xFFFDF6FB);
        HSCMD(gDisplayListPtr++, 0xE200001C, 0x00507248);
        HSCMD(gDisplayListPtr++, 0xFA000000, 0x505050FF);
        HSCMD(gDisplayListPtr++, 0xE7000000, 0);
        pos.z = -200.0f;
        buildPositionMatrix(&rot, &pos, &scale);
        loadModelViewMatrix(0);
        x = -0x5A;
        y = 0x32;
        HSCMD(gDisplayListPtr++, 0xFA000000, 0x505050FF);
        HSCMD(gDisplayListPtr++, 0xE7000000, 0);
        for (i = 0; i < 10; i++) {
            if (gHighScoreInserted != 0 && i == sNewScoreRank) {
                HSCMD(gDisplayListPtr++, 0xFA000000, -1);
                HSCMD(gDisplayListPtr++, 0xE7000000, 0);
            } else {
                HSCMD(gDisplayListPtr++, 0xFA000000, 0x505050FF);
                HSCMD(gDisplayListPtr++, 0xE7000000, 0);
            }
            sprintf(text, D_80004050, i + 1);
            pos.x = x;
            pos.y = y;
            drawTextString(0, text, &pos);
            sprintf(text, D_80004288, sHighScoresAlt[i]);
            pos.x = x + 0x28;
            pos.y = y;
            drawTextString(0, text, &pos);
            pos.x = x + 0x96;
            pos.y = y;
            drawTextString(0, sHighScoreNamesAlt[i], &pos);
            y -= 0x14;
        }
    } else {
        f32 size = 1.0f;

        for (i = 0; i < 10; i++) {
            sprintf(text, D_80004050, i + 1);
            drawFontStringSheet0(text, x, y, size, &color, 0);
            sprintf(text, D_80004288, sHighScoresMain[i]);
            drawFontStringSheet0(text, x + 0x28, y, size, &color, 0);
            if (gHighScoreInserted != 0 && i == sNewScoreRank) {
                drawFontString(sHighScoreNamesMain[i], x + 0x80, y, size, &color, 1, 0);
            } else {
                drawFontStringSheet0(sHighScoreNamesMain[i], x + 0x80, y, 1.0f, &color, 0);
            }
            y += 0xA;
        }
    }
}

