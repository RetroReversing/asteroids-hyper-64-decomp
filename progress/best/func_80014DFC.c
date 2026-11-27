/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK initPakDevices(M2C_UNK);                     /* extern */
M2C_UNK memSet(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK pfsGetFileCount(M2C_UNK *, s32 *, s32 *);     /* extern */
s32 osPfsFindFile(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, s32 *); /* extern */
M2C_UNK osPfsFreeBlocks(M2C_UNK *, s32 *);          /* extern */
extern M2C_UNK D_800017C0;
extern M2C_UNK sSaveGameName;
extern s32 D_80072948;
extern s32 D_8007294C;
extern s32 D_80072950;
extern M2C_UNK sPfsPaks;
extern u8 sPakReady;

s32 func_80014DFC(s32 arg0) {
    M2C_UNK sp218;
    M2C_UNK sp21C;
    M2C_UNK sp220;
    M2C_UNK sp224;
    M2C_UNK sp228;
    M2C_UNK sp230;
    s32 sp238;
    s32 sp23C;
    s32 sp240;
    s32 sp244;
    s32 sp248;
    s32 var_s1;
    s32 var_v0;

    var_s1 = 1;
    sp238 = 0;
    sp23C = 0;
    sp240 = 0;
    initPakDevices(0);
    osPfsFreeBlocks(&sPfsPaks, &sp238);
    pfsGetFileCount(&sPfsPaks, &sp23C, &sp240);
    if (arg0 != 0) {
        sp244 = 0;
        sp218 = M2C_UNALIGNED32(M2C_FIELD(&D_800017C0, M2C_UNK *, 0));
        sp21C = M2C_UNALIGNED32(M2C_FIELD(&D_800017C0, M2C_UNK *, 4));
        sp220 = M2C_UNALIGNED32(M2C_FIELD(&D_800017C0, M2C_UNK *, 8));
        sp224 = M2C_UNALIGNED32(M2C_FIELD(&D_800017C0, M2C_UNK *, 0xC));
        memSet(&sp228, 0, 4);
        if (sPakReady == 1) {
            var_v0 = 1;
            if (osPfsFindFile(&sPfsPaks, 0x345A, 0x4E414845, &sp218, &sp228, &sp244) == 5) {
                if (sp238 >= 0x300) {
                    goto block_9;
                }
                goto block_8;
            }
        } else {
            goto block_11;
        }
    } else {
        sp248 = 0;
        sp218 = M2C_UNALIGNED32(M2C_FIELD(&sSaveGameName, M2C_UNK *, 0));
        sp21C = M2C_UNALIGNED32(M2C_FIELD(&sSaveGameName, M2C_UNK *, 4));
        sp220 = M2C_UNALIGNED32(M2C_FIELD(&sSaveGameName, M2C_UNK *, 8));
        sp224 = M2C_UNALIGNED32(M2C_FIELD(&sSaveGameName, M2C_UNK *, 0xC));
        memSet(&sp230, 0, 4);
        if (sPakReady == 1) {
            var_v0 = 1;
            if (osPfsFindFile(&sPfsPaks, 0x345A, 0x4E414845, &sp218, &sp230, &sp248) == 5) {
                if (sp238 < 0x100) {
block_8:
                    var_s1 = 0;
                    D_8007294C = (s32) sPakReady;
                    D_80072950 = 0;
                    D_80072948 = 0;
                    goto block_11;
                }
block_9:
                var_v0 = 1;
                if (sp240 >= 0x10) {
                    D_80072948 = 1;
                    D_80072950 = 0;
                    D_8007294C = 0;
                    goto block_11;
                }
            }
        } else {
block_11:
            var_v0 = var_s1;
        }
    }
    return var_v0;
}
