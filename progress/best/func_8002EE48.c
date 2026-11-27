/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern signed char D_800038E4;
extern signed char D_800038E5;
extern signed char D_800038E6;
s32 drawFontString(s32, s32, s32, f32, s32, s32, s32);
extern s8 D_800728CC[];
extern u8 D_800728D0;
extern char D_800F9F78[];

void func_8002EE48(void) {
    s32 *__base_D_800728CC;
    s8 sp21;
    s8 sp20;
    char *__base_D_800F9F78;
    s8 sp22;
    s32 temp;

    sp20 = D_800038E4;
    sp21 = D_800038E5;
    sp22 = D_800038E6;
    __base_D_800728CC = D_800728CC;
    temp = ((*D_800728CC) * 0x44) + 1;
    (*(s8 *)((char *)((D_800728D0 + temp + __base_D_800F9F78)) + 4)) = 0;
    __base_D_800F9F78 = D_800F9F78;
    { drawFontString(((*__base_D_800728CC) * 0x44) + (__base_D_800F9F78 + 4), 0x5F, ((*__base_D_800728CC) * 0xF) + 0x3C, 1.0f, &sp20, 1, 0); }
}
