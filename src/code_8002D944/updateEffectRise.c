#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x34];
    s32 timer;
    s32 base;
    s32 phase;
    s32 phaseStep;
    char pad44[0x26];
    u16 height;
} Effect;
void releaseEntity(void *);
/* Per-frame update for a rising effect: advances its phase and timer, moves its height up by an accelerating step, and releases the entity once it passes base + 15. */ void updateEffectRise(void *arg0)
{
  Effect *effect = arg0;
  s32 h;
  s32 t;
  do {
  effect->phase += effect->phaseStep;
  t = effect->timer;
  } while (0);
  h = *(u16 *)((char *)effect + 0x3A);
  do { do { do {
  t++;
  effect->timer = t;
  t >>= 2;
  } while (0); } while (0); } while (0);
  h += t;
  effect->height = h;
  if ((h & 0xFFFF) > effect->base + 0xF) {
    releaseEntity(effect);
  }
}


