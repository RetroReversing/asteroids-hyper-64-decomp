#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to osYieldThread in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_80095C90 in V-RALLY (matched), with its names changed by decompdecomp */

s32 func_800643BC();
s32 osDisableInt();
s32 osRestoreInt();
extern char D_80081FA8[];
extern void *sRunningThread;
static inline char *inline_fn()
{
  return ((char *) sRunningThread) + 0x10;
}

void osYieldThread(void)
{
  int new_var;
  s32 temp_s0;
  temp_s0 = osDisableInt();
  new_var = 2;
  *((s16 *) inline_fn()) = new_var;
  func_800643BC(&D_80081FA8, 2);
  osRestoreInt(temp_s0);
}

