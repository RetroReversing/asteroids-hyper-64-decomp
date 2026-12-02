#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 D_800034D8[];
void loadRomAsset(char *);

/* Loads the LOGO.PAK asset from ROM; the name is copied out of the data table first. */ s32 func_800216C0(void) {
    char name[0x20];

    __builtin_memcpy(name, D_800034D8, 9);
    loadRomAsset(name);
    return 0;
}

