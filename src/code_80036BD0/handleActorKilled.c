#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 playSoundEffect();
s32 stopSoundEffect();
void *allocEntity();
s32 nextRandom();
extern char playerScores[];
/* When an actor is marked destroyed: award 100 points to its owner, play the kill sound, spawn a debris fragment, and mark the actor as dying. */ void handleActorKilled(void *actor)
{
    char *scores;
  s32 *scoreSlot;
  s8 shade;
  void *debris;
 do { if ((*((u8 *) (((char *) actor) + 0x76))) != 0) { playSoundEffect(0xF); scores = playerScores;
 scoreSlot = ((*((u8 *) (((char *) actor) + 0x6E))) * 4) + scores; *scoreSlot += 0x64; debris = allocEntity(); if (debris != NULL) { *((u16 *) (((char *) debris) + 0)) = (u16) (*((u16 *) (((char *) actor) + 0))); *((u16 *) (((char *) debris) + 2)) = (u16) (*((u16 *) (((char *) actor) + 2))); *((s32 *) (((char *) debris) + 0x80)) = 0x25A; *((s32 *) (((char *) debris) + 0x38)) = (s32) ((nextRandom() & 1) * 0x10); *((s16 *) (((char *) debris) + 0x6A)) = 0xFE; *((s32 *) (((char *) debris) + 0x34)) = 0; *((u8 *) (((char *) debris) + 0x77)) = (u8) (*((u8 *) (((char *) debris) + 0x3B))); *((u16 *) (((char *) debris) + 0)) = (u16) (*((u16 *) (((char *) actor) + 0))); *((u16 *) (((char *) debris) + 2)) = (u16) (*((u16 *) (((char *) actor) + 2))); shade = (nextRandom() >> 0xA) + 0x40; *((s8 *) (((char *) debris) + 0x73)) = shade; *((s8 *) (((char *) debris) + 0x72)) = shade; *((s8 *) (((char *) debris) + 0x71)) = shade; *((s8 *) (((char *) debris) + 0x74)) = 2; } stopSoundEffect(0x96); *((s8 *) (((char *) actor) + 0x78)) = 3; } } while (0);
}

