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
s16 lookupSoundPageValue(void *);                          /* extern */
M2C_UNK respawnOnOpenEdge(void *);                      /* extern */
s32 angleCos(s16);                             /* extern */
s32 angleSin(s16);                             /* extern */
s16 vectorToAngle(s16, s16);                        /* extern */
s32 nextRandom();                                /* extern */
extern M2C_UNK sEnemyCounts;

/* Optionally respawns the enemy after its wait, then aims it inward with a random speed and size and switches it to the active state */ void activateEnemy(void *enemy) {
    s16 baseAngle;
    s16 soundValue;
    s32 sizeValue;
    s32 jitter;
    s32 spawnAngle;
    u16 waitTimer;

    if (M2C_FIELD(enemy, s32 *, 0x5C) != 0) {
        waitTimer = M2C_FIELD(enemy, u16 *, 0x68);
        if (waitTimer < (u16) M2C_FIELD(enemy, u16 *, 0x66)) {
            M2C_FIELD(enemy, u16 *, 0x68) = (u16) (waitTimer + 1);
            return;
        }
        respawnOnOpenEdge(enemy);
        {
            u8 *b = (u8 *) &sEnemyCounts;
            b[2] = (u8) (b[2] + 1);
        }
        goto block_4;
    }
block_4:
    soundValue = lookupSoundPageValue(enemy);
    M2C_FIELD(enemy, s16 *, 0x6A) = soundValue;
    M2C_FIELD(enemy, s32 *, 0x38) = (s32) (soundValue & 0xFFFF);
    baseAngle = vectorToAngle(M2C_FIELD(enemy, s16 *, 0), M2C_FIELD(enemy, s16 *, 2));
    jitter = nextRandom();
    spawnAngle = (s32) baseAngle + 0x200;
    M2C_FIELD(enemy, s32 *, 0x1C) = (s32) (spawnAngle - (jitter >> 5));
    M2C_FIELD(enemy, s32 *, 0x20) = (s32) ((s32) (angleSin(M2C_FIELD(enemy, s16 *, 0x1E)) << 0x10) >> 0xC);
    M2C_FIELD(enemy, s32 *, 0x24) = (s32) ((s32) (angleCos(M2C_FIELD(enemy, s16 *, 0x1E)) << 0x10) >> 0xC);
    M2C_FIELD(enemy, s8 *, 0x78) = 1;
    M2C_FIELD(enemy, s32 *, 0x3C) = (s32) ((nextRandom() >> 4) + 0x2000);
    sizeValue = (nextRandom() >> 3) + 0x1000;
    M2C_FIELD(enemy, s16 *, 0x10) = sizeValue;
    M2C_FIELD(enemy, s16 *, 0xE) = sizeValue;
    M2C_FIELD(enemy, s16 *, 0xC) = sizeValue;
    playSoundEffect(0x7D);
}

