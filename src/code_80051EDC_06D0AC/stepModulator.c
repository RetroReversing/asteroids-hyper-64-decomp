#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to stepModulator in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern f64 D_800094D8;
extern f64 D_800094E0;
extern f64 D_800094E8;
/* Advances a modulator's position by rate times ticks, folds it into a triangle-wave range, and returns the scaled depth. */ f32 stepModulator(void *mod, s32 ticks)
{
  f32 folded;
  f64 upper;
  f32 pos;
  f64 posD;
  pos = (*((f32 *) (((char *) mod) + 0x14))) + ((*((f32 *) (((char *) mod) + 0x10))) * ((f32) ticks));
  posD = (f64) pos;
  upper = D_800094D8;
  *((f32 *) (((char *) mod) + 0x14)) = pos;
  if (upper < posD)
  {
    pos = (f32) (posD - D_800094E0);
  }
  folded = pos;
  *((f32 *) (((char *) mod) + 0x14)) = pos;
  if (pos < 0.0f)
  {
    folded = -pos;
  }
  pos = ((f64) folded) - D_800094E8;
  return (*((f32 *) (((char *) mod) + 0x1C))) * ((f32) pos);
}

