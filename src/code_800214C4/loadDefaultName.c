#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sDefaultNameData[];
void loadRomAsset(char *);

/* Copies the 10-byte default name into a local buffer and passes it to loadRomAsset. */
s32 loadDefaultName(void) {
    char name[0x20];

    __builtin_memcpy(name, sDefaultNameData, 10);
    loadRomAsset(name);
    return 0;
}
