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
M2C_UNK respawnOnOpenEdge(void *, M2C_UNK *);           /* extern */
s32 randomTargetSpread(void *);                          /* extern */
s32 angleCos(s16);                             /* extern */
s32 angleSin(s16);                             /* extern */
s16 vectorToAngle(s16, s16);                        /* extern */
void *allocEntity();                              /* extern */
s32 nextRandom();                                /* extern */
extern u32 D_80075E20;
extern M2C_UNK sEnemyCounts;

/* Counts down the launch timer; when it expires and the enemy counts allow, spawns a pair of child shots aimed along the target angle. */ void updateEnemyLaunchTimer(void *enemy) {
    u16 timerValue;
    s16 angle;
    s32 launchSpeed;
    u16 timer;
    void *child;
    void *childTail;

    timer = M2C_FIELD(enemy, u16 *, 0x68);
    if (timer < (u16) M2C_FIELD(enemy, u16 *, 0x66)) {
        M2C_FIELD(enemy, u16 *, 0x68) = (u16) (timer + 1);
        return;
    }
    M2C_FIELD(enemy, s32 *, 0x44) = 0;
    M2C_FIELD(enemy, s32 *, 0x40) = 0;
    M2C_FIELD(enemy, s32 *, 0x3C) = 0;
    M2C_FIELD(enemy, s32 *, 0x38) = 0;
    M2C_FIELD(enemy, s32 *, 0x34) = 0;
    if (((u8) M2C_FIELD(&sEnemyCounts, u8 *, 0) <= (u8) M2C_FIELD(enemy, u8 *, 0x7C)) && ((u8) M2C_FIELD(&sEnemyCounts, u8 *, 1) <= (u8) M2C_FIELD(enemy, u8 *, 0x7D)) && ((u8) M2C_FIELD(&sEnemyCounts, u8 *, 2) <= (u8) M2C_FIELD(enemy, u8 *, 0x7E)) && ((u32) D_80075E20 <= (u8) M2C_FIELD(enemy, u8 *, 0x7D))) {
        respawnOnOpenEdge(enemy, &sEnemyCounts);
        launchSpeed = randomTargetSpread(enemy);
        if (launchSpeed == 0) {
            M2C_FIELD(enemy, s32 *, 0x3C) = 0x2000;
        } else {
            M2C_FIELD(enemy, s32 *, 0x3C) = launchSpeed;
        }
        M2C_FIELD(enemy, u16 *, 0x6A) = 0x38U;
        M2C_FIELD(enemy, s8 *, 0x78) = 1;
        angle = vectorToAngle(M2C_FIELD(enemy, s16 *, 0), M2C_FIELD(enemy, s16 *, 2));
        { s32 o; M2C_FIELD(enemy, s32 *, 0x1C) = (s32) ((o = angle + 0x200) - (nextRandom() >> 5)); }
        M2C_FIELD(enemy, s32 *, 0x20) = (s32) ((s32) (angleSin(M2C_FIELD(enemy, s16 *, 0x1E)) << 0x10) >> 0xC);
        M2C_FIELD(enemy, s32 *, 0x24) = (s32) ((s32) (angleCos(M2C_FIELD(enemy, s16 *, 0x1E)) << 0x10) >> 0xC);
        child = allocEntity();
        if (child != NULL) {
            M2C_FIELD(enemy, void **, 0x48) = child;
            M2C_FIELD(child, void **, 0x4C) = enemy;
            M2C_FIELD(child, s32 *, 0x80) = (s32) M2C_FIELD(enemy, s32 *, 0x80);
                        M2C_FIELD(child, s16 *, 0x6A) = (s16) (M2C_FIELD(enemy, u16 *, 0x6A) + 1);
            M2C_FIELD(child, s8 *, 0x78) = 4;
            M2C_FIELD(child, u16 *, 0) = (u16) M2C_FIELD(enemy, s16 *, 0);
            M2C_FIELD(child, u16 *, 2) = (u16) M2C_FIELD(enemy, s16 *, 2);
            M2C_FIELD(child, u16 *, 4) = (u16) M2C_FIELD(enemy, u16 *, 4);
        }
        childTail = allocEntity();
        if (childTail != NULL) {
            M2C_FIELD(child, void **, 0x48) = childTail;
            M2C_FIELD(childTail, void **, 0x4C) = child;
            M2C_FIELD(childTail, s32 *, 0x80) = (s32) M2C_FIELD(enemy, s32 *, 0x80);
            timerValue = M2C_FIELD(enemy, u16 *, 0x6A);
            M2C_FIELD(childTail, s8 *, 0x78) = 4;
            M2C_FIELD(childTail, s32 *, 0x34) = 1;
            M2C_FIELD(childTail, s16 *, 0x6A) = (s16) (timerValue + 1);
            M2C_FIELD(childTail, u16 *, 0) = (u16) M2C_FIELD(enemy, s16 *, 0);
            M2C_FIELD(childTail, u16 *, 2) = (u16) M2C_FIELD(enemy, s16 *, 2);
            M2C_FIELD(childTail, u16 *, 4) = (u16) M2C_FIELD(enemy, u16 *, 4);
        }
        playSoundEffect(0x60);
    }
}

