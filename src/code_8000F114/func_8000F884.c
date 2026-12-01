#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern u32 sTextureEntryCount;
extern char sTextureEntries[];
u8 func_8000F884(u32 arg0) {
    char *base;
    if (arg0 >= sTextureEntryCount) {
        return 0U;
    }
    base = sTextureEntries;
    return *(u8 *)((arg0 * 0x18) + base + 0xD);
}

