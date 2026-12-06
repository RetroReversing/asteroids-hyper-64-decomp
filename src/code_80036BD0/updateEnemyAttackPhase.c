#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s16 turnActorTowardTarget();
s32 moveActorAlongHeading();
s32 fireEnemyShot();
extern s32 gActorTarget;
/* Steers the enemy toward the target each frame; after 121 frames, if it is aimed close enough, fires and switches it to mode 2. */ void updateEnemyAttackPhase(void *actor)
{
  short turnError;
  s32 frames;
  turnError = turnActorTowardTarget(actor, 0x11, 0, gActorTarget);
  moveActorAlongHeading(actor);
  frames = (*((s32 *) (((char *) actor) + 0x34))) + 1;
  *((s32 *) (((char *) actor) + 0x34)) = frames;
  if (frames >= 0x79)
  {
    if (turnError < 0x33)
    {
      fireEnemyShot(actor);
      *((s32 *) (0x34 + ((char *) actor))) = 0;
      *((s8 *) (((char *) actor) + 0x78)) = 2;
    }
  }
}


