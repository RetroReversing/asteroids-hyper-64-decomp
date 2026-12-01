#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { char name[0x28]; } AssetEntry;
typedef struct { u32 magic; u32 count; AssetEntry entries[1]; } AssetDir;
s32 strCompare(u8 *, u8 *);
/* Returns the entry in an asset directory whose name matches, or NULL. The entry count is stored with its bytes swapped, so it is decoded before the scan. */ void *findAssetEntry(AssetDir *dir, u8 *name) {
    u32 remaining;
    u16 countHigh; u32 countLow;
    AssetEntry *entry;
    remaining = dir->count;
    entry = dir->entries;
    countLow = ((((remaining & 0xFF) << 8) + ((remaining & 0xFF00) >> 8)) << 16); countHigh = remaining >> 16; remaining = countLow + (((countHigh & 0xFF) << 8) + (countHigh >> 8));
    while (remaining--) {
        if (strCompare(name, (u8 *)entry) == 0) {
            return entry;
        }
        entry++;
    }
    return NULL;
}

