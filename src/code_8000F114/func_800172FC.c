#include "common.h"

extern s32 sStateCounter;
extern s32 D_8006DFA0;
extern u16 D_8006DFAC;
extern u8 D_8006E080[];
extern u8 D_8006EA01;
extern s32 D_80075D70;
extern u32 D_800F1100[];
extern u16 **D_800F2120;

static inline s32 held(s32 mask) {
    return (D_800F1100[D_8006DFAC] & mask) != 0;
}
s32 func_800172FC(void) {
    if (sStateCounter <= 0) {
        return 0;
    }
    if (D_8006DFA0 != 0) {
        return held(2);
    }
    if ((**D_800F2120 & 0x100) && D_80075D70 == 0) {
        return 1;
    }
    if (D_8006E080[D_8006EA01] != 0 && D_80075D70 == 0) {
        return 1;
    }
    return 0;
}
