#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern char sAssetNameFormat[];
s32 sprintf();
s32 loadNamedAsset();

/* Loads assetCount assets named namePrefix0.n64, namePrefix1.n64, and so on. */ void loadNumberedAssets(s32 namePrefix, u8 assetCount) {
    char fileName[0x38];
    s32 assetSize;
    s32 index;

    index = 0;
    while (1) {
        if ((u16) index >= assetCount) break;
        sprintf(fileName, sAssetNameFormat, namePrefix, (u16) index);
        assetSize = 0;
        loadNamedAsset(fileName, &assetSize, 0);
        index++;
    }
}

