#include "common.h"

extern s32 sStateCounter;
extern u8 sThirdEntryFlags[];
extern u8 D_8006EA1D;

s32 func_80017E10(void) {
    return sStateCounter >= 4 ? sThirdEntryFlags[D_8006EA1D] != 0 : 0;
}
