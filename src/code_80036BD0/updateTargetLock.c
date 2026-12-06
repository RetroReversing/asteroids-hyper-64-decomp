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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 playSoundEffect(s16); /* matched callee */
void steerTowardTarget(void *); /* matched callee */
void applyVelocity(void *); /* matched callee */
void *findNearestEntity(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
u32 func_80048314(s32, s32);                        /* extern */

/* Steers toward the current target, clears the flag at 0x76 with a sound, and locks onto the target when within 200 units; re-acquires the nearest target if the current one is no longer valid. */ void updateTargetLock(void *entity) {
    void *target;

    steerTowardTarget(entity);
    applyVelocity(entity);
    target = M2C_FIELD(entity, M2C_UNK **, 0x54);
    if (M2C_FIELD(entity, u8 *, 0x76) != 0) {
        playSoundEffect(0x21);
        M2C_FIELD(entity, u8 *, 0x76) = 0U;
    }
    if (target != NULL) {
        if (M2C_FIELD(target, s32 *, 0x80) != 0x12C) {
            M2C_FIELD(entity, M2C_UNK **, 0x54) = findNearestEntity(entity, 0x12C, 0x12C, 0x4000);
            return;
        }
        if (func_80048314(M2C_FIELD(target, s16 *, 0) - M2C_FIELD(entity, s16 *, 0), M2C_FIELD(target, s16 *, 2) - M2C_FIELD(entity, s16 *, 2)) < 0xC8U) {
            playSoundEffect(0x20);
            M2C_FIELD(target, M2C_UNK **, 0x4C) = entity;
            M2C_FIELD(entity, M2C_UNK **, 0x48) = target;
            M2C_FIELD(entity, s8 *, 0x78) = 6;
        }
    }
}

