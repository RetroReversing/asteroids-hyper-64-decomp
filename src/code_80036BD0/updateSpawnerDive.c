#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* Draft from identical target updateEnemyAttackPhase, retargeted and judged independently. */
s16 turnActorTowardTarget();
s32 applyAltVelocityAndKill();
s32 spawnSidePart();
extern s32 gActorTarget;
/* Steers the spawner part toward the target each frame; after 121 frames, if it is aimed close enough, spawns the side part and switches it to mode 2. */ void updateSpawnerDive(void *actor)
{
  short turnError;
  s32 frames;
  turnError = turnActorTowardTarget(actor, 0x11, 0, gActorTarget);
  applyAltVelocityAndKill(actor);
  frames = (*((s32 *) (((char *) actor) + 0x34))) + 1;
  *((s32 *) (((char *) actor) + 0x34)) = frames;
  if (frames >= 0x79)
  {
    if (turnError < 0x33)
    {
      spawnSidePart(actor);
      *((s32 *) (0x34 + ((char *) actor))) = 0;
      *((s8 *) (((char *) actor) + 0x78)) = 2;
    }
  }
}


