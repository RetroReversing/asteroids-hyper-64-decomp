#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { char c[16]; } GameName;
typedef struct { s32 w[17]; } Record;
typedef struct { s32 w[0x220 / 4]; } SaveBlock;
void *memSet(void *, s32, u32);
s32 func_8005FCD0(void *, u16, u32, void *, void *, s32, s32 *);
s32 osPfsFindFile(void *, u16, u32, void *, void *, s32 *);
s32 readWritePakFile(void *, s32, u8, s32, s32, void *);
extern GameName sSaveFileName;
extern u8 sPakReady;
extern u8 sPfsPaks[];
extern SaveBlock sMessageLog;
extern s32 sPakFileLimitHit, sPakOutOfSpace, D_80072950, sSaveBadFlag, sSaveBadCount;

/* Finds or creates the save file in the controller pak, clears the record table, then writes the save block
 * from sMessageLog into it. Returns 0 on success, 1 on failure (error flags are set for the pak errors). */
s32 saveSaveBlockToPak(void) {
    u8 saveBuf[0x300];
    GameName name;
    u8 ext[4];
    s32 fileNo = 0;
    s32 err;
    u32 i;
    Record *record;

    name = sSaveFileName;
    memSet(ext, 0, 4);
    if (sPakReady == 1) {
        err = func_8005FCD0(sPfsPaks, 0x345A, 0x4E414845, &name, ext, 0x300, &fileNo);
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
        i = 0;
        record = (Record *) &sMessageLog;
    loop:
        if (i < 8) {
            memSet(record, 0, 0x44);
            record++;
            i++;
            goto loop;
        }
        memSet(saveBuf, 0, 0x300);
        *(SaveBlock *) saveBuf = sMessageLog;
        err = readWritePakFile(sPfsPaks, fileNo, 1, 0, 0x300, saveBuf);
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
