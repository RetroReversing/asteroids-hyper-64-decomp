#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s16 lookupSoundPageOverride();

/* Clears an entity, takes its sound page override, and sets its size from the flag at +0x86 before switching it to state 1. */ void initSoundOverrideEntity(void *entity) {
    s16 pageValue;
    s16 var_v0;

    M2C_FIELD(entity, s32 *, 0x44) = 0;
    M2C_FIELD(entity, s32 *, 0x40) = 0;
    M2C_FIELD(entity, s32 *, 0x3C) = 0;
    M2C_FIELD(entity, s32 *, 0x38) = 0;
    M2C_FIELD(entity, s32 *, 0x34) = 0;
    pageValue = lookupSoundPageOverride();
    M2C_FIELD(entity, s16 *, 0x6A) = pageValue;
    M2C_FIELD(entity, s32 *, 0x38) = (s32) (pageValue & 0xFFFF);
    M2C_FIELD(entity, s8 *, 0x7A) = 2;
    M2C_FIELD(entity, s8 *, 0x74) = 2;
    M2C_FIELD(entity, s8 *, 0x78) = 1;
    M2C_FIELD(entity, s8 *, 0x7F) = 1;
    if (M2C_FIELD(entity, u8 *, 0x86) == 0) {
        s16 var_v0_a1;
        do { do { do { var_v0_a1 = 0xCCC; } while (0); } while (0); } while (0);
      M2C_FIELD(entity, s16 *, 0x10) = var_v0_a1;
      M2C_FIELD(entity, s16 *, 0xE) = var_v0_a1;
      do { M2C_FIELD(entity, s16 *, 0xC) = var_v0_a1; } while (0);
      M2C_FIELD(entity, u8 *, 0x73) = 0xFF;
      M2C_FIELD(entity, u8 *, 0x72) = 0xFF;
      M2C_FIELD(entity, u8 *, 0x71) = 0xFF;
    } else {
        do { var_v0 = 0x333; } while (0);
      M2C_FIELD(entity, s16 *, 0x10) = var_v0;
      M2C_FIELD(entity, s16 *, 0xE) = var_v0;
      do { M2C_FIELD(entity, s16 *, 0xC) = var_v0; } while (0);
      M2C_FIELD(entity, u8 *, 0x73) = 0xFF;
      M2C_FIELD(entity, u8 *, 0x72) = 0xFF;
      M2C_FIELD(entity, u8 *, 0x71) = 0xFF;
    }
}

