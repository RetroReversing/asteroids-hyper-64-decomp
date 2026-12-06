typedef struct { char c[16]; } GameName;
typedef struct { s32 w[17]; } Record;
typedef struct { s32 w[0x220 / 4]; } SaveBlock;
void *memSet(void *, s32, u32);
s32 osPfsFindFile(void *, u16, u32, void *, void *, s32 *);
s32 readWritePakFile(void *, s32, u8, s32, s32, void *);
extern GameName D_800017C0;
extern u8 sPakReady;
extern u8 sPfsPaks[];
extern SaveBlock sMessageLog;
extern s32 sPakFileLimitHit, sPakOutOfSpace, D_80072950, D_80072954, sSaveBadFlag, sSaveBadCount, sSaveFileFound;

s32 func_80013880(void) {
    u8 saveBuf[0x300];
    GameName name;
    u8 ext[4];
    s32 fileNo = 0;
    s32 err;
    u32 i;
    Record *record;

    name = D_800017C0;
    memSet(ext, 0, 4);
    if (sPakReady == 1) {
        err = osPfsFindFile(sPfsPaks, 0x345A, 0x4E414845, &name, ext, &fileNo);
        if (err != 5) { if (err == 0) {
            i = 0;
            record = (Record *) &sMessageLog;
        loop:
            if (i < 8) {
                memSet(record, 0, 0x44);
                record++;
                i++;
                goto loop;
            }
            err = readWritePakFile(sPfsPaks, fileNo, 0, 0, 0x300, saveBuf);
            if (err != 0) {
                if (err == 4) {
                    sSaveBadFlag = 1;
                    sSaveBadCount = 0;
                } else if (err == 3) {
                    sSaveBadFlag = 1;
                    sSaveBadCount = 0;
                }
                return 1;
            }
            sMessageLog = *(SaveBlock *) saveBuf;
            sSaveFileFound = 1;
            return 1;
        } }
        if (err == 8) {
            sPakFileLimitHit = 1;
            D_80072950 = 0;
        } else if (err == 7) {
            sPakOutOfSpace = 1;
            D_80072950 = 0;
        } else if (err == 4) {
            D_80072954 = 1;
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
