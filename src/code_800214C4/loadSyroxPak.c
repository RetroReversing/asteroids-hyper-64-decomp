#include "common.h"

extern s32 D_800034CC[];
void loadRomAsset(char *);

/* Loads the SYROX.PAK asset from ROM; the name is copied out of the data table first. */ s32 loadSyroxPak(void) {
    char name[0x20];

    __builtin_memcpy(name, D_800034CC, 10);
    loadRomAsset(name);
    return 0;
}
