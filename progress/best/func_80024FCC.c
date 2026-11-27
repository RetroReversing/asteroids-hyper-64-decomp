/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern signed char D_800037D0;
extern signed char D_800037D1;
extern signed char D_800037D2;
extern int D_800037D4;
extern int D_800037D8;
extern int D_800037DC;
extern int D_800037E0;
extern int D_800037E4;
extern short D_800037E8;
s32 drawFontString();
s32 sprintf();
extern char D_800037EC[];
extern char D_80003808[];
extern s32 D_8006DF18;
extern u8 D_800727E0;
extern u8 D_800727E1;
extern u16 D_80075E1C;

void func_80024FCC(void) {
    signed char *__base_D_800037D0;
    char sp20[0x80];
    s32 spA0;
    s8 spA1;
    s8 spA2;
    s32 spA8;
    s32 spAC;
    s32 spB0;
    s32 spB4;
    s32 spB8;
    s16 spBC;

    if (D_8006DF18 != 3) {
        if (D_800727E0 != 0) {
            __base_D_800037D0 = &D_800037D0;
            spA0 = (*__base_D_800037D0);
            spA1 = D_800037D1;
            spA2 = D_800037D2;
            spA8 = D_800037D4;
            spAC = D_800037D8;
            spB0 = D_800037DC;
            spB4 = D_800037E0;
            spB8 = D_800037E4;
            spBC = D_800037E8;
            drawFontString(&spA8, 0x39, 0x78, 0x3FA66666, &spA0, 0);
        }
        if (D_800727E1 != 0) {
            spA0 = (*__base_D_800037D0);
            spA1 = D_800037D1;
            spA2 = D_800037D2;
            if ((u16) D_80075E1C < 0x14U) {
                sprintf(sp20, D_800037EC, 0x14 - D_80075E1C);
            } else {
                sprintf(sp20, D_80003808);
            }
            drawFontString(sp20, 0x2B, 0x6E, 0x3FA66666, &spA0, 0, 0);
        }
    }
}
