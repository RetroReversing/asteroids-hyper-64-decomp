#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* Runs the drift integration: for each of the actor's (+0x34 + 1) * 2 steps, subtracts velocity +0x20 (scaled down by 1024) from +0x18 and adds velocity +0x24 (scaled down by 1024) to +0x14. */ /* Runs the drift integration: for each of the actor's (+0x34 + 1) * 2 steps, moves position +0x14 by its velocity +0x24 and +0x18 by its velocity +0x20, both scaled down by 1024. */ void applyDriftSteps(void *actor)
{
  s32 stepCount;
  s32 stepLimit;
  s32 step;
  stepCount = ((*((s32 *) (((char *) actor) + 0x34))) + 1) * 2;
  step = 0;
  if (stepCount > 0)
  {
 stepLimit = stepCount;
 do { do { step += 1; *((s32 *) (((char *) actor) + 0x18)) = (s32) ((*((s32 *) (((char *) actor) + 0x18))) - (((s32) (*((s32 *) (((char *) actor) + 0x20)))) >> 0xA)); *((s32 *) (((char *) actor) + 0x14)) = (s32) ((*((s32 *) (((char *) actor) + 0x14))) + (((s32) (*((s32 *) (((char *) actor) + 0x24)))) >> 0xA)); } while (step < stepLimit); } while (0);
  }
}

