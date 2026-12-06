#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK playSoundEffect(M2C_UNK);                     /* extern */
M2C_UNK respawnOnOpenEdge(void *);                      /* extern */
M2C_UNK setRandomHeadingVelocity(void *, M2C_UNK *);           /* extern */
extern u32 D_80075E20;
extern M2C_UNK sEnemyCounts;
extern u32 sLevelIndex;

/* Counts down an enemy's respawn delay on levels below 14, then reactivates it at the screen edge or with a random heading once the enemy-count limits allow, and plays the respawn sound. */ void updateEnemyRespawn(void *enemy) {
    u16 respawnTimer;

    if ((u32) sLevelIndex < 0xEU) {
        respawnTimer = M2C_FIELD(enemy, u16 *, 0x68);
        if (respawnTimer < (u16) M2C_FIELD(enemy, u16 *, 0x66)) {
            M2C_FIELD(enemy, u16 *, 0x68) = (u16) (respawnTimer + 1);
            return;
        }
        if ((u8) M2C_FIELD(&sEnemyCounts, u8 *, 0) <= (u8) M2C_FIELD(enemy, u8 *, 0x7C) && (u8) M2C_FIELD(&sEnemyCounts, u8 *, 1) <= (u8) M2C_FIELD(enemy, u8 *, 0x7D) && (u8) M2C_FIELD(&sEnemyCounts, u8 *, 2) <= (u8) M2C_FIELD(enemy, u8 *, 0x7E) && (u32) D_80075E20 <= (u8) M2C_FIELD(enemy, u8 *, 0x7D)) {
            M2C_FIELD(enemy, s16 *, 0x6A) = 0x29;
            M2C_FIELD(enemy, s8 *, 0x78) = 1;
            if (M2C_FIELD(enemy, s32 *, 0x5C) == 0) {
                M2C_FIELD(enemy, s16 *, 0) = -0x4E20;
                M2C_FIELD(enemy, s32 *, 0x20) = 0x1000;
            } else {
                setRandomHeadingVelocity(enemy, &sEnemyCounts);
                respawnOnOpenEdge(enemy);
                M2C_FIELD(enemy, s32 *, 0x38) = (s32) M2C_FIELD(enemy, s16 *, 0);
            }
            if (M2C_FIELD(enemy, s32 *, 0x38) == 0) {
                M2C_FIELD(enemy, s32 *, 0x38) = 0x40;
            }
            playSoundEffect(0x2C);
        }
    }
}

