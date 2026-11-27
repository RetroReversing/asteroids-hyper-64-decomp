/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_80011EDC();
extern s8 D_8006DE70;
extern s32 D_8006DE74;
extern s32 D_8006DE88;
extern s32 D_8006DE8C;
extern s32 D_8006DE90;
extern s32 D_8006DE94;
extern s32 D_8006DE98;
extern s16 D_8006DEA8;
extern s16 D_8006DEAA;
extern s32 D_8006E9C8;
extern s32 sAssetHeap;
extern s32 D_80083AB4;
extern s32 D_800DFE8C;
extern s32 D_800DFE94;
extern s32 D_800DFEA0;

void func_8000B750(s32 arg0) {
    s16 *__base_D_8006DEAA;
    s16 *__base_D_8006DEA8;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_lo_3;
    

    __base_D_8006DEA8 = &D_8006DEA8;
    __base_D_8006DEAA = &D_8006DEAA;
    temp_lo = (*__base_D_8006DEA8) * (*__base_D_8006DEAA);
    D_800DFEA0 = func_80011EDC(temp_lo * 2, 6, temp_lo);
    temp_lo_3 = (*__base_D_8006DEA8) * (*__base_D_8006DEAA);
    temp_lo_2 = (*__base_D_8006DEA8) * (*__base_D_8006DEAA);
    D_800DFE8C = func_80011EDC(temp_lo_2 * 2, 6, ((*__base_D_8006DEA8) * (*__base_D_8006DEAA)));
    sAssetHeap = func_80011EDC(0x17700, 6);
    D_800DFE94 = func_80011EDC(((*__base_D_8006DEA8) * (*__base_D_8006DEAA)) * 2, 6, temp_lo_3);
    D_80083AB4 = func_80011EDC(0x17700, 6);
    D_8006DE74 = func_80011EDC(0x200, 6);
    D_8006DE70 = func_80011EDC(0x2EE0, 6);
    if (arg0 == 0) {
        temp_lo = (*__base_D_8006DEA8) * (*__base_D_8006DEAA);
        D_8006DE88 = func_80011EDC((temp_lo * 2) + 0x800, 6, temp_lo);
        D_8006DE98 = func_80011EDC(0x105B8, 6);
        D_8006DE8C = func_80011EDC(0x68FB0, 6);
        D_8006DE90 = func_80011EDC(0x155CC0, 6);
        D_8006DE94 = func_80011EDC(0x400, 6);
        return;
    }
    D_8006E9C8 = func_80011EDC(0x2EE00, 6);
}
