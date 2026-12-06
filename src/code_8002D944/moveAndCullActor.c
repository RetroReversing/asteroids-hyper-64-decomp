#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
void applyScaledVelocity(void *);
s32 absS32(s16);
void applyVelocity(void *);
void releaseEntity(void *);
extern u32 sTypeSizeTable[];
/* Moves the actor, then releases it if it has left the play area (limits scaled by its type size); otherwise runs its per-frame update. */ void moveAndCullActor(void *actor)
{
  s16 xLimit;
  s16 zLimit;
  s32 outOfBounds;
  u32 halfSize;
  applyVelocity(actor);
  outOfBounds = 0;
  halfSize = sTypeSizeTable[*((u16 *) (((char *) actor) + 0x6A))] >> 1;
  zLimit = halfSize + 0x3000;
  xLimit = halfSize + 0x4000;
  if (absS32(*((s16 *) (((char *) actor) + 0))) > xLimit || absS32(*((s16 *) (((char *) actor) + 2))) > zLimit)
  {
    outOfBounds = 1;
  }
  if (outOfBounds != 0)
  {
    releaseEntity(actor);
    return;
  }
  applyScaledVelocity(actor);
}

