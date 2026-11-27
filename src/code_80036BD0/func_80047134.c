#include "common.h"

typedef struct { char *p[139]; } Names47134;
s32 func_80058D20(char *, char *);
void func_8000E15C(char *, s32 *, s32);
extern Names47134 D_800074D8;
extern char D_800074D4[];
extern s32 D_8006DF60;
extern u8 D_80075FCB, D_80078F04;

void func_80047134(void) {
    u16 i = 0;
    Names47134 names = D_800074D8;
    s32 handle;

    if (D_8006DF60 == 0) {
        while (func_80058D20(names.p[i], D_800074D4) != 0) {
            if (i < 0x95) {
                handle = 0;
                func_8000E15C(names.p[i], &handle, 0);
            }
            i++;
        }
    }
    D_80078F04 = D_80075FCB;
}
