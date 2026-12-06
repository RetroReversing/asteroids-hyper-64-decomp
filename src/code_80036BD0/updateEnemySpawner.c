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

s32 playSoundEffect(s16); /* matched callee */
s32 getDifficultyLevel(void); /* matched callee */
u16 lookupActorValue(void *); /* matched callee */
s16 angleCos(s16); /* matched callee */
s16 angleSin(s16); /* matched callee */
s16 vectorToAngle(s32, s32); /* matched callee */
void * allocEntity(void); /* matched callee */
extern u8 sSpawnIntervalSecs[];
extern s32 D_80075F60;
extern M2C_UNK sEnemyCounts;
extern u32 sLevelIndex;
extern u8 sTwoPlayerMode;
extern M2C_UNK sSpriteScreenPos;
extern void *gActorTarget;

/* Counts frames and, on each level's spawn interval, spawns an aimed enemy shot with a linked trail sprite, while fewer than 10 enemies are active. */ void updateEnemySpawner(void *spawner) {
    s16 aimAngle;
    s16 launchAngle;
    s32 tickQuarter;
    s32 frameCount;
    s32 quarterAdj;
    void *enemy;
    void *trail;

    frameCount = M2C_FIELD(spawner, s32 *, 0x38) + 1;
    tickQuarter = frameCount >> 2;
    quarterAdj = tickQuarter;
    M2C_FIELD(spawner, s32 *, 0x38) = frameCount;
    if (tickQuarter < 0) {
        quarterAdj = tickQuarter + 0x1F;
    }
    M2C_FIELD(spawner, s16 *, 0x6A) = (s16) (M2C_FIELD(spawner, u16 *, 0x36) + (tickQuarter - ((quarterAdj >> 5) << 5)));
    if ((gActorTarget != NULL) && (M2C_FIELD(gActorTarget, u16 *, 0x6A) != 0xFFFF) && (D_80075F60 == 0) && (sTwoPlayerMode == 0) && ((u32) sLevelIndex >= 6U) && (((s32) M2C_FIELD(spawner, s32 *, 0x38) % (s32) (*(s32 *)((sLevelIndex * 4) + sSpawnIntervalSecs) * 0x3C)) == 0)) {
        aimAngle = vectorToAngle(0x3C18 - M2C_FIELD(&sSpriteScreenPos, s16 *, 0), 0x2328 - M2C_FIELD(&sSpriteScreenPos, s16 *, 2));
        if ((M2C_FIELD(&sEnemyCounts, u8 *, 0) + M2C_FIELD(&sEnemyCounts, u8 *, 1) + M2C_FIELD(&sEnemyCounts, u8 *, 2)) < 0xA) {
            enemy = allocEntity();
            if (enemy != NULL) {
                playSoundEffect(0x6B);
                launchAngle = aimAngle + 0x800;
                M2C_FIELD(enemy, s32 *, 0x80) = 0x12C;
                M2C_FIELD(enemy, s8 *, 0x78) = 1;
                M2C_FIELD(enemy, s32 *, 0x34) = 1;
                M2C_FIELD(enemy, s32 *, 0x20) = (s32) ((s32) (angleCos(launchAngle) << 0x10) >> 0xE);
                M2C_FIELD(enemy, s32 *, 0x24) = (s32) ((s32) (angleSin(launchAngle) << 0x10) >> 0xE);
                M2C_FIELD(enemy, s16 *, 0x6A) = (s16) (lookupActorValue(enemy) + 0xA);
                M2C_FIELD(enemy, s16 *, 0) = 0x3C18;
                M2C_FIELD(enemy, s16 *, 2) = 0x2328;
                M2C_FIELD(enemy, s8 *, 0x70) = 1;
                M2C_FIELD(&sEnemyCounts, u8 *, 1) = (u8) (M2C_FIELD(&sEnemyCounts, u8 *, 1) + 1);
                if (getDifficultyLevel() > 0) {
                    M2C_FIELD(enemy, s32 *, 0x20) = (s32) (M2C_FIELD(enemy, s32 *, 0x20) * 2);
                    M2C_FIELD(enemy, s32 *, 0x24) = (s32) (M2C_FIELD(enemy, s32 *, 0x24) * 2);
                }
            }
            trail = allocEntity();
            if (trail != NULL) {
                M2C_FIELD(trail, s32 *, 0x80) = 0x258;
                M2C_FIELD(trail, s16 *, 0x6A) = 0x13;
                M2C_FIELD(trail, M2C_UNK **, 0x4C) = enemy;
                M2C_FIELD(enemy, M2C_UNK **, 0x48) = trail;
                M2C_FIELD(trail, u16 *, 0) = (u16) M2C_FIELD(spawner, u16 *, 0);
                M2C_FIELD(trail, u16 *, 2) = (u16) M2C_FIELD(spawner, u16 *, 2);
                M2C_FIELD(trail, s16 *, 0x10) = 0x800;
                M2C_FIELD(trail, s16 *, 0xE) = 0x800;
                M2C_FIELD(trail, s16 *, 0xC) = 0x800;
                M2C_FIELD(trail, u8 *, 0x73) = 0xFF;
                M2C_FIELD(trail, u8 *, 0x72) = 0xFF;
                M2C_FIELD(trail, u8 *, 0x71) = 0xFF;
                M2C_FIELD(trail, s32 *, 0x3C) = 1;
                M2C_FIELD(trail, s8 *, 0x74) = 2;
                M2C_FIELD(trail, s32 *, 0x1C) = (s32) (vectorToAngle(M2C_FIELD(enemy, s32 *, 0x20), M2C_FIELD(enemy, s32 *, 0x24)) + 0x800);
            }
        }
    }
}


