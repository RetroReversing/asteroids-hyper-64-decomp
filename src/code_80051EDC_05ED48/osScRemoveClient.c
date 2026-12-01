#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80059640 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
s32 func_8005EB60(s32);
/* Unlinks the given client from the scheduler's client list (with interrupts disabled around the walk). */ void osScRemoveClient(void *sched, s32 client)
{
  s32 *cur;
  s32 *prev;
  s32 savedIntMask;
  cur = *((s32 **) (((char *) sched) + 0x260));
  prev = NULL;
  savedIntMask = func_8005EB60(1);
  if (cur != NULL)
  {
    loop_1:
    if (!(cur != client))
    {
      if (NULL != prev)
      {
        *prev = *cur;
      }
      else
      {
        *((s32 **) (((char *) sched) + 0x260)) = (s32 *) (*cur);
      }
    }
    else
    {
      prev = cur;
      cur = *cur;
      if (cur != NULL)
      {
        goto loop_1;
      }
    }

  }
  func_8005EB60(savedIntMask);
}


