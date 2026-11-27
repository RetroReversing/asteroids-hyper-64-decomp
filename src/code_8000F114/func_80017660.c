#include "common.h"

extern s32 sStateCounter;
extern s32 D_8006DFA0;
extern u16 D_8006DFAC;
extern u32 D_800F1100[];
extern u8 D_8006E080[];
extern u8 D_8006EA07;
static inline s32 held(s32 mask) {
    return (D_800F1100[D_8006DFAC] & mask) != 0;
}
s32 func_80017660(void) {
    if (sStateCounter <= 0) {
        return 0;
    }
    if (D_8006DFA0 != 0) {
        return held(0x40);
    }
    return D_8006E080[D_8006EA07] != 0;
}
