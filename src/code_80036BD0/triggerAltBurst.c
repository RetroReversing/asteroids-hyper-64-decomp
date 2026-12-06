#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 playSoundEffect();
s32 stopSoundEffect();
void *allocEntity();
s32 nextRandom();
extern char playerScores[];

/* Awards 200 points to the owner when its flag at +0x76 is set, spawns a burst entity at its position, plays the alternate sound and sets its state to 2. */
void triggerAltBurst(void *actor) {
    char *scoreBase;
    s32 *scorePtr;
    s8 shade;
    register void *burst;

    if (*((u8 *) (((char *) actor) + 0x76)) != 0) {
        stopSoundEffect(0x8A);
        playSoundEffect(0x8C);
        scoreBase = playerScores;
        scorePtr = (*((u8 *) (((char *) actor) + 0x6E)) * 4) + scoreBase;
        *scorePtr += 0xC8;
        burst = allocEntity();
        if (burst != NULL) {
            *((u16 *) (((char *) burst) + 0)) = (u16) (*((u16 *) (((char *) actor) + 0)));
            *((u16 *) (((char *) burst) + 2)) = (u16) (*((u16 *) (((char *) actor) + 2)));
            *((s32 *) (((char *) burst) + 0x80)) = 0x25A;
            *((s32 *) (((char *) burst) + 0x38)) = (s32) ((nextRandom() & 1) * 0x10);
            *((s16 *) (((char *) burst) + 0x6A)) = 0xFE;
            *((s32 *) (((char *) burst) + 0x34)) = 0;
            *((u8 *) (((char *) burst) + 0x77)) = (u8) (*((u8 *) (((char *) burst) + 0x3B)));
            *((u16 *) (((char *) burst) + 0)) = (u16) (*((u16 *) (((char *) actor) + 0)));
            *((u16 *) (((char *) burst) + 2)) = (u16) (*((u16 *) (((char *) actor) + 2)));
            shade = (nextRandom() >> 0xA) + 0x40;
            *((s8 *) (((char *) burst) + 0x73)) = shade;
            *((s8 *) (((char *) burst) + 0x72)) = shade;
            *((s8 *) (((char *) burst) + 0x71)) = shade;
            *((s8 *) (((char *) burst) + 0x74)) = 2;
        }
        *((s8 *) (((char *) actor) + 0x78)) = 2;
    }
}
