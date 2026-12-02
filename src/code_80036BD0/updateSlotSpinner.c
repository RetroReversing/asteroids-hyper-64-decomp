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

void releaseEntity(void *); /* matched callee */
extern M2C_UNK D_8007FA80;
extern s32 D_8007FC90;
extern s32 sFireCooldownActive;
extern s32 sAltEntryCooldownActive;
extern s32 sEntryCooldownActive;
extern s32 sAltEntryCooldown;
extern s32 sAltCooldownActive;
extern s32 sThirdEntryCooldown;
extern s32 sCooldownActive;

/* Spins the entity, sets its colour to 70, copies its slot coordinates, and releases it once the slot's cooldown flag clears. */ void updateSlotSpinner(void *entity) {
    s32 cooldownFlag;
    u16 *slotCoord;
    u8 slotIndex;
    u8 slotIndexAlt;

    M2C_FIELD(entity, s8 *, 0x73) = 0x46;
    M2C_FIELD(entity, s8 *, 0x72) = 0x46;
    M2C_FIELD(entity, s8 *, 0x71) = 0x46;
    M2C_FIELD(entity, s32 *, 0x34) = (s32) (M2C_FIELD(entity, s32 *, 0x34) + 1);
    M2C_FIELD(entity, s32 *, 0x3C) = (s32) (M2C_FIELD(entity, s32 *, 0x3C) + 0x4A2E);
    M2C_FIELD(entity, s32 *, 0x1C) = (s32) (M2C_FIELD(entity, s32 *, 0x1C) + 0x20);
    slotCoord = (&D_8007FA80)[M2C_FIELD(entity, u8 *, 0x6E)];
    if (slotCoord != NULL) {
        M2C_FIELD(entity, u16 *, 0) = (u16) *slotCoord;
        M2C_FIELD(entity, u16 *, 2) = (u16) M2C_FIELD((&D_8007FA80)[M2C_FIELD(entity, u8 *, 0x6E)], u16 *, 2);
    }
    if (M2C_FIELD(entity, s32 *, 0x80) == 0x416) {
        slotIndex = M2C_FIELD(entity, u8 *, 0x6E);
        if (slotIndex == 0) {
            cooldownFlag = D_8007FC90;
            goto block_19;
        }
        if (slotIndex == 1) {
            cooldownFlag = sAltEntryCooldownActive;
            goto block_19;
        }
        if (slotIndex == 2) {
            cooldownFlag = sAltEntryCooldown;
            goto block_19;
        }
        if (slotIndex == 3) {
            cooldownFlag = sThirdEntryCooldown;
            goto block_19;
        }
    } else {
        slotIndexAlt = M2C_FIELD(entity, u8 *, 0x6E);
        if (slotIndexAlt == 0) {
            cooldownFlag = sFireCooldownActive;
            goto block_19;
        }
        if (slotIndexAlt == 1) {
            cooldownFlag = sEntryCooldownActive;
            goto block_19;
        }
        if (slotIndexAlt == 2) {
            cooldownFlag = sAltCooldownActive;
            goto block_19;
        }
        if (slotIndexAlt == 3) {
            cooldownFlag = sCooldownActive;
block_19:
            if (cooldownFlag == 0) {
                releaseEntity(entity);
            }
        }
    }
}

