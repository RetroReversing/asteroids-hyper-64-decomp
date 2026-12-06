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

M2C_UNK debugPrintStub(void *, M2C_UNK *);           /* extern */
extern M2C_UNK sAutoShieldText;

/* Resets an auto-shield HUD label's position and flags, prints its "AUTO SHIELD" text, then restores the saved position and flags. */ void initAutoShieldLabel(void *label) {
    u16 savedScale;
    u16 savedY;
    u16 savedX;
    u8 savedFlags;

    savedScale = M2C_FIELD(label, u16 *, 0xC);
    savedX = M2C_FIELD(label, u16 *, 0);
    M2C_FIELD(label, u16 *, 0x10) = 0xC00U;
    M2C_FIELD(label, u16 *, 0xE) = 0xC00U;
    M2C_FIELD(label, u16 *, 0xC) = 0xC00U;
    M2C_FIELD(label, u8 *, 0x72) = 0x80U;
    savedY = M2C_FIELD(label, u16 *, 2);
    M2C_FIELD(label, u8 *, 0x73) = 0U;
    M2C_FIELD(label, u8 *, 0x71) = 0U;
    M2C_FIELD(label, s8 *, 0x7B) = 0;
    if (M2C_FIELD(label, u8 *, 0x6E) == 0) {
        M2C_FIELD(label, u16 *, 0) = 0xB8;
    } else {
        M2C_FIELD(label, u16 *, 0) = 0x164;
    }
    M2C_FIELD(label, u16 *, 2) = 0x1EU;
    debugPrintStub(label, &sAutoShieldText);
    savedFlags = M2C_FIELD(label, u8 *, 0x72);
    M2C_FIELD(label, u16 *, 0x10) = savedScale;
    M2C_FIELD(label, u16 *, 0xE) = savedScale;
    M2C_FIELD(label, u16 *, 0xC) = savedScale;
    M2C_FIELD(label, u16 *, 0) = savedX;
    M2C_FIELD(label, u16 *, 2) = savedY;
    M2C_FIELD(label, u8 *, 0x73) = savedFlags;
    M2C_FIELD(label, u8 *, 0x71) = savedFlags;
}

