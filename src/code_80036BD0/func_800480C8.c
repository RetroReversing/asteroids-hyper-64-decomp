#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 loadModelAssetByName();
s32 getModelRadius();
extern s32 sSlotLocked;
extern s32 sSoundVolumes;
extern s32 sModelHandles[];
extern s32 sTypeSizeTable[];

/* Loads the named model into the next slot and records its handle and radius; if the load is disabled, the slot is left empty. */ void func_800480C8(void *modelName) {
    s32 modelHandle;

    if (sSlotLocked != 0) {
        sModelHandles[sSoundVolumes] = 0;
        sTypeSizeTable[sSoundVolumes] = 0;
        sSoundVolumes++;
        return;
    }
    modelHandle = loadModelAssetByName(modelName, sSoundVolumes);
    sModelHandles[sSoundVolumes] = modelHandle;
    if (modelHandle != 0) {
        sTypeSizeTable[sSoundVolumes] = getModelRadius(sSoundVolumes, modelHandle);
    } else {
        sTypeSizeTable[sSoundVolumes] = 0;
    }
    sSoundVolumes++;
}

