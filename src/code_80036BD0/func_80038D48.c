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

typedef struct { unsigned char pad[52]; int value; } __repair_field_34;
void func_80038D48(void *arg0) {
    s32 temp_a1;
    s32 var_v0;

    ((__repair_field_34 *)arg0)->value = (s32) (((__repair_field_34 *)arg0)->value + 1);
    temp_a1 = (s32) ((__repair_field_34 *)arg0)->value >> 2;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
    var_v0 = ((s32) ((__repair_field_34 *)arg0)->value >> 2);
    if (((s32) ((__repair_field_34 *)arg0)->value >> 2) < 0) {
        var_v0 = ((s32) ((__repair_field_34 *)arg0)->value >> 2) + 0x1F;
    }
    M2C_FIELD(arg0, s16 *, 0x6A) = (s16) (M2C_FIELD(arg0, u16 *, 0x3A) + (((s32) ((__repair_field_34 *)arg0)->value >> 2) - ((var_v0 >> 5) << 5)));
}

