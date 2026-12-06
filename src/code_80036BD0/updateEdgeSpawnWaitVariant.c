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
M2C_UNK respawnOnOpenEdge(void *, M2C_UNK *);           /* extern */
s32 angleCos(s16);                             /* extern */
s32 angleSin(s16);                             /* extern */
extern u32 D_80075E20;
extern M2C_UNK sEnemyCounts;

/* Counts down the spawn timer at 0x68; when it expires and enemy counts allow, respawns on an open edge, sets lifetime and aimed velocity, and enters state 1. */ void updateEdgeSpawnWaitVariant(void *obj) {
    s16 aimAngle;
    s16 lifetime;
    s32 baseAngle;
    s32 jitter;
    u16 timer;

    timer = M2C_FIELD(obj, u16 *, 0x68);
    if (timer < (u16) M2C_FIELD(obj, u16 *, 0x66)) {
        M2C_FIELD(obj, u16 *, 0x68) = (u16) (timer + 1);
        return;
    }
    M2C_FIELD(obj, s32 *, 0x44) = 0;
    M2C_FIELD(obj, s32 *, 0x40) = 0;
    M2C_FIELD(obj, s32 *, 0x3C) = 0;
    M2C_FIELD(obj, s32 *, 0x38) = 0;
    M2C_FIELD(obj, s32 *, 0x34) = 0;
    if (((u8) M2C_FIELD(&sEnemyCounts, u8 *, 0) <= (u8) M2C_FIELD(obj, u8 *, 0x7C)) && ((u8) M2C_FIELD(&sEnemyCounts, u8 *, 1) <= (u8) M2C_FIELD(obj, u8 *, 0x7D)) && ((u8) M2C_FIELD(&sEnemyCounts, u8 *, 2) <= (u8) M2C_FIELD(obj, u8 *, 0x7E)) && ((u32) D_80075E20 <= (u8) M2C_FIELD(obj, u8 *, 0x7D))) {
        respawnOnOpenEdge(obj, &sEnemyCounts);
        lifetime = lookupSoundPageValue(obj);
        M2C_FIELD(obj, s16 *, 0x6A) = lifetime;
        M2C_FIELD(obj, s32 *, 0x38) = (s32) (lifetime & 0xFFFF);
        M2C_FIELD(obj, s8 *, 0x78) = 1;
        aimAngle = vectorToAngle((s32) M2C_FIELD(obj, s16 *, 0), (s32) M2C_FIELD(obj, s16 *, 2));
        jitter = nextRandom();
        baseAngle = aimAngle + 0x200;
        M2C_FIELD(obj, s32 *, 0x1C) = (s32) (baseAngle - (jitter >> 5));
        M2C_FIELD(obj, s32 *, 0x20) = (s32) ((s32) (angleSin(M2C_FIELD(obj, s16 *, 0x1E)) << 0x10) >> 0xC);
        M2C_FIELD(obj, s32 *, 0x24) = (s32) ((s32) (angleCos(M2C_FIELD(obj, s16 *, 0x1E)) << 0x10) >> 0xC);
        playSoundEffect(0x81);
    }
}
