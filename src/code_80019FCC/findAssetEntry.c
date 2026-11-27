#include "common.h"

typedef struct { char name[0x28]; } AssetEntry;
typedef struct { u32 magic; u32 count; AssetEntry entries[1]; } AssetDir;
s32 func_80058D20(u8 *, u8 *);
void *findAssetEntry(AssetDir *dir, u8 *name) {
    u32 n;
    u16 t; u32 lo;
    AssetEntry *e;
    n = dir->count;
    e = dir->entries;
    lo = ((((n & 0xFF) << 8) + ((n & 0xFF00) >> 8)) << 16); t = n >> 16; n = lo + (((t & 0xFF) << 8) + (t >> 8));
    while (n--) {
        if (func_80058D20(name, (u8 *)e) == 0) {
            return e;
        }
        e++;
    }
    return NULL;
}
