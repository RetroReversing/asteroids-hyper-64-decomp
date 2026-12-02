#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_800BAEC0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCommandQueuePtr in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern s32 sPiMgrInitialized;
extern s32 sPiCmdQueue;

/* Returns the PI command queue, or NULL if the PI manager has not been initialised. */ /* Returns the PI command queue, or NULL (0) if the PI manager has not been initialised. */ s32 osPiGetCmdQueue(void)
{
  s32 mgrInitialized;

  mgrInitialized = sPiMgrInitialized;
  if (mgrInitialized == 0)
  {
    return 0;
  }
  return sPiCmdQueue;
}

