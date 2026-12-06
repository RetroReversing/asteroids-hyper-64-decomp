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
s32 nextRandom(void); /* matched callee */
void respawnOnOpenEdge(void *);
s32 angleCos(s16);
s32 angleSin(s16);
extern u32 D_80075E20;
extern M2C_UNK sEnemyCounts;
extern M2C_UNK sSpriteScreenPos;

/* Waits out a timer, then once enemy counts allow it, releases the entity as an aimed shot with a random spread and a launch sound. */ void updateDelayedAimedShot(void *entity) {
    s16 aimAngle;
    u16 waitTimer;
    s32 baseSpeed;
    s32 randomValue;
    s16 posX;

    waitTimer = M2C_FIELD(entity, u16 *, 0x68);
    if (waitTimer < (u16) M2C_FIELD(entity, u16 *, 0x66)) {
        M2C_FIELD(entity, u16 *, 0x68) = (u16) (waitTimer + 1);
        return;
    }
    if (((u8) M2C_FIELD(&sEnemyCounts, u8 *, 0) <= (u8) M2C_FIELD(entity, u8 *, 0x7C))
        && ((u8) M2C_FIELD(&sEnemyCounts, u8 *, 1) <= (u8) M2C_FIELD(entity, u8 *, 0x7D))
        && ((u8) M2C_FIELD(&sEnemyCounts, u8 *, 2) <= (u8) M2C_FIELD(entity, u8 *, 0x7E))
        && ((u8) M2C_FIELD(entity, u8 *, 0x7D) >= D_80075E20)) {
        respawnOnOpenEdge(entity);
        M2C_FIELD(entity, s8 *, 0x78) = 3;
        M2C_FIELD(entity, s8 *, 0x73) = 0x3C;
        M2C_FIELD(entity, s8 *, 0x72) = 0x3C;
        M2C_FIELD(entity, s8 *, 0x71) = 0x3C;
        playSoundEffect(0x5D);
        M2C_FIELD(entity, s16 *, 0x6A) = 0x34;
        posX = M2C_FIELD(entity, s16 *, 0);
        aimAngle = vectorToAngle(posX - M2C_FIELD(&sSpriteScreenPos, s16 *, 0),
                                M2C_FIELD(entity, s16 *, 2) - M2C_FIELD(&sSpriteScreenPos, s16 *, 2));
        randomValue = nextRandom();
        baseSpeed = aimAngle + 0x200;
        M2C_FIELD(entity, s32 *, 0x1C) = (s32) (baseSpeed - (randomValue >> 5));
        M2C_FIELD(entity, s32 *, 0x20) = (s32) (((s32) (angleSin(M2C_FIELD(entity, s16 *, 0x1E)) << 0x10)) >> 0xC);
        M2C_FIELD(entity, s32 *, 0x24) = (s32) (((s32) (angleCos(M2C_FIELD(entity, s16 *, 0x1E)) << 0x10)) >> 0xC);
        M2C_FIELD(entity, s8 *, 0x84) = 1;
    }
}

