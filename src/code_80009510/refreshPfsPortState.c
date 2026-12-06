#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 osContGetReadData();
s32 osContStartReadData();
s32 osRecvMesg();
extern u16 D_800F0EB8;
extern char D_800F0ED0[];
extern u16 *D_800F0EE8;
extern s32 sPadConnected;
extern char sPfsMessageQueue[];
/* Polls the controller-pak message queue, then for each of the four ports that is present, clears the masked bits in its saved state word. */ u16 **refreshPfsPortState(s32 keepMask)
{
  s32 port;
  u16 *statePtr;
  u16 stateValue;
  u16 *maskPtr;
  u16 **statePtrPtr;
  s32 *presentPtr;
  s32 clearMask;
  osContStartReadData(sPfsMessageQueue);
  osRecvMesg(sPfsMessageQueue, 0, 1);
  osContGetReadData(D_800F0ED0);
  port = 0;
  clearMask = ~keepMask;
  maskPtr = &D_800F0EB8;
  statePtrPtr = &D_800F0EE8;
  presentPtr = &sPadConnected;
  do
  {
    if (*presentPtr != 0)
    {
      statePtr = *statePtrPtr;
      stateValue = *statePtr;
      *statePtr = stateValue & ((~(*maskPtr)) | clearMask);
      *maskPtr = stateValue;
    }
    maskPtr += 1;
    statePtrPtr += 1;
    presentPtr += 1;
    port += 1;
  }
  while (port < 4);
  return &D_800F0EE8;
}

