#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { char c[16]; } GameName;
void *memSet(void *, s32, u32);
s32 osPfsFindFile(void *, u16, u32, void *, void *, s32 *);
extern GameName sSaveFileName;
extern GameName sSaveGameName;
extern u8 sPakReady;
extern u8 sPfsPaks[];
extern s32 sPakOutOfSpace, sPakFileLimitHit, D_80072950;

/* Checks that the controller pak has room for a save: 0x300 free bytes for a new file, 0x100 for an existing one, and fewer than 16 files. Sets the matching sPak* flag and returns 0 when there is not enough room. */
s32 checkPakSpaceForSave(s32 isNewFile) {
    u8 saveBuf[0x200];
    GameName fileName;
    u8 newFileExt[4];
    u8 saveFileExt[4];
    s32 freeBytes = 0;
    s32 maxFiles = 0;
    s32 usedFiles = 0;
    s32 result = 1;

    initPakDevices(0);
    osPfsFreeBlocks(sPfsPaks, &freeBytes);
    pfsGetFileCount(sPfsPaks, &maxFiles, &usedFiles);
    if (isNewFile != 0) {
        s32 fileNo = 0;
        fileName = sSaveFileName;
        memSet(newFileExt, 0, 4);
        if (sPakReady == 1) {
            if (osPfsFindFile(sPfsPaks, 0x345A, 0x4E414845, &fileName, newFileExt, &fileNo) == 5) {
                if (freeBytes < 0x300) {
                    result = 0;
                    sPakOutOfSpace = 1;
                    D_80072950 = 0;
                    sPakFileLimitHit = 0;
                } else if (usedFiles >= 16) {
                    sPakFileLimitHit = 1;
                    D_80072950 = 0;
                    sPakOutOfSpace = 0;
                }
            }
        }
    } else {
        s32 fileNo = 0;
        fileName = sSaveGameName;
        memSet(saveFileExt, 0, 4);
        if (sPakReady == 1) {
            if (osPfsFindFile(sPfsPaks, 0x345A, 0x4E414845, &fileName, saveFileExt, &fileNo) == 5) {
                if (freeBytes < 0x100) {
                    result = 0;
                    sPakOutOfSpace = 1;
                    D_80072950 = 0;
                    sPakFileLimitHit = 0;
                } else if (usedFiles >= 16) {
                    sPakFileLimitHit = 1;
                    D_80072950 = 0;
                    sPakOutOfSpace = 0;
                }
            }
        }
    }
    return result;
}
