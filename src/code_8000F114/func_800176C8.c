#include "common.h"

extern s32 sStateCounter;
extern s32 D_8006DF60;
extern s32 D_8006DFA0;
extern u16 D_8006DFAC;
extern u8 D_8006E080[];
extern u8 D_8006EA06;
extern s32 D_8007FC98;
extern u32 D_800F1100[];

s32 func_800176C8(void) {
    if (sStateCounter <= 0 || D_8006DF60 != 0) {
        return 0;
    }
    if (D_8006DFA0 != 0) {
        if (D_8007FC98 != 0) {
            D_8007FC98 = 0;
            return 1;
        }
        return (D_800F1100[D_8006DFAC] & 0x80) != 0;
    }
    if (D_8007FC98 != 0) {
        D_8007FC98 = 0;
        return 1;
    }
    return D_8006E080[D_8006EA06] != 0;
}
