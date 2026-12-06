#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { char c[16]; } GameName;
void *memSet(void *, s32, u32);
s32 osPfsFindFile(void *, u16, u32, void *, void *, s32 *);
extern GameName sSaveGameName;
extern u8 sPakReady;
extern u8 sPfsPaks[];
extern s32 sSaveFileFound;
extern s32 sSaveBadFlag, sSaveBadCount;

/* Looks up the game's save file on the controller pak. Returns 1 if the save file was found or the pak is not ready, 0 otherwise. */
s32 checkSaveFile(void) {
    u8 saveBuf[0x100];
    GameName name;
    u8 ext[4];
    s32 fileNo = 0;
    s32 err;

    name = sSaveGameName;
    memSet(ext, 0, 4);
    if (sPakReady == 1) {
        err = osPfsFindFile(sPfsPaks, 0x345A, 0x4E414845, &name, ext, &fileNo);
        if (err != 5) {
            if (err == 0) {
                sSaveFileFound = 1;
                return 1;
            }
        }
        if (err == 4) {
            sSaveBadFlag = 1;
            sSaveBadCount = 0;
        } else if (err == 3) {
            sSaveBadFlag = 1;
            sSaveBadCount = 0;
        }
        sSaveFileFound = 0;
        return 0;
    }
    return 1;
}
