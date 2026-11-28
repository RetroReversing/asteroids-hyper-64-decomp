void func_80022BD4(s32, s32, s32, f32, s32, s32);
s32 strCompare(u8 *, u8 *);
void drawFontString(u8 *, s32, s32, f32, u8 *, s32, s32);
void func_80023340(u8 *, s32, s32, f32, u8 *, s32);
void loadShellAsset(s32);
extern u8 sCreditsEndText[];
extern s32 D_80072828;
extern s32 D_8007282C;
extern f32 sTextX;
extern f32 sScrollOffset;
extern s32 D_800728AC;
extern u8 *sCreditLines[];

void drawCreditsScroll(void) {
    u8 color[3] = { 0xFF, 0xFF, 0xFF };
    s32 x;
    s32 y;
    s32 i;
    f32 limit;
    u8 **lines;

    x = (s32) sTextX;
    y = (s32) sScrollOffset;
    i = 0;
    lines = sCreditLines;
    while (strCompare(sCreditsEndText, lines[i]) != 0) {
        if (y >= 0x1F && y < 0xD2) {
                if (i == 0) {
                    func_80023340(lines[0], x, y - 5, 1.0f, color, 1);
                } else if (i == 2 || i == 5 || i == 8 || i == 11 || i == 14 || i == 17 || i == 21 || i == 25 || i == 28 || i == 31 || i == 35 || i == 38 || i == 41 || i == 44 || i == 47 || i == 50 || i == 53 || i == 63 || i == 64 || i == 67) {
                    drawFontString(lines[i], x, y, 1.0f, color, 1, 1);
                } else {
                    func_80022BD4((s32) lines[i], x, y, 1.0f, (s32) color, 1);
                }
        }
        i++;
        y += 10;
    }
    sScrollOffset -= 0.5;
    do {
        do {
            limit = 0.0f;
        } while (0);
    } while (0);
    if ((f32) y < limit) {
        D_800728AC = 0;
        D_8007282C = 0;
        D_80072828 = 1;
        loadShellAsset(0);
    }
}
