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
M2C_UNK respawnOnOpenEdge(void *, M2C_UNK *);           /* extern */
s32 randomTargetSpread(void *);                          /* extern */
s32 angleCos(s16);                             /* extern */
s32 angleSin(s16);                             /* extern */
s16 vectorToAngle(s16, s16);                        /* extern */
s32 nextRandom();                                /* extern */
extern u32 D_80075E20;
extern M2C_UNK sEnemyCounts;

/* Counts down the respawn delay; when it expires and the enemy counts allow, respawns the entity on an open edge and aims it toward the target. */ void updateRespawnCooldown(void *arg0) {
    s16 aimAngle;
    s32 interval;
    s32 aimOffset;
    u16 waitTimer;

    waitTimer = M2C_FIELD(arg0, u16 *, 0x68);
    if (waitTimer < (u16) M2C_FIELD(arg0, u16 *, 0x66)) {
        M2C_FIELD(arg0, u16 *, 0x68) = (u16) (waitTimer + 1);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    if (((u8) M2C_FIELD(&sEnemyCounts, u8 *, 0) <= (u8) M2C_FIELD(arg0, u8 *, 0x7C)) && ((u8) M2C_FIELD(&sEnemyCounts, u8 *, 1) <= (u8) M2C_FIELD(arg0, u8 *, 0x7D)) && ((u8) M2C_FIELD(&sEnemyCounts, u8 *, 2) <= (u8) M2C_FIELD(arg0, u8 *, 0x7E)) && ((u32) D_80075E20 <= (u8) M2C_FIELD(arg0, u8 *, 0x7D))) {
        respawnOnOpenEdge(arg0, &sEnemyCounts);
        M2C_FIELD(arg0, s8 *, 0x74) = 2;
        interval = randomTargetSpread(arg0);
        if (interval == 0) {
            M2C_FIELD(arg0, s32 *, 0x3C) = 0x2000;
        } else {
            M2C_FIELD(arg0, s32 *, 0x3C) = interval;
        }
        M2C_FIELD(arg0, s16 *, 0x6A) = lookupSoundPageValue(arg0);
        M2C_FIELD(arg0, s8 *, 0x78) = 1;
        aimAngle = vectorToAngle(M2C_FIELD(arg0, s16 *, 0), M2C_FIELD(arg0, s16 *, 2));
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((aimOffset = aimAngle + 0x200) - (nextRandom() >> 5));
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((s32) (angleSin(M2C_FIELD(arg0, s16 *, 0x1E)) << 0x10) >> 0xC);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((s32) (angleCos(M2C_FIELD(arg0, s16 *, 0x1E)) << 0x10) >> 0xC);
        playSoundEffect(0x96);
    }
}

