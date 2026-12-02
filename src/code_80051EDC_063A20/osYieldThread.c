#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to osYieldThread in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_80095C90 in V-RALLY (matched), with its names changed by decompdecomp */

s32 __osEnqueueAndYield();
s32 osDisableInt();
s32 osRestoreInt();
extern char __osRunQueue[];
extern void *__osRunningThread;
static inline char *inline_fn()
{
  return ((char *) __osRunningThread) + 0x10;
}

/* Yields the running thread: disables interrupts, marks the thread as yielded, enqueues it on the run queue, then restores interrupts. */ void osYieldThread(void)
{
  int yieldState;
  s32 savedInt;
  savedInt = osDisableInt();
  yieldState = 2;
  *((s16 *) inline_fn()) = yieldState;
  __osEnqueueAndYield(&__osRunQueue, 2);
  osRestoreInt(savedInt);
}

