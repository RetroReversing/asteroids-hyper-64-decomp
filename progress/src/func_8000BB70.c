extern s16 D_8006DE78[];
extern s16 D_800DFE80;
extern s16 D_800DFE82;
extern s16 D_800DFE84;
extern s16 D_800DFE86;
extern s16 D_800DFE88;
extern s16 D_800DFE90;
void func_8000BB70(s16 arg0, s16 arg1) {
    D_8006DE78[0] = arg0 * 2;
    D_8006DE78[4] = arg0 * 2;
    D_8006DE78[1] = arg1 * 2;
    D_8006DE78[5] = arg1 * 2;
    D_800DFE86 = D_800DFE80 = D_8006DE78[0] >> 2;
    D_800DFE88 = D_800DFE82 = D_8006DE78[1] >> 2;
    D_800DFE84 = D_8006DE78[2] >> 2;
    D_800DFE90 = D_8006DE78[6] >> 2;
}
