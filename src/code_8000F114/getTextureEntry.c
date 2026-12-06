#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u8 pad[24]; } RecFD00;
extern u32 sTextureEntryCount;
extern RecFD00 sTextureEntries[];

/* Returns the texture entry at index, or NULL when index is past the end of sTextureEntries. */ RecFD00 *getTextureEntry(u32 index) {
    return index < sTextureEntryCount ? &sTextureEntries[index] : 0;
}

