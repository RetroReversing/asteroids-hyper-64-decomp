#include "common.h"

extern s32 D_800034CC[];
void loadRomAsset(char *);

s32 func_80021680(void) {
    char name[0x20];

    __builtin_memcpy(name, D_800034CC, 10);
    loadRomAsset(name);
    return 0;
}
