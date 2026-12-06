#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* adapted from similar verified C in handleActorKilled (matched), with its names changed by decompdecomp */
s32 playSoundEffect();
s32 stopSoundEffect();
void *allocEntity();
s32 nextRandom();
extern char playerScores[];

/* Awards 600 points to the owner when its flag at +0x76 is set, spawns a burst entity at its position and sets its state to 2. */
void triggerBonusBurst(void *actor) {
    char *scoreBase;
    s32 *scorePtr;
    s8 shade;
    void *burst;

    if (*((u8 *) (((char *) actor) + 0x76)) != 0) {
        playSoundEffect(0xC);
        scoreBase = playerScores;
        scorePtr = (*((u8 *) (((char *) actor) + 0x6E)) * 4) + scoreBase;
        *scorePtr += 0x258;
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
        stopSoundEffect(0x48);
        *((s8 *) (((char *) actor) + 0x78)) = 2;
    }
}
