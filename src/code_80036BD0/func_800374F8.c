#include "common.h"

s32 func_80045398();
s32 func_800480C8();
s32 func_80058D20();
s32 sprintf();
extern char D_80005E34[];
extern char D_80005E3C[];
extern char D_80005E48[];
extern char D_80005E54[];
extern char D_80005E60[];
extern char D_80005E6C[];
extern char D_80005E78[];
extern char D_80005E84[];
extern s32 sSoundPage;

void func_800374F8(char *name, u8 count) {
    char buf[0x38];
    u16 i;

    if (func_80058D20(name, D_80005E34) == 0) {
        i = 0;
        if (sSoundPage == 4) {
            func_800480C8(D_80005E3C, 0);
            func_800480C8(D_80005E48, 0);
            func_800480C8(D_80005E54, 0);
            func_800480C8(D_80005E60, 0);
            func_800480C8(D_80005E6C, 0);
            return;
        }
        while (1) {
            if (i < count) {
            sprintf(buf, D_80005E78, name, i);
            func_80045398(D_80005E84, buf);
            func_800480C8(buf, 0);
                i++;
            } else break;
        }
    } else {
        i = 0;
        while (1) {
            if (i < count) {
            sprintf(buf, D_80005E78, name, i);
            func_80045398(D_80005E84, buf);
            func_800480C8(buf, 0);
                i++;
            } else break;
        }
    }
}
