#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 playSoundEffect();
void *allocEntity();
s32 nextRandom();
extern s32 D_8006E9FC;
extern s32 D_80075F60;
extern char playerScores[];
/* When a target is flagged as hit, plays the hit sound, adds 50 to the owning player's score, spawns a grey pop effect at the target, and switches the target to state 2. */ void awardTargetHitScore(void *target)
{
  s32 *scoreSlot;
  s8 shade;
  void *effect;
  u16 effectY;
  char *__base_D_8007F8FC;
  if (*((u8 *) (((char *) target) + 0x76)) != 0) {
    playSoundEffect(0x75);
    __base_D_8007F8FC = playerScores;
    scoreSlot = ((*((u8 *) (((char *) target) + 0x6E))) * 4) + __base_D_8007F8FC;
    *scoreSlot += 0x32;
    effect = allocEntity();
    if (effect != NULL) {
      *((u16 *) (((char *) effect) + 0)) = (u16) (*((u16 *) (((char *) target) + 0)));
      effectY = *((u16 *) (((char *) target) + 2));
      *((s32 *) (((char *) effect) + 0x80)) = 0x25B;
      *((s32 *) (((char *) effect) + 0x38)) = 0x45;
      *((s8 *) (((char *) effect) + 0x77)) = 0x45;
      *((s16 *) (((char *) effect) + 0x6A)) = 0xFE;
      *((s32 *) (((char *) effect) + 0x34)) = 0;
      *((u16 *) (((char *) effect) + 2)) = effectY;
      *((u16 *) (((char *) effect) + 0)) = (u16) (*((u16 *) (((char *) target) + 0)));
      *((u16 *) (((char *) effect) + 2)) = (u16) (*((u16 *) (((char *) target) + 2)));
      shade = (nextRandom() >> 0xA) + 0x40;
      *((s8 *) (((char *) effect) + 0x73)) = shade;
      *((s8 *) (((char *) effect) + 0x72)) = shade;
      *((s8 *) (((char *) effect) + 0x71)) = shade;
      *((s8 *) (((char *) effect) + 0x74)) = 2;
    }
    if ((D_80075F60 != 0) && (D_8006E9FC != 0)) {
      D_8006E9FC -= 1;
    }
    *((s8 *) (((char *) target) + 0x78)) = 2;
  }
}

