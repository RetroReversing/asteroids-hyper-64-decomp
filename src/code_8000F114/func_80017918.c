#include "common.h"

extern s32 sStateCounter;
extern u8 sEntryFlags[];
extern u8 D_8006EA0D;

s32 func_80017918(void) {
    return sStateCounter >= 2 ? sEntryFlags[D_8006EA0D] != 0 : 0;
}
