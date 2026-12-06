#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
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

s16 lookupSoundPageOverride();                                /* extern */
M2C_UNK releaseEntity(void *);                      /* extern */
s32 nextRandom();                                /* extern */
extern s32 sEntryHold;
extern s32 sSoundPage;
extern u8 D_8007FA30;

typedef struct { unsigned char pad_0[12]; short field_C; short field_E; short field_10; unsigned char pad_12[38]; int field_38; unsigned char pad_3C[46]; short field_6A; unsigned char pad_6C[8]; signed char field_74; unsigned char pad_75[3]; signed char field_78; unsigned char pad_79[1]; signed char field_7A; unsigned char pad_7B[4]; signed char field_7F; } __repair_record_arg0;
/* Sets up a sound entity from the current sound page with a random start value, and releases it when playback is disabled or the active-sound limit is reached. */ void initSoundEntity(void *entity) {
    s16 pageOverride;
    s16 startValue;

    pageOverride = lookupSoundPageOverride();
    ((__repair_record_arg0*)entity)->field_6A = pageOverride;
    ((__repair_record_arg0*)entity)->field_38 = (s32) (pageOverride & 0xFFFF);
    ((__repair_record_arg0*)entity)->field_7A = 2;
    ((__repair_record_arg0*)entity)->field_74 = 2;
    ((__repair_record_arg0*)entity)->field_78 = 1;
    ((__repair_record_arg0*)entity)->field_7F = 1;
    startValue = (nextRandom() >> 4) + 0x2000;
    ((__repair_record_arg0*)entity)->field_10 = startValue;
    ((__repair_record_arg0*)entity)->field_E = startValue;
    ((__repair_record_arg0*)entity)->field_C = startValue;
    if ((sEntryHold != 0) || (sSoundPage == 5)) {
        releaseEntity(entity);
    }
    if ((u8) D_8007FA30 >= 3U) {
        releaseEntity(entity);
        return;
    }
    D_8007FA30 += 1;
}

