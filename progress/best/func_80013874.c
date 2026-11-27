/* adapted from similar verified C in loadSaveBlockFromPak in Asteroids Hyper 64 (matched), with its names changed by decompdecomp */
typedef struct { char c[16]; } GameName;
typedef struct { s32 w[17]; } Record;
typedef struct { s32 w[0x220 / 4]; } SaveBlock;
void *memSet(void *, s32, u32);
s32 func_8005FCD0(void *, u16, u32, void *, void *, s32, s32 *);
s32 func_80062520(void *, u16, u32, void *, void *, s32 *);
s32 func_80062080(void *, s32, u8, s32, s32, void *);
extern GameName D_800017C0;
extern u8 sPakReady;
extern u8 sPfsPaks[];
extern SaveBlock D_800F9F78;
extern s32 D_80072948, D_8007294C, D_80072950, D_80072958, D_8007295C;

/* Finds the save file in the controller pak, clears the record table, then reads the save block back into
 * D_800F9F78. Returns 0 on success, 1 if the pak is not ready or the read fails. */
s32 func_80013874(void) {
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
        err = func_80062520(sPfsPaks, 0x345A, 0x4E414845, &name, ext, &fileNo);
        if (err != 0) {
            if (err == 4) {
                D_80072958 = 1;
                D_8007295C = 0;
            } else if (err == 3) {
                D_80072958 = 1;
                D_8007295C = 0;
            }
            return 1;
        }
        i = 0;
        record = (Record *) &D_800F9F78;
    loop:
        if (i < 8) {
            memSet(record, 0, 0x44);
            record++;
            i++;
            goto loop;
        }
        err = func_80062080(sPfsPaks, fileNo, 0, 0, 0x300, saveBuf);
        if (err != 0) {
            if (err == 4) {
                D_80072958 = 1;
                D_8007295C = 0;
            } else if (err == 3) {
                D_80072958 = 1;
                D_8007295C = 0;
            }
            return 1;
        }
        D_800F9F78 = *(SaveBlock *) saveBuf;
        return 0;
    }
    return 1;
}
