#include "common.h"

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
extern s32 D_80072800;
extern s32 sSoundPage;
extern u8 D_8007FA30;

typedef struct { unsigned char pad_0[12]; short field_C; short field_E; short field_10; unsigned char pad_12[38]; int field_38; unsigned char pad_3C[46]; short field_6A; unsigned char pad_6C[8]; signed char field_74; unsigned char pad_75[3]; signed char field_78; unsigned char pad_79[1]; signed char field_7A; unsigned char pad_7B[4]; signed char field_7F; } __repair_record_arg0;
void func_8004B654(void *arg0) {
    s16 temp_v0;
    s16 temp_v0_2;

    temp_v0 = lookupSoundPageOverride();
    ((__repair_record_arg0*)arg0)->field_6A = temp_v0;
    ((__repair_record_arg0*)arg0)->field_38 = (s32) (temp_v0 & 0xFFFF);
    ((__repair_record_arg0*)arg0)->field_7A = 2;
    ((__repair_record_arg0*)arg0)->field_74 = 2;
    ((__repair_record_arg0*)arg0)->field_78 = 1;
    ((__repair_record_arg0*)arg0)->field_7F = 1;
    temp_v0_2 = (nextRandom() >> 4) + 0x2000;
    ((__repair_record_arg0*)arg0)->field_10 = temp_v0_2;
    ((__repair_record_arg0*)arg0)->field_E = temp_v0_2;
    ((__repair_record_arg0*)arg0)->field_C = temp_v0_2;
    if ((D_80072800 != 0) || (sSoundPage == 5)) {
        releaseEntity(arg0);
    }
    if ((u8) D_8007FA30 >= 3U) {
        releaseEntity(arg0);
        return;
    }
    D_8007FA30 += 1;
}
