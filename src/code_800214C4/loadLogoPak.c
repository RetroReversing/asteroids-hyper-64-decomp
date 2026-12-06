#include "common.h"

extern s32 D_800034D8[];
void loadRomAsset(char *);

/* Loads the LOGO.PAK asset from ROM; the name is copied out of the data table first. */ s32 loadLogoPak(void) {
    char name[0x20];

    __builtin_memcpy(name, D_800034D8, 9);
    loadRomAsset(name);
    return 0;
}
