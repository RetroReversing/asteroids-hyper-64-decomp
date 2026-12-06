#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK MusSetMasterVolume(M2C_UNK, s32);           /* extern */
M2C_UNK loadBootDataBlock();                            /* extern */
M2C_UNK initControllers(M2C_UNK);                     /* extern */
M2C_UNK initRumbleState();                            /* extern */
M2C_UNK initAudioSystem();                            /* extern */
s32 getSchedulerTaskQueue(M2C_UNK *);                       /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osCreateScheduler(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK osScAddClient(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern s32 osTvType;
extern s32 D_8006DE50;
extern s32 D_8006DE54;
extern s16 D_800728B0;
extern s16 D_800728B2;
extern s16 D_800728B4;
extern M2C_UNK D_8008F610;
extern M2C_UNK D_8008F628;
extern M2C_UNK D_8008F630;
extern M2C_UNK D_8008F648;
extern M2C_UNK sAudioSched;
extern M2C_UNK D_80091908;
extern M2C_UNK D_80091B90;
extern s32 D_80091B9C;

/* Creates the audio message queues and scheduler (the scheduler period depends on the TV type), loads boot data, and sets the left and right master volumes. */ void initAudioScheduler(void) {
    osCreateMesgQueue(&D_8008F610, &D_8008F628, 1);
    osCreateMesgQueue(&D_8008F630, &D_8008F648, 8);
    if (osTvType == 0) {
        D_8006DE54 = 1;
    } else if (osTvType != 1) {
        D_8006DE50 = 1;
    }
    if (D_8006DE50 == 0) {
        osCreateScheduler(&sAudioSched, &D_80091908, 0x7F, 2, 2);
    } else {
        osCreateScheduler(&sAudioSched, &D_80091908, 0x7F, 0x1E, 2);
    }
    osScAddClient(&sAudioSched, &D_80091B90, &D_8008F630);
    D_80091B9C = getSchedulerTaskQueue(&sAudioSched);
    loadBootDataBlock();
    initControllers(4);
    initAudioSystem();
    MusSetMasterVolume(2, D_800728B0 * D_800728B4);
    MusSetMasterVolume(1, D_800728B2 * D_800728B4);
    initRumbleState();
}

