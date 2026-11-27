#include "common.h"

extern s32 sStateCounter;
extern s32 D_8006DFA0;
extern u16 D_8006DFAC;
extern u8 D_8006E080[];
extern u8 D_8006EA00;
extern s32 D_80075D70;
extern u32 D_800F1100[];

s32 func_80017280(void) {
    if (sStateCounter <= 0) {
        return 0;
    }
    if (D_8006DFA0 != 0) {
        return (D_800F1100[D_8006DFAC] & 1);
    }
    if (D_8006E080[D_8006EA00] != 0 && D_80075D70 == 0) {
        return 1;
    }
    return 0;
}
