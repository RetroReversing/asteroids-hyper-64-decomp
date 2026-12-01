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

s32 playSoundEffect(s32);
s32 angleSin(s16);
s32 angleCos(s16);
void *allocEntity();
extern s32 D_80075E20;
extern M2C_UNK sEnemyCounts;

/* If any enemies are alive, fires a shot from the shooter along its heading, using a short-lived projectile entity and the enemy-fire sound. */ void func_800435C0(void *shooter) {
    void *shot;

    shot = allocEntity();
    if ((shot != NULL) && ((M2C_FIELD(&sEnemyCounts, u8 *, 0) + M2C_FIELD(&sEnemyCounts, u8 *, 1) + M2C_FIELD(&sEnemyCounts, u8 *, 2) + M2C_FIELD(&sEnemyCounts, u8 *, 3) + D_80075E20) != 0)) {
        playSoundEffect(0x1F);
        M2C_FIELD(shot, s32 *, 0x80) = 0x67;
        M2C_FIELD(shot, u16 *, 0) = (u16) M2C_FIELD(shooter, u16 *, 0);
        M2C_FIELD(shot, u16 *, 2) = (u16) M2C_FIELD(shooter, u16 *, 2);
        M2C_FIELD(shot, s32 *, 0x1C) = (s32) M2C_FIELD(shooter, s32 *, 0x1C);
        M2C_FIELD(shot, s32 *, 0x20) = (s32) ((s32) (angleSin((s16) (M2C_FIELD(shot, u16 *, 0x1E) - 0x400)) << 0x10) >> 0xC);
        M2C_FIELD(shot, s32 *, 0x24) = (s32) ((s32) (angleCos((s16) (M2C_FIELD(shot, u16 *, 0x1E) - 0x400)) << 0x10) >> 0xC);
        M2C_FIELD(shot, u8 *, 0x73) = 0xFF;
        M2C_FIELD(shot, u8 *, 0x72) = 0xFF;
        M2C_FIELD(shot, u8 *, 0x71) = 0xFF;
    }
}

