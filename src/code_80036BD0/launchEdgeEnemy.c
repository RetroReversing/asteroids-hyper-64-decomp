#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 playSoundEffect(s32);
s16 lookupSoundPageValue(void *);
s32 respawnOnOpenEdge(void *, s32 *);
s32 randomTargetSpread(void *);
s32 angleSin(s16);
s32 angleCos(s16);
s16 vectorToAngle(s16, s16);
s32 nextRandom();
extern u32 D_80075E20;
extern s32 sEnemyCounts;

/* Once the cooldown ends, resets the enemy, respawns it on an open screen edge, sets its aim and speed, and plays the launch sound. */ void launchEdgeEnemy(void *enemy) {
    s16 targetAngle;
    s32 basePos;
    s32 rollValue;
    s16 speedAngle;
    s32 lifeTicks;
    u16 cooldown;

    cooldown = (*(u16 *)((char *)(enemy) + 0x68));
    if (cooldown < (u16) (*(u16 *)((char *)(enemy) + 0x66))) {
        (*(u16 *)((char *)(enemy) + 0x68)) = (u16) (cooldown + 1);
        return;
    }
    (*(s32 *)((char *)(enemy) + 0x44)) = 0;
    (*(s32 *)((char *)(enemy) + 0x40)) = 0;
    (*(s32 *)((char *)(enemy) + 0x3C)) = 0;
    (*(s32 *)((char *)(enemy) + 0x38)) = 0;
    (*(s32 *)((char *)(enemy) + 0x34)) = 0;
    if ((u8) (*(u8 *)((char *)(&sEnemyCounts) + 0)) <= (u8) (*(u8 *)((char *)(enemy) + 0x7C)) && (u8) (*(u8 *)((char *)(&sEnemyCounts) + 1)) <= (u8) (*(u8 *)((char *)(enemy) + 0x7D)) && (u8) (*(u8 *)((char *)(&sEnemyCounts) + 2)) <= (u8) (*(u8 *)((char *)(enemy) + 0x7E)) && (u32) D_80075E20 <= (u8) (*(u8 *)((char *)(enemy) + 0x7D))) {
        respawnOnOpenEdge(enemy, &sEnemyCounts);
        lifeTicks = randomTargetSpread(enemy);
        if (lifeTicks == 0) {
            (*(s32 *)((char *)(enemy) + 0x34)) = 0x3000;
        } else {
            (*(s32 *)((char *)(enemy) + 0x34)) = lifeTicks;
        }
        speedAngle = lookupSoundPageValue(enemy);
        (*(s16 *)((char *)(enemy) + 0x6A)) = speedAngle;
        (*(s32 *)((char *)(enemy) + 0x38)) = (s32) (speedAngle & 0xFFFF);
        (*(s8 *)((char *)(enemy) + 0x78)) = 1;
        targetAngle = vectorToAngle((*(s16 *)((char *)(enemy) + 0)), (*(s16 *)((char *)(enemy) + 2)));
        rollValue = nextRandom();
        basePos = targetAngle + 0x200;
        (*(s32 *)((char *)(enemy) + 0x1C)) = (s32) (basePos - (rollValue >> 5));
        (*(s32 *)((char *)(enemy) + 0x20)) = (s32) ((s32) (angleCos((*(s16 *)((char *)(enemy) + 0x1E))) << 0x10) >> 0xC);
        (*(s32 *)((char *)(enemy) + 0x24)) = (s32) ((s32) (angleSin((*(s16 *)((char *)(enemy) + 0x1E))) << 0x10) >> 0xC);
        (*(s8 *)((char *)(enemy) + 0x84)) = 1;
        playSoundEffect(0x44);
    }
}

