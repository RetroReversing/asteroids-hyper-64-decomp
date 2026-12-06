#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 updateEdgeSpawnWait(void *);
s32 updateSpriteChase(void *);
s32 stopSoundCopyAndRelease(void *);
s32 updateWindJet(void *);
inline static s16 inline_fn(void *arg0)
{
  return *((s16 *) (((char *) arg0) + 0x64));
}

/* Runs the state handler for an edge entity, counts down its cooldown, and when its flag is set shifts its x position and that of its linked entity. */ void updateEdgeEntityState(void *arg0)
{
  s32 prevX;
  s32 nextX;
  s32 state;
  void *linked;
  state = *((u8 *) (((char *) arg0) + 0x78));
  *((s32 *) (((char *) arg0) + 0x1C)) = (s32) (*((s32 *) (((char *) arg0) + 0x40)));
  switch (state)
  {
    case 0:
      updateEdgeSpawnWait(arg0);
      break;

    case 2:
      stopSoundCopyAndRelease(arg0);
      break;

    case 1:
      updateSpriteChase(arg0);
      break;

    case 3:
      updateWindJet(arg0);
      break;

  }

  {
    s16 cooldown = *((s16 *) (((char *) arg0) + 0x64));
    u16 cooldownU = *((u16 *) (((char *) arg0) + 0x64));
    if (cooldown > 0)
    {
      *((s16 *) (((char *) arg0) + 0x64)) = (s16) (cooldownU - 1);
    }
  }
  if ((*((s32 *) (((char *) arg0) + 0x80))) != 0)
  {
    prevX = *((s32 *) (((char *) arg0) + 0x1C));
    linked = *((void **) (((char *) arg0) + 0x48));
    *((s32 *) (((char *) arg0) + 0x40)) = prevX;
    nextX = prevX + 0x800;
    *((s32 *) (((char *) arg0) + 0x1C)) = nextX;
    if (linked != NULL)
    {
      *((s32 *) (((char *) linked) + 0x1C)) = nextX;
    }
  }
}


