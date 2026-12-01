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

void * allocEntity(void); /* matched callee */
s32 nextRandom(void); /* matched callee */
/* Spawns an effect entity that copies the source entity's pose; the source type picks the effect kind. */ void spawnEffectFromEntity(void *src) {
    s16 scale;
    u16 counter;
    u8 srcFlags;
    s32 srcType;
    void *effect;

    effect = allocEntity();
    if (effect != NULL) {
        M2C_FIELD(effect, u16 *, 0) = (u16) M2C_FIELD(src, u16 *, 0);
        M2C_FIELD(effect, u16 *, 2) = (u16) M2C_FIELD(src, u16 *, 2);
        M2C_FIELD(effect, u16 *, 4) = (u16) M2C_FIELD(src, u16 *, 4);
        M2C_FIELD(effect, u8 *, 0x71) = (u8) M2C_FIELD(src, u8 *, 0x71);
        M2C_FIELD(effect, u8 *, 0x72) = (u8) M2C_FIELD(src, u8 *, 0x72);
        M2C_FIELD(effect, u8 *, 0x73) = (u8) M2C_FIELD(src, u8 *, 0x73);
        M2C_FIELD(effect, u8 *, 0x75) = (u8) M2C_FIELD(src, u8 *, 0x75);
        srcType = M2C_FIELD(src, s32 *, 0x80);
        if (srcType == 0x66) {
            M2C_FIELD(effect, s32 *, 0x80) = 0x25E;
            counter = M2C_FIELD(src, u16 *, 0x6A) + 1;
            M2C_FIELD(effect, s32 *, 0x34) = 0x800;
            M2C_FIELD(effect, u16 *, 0x6A) = (u16) counter;
        } else if ((srcType == 0x194) || (srcType == 0x19B)) {
            M2C_FIELD(effect, s32 *, 0x80) = 0x133;
            M2C_FIELD(effect, u16 *, 0x6A) = 0x23U;
            M2C_FIELD(effect, s32 *, 0x34) = 1;
            M2C_FIELD(effect, s32 *, 0x3C) = 0xF0;
            M2C_FIELD(effect, u8 *, 0x75) = (u8) (M2C_FIELD(effect, u8 *, 0x75) - 1);
            M2C_FIELD(effect, s8 *, 0x79) = (s8) (nextRandom() >> 7);
            scale = ((s32) (0x400 - nextRandom()) >> 8) + 0x2000;
            M2C_FIELD(effect, s16 *, 0x10) = scale;
            M2C_FIELD(effect, s16 *, 0xE) = scale;
            M2C_FIELD(effect, s16 *, 0xC) = scale;
            M2C_FIELD(effect, u8 *, 0x71) = 0x80U;
            M2C_FIELD(effect, u8 *, 0x72) = 0x80U;
            M2C_FIELD(effect, u8 *, 0x73) = 0x80U;
        } else {
            M2C_FIELD(effect, s32 *, 0x80) = 0x25D;
            counter = M2C_FIELD(src, u16 *, 0x6A);
            M2C_FIELD(effect, u16 *, 0x6A) = counter;
            srcFlags = M2C_FIELD(src, u8 *, 0x74);
            M2C_FIELD(effect, s32 *, 0x34) = 0x1000;
            M2C_FIELD(effect, u8 *, 0x74) = srcFlags;
        }
        M2C_FIELD(effect, u8 *, 0x74) = 2U;
        M2C_FIELD(effect, s32 *, 0x38) = (s32) M2C_FIELD(src, s32 *, 0x38);
    }
}
