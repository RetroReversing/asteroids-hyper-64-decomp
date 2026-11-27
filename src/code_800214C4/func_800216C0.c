#include "common.h"

extern s32 D_800034D8[];
void loadRomAsset(char *);

s32 func_800216C0(void) {
    char name[0x20];

    __builtin_memcpy(name, D_800034D8, 9);
    loadRomAsset(name);
    return 0;
}
