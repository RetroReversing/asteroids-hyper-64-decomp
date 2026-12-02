#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { char c[16]; } GameName;

void *memSet(void *, s32, u32);
s32 func_8005FCD0(void *, u16, u32, void *, void *, s32, s32 *);
s32 readWritePakFile(void *, s32, u8, s32, s32, void *);
void *memcpy(void *, const void *, u32);
extern GameName sSaveGameName;
extern u8 sPakReady;
extern u8 sPfsPaks[];
extern u8 sSlotOrder[], sEntryIndex[], sAltEntryPendingIndex[], sThirdEntryPendingIndex[];
extern u8 D_800728A3, D_8006DF5F, D_8006DF5B, D_8006DF4B, D_8006DF4F, D_8006DF53, D_8006DF57, D_800728B1, D_800728B3;
extern u8 D_800729E9[], sHighScoresMain[];
extern s32 sPakFileLimitHit, sPakOutOfSpace, D_80072950, sSaveBadFlag, sSaveBadCount;

/* Writes the save block to the controller pak; returns 1 if the pak reports an error. */ /* Writes the save block to the controller pak; returns 1 if the pak reports an error. */ /* Writes the save block to the controller pak; returns 1 if the pak reports an error. */ s32 saveGameToPak(void) {
    u8 saveBuf[0x100];
    GameName fileName;
    u8 fileExt[4];
    s32 fileNo = 0;
    s32 err;

    fileName = sSaveGameName;
    memSet(fileExt, 0, 4);
    if (sPakReady == 1) {
        err = func_8005FCD0(sPfsPaks, 0x345A, 0x4E414845, &fileName, fileExt, 0x100, &fileNo);
        if (err != 0) {
            if (err == 8) {
                sPakFileLimitHit = 1;
                D_80072950 = 0;
            } else if (err == 7) {
                sPakOutOfSpace = 1;
                D_80072950 = 0;
            } else if (err == 4) {
                sSaveBadFlag = 1;
                sSaveBadCount = 0;
            } else if (err == 3) {
                sSaveBadFlag = 1;
                sSaveBadCount = 0;
            }
            return 1;
        }
        memSet(saveBuf, 0, 0x100);
        memcpy(saveBuf, sSlotOrder, 8);
        memcpy(saveBuf + 8, sEntryIndex, 8);
        memcpy(saveBuf + 16, sAltEntryPendingIndex, 8);
        memcpy(saveBuf + 24, sThirdEntryPendingIndex, 8);
        saveBuf[0x20] = D_800728A3;
        saveBuf[0x21] = D_8006DF5F;
        saveBuf[0x22] = D_8006DF5B;
        saveBuf[0x23] = D_8006DF4B;
        saveBuf[0x24] = D_8006DF4F;
        saveBuf[0x25] = D_8006DF53;
        saveBuf[0x26] = D_8006DF57;
        saveBuf[0x27] = D_800728B1;
        saveBuf[0x28] = D_800728B3;
        memcpy(saveBuf + 0x29, D_800729E9, 0x50);
        memcpy(saveBuf + 0x7A, sHighScoresMain, 0x50);
        err = readWritePakFile(sPfsPaks, fileNo, 1, 0, 0x100, saveBuf);
        if (err != 0) {
            if (err == 8) {
                sPakFileLimitHit = 1;
                D_80072950 = 0;
            } else if (err == 7) {
                sPakOutOfSpace = 1;
                D_80072950 = 0;
            } else if (err == 4) {
                sSaveBadFlag = 1;
                sSaveBadCount = 0;
            } else if (err == 3) {
                sSaveBadFlag = 1;
                sSaveBadCount = 0;
            }
            return 1;
        }
    }
    return 0;
}

