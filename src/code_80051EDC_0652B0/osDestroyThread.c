#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to osDestroyThread in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 threadTail();
s32 osDisableInt();
s32 osRestoreInt();
s32 __osDequeueThread();
extern void *sActiveThreadList;
extern void *__osRunningThread;

typedef struct OSThread
{
  u8 pad00[4];
  s32 priority;
  void *queue;
  struct OSThread *next;
  u16 state;
} OSThread;

/* Removes a thread (the running thread when arg is NULL) from the thread list and the
 * run queue, then restores the interrupt level saved on entry. The running thread is
 * cleared when it is destroyed. */
/* Removes a thread (the running thread when arg is NULL) from the thread list and run queue, then restores the saved interrupt level. */ void osDestroyThread(void *thread)
{
  s32 savedIntLevel;
  OSThread *target;
  OSThread *prev;
  OSThread *walk;

  target = thread;
  savedIntLevel = osDisableInt();
  if (thread == NULL)
  {
    target = __osRunningThread;
  }
  else if (((OSThread *)target)->state != 1)
  {
    __osDequeueThread(((OSThread *)target)->queue, target);
  }

  if (sActiveThreadList == target)
  {
    sActiveThreadList = ((OSThread *)target)->next;
    goto done;
  }
  goto walk;
unlink:
  prev->next = ((OSThread *)target)->next;
  goto done;
walk:
  prev = sActiveThreadList;
  walk = prev->next;
  if (walk != NULL)
  {
    do
    {
      if (walk == target)
      {
        goto unlink;
      }
      prev = walk;
      walk = walk->next;
    }
    while (walk != NULL);
  }
done:
  if (target == __osRunningThread)
  {
    threadTail();
  }
  osRestoreInt(savedIntLevel);
}

