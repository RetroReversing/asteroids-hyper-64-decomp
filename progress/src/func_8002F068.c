s32 loadShellAsset(s32);
extern s32 D_80072828;
extern s32 D_8007282C;
extern f32 sTextX;
extern f32 sScrollOffset;
extern s32 D_800728AC;

void func_8002F068(void) {
    D_800728AC = 1;
    D_8007282C = 0;
    D_80072828 = 1;
    loadShellAsset(3);
    sTextX = 55.0f;
    sScrollOffset = 190.0f;
}
