#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to osSetThreadPri in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osSetThreadPri in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 func_800643BC();
s32 __osEnqueueThread();
s32 osDisableInt();
s32 osRestoreInt();
s32 __osDequeueThread();
extern void *D_80081FA8;
extern void *sRunningThread;
static inline s32 *inline_fn(int arg0)
{
  return (s32 *) (((char *) D_80081FA8) + arg0);
}

/* Sets a thread's priority (NULL means the running thread). If the thread is queued it is re-queued, and the scheduler is asked to switch if the running thread now has lower priority. */
void osSetThreadPri(void *thread, s32 priority)
{
  int new_var;
  s32 savedInt;
  thread = thread;
  savedInt = osDisableInt();
  if (thread == NULL)
  {
    thread = sRunningThread;
  }
  if ((*((s32 *) (((char *) thread) + 4))) != priority)
  {
    new_var = thread != sRunningThread;
    *((s32 *) (((char *) thread) + 4)) = priority;
    if (new_var && ((*((u16 *) (((char *) thread) + 0x10))) != 1))
    {
      __osDequeueThread(*((s32 *) (((char *) thread) + 8)), thread);
      __osEnqueueThread(*((s32 *) (((char *) thread) + 8)), thread);
    }
    if ((*((s32 *) (((char *) sRunningThread) + 4))) < (*inline_fn(4)))
    {
      *((s16 *) (((char *) sRunningThread) + 0x10)) = 2;
      func_800643BC(&D_80081FA8);
    }
  }
  osRestoreInt(savedInt);
}

