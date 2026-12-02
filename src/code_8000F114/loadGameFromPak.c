#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { char c[16]; } GameName;

void *memSet(void *, s32, u32);
s32 osPfsFindFile(void *, u16, u32, void *, void *, s32 *);
s32 readWritePakFile(void *, s32, u8, s32, s32, void *);
void *memcpy(void *, const void *, u32);
extern GameName sSaveGameName;
extern u8 sPakReady;
extern u8 sPfsPaks[];
extern u8 sSlotOrder[], sEntryIndex[], sAltEntryPendingIndex[], sThirdEntryPendingIndex[];
extern u8 D_800728A3, D_8006DF5F, D_8006DF5B, D_8006DF4B, D_8006DF4F, D_8006DF53, D_8006DF57, D_800728B1, D_800728B3;
extern u8 sHighScoreNamesMain[], sHighScoresMain[];
extern s32 sPakFileLimitHit, sPakOutOfSpace, D_80072950, sSaveBadFlag, sSaveBadCount;

void copyDefaultStateBlocks(void *, void *, void *, void *);
void func_80065164(s32, s32);
extern u8 D_800F9F58[], D_800F9F60[], D_800F9F68[], D_800F9F70[], D_800738F8[], sHighScoreNamesMain[];
extern s32 D_80072954, D_800728A0, D_8006DF5C, D_8006DF58, D_8006DF48, D_8006DF4C, D_8006DF50, D_8006DF54;
extern void *D_800FA19C;
extern s16 D_800728B0, D_800728B2, D_800728B4;

/* Reads the save block back from the controller pak into the game state.
 * Returns 1 if the pak is not in use or reports an error, 0 on success. */
s32 loadGameFromPak(void) {
    u8 saveBuf[0x100];
    GameName fileName;
    u8 fileExt[4];
    s32 fileNo = 0;
    s32 err;

    fileName = sSaveGameName;
    memSet(fileExt, 0, 4);
    if (sPakReady != 1) {
        return 1;
    }
    err = osPfsFindFile(sPfsPaks, 0x345A, 0x4E414845, &fileName, fileExt, &fileNo);
    if (err != 0) {
        if (err == 4) {
            sSaveBadFlag = 1;
            sSaveBadCount = 0;
        } else if (err == 3) {
            sSaveBadFlag = 1;
            sSaveBadCount = 0;
        }
    } else {
    err = readWritePakFile(sPfsPaks, fileNo, 0, 0, 0x100, saveBuf);
    if (err != 0) {
        if (err == 4) {
            D_80072954 = 1;
            sSaveBadCount = 0;
        } else if (err == 3) {
            sSaveBadFlag = 1;
            sSaveBadCount = 0;
        }
    } else {
    memcpy(sSlotOrder, saveBuf, 8);
    memcpy(sEntryIndex, saveBuf + 8, 8);
    memcpy(sAltEntryPendingIndex, saveBuf + 16, 8);
    memcpy(sThirdEntryPendingIndex, saveBuf + 24, 8);
    copyDefaultStateBlocks(D_800F9F58, D_800F9F60, D_800F9F68, D_800F9F70);
    D_800728A0 = saveBuf[0x20];
    D_8006DF5C = saveBuf[0x21];
    D_8006DF58 = saveBuf[0x22];
    if (saveBuf[0x20] != 0) {
        D_800FA19C = D_800738F8;
    }
    D_8006DF48 = saveBuf[0x23];
    D_8006DF4C = saveBuf[0x24];
    D_8006DF50 = saveBuf[0x25];
    D_8006DF54 = saveBuf[0x26];
    D_800728B0 = saveBuf[0x27];
    D_800728B2 = saveBuf[0x28];
    func_80065164(2, D_800728B0 * D_800728B4);
    func_80065164(1, D_800728B2 * D_800728B4);
    memcpy(sHighScoreNamesMain, saveBuf + 0x29, 0x50);
    memcpy(sHighScoresMain, saveBuf + 0x7A, 0x50);
    return 0;
    }
    }
    return 1;
}
