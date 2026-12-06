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

/* Writes a message log entry into a slot, or queues it as pending when the slot is already in use. Handles pak init failures by setting the matching save error flags. */ s32 writeMessageLogEntry(LogRec *entry, s32 slot) {
    s32 pakStatus;

    if (D_800728D4 == 0) {
        pakStatus = initPakDevices(1);
        if (pakStatus == 0) {
            D_80072974 = 1;
            sSaveBadCount = 0;
            return 0;
        }
        if (pakStatus == 1) {
            D_80072954 = 1;
            sSaveBadCount = 0;
            sSaveBadFlag = 0;
            return 0;
        }
        if (pakStatus == 2) {
            sSaveBadFlag = 1;
            sSaveBadCount = 0;
            return 0;
        }
        if (pakStatus == 3 && checkPakSpaceForSave(1) == 0) {
            return 0;
        }
        if (sMessageLog[slot].used != 0) {
            D_800728DC = 1;
            D_800728E0 = 0;
            D_8006E0F0 = entry;
            D_8006E0F4 = slot;
        } else {
            D_800728C8 = 1;
            sMessageLogIndex = slot;
            D_800728D0 = 0;
            sMessageLog[slot].kind = 0x41;
            sMessageLog[sMessageLogIndex].b5 = 0;
            sMessageLog[sMessageLogIndex].data[0] = entry->data[0];
            sMessageLog[sMessageLogIndex].data[1] = entry->data[1];
            sMessageLog[sMessageLogIndex].data[2] = entry->data[2];
            sMessageLog[sMessageLogIndex].data[3] = entry->data[3];
            sMessageLog[sMessageLogIndex].data[4] = entry->data[4];
            sMessageLog[sMessageLogIndex].data[5] = entry->data[5];
            sMessageLog[sMessageLogIndex].data[6] = entry->data[6];
        }
    }
    return 0;
}
