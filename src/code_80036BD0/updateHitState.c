#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 playSoundEffect(s32);
s32 stopSoundEffect(s32);
void *allocEntity(void);
s32 nextRandom(void);
extern s32 playerScores[];

/* Handles a hit entity each frame: spawns a spark on a hit flag, then plays the sound and advances state for the hit stage. */ void updateHitState(void *entity) {
    u8 *ent = entity;
    u8 *spark;
    s32 state;
    s32 shade;
    u16 posX;
    u16 posY;

    if (ent[0x76] != 0) {
        spark = allocEntity();
        if (spark != NULL) {
            posX = *(u16 *)(ent + 0x00);
            *(u16 *)(spark + 0x00) = posX;
            posY = *(u16 *)(ent + 0x02);
            *(s32 *)(spark + 0x80) = 0x25A;
            *(u16 *)(spark + 0x02) = posY;
            *(s32 *)(spark + 0x38) = (nextRandom() & 1) << 4;
            *(s16 *)(spark + 0x6A) = 0xFE;
            *(s32 *)(spark + 0x34) = 0;
            spark[0x77] = spark[0x3B];
            *(u16 *)(spark + 0x00) = *(u16 *)(ent + 0x00);
            *(u16 *)(spark + 0x02) = *(u16 *)(ent + 0x02);
            shade = (nextRandom() >> 10) + 0x40;
            spark[0x73] = shade;
            spark[0x72] = shade;
            spark[0x71] = shade;
            spark[0x74] = 2;
        }
        state = ent[0x78];
        switch (state) {
        case 1:
            stopSoundEffect(0x2C);
            playSoundEffect(0x2E);
            ent[0x78] = 4;
            return;
        case 2:
            ent[0x78] = 5;
            playSoundEffect(0x2E);
            break;
        case 3:
            playSoundEffect(0x31);
            playerScores[ent[0x6E]] += 0xC8;
            ent[0x78] = 9;
            return;
        case 6:
        case 7:
        case 8:
            ent[0x78] = 4;
            playSoundEffect(0x2E);
            break;
        }
    }
}

