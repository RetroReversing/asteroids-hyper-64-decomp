#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 playSoundEffect();
void *allocEntity();
s32 nextRandom();
extern char playerScores[];
/* When an actor is marked hit: award 200 points to its owner, play the hit sound, spawn a debris fragment, and set the actor to its hit state. */ void handleActorHit(void *actor)
{
    char *scores;
  s32 *scoreSlot;
  s8 shade;
  void *debris;
  if ((*((u8 *) (((char *) actor) + 0x76))) != 0)
  {
 do { playSoundEffect(0xF); scores = playerScores;
 scoreSlot = ((*((u8 *) (((char *) actor) + 0x6E))) * 4) + scores; *scoreSlot += 0xC8; } while (0);
    debris = allocEntity();
    if (debris != NULL)
    {
      *((u16 *) (((char *) debris) + 0)) = (u16) (*((u16 *) (((char *) actor) + 0)));
      *((u16 *) (((char *) debris) + 2)) = (u16) (*((u16 *) (((char *) actor) + 2)));
      *((s32 *) (((char *) debris) + 0x80)) = 0x25A;
      *((s32 *) (((char *) debris) + 0x38)) = (s32) ((nextRandom() & 1) * 0x10);
      *((s16 *) (((char *) debris) + 0x6A)) = 0xFE;
      *((s32 *) (((char *) debris) + 0x34)) = 0;
      *((u8 *) (((char *) debris) + 0x77)) = (u8) (*((u8 *) (((char *) debris) + 0x3B)));
      *((u16 *) (((char *) debris) + 0)) = (u16) (*((u16 *) (((char *) actor) + 0)));
      *((u16 *) (((char *) debris) + 2)) = (u16) (*((u16 *) (((char *) actor) + 2)));
      shade = (nextRandom() >> 0xA) + 0x40;
      *((s8 *) (((char *) debris) + 0x73)) = shade;
      *((s8 *) (((char *) debris) + 0x72)) = shade;
      *((s8 *) (((char *) debris) + 0x71)) = shade;
      *((s8 *) (((char *) debris) + 0x74)) = 2;
    }
    *((s8 *) (((char *) actor) + 0x78)) = 2;
  }
}

