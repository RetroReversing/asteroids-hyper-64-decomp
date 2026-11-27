#include "common.h"

extern s32 sStateCounter;
extern s32 D_8006DFA0;
extern u16 D_8006DFAC;
extern u8 D_8006E080[];
extern u8 D_8006EA04;
extern s32 D_80072800;
extern u32 D_800F1100[];

static inline s32 held(s32 mask) {
    return (D_800F1100[D_8006DFAC] & mask) != 0;
}
s32 func_80017570(void) {
    if (D_80072800 != 0) {
        return 0;
    }
    if (D_8006DFA0 != 0) {
        return held(0x10);
    }
    return sStateCounter > 0 ? D_8006E080[D_8006EA04] != 0 : 0;
}
