s32 drawFontString(u8 *, s32, s32, s32, s32, s32, s32);
s32 sprintf();
extern u8 D_80003604[];
extern u8 D_80003610[];
extern u8 D_8000361C[];
extern u8 D_80003630[];
extern u8 D_80003644[];
extern u8 D_80003654[];
extern u8 D_80003668[];
extern u8 D_80003678[];
extern u8 D_80003688[];
extern u8 D_8000369C[];
extern u8 D_800036B0[];
extern u8 D_800036C0[];
extern u8 D_800036CC[];
extern s32 D_8006DF60;
extern s32 D_8007F890;
extern s32 D_8007F8A0;

void func_80023B08(s32 arg0) {
    u8 text[0x100];

    if (D_8006DF60 == 0) {
        if (D_8007F890 == 1) {
            sprintf(text, D_80003604);
            drawFontString(text, 0xC8, 0x11, 0x3FA66666, arg0, 0, 0);
        } else if (D_8007F890 == 2) {
            sprintf(text, D_80003610, D_8007F8A0);
            drawFontString(text, 0xE6, 0x11, 0x3FA66666, arg0, 0, 0);
        } else if (D_8007F890 == 3) {
            sprintf(text, D_8000361C, D_8007F8A0);
            drawFontString(text, 0x8C, 0x11, 0x3FA66666, arg0, 0, 0);
        } else if (D_8007F890 == 4) {
            sprintf(text, D_80003630, D_8007F8A0);
            drawFontString(text, 0x96, 0x11, 0x3FA66666, arg0, 0, 0);
        } else if (D_8007F890 == 5) {
            sprintf(text, D_80003644, D_8007F8A0);
            drawFontString(text, 0xAA, 0x11, 0x3FA66666, arg0, 0, 0);
        } else if (D_8007F890 == 6) {
            sprintf(text, D_80003654, D_8007F8A0);
            drawFontString(text, 0x96, 0x11, 0x3FA66666, arg0, 0, 0);
        } else if (D_8007F890 == 7) {
            sprintf(text, D_80003668, D_8007F8A0);
            drawFontString(text, 0xA0, 0x11, 0x3FA66666, arg0, 0, 0);
        } else if (D_8007F890 == 8) {
            sprintf(text, D_80003678, D_8007F8A0);
            drawFontString(text, 0x96, 0x11, 0x3FA66666, arg0, 0, 0);
        } else if (D_8007F890 == 9) {
            sprintf(text, D_80003688, D_8007F8A0);
            drawFontString(text, 0x8C, 0x11, 0x3FA66666, arg0, 0, 0);
        } else if (D_8007F890 == 0xA) {
            sprintf(text, D_8000369C, D_8007F8A0);
            drawFontString(text, 0x8C, 0x11, 0x3FA66666, arg0, 0, 0);
        } else if (D_8007F890 == 0xB) {
            sprintf(text, D_800036B0, D_8007F8A0);
            drawFontString(text, 0xB4, 0x11, 0x3FA66666, arg0, 0, 0);
        } else if (D_8007F890 == 0xC) {
            sprintf(text, D_800036C0, D_8007F8A0);
            drawFontString(text, 0xE1, 0x11, 0x3FA66666, arg0, 0, 0);
        } else if (D_8007F890 == 0xD) {
            sprintf(text, D_800036CC, D_8007F8A0);
            drawFontString(text, 0xB4, 0x11, 0x3FA66666, arg0, 0, 0);
        }
    }
}
