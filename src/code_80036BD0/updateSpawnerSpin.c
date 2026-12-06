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
/* Advances the spawner's spin counter and sets its 32-step spin angle at +0x6A from the base angle at +0x3A. */ void updateSpawnerSpin(void *spawner) {
    s32 quarterTicks;
    s32 quarterTicksSigned;

    ((__repair_field_34 *)spawner)->value = (s32) (((__repair_field_34 *)spawner)->value + 1);
    quarterTicks = (s32) ((__repair_field_34 *)spawner)->value >> 2;
    M2C_FIELD(spawner, s32 *, 0x1C) = (s32) (M2C_FIELD(spawner, s32 *, 0x1C) + 1);
    quarterTicksSigned = ((s32) ((__repair_field_34 *)spawner)->value >> 2);
    if (((s32) ((__repair_field_34 *)spawner)->value >> 2) < 0) {
        quarterTicksSigned = ((s32) ((__repair_field_34 *)spawner)->value >> 2) + 0x1F;
    }
    M2C_FIELD(spawner, s16 *, 0x6A) = (s16) (M2C_FIELD(spawner, u16 *, 0x3A) + (((s32) ((__repair_field_34 *)spawner)->value >> 2) - ((quarterTicksSigned >> 5) << 5)));
}

