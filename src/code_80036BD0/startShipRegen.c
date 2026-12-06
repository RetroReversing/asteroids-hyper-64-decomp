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

void debugPrintStub();
extern u8 D_80008950[];
extern s32 sRegenPhase0;
extern s32 sRegenPhase1;
extern s32 sRegenPhase2;
extern s32 sRegenPhase3;
extern M2C_UNK sRegenTint;

/* Starts a ship's regeneration: shrinks its size, copies its tint into sRegenTint,
 * clears the regen phase flags, then sets the flag for the ship's regen type. */
void startShipRegen(void *ship)
{
    u16 savedX;
    u16 savedY;
    u8 regenType;

    savedX = M2C_FIELD(ship, u16 *, 0);
    M2C_FIELD(ship, s16 *, 0x10) = 0xCCC;
    M2C_FIELD(ship, s16 *, 0xE) = 0xCCC;
    M2C_FIELD(ship, s16 *, 0xC) = 0xCCC;
    M2C_FIELD(ship, u16 *, 0) = 0x28U;
    savedY = M2C_FIELD(ship, u16 *, 2);
    if (M2C_FIELD(ship, u8 *, 0x6E) != 0) {
        M2C_FIELD(ship, u16 *, 0) = 0x168U;
    }
    M2C_FIELD(ship, u16 *, 2) = 0x50U;
    debugPrintStub(ship, D_80008950);
    M2C_FIELD(ship, u16 *, 0) = savedX;
    M2C_FIELD(ship, u16 *, 2) = savedY;
    M2C_FIELD(&sRegenTint, u8 *, 0) = (u8) M2C_FIELD(ship, u8 *, 0x71);
    M2C_FIELD(&sRegenTint, u8 *, 1) = (u8) M2C_FIELD(ship, u8 *, 0x72);
    M2C_FIELD(&sRegenTint, u8 *, 2) = (u8) M2C_FIELD(ship, u8 *, 0x73);
    sRegenPhase0 = 0;
    sRegenPhase1 = 0;
    sRegenPhase2 = 0;
    sRegenPhase3 = 0;
    regenType = M2C_FIELD(ship, u8 *, 0x6E);
    if (regenType == 0) {
        sRegenPhase0 = 1;
        return;
    }
    if (regenType == 1) {
        sRegenPhase1 = 1;
        return;
    }
    if (regenType == 2) {
        sRegenPhase2 = 1;
        return;
    }
    if (regenType == 3) {
        sRegenPhase3 = 1;
    }
}
