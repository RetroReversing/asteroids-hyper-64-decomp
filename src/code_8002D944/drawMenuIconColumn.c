#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s8 r, g, b; } Rgb3;
extern Rgb3 D_800038E4;
void drawFontStringSheet0(s32, s32, s32, f32, Rgb3 *, s32);
extern s32 sMenuScreen;
extern s32 D_800728EC[];
extern u8 D_800F9F58[];
extern u8 D_800F9F60[];
extern u8 D_800F9F68[];
extern u8 D_800F9F70[];

/* Draws eight icons down one column, picking each icon's sprite from the table for the current mode. */ void drawMenuIconColumn(void) {
    Rgb3 shade;
    u32 row;
    u8 spriteIndex;

    row = 0;
    shade = D_800038E4;
    for (; row < 8; row++) {
        spriteIndex = 0;
        if (sMenuScreen == 5) {
            spriteIndex = D_800F9F58[row];
        } else if (sMenuScreen == 6) {
            spriteIndex = D_800F9F60[row];
        } else if (sMenuScreen == 0x13) {
            spriteIndex = D_800F9F68[row];
        } else if (sMenuScreen == 0x14) {
            spriteIndex = D_800F9F70[row];
        }
        drawFontStringSheet0(D_800728EC[spriteIndex], 0xA7, 0x3C + row * 10, 1.0f, &shade, 0);
    }
}

