#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern unsigned char sEnemyCounts;

/* Initializes an enemy actor's position, velocity, scale and timers when the enemy count allows a spawn. */ void initEnemyActor(void *actor) {
    u8 *counts = &sEnemyCounts;
    if (((u8) counts[1] < 3U) || ((u8) sEnemyCounts < 2U)) {
        (*(s32 *)((char *)(actor) + 0x38)) = 0;
        (*(s16 *)((char *)(actor) + 0x6A)) = 0x2C;
        (*(s32 *)((char *)(actor) + 0x38)) = 0x2C;
        (*(s8 *)((char *)(actor) + 0x74)) = 2;
        (*(s8 *)((char *)(actor) + 0x75)) = 9;
        (*(s8 *)((char *)(actor) + 0x78)) = 1;
        (*(s16 *)((char *)(actor) + 0)) = -0x4650;
        (*(s16 *)((char *)(actor) + 2)) = -0x4650;
        (*(s8 *)((char *)(actor) + 0x77)) = 0x55;
        (*(s32 *)((char *)(actor) + 0x20)) = 0x2000;
        (*(s32 *)((char *)(actor) + 0x24)) = 0x2000;
        (*(u8 *)((char *)(actor) + 0x73)) = 0xFF;
        (*(u8 *)((char *)(actor) + 0x72)) = 0xFF;
        (*(u8 *)((char *)(actor) + 0x71)) = 0xFF;
        (*(s32 *)((char *)(actor) + 0x44)) = 0;
        (*(s32 *)((char *)(actor) + 0x40)) = 0;
        (*(s32 *)((char *)(actor) + 0x3C)) = 0;
        (*(s32 *)((char *)(actor) + 0x34)) = 0;
        (*(s16 *)((char *)(actor) + 0x10)) = 0x733;
        (*(s16 *)((char *)(actor) + 0xE)) = 0x733;
        (*(s16 *)((char *)(actor) + 0xC)) = 0x733;
    }
}

