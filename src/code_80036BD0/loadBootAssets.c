#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { char *p[139]; } Names47134;
s32 strCompare(char *, char *);
void loadNamedAsset(char *, s32 *, s32);
extern Names47134 sBootAssetNames;
extern char sBootAssetEnd[];
extern s32 sSlotLocked;
extern u8 D_80075FCB, D_80078F04;

/* Loads each boot asset name until the END entry, then sets D_80078F04 from D_80075FCB. */ void loadBootAssets(void) {
    u16 assetIndex = 0;
    Names47134 bootNames = sBootAssetNames;
    s32 loaded;

    if (sSlotLocked == 0) {
        while (strCompare(bootNames.p[assetIndex], sBootAssetEnd) != 0) {
            if (assetIndex < 0x95) {
                loaded = 0;
                loadNamedAsset(bootNames.p[assetIndex], &loaded, 0);
            }
            assetIndex++;
        }
    }
    D_80078F04 = D_80075FCB;
}

