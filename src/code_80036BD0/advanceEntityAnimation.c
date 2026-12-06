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

void updateStepRemainder(void *); /* matched callee */
M2C_UNK setEntityFrameRange(void *, M2C_UNK);             /* extern */

/* Advances an entity's animation tick and step remainder; when a step completes it steps the position, resets to the start of the current frame range and recomputes the current frame index. */
void advanceEntityAnimation(void *entity) {
    s32 tick;

    tick = M2C_FIELD(entity, s32 *, 0x34) + 1;
    M2C_FIELD(entity, s32 *, 0x34) = tick;
    M2C_FIELD(entity, s32 *, 0x30) = (s32) (tick >> 1);
    updateStepRemainder(entity);
    if (M2C_FIELD(entity, u8 *, 0x6F) != 0) {
        M2C_FIELD(entity, s8 *, 0x78) = 1;
        M2C_FIELD(entity, u8 *, 0x6F) = 0U;
        M2C_FIELD(entity, s32 *, 0x34) = 0;
        M2C_FIELD(entity, s32 *, 0x1C) = (s32) (M2C_FIELD(entity, s32 *, 0x1C) + 0x800);
        setEntityFrameRange(entity, 0);
        M2C_FIELD(entity, s16 *, 0x6A) = (s16) (M2C_FIELD(entity, u16 *, 0x3A) + M2C_FIELD(entity, u8 *, 0x6C));
    }
}

