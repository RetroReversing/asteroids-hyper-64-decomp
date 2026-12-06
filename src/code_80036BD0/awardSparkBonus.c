#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 playSoundEffect();
void *allocEntity();
s32 nextRandom();
extern char playerScores[];
/* When the entity's flag is set, adds 600 points to its player, spawns a white spark at its position, and switches it to state 3 with a sound. */ void awardSparkBonus(void *arg0)
{
    char *__base_D_8007F8FC;
  register s32 *scoreSlot;
  s8 sparkShade;
  void *spark;
  if ((*((u8 *) (((char *) arg0) + 0x76))) != 0)
  {
 do { __base_D_8007F8FC = playerScores;
 scoreSlot = ((*((u8 *) (((char *) arg0) + 0x6E))) * 4) + __base_D_8007F8FC; *scoreSlot += 0x258; spark = allocEntity(); if (spark != NULL) { *((u16 *) (((char *) spark) + 0)) = (u16) (*((u16 *) (((char *) arg0) + 0))); *((u16 *) (((char *) spark) + 2)) = (u16) (*((u16 *) (((char *) arg0) + 2))); *((s32 *) (((char *) spark) + 0x80)) = 0x25A; *((s32 *) (((char *) spark) + 0x38)) = (s32) ((nextRandom() & 1) * 0x10); *((s16 *) (((char *) spark) + 0x6A)) = 0xFE; *((s32 *) (((char *) spark) + 0x34)) = 0; *((u8 *) (((char *) spark) + 0x77)) = (u8) (*((u8 *) (((char *) spark) + 0x3B))); *((u16 *) (((char *) spark) + 0)) = (u16) (*((u16 *) (((char *) arg0) + 0))); *((u16 *) (((char *) spark) + 2)) = (u16) (*((u16 *) (((char *) arg0) + 2))); sparkShade = (nextRandom() >> 0xA) + 0x40; *((s8 *) (((char *) spark) + 0x73)) = sparkShade; *((s8 *) (((char *) spark) + 0x72)) = sparkShade; *((s8 *) (((char *) spark) + 0x71)) = sparkShade; *((s8 *) (((char *) spark) + 0x74)) = 2; } *((s8 *) (((char *) arg0) + 0x78)) = 3; } while (0);
    playSoundEffect(0xF);
  }
}

