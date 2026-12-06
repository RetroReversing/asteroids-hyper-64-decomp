typedef struct { char c[16]; } GameName;
typedef struct { s32 w[17]; } Record;
typedef struct { s32 w[0x220 / 4]; } SaveBlock;
void *memSet(void *, s32, u32);
s32 osPfsFindFile(void *, u16, u32, void *, void *, s32 *);
s32 readWritePakFile(void *, s32, u8, s32, s32, void *);
extern GameName sSaveFileName;
extern u8 sPakReady;
extern u8 sPfsPaks[];
extern SaveBlock sMessageLog;
extern s32 sPakFileLimitHit, sPakOutOfSpace, D_80072950, D_80072954, sSaveBadFlag, sSaveBadCount, sSaveFileFound;

/* Looks up the game's save file on the controller pak; clears the message log and loads the save block if found. Returns nonzero when a save is available to load. */ s32 findAndLoadSaveFile(void) {
    u8 saveBuf[0x300];
    GameName fileName;
    u8 fileExt[4];
    s32 fileNo = 0;
    s32 pfsErr;
    u32 entryIndex;
    Record *logEntry;

    fileName = sSaveFileName;
    memSet(fileExt, 0, 4);
    if (sPakReady == 1) {
        pfsErr = osPfsFindFile(sPfsPaks, 0x345A, 0x4E414845, &fileName, fileExt, &fileNo);
        if (pfsErr != 5) { if (pfsErr == 0) {
            entryIndex = 0;
            logEntry = (Record *) &sMessageLog;
        loop:
            if (entryIndex < 8) {
                memSet(logEntry, 0, 0x44);
                logEntry++;
                entryIndex++;
                goto loop;
            }
            pfsErr = readWritePakFile(sPfsPaks, fileNo, 0, 0, 0x300, saveBuf);
            if (pfsErr != 0) {
                if (pfsErr == 4) {
                    sSaveBadFlag = 1;
                    sSaveBadCount = 0;
                } else if (pfsErr == 3) {
                    sSaveBadFlag = 1;
                    sSaveBadCount = 0;
                }
                return 1;
            }
            sMessageLog = *(SaveBlock *) saveBuf;
            sSaveFileFound = 1;
            return 1;
        } }
        if (pfsErr == 8) {
            sPakFileLimitHit = 1;
            D_80072950 = 0;
        } else if (pfsErr == 7) {
            sPakOutOfSpace = 1;
            D_80072950 = 0;
        } else if (pfsErr == 4) {
            D_80072954 = 1;
            sSaveBadCount = 0;
        } else if (pfsErr == 3) {
            sSaveBadFlag = 1;
            sSaveBadCount = 0;
        }
        sSaveFileFound = 0;
        return 0;
    }
    return 1;
}
