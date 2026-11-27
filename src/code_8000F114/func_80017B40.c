#include "common.h"

extern s32 sStateCounter;
extern u8 sAltEntryFlags[];
extern u8 D_8006EA14;
extern s32 D_80072800;

s32 func_80017B40(void) {
    if (D_80072800 != 0) {
        return 0;
    }
    return sStateCounter >= 3 ? sAltEntryFlags[D_8006EA14] != 0 : 0;
}
