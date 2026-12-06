#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern signed char D_800038E4;
extern signed char D_800038E5;
extern signed char D_800038E6;
s32 initPakDevices();
void drawFontString(void *, s32, s32, f32, ...);
s32 drawFontStringDefault(s32, s32, s32, f32, int, s32);
s32 decodeGameText();
s32 memSet();
s32 pfsGetFileState();
s32 osPfsFreeBlocks();
s32 sprintf();
extern char D_80003910[];
extern char D_80003920[];
extern char D_8000392C[];
extern char D_8000395C[];
extern char D_80003974[];
extern char D_8000397C[];
extern char D_800039FC[];
extern char D_80003A00[];
extern char D_80003A54[];
extern char D_80003AE0[];
extern char D_80003AF4[];
extern char D_80003B08[];
extern char D_80003B24[];
extern char D_80003B40[];
extern char D_80003B7C[];
extern char D_80004050[];
extern char D_800042D0[];
extern char D_800042E8[];
extern char D_800042FC[];
extern char D_80004304[];
extern char D_8000430C[];
extern char D_80004318[];
extern char D_8000431C[];
extern char D_80004324[];
extern char D_80004334[];
extern char D_80004348[];
extern char D_8000435C[];
extern f32 D_80004370;
extern f32 D_80004374;
extern f32 D_80004378;
extern f32 D_8000437C;
extern f32 D_80004380;
extern f32 D_80004384;
extern f32 D_80004388;
extern f32 D_8000438C;
extern s32 D_80072820;
extern s32 D_80072984;
extern s32 D_80072988;
extern s32 D_8007298C;
extern s32 D_80072990;
extern s32 D_80072994;
extern s32 D_80072998;
extern s32 D_8007299C;
extern s32 D_800729A0;
extern s8 *D_800729A4;
extern s8 *D_800729A8;
extern s32 D_800729D4;
extern char sPfsPaks[];
typedef struct { u32 state; s8 pad4[6]; char company[4]; char name[16]; s8 pad1E[2]; } FileEntry;
extern FileEntry D_800F9CB8[];


typedef struct { s8 r, g, b; } Color;

void drawControllerPakMenu(void) {
    /* Draws the controller pak save-file menu: the header, the 16 file slots (or a message screen for errors), and the footer prompts. */
    Color textColor;
    char line[32];
    char nameBuf[32];
    char companyBuf[32];
    f32 fontScale;
    s32 slot;
    s32 nameX;
    s32 rowY;
    s32 selected;
    char *nameDst;
    char *companyDst;
    s32 current;

    rowY = 0x28;
    textColor = *(Color *)&D_800038E4;
    memSet(nameBuf, 0, 0x20);
    memSet(companyBuf, 0, 0x20);
    D_80072820 = 0;
    if (D_8007299C != 0) {
        fontScale = 1.0f;
        drawFontStringDefault(D_80003A54, 0x37, 0x12, fontScale, &textColor, 1);
        drawFontString(D_80003910, 0x37, 0x50, fontScale, &textColor, 0, 1);
        drawFontString(D_80003920, 0x37, 0xC8, fontScale, &textColor, 1, 1);
        return;
    }
    if (D_800729A0 != 0) {
        fontScale = 1.0f;
        drawFontStringDefault(D_80003A54, 0x37, 0x12, fontScale, &textColor, 1);
        drawFontString(D_8000392C, 0x37, 0x50, fontScale, &textColor, 0, 1);
        drawFontString(D_80003920, 0x37, 0xC8, fontScale, &textColor, 1, 1);
        return;
    }
    if (D_80072994 == 1) {
        fontScale = 1.0f;
        drawFontStringDefault(D_80003A54, 0x37, 0x12, fontScale, &textColor, 1);
        drawFontString(D_800042D0, 0x37, 0x50, fontScale, &textColor, 0, 1);
        if (D_800729A4 == NULL) {
            drawFontString(D_80003974, 0x37, 0xBE, fontScale, &textColor, 1, 1);
            drawFontString(D_80003920, 0x37, 0xC8, fontScale, &textColor, 0, 1);
        } else {
            drawFontString(D_80003974, 0x37, 0xBE, fontScale, &textColor, 0, 1);
            drawFontString(D_80003920, 0x37, 0xC8, fontScale, &textColor, 1, 1);
        }
    } else if (D_80072998 == 1) {
        fontScale = 1.0f;
        drawFontStringDefault(D_80003A54, 0x37, 0x12, fontScale, &textColor, 1);
        drawFontString(D_80003AE0, 0x2D, 0x55, fontScale, &textColor, 0, 1);
        drawFontString(D_80003AF4, 0x2D, 0x5F, fontScale, &textColor, 0, 1);
        drawFontString(D_80003B08, 0x2D, 0x69, fontScale, &textColor, 0, 1);
        drawFontString(D_80003B24, 0x2D, 0x73, fontScale, &textColor, 0, 1);
        if (D_800729A4 == NULL) {
            drawFontString(D_80003B40, 0x37, 0xBE, fontScale, &textColor, 1, 1);
            drawFontString(D_80003974, 0x37, 0xC8, fontScale, &textColor, 0, 1);
            drawFontString(D_8000397C, 0x37, 0xD2, fontScale, &textColor, 0, 1);
        } else if (D_800729A4 == (s8 *)1) {
            drawFontString(D_80003B40, 0x37, 0xBE, fontScale, &textColor, 0, 1);
            drawFontString(D_80003974, 0x37, 0xC8, fontScale, &textColor, 1, 1);
            drawFontString(D_8000397C, 0x37, 0xD2, fontScale, &textColor, 0, 1);
        } else {
            drawFontString(D_80003B40, 0x37, 0xBE, fontScale, &textColor, 0, 1);
            drawFontString(D_80003974, 0x37, 0xC8, fontScale, &textColor, 0, 1);
            drawFontString(D_8000397C, 0x37, 0xD2, fontScale, &textColor, 1, 1);
        }
    } else if ((selected = (s32)D_800729A8) == 1) {
        fontScale = 1.0f;
        drawFontStringDefault(D_80003B7C, 0x37, 0x12, fontScale, &textColor, selected);
        drawFontString(D_800042E8, 0x2D, 0x55, fontScale, &textColor, 0, selected);
        drawFontString(D_8000395C, 0x2D, 0x5F, fontScale, &textColor, 0, selected);
        current = (s32)D_800729A4;
        if (current == 0) {
            drawFontString(D_80003974, 0x37, 0xC8, fontScale, &textColor, selected, selected);
            drawFontString(D_8000397C, 0x37, 0xD2, fontScale, &textColor, 0, selected);
        } else if (current == selected) {
            drawFontString(D_80003974, 0x37, 0xC8, fontScale, &textColor, 0, current);
            drawFontString(D_8000397C, 0x37, 0xD2, fontScale, &textColor, current, current);
        }
    } else {
        fontScale = 1.0f;
        drawFontStringDefault(D_80003A54, 0x1E, 0x10, fontScale, &textColor, 0);
        drawFontStringDefault(D_800042FC, 0xF5, 0xF, fontScale, &textColor, 0);
        drawFontStringDefault(D_80004304, 0xF5, 0x19, fontScale, &textColor, 0);
        drawFontStringDefault(D_8000430C, 0x37, 0x1B, fontScale, &textColor, 0);
        drawFontStringDefault(D_80004318, 0xC3, 0x1B, fontScale, &textColor, 0);
    }
    if (D_80072988 == 0) {
        if (D_80072994 != 0) {
            return;
        }
        if (D_80072998 == 0 && D_800729A8 == NULL) {
            initPakDevices(0);
            for (slot = 0; slot < 0x10; slot++) {
                pfsGetFileState(sPfsPaks, slot, &D_800F9CB8[slot]);
            }
            osPfsFreeBlocks(sPfsPaks, &D_800729D4);
            D_80072988 = 1;
        }
    }
    if (D_80072994 != 0 || D_80072998 != 0 || D_800729A8 != NULL) {
        return;
    }
    if (D_8007298C == 0) {
        slot = 0;
        nameDst = nameBuf;
        companyDst = companyBuf;
        nameX = 0x19;
        do {
            if (slot == D_80072984) {
                if (D_800F9CB8[slot].state != 0) {
                    decodeGameText(D_800F9CB8[slot].name, 0x10, nameDst);
                    decodeGameText(D_800F9CB8[slot].company, 4, companyDst);
                    drawFontString(nameDst, nameX, rowY, 1.0f, &textColor, 1, 0);
                    drawFontString(companyDst, nameX + 0xAA, rowY, 1.0f, &textColor, 1, 0);
                    sprintf(line, D_80004050, D_800F9CB8[slot].state >> 8);
                    drawFontString(line, 0xF5, rowY, 1.0f, &textColor, 1, 0);
                } else {
                    drawFontString(D_8000431C, nameX, rowY, 1.0f, &textColor, 1, 0);
                    sprintf(line, D_80004050, 0);
                    drawFontString(line, 0xF5, rowY, 1.0f, &textColor, 1, 0);
                }
            } else {
                if (D_800F9CB8[slot].state != 0) {
                    decodeGameText(D_800F9CB8[slot].name, 0x10, nameDst);
                    decodeGameText(D_800F9CB8[slot].company, 4, companyDst);
                    drawFontString(nameDst, nameX, rowY, 1.0f, &textColor, 0, 0);
                    drawFontString(companyDst, nameX + 0xAA, rowY, 1.0f, &textColor, 0, 0);
                    sprintf(line, D_80004050, D_800F9CB8[slot].state >> 8);
                    drawFontString(line, 0xF5, rowY, 1.0f, &textColor, 0, 0);
                } else {
                    drawFontString(D_8000431C, nameX, rowY, 1.0f, &textColor, 0, 0);
                    sprintf(line, D_80004050, 0);
                    drawFontString(line, 0xF5, rowY, 1.0f, &textColor, 0, 0);
                }
            }
            rowY += 0xA;
            slot++;
        } while (slot < 0x10);
    }
    sprintf(line, D_80004324, D_800729D4 / 256);
    fontScale = 1.0f;
    drawFontStringDefault(line, 0x2D, 0xC8, fontScale, &textColor, 1);
    if (D_8007298C != 0) {
        drawFontString(D_80004334, 0x2D, 0x6E, fontScale, &textColor, 0, 1);
        if (D_80072990 == 0) {
            drawFontString(D_800039FC, 0x77, 0x78, fontScale, &textColor, 0, 0);
            drawFontString(D_80003A00, 0x9F, 0x78, fontScale, &textColor, 1, 0);
        } else {
            drawFontString(D_800039FC, 0x77, 0x78, fontScale, &textColor, 1, 0);
            drawFontString(D_80003A00, 0x9F, 0x78, fontScale, &textColor, 0, 0);
        }
    } else {
        drawFontString(D_80004348, 0x23, 0xD2, fontScale, &textColor, 0, 1);
        drawFontString(D_8000435C, 0xB9, 0xDC, fontScale, &textColor, 0, 1);
    }
}
