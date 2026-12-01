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

s32 playSoundEffect(s16);
void updateHeadingVelocity(void *);
void spawnEffectFromEntity(void *);
void turnActorTowardTarget(void *, s32, s32, s32);
s32 angleSin(s16);
s32 angleCos(s16);
void *allocEntity(void);
extern s32 D_80075E20;
extern s32 gActorTarget;
extern u8 sEnemyCounts[4];

/* Per-frame update: emits an effect every 24 frames, and fires an aimed shot every 300 frames while any enemies are alive. */ void updateTimedSpawner(void *obj) {
    s32 effectTimer;
    s32 shotTimer;
    void *shot;

    turnActorTowardTarget(obj, 8, 0, gActorTarget);
    updateHeadingVelocity(obj);
    effectTimer = M2C_FIELD(obj, s32 *, 0x3C) + 1;
    M2C_FIELD(obj, s32 *, 0x3C) = effectTimer;
    if (effectTimer >= 0x18) {
        spawnEffectFromEntity(obj);
        M2C_FIELD(obj, s32 *, 0x3C) = 0;
    }
    shotTimer = M2C_FIELD(obj, s32 *, 0x40) + 1;
    M2C_FIELD(obj, s32 *, 0x40) = shotTimer;
    if ((shotTimer >= 0x12C) && ((sEnemyCounts[0] + sEnemyCounts[1] + sEnemyCounts[2] + sEnemyCounts[3] + D_80075E20) != 0)) {
        shot = allocEntity();
        if (shot != NULL) {
            playSoundEffect(0x1F);
            M2C_FIELD(shot, s32 *, 0x80) = 0x67;
            M2C_FIELD(shot, u16 *, 0) = (u16) M2C_FIELD(obj, u16 *, 0);
            M2C_FIELD(shot, u16 *, 2) = (u16) M2C_FIELD(obj, u16 *, 2);
            M2C_FIELD(shot, s32 *, 0x1C) = (s32) M2C_FIELD(obj, s32 *, 0x1C);
            M2C_FIELD(shot, s32 *, 0x20) = (s32) ((s32) (angleSin((s16) (M2C_FIELD(shot, u16 *, 0x1E) - 0x400)) << 0x10) >> 0xC);
            M2C_FIELD(shot, s32 *, 0x24) = (s32) ((s32) (angleCos((s16) (M2C_FIELD(shot, u16 *, 0x1E) - 0x400)) << 0x10) >> 0xC);
        }
        M2C_FIELD(obj, s32 *, 0x40) = 0;
    }
}

