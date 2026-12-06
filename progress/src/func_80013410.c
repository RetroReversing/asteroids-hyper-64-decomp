typedef struct { s32 used; u8 kind; u8 b5; u8 pad6[10]; s32 data[7]; s32 rest[6]; } LogRec;
s32 checkPakSpaceForSave(s32);
s32 initPakDevices(s32);
extern LogRec *D_8006E0F0;
extern s32 D_8006E0F4;
extern s32 D_800728C8;
extern s8 D_800728D0;
extern s32 D_800728D4;
extern s32 D_800728DC;
extern s32 D_800728E0;
extern s32 D_80072954;
extern s32 D_80072974;
extern LogRec sMessageLog[];
extern s32 sMessageLogIndex;
extern s32 sSaveBadCount;
extern s32 sSaveBadFlag;

s32 func_80013410(LogRec *src, s32 idx) {
    s32 err;

    if (D_800728D4 == 0) {
        err = initPakDevices(1);
        if (err == 0) {
            D_80072974 = 1;
            sSaveBadCount = 0;
            return 0;
        }
        if (err == 1) {
            D_80072954 = 1;
            sSaveBadCount = 0;
            sSaveBadFlag = 0;
            return 0;
        }
        if (err == 2) {
            sSaveBadFlag = 1;
            sSaveBadCount = 0;
            return 0;
        }
        if (err == 3 && checkPakSpaceForSave(1) == 0) {
            return 0;
        }
        if (sMessageLog[idx].used != 0) {
            D_800728DC = 1;
            D_800728E0 = 0;
            D_8006E0F0 = src;
            D_8006E0F4 = idx;
        } else {
            D_800728C8 = 1;
            sMessageLogIndex = idx;
            D_800728D0 = 0;
            sMessageLog[idx].kind = 0x41;
            sMessageLog[sMessageLogIndex].b5 = 0;
            sMessageLog[sMessageLogIndex].data[0] = src->data[0];
            sMessageLog[sMessageLogIndex].data[1] = src->data[1];
            sMessageLog[sMessageLogIndex].data[2] = src->data[2];
            sMessageLog[sMessageLogIndex].data[3] = src->data[3];
            sMessageLog[sMessageLogIndex].data[4] = src->data[4];
            sMessageLog[sMessageLogIndex].data[5] = src->data[5];
            sMessageLog[sMessageLogIndex].data[6] = src->data[6];
        }
    }
    return 0;
}
