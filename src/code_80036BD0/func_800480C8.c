#include "common.h"

s32 func_8001A040();
s32 func_8001A420();
extern s32 D_8006DF60;
extern s32 sSoundVolumes;
extern s32 D_80078578[];
extern s32 sTypeSizeTable[];

void func_800480C8(void *name) {
    s32 handle;

    if (D_8006DF60 != 0) {
        D_80078578[sSoundVolumes] = 0;
        sTypeSizeTable[sSoundVolumes] = 0;
        sSoundVolumes++;
        return;
    }
    handle = func_8001A040(name, sSoundVolumes);
    D_80078578[sSoundVolumes] = handle;
    if (handle != 0) {
        sTypeSizeTable[sSoundVolumes] = func_8001A420(sSoundVolumes, handle);
    } else {
        sTypeSizeTable[sSoundVolumes] = 0;
    }
    sSoundVolumes++;
}
