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
s16 vectorToAngle(s32, s32); /* matched callee */
s32 angleCos(s16);                             /* extern */
s32 angleSin(s16);                             /* extern */
void *allocEntity();                              /* extern */
extern M2C_UNK sSpriteScreenPos;

/* Spawns a white spark entity at arg0's position with a velocity aimed away from the sprite screen position, and plays its sound. */ void spawnAimedSpark(void *arg0) {
    void *spark;

    spark = allocEntity();
    if (spark != NULL) {
        playSoundEffect(0x5A);
        M2C_FIELD(spark, s32 *, 0x80) = 0x67;
        M2C_FIELD(spark, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
        M2C_FIELD(spark, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2);
        M2C_FIELD(spark, s32 *, 0x1C) = (s32) (vectorToAngle((s16) M2C_FIELD(arg0, u16 *, 0) - M2C_FIELD(&sSpriteScreenPos, s16 *, 0), (s16) M2C_FIELD(arg0, u16 *, 2) - M2C_FIELD(&sSpriteScreenPos, s16 *, 2)) + 0xC00);
        M2C_FIELD(spark, s32 *, 0x20) = (s32) ((s32) (angleCos((s16) (M2C_FIELD(spark, u16 *, 0x1E) - 0x400)) << 0x10) >> 0xE);
        M2C_FIELD(spark, s32 *, 0x24) = (s32) ((s32) (angleSin((s16) (M2C_FIELD(spark, u16 *, 0x1E) - 0x400)) << 0x10) >> 0xE);
        M2C_FIELD(spark, u8 *, 0x73) = 0xFF;
        M2C_FIELD(spark, u8 *, 0x72) = 0xFF;
        M2C_FIELD(spark, u8 *, 0x71) = 0xFF;
    }
}
