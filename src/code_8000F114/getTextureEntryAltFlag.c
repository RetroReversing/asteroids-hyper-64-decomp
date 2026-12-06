#include "common.h"

extern u32 sTextureEntryCount;
extern char sTextureEntries[];
/* Returns byte 0xD of the texture entry at index, or 0 when index is past sTextureEntryCount. */ u8 getTextureEntryAltFlag(u32 index) {
    char *entries;
    if (index >= sTextureEntryCount) {
        return 0U;
    }
    entries = sTextureEntries;
    return *(u8 *)((index * 0x18) + entries + 0xD);
}
