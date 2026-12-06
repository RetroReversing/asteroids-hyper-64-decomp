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
s32 angleCos(s16);                             /* extern */
s32 angleSin(s16);                             /* extern */
void *allocEntity(s32, u8);                       /* extern */
extern s32 D_80075E20;
extern M2C_UNK sEnemyCounts;

/* When any enemies are alive, spawns a saucer shot at the saucer's position, aimed at angle 0x400 offset from its heading, and plays the fire sound. */ void spawnSaucerShot(void *arg0) {
    void *shot;

    if ((M2C_FIELD(&sEnemyCounts, u8 *, 0) + M2C_FIELD(&sEnemyCounts, u8 *, 1) + M2C_FIELD(&sEnemyCounts, u8 *, 2) + M2C_FIELD(&sEnemyCounts, u8 *, 3) + D_80075E20) != 0) {
        shot = allocEntity(D_80075E20, M2C_FIELD(&sEnemyCounts, u8 *, 2));
        if (shot != NULL) {
            playSoundEffect(0x1F);
            M2C_FIELD(shot, s32 *, 0x80) = 0x67;
            M2C_FIELD(shot, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
            M2C_FIELD(shot, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2);
            M2C_FIELD(shot, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
            M2C_FIELD(shot, s32 *, 0x20) = (s32) ((s32) (angleCos((s16) (M2C_FIELD(shot, u16 *, 0x1E) - 0x400)) << 0x10) >> 0xC);
            M2C_FIELD(shot, s32 *, 0x24) = (s32) ((s32) (angleSin((s16) (M2C_FIELD(shot, u16 *, 0x1E) - 0x400)) << 0x10) >> 0xC);
        }
    }
}

