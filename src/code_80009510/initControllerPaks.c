#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 osMotorInit();
s32 osPfsInitPak();
s32 osPfsIsPlug();
extern char sPfsPaks[];
extern u8 D_800F10C0[];
extern char sPakReady[];
extern char sPfsMessageQueue[];
extern u8 sRumbleReady[];

/* Clears the pak and rumble flags, initialises the pak on each plugged-in controller port, and returns whether the requested port's flag is set. */ s32 initControllerPaks(s32 arg0)
{
  u8 pluggedMask;
  s32 channel;
  s8 *flag;
  u8 *flagAlt;
  s32 initResult;

  channel = 0;
  pluggedMask = 0;
  do
  {
    flag = channel + sRumbleReady;
    flagAlt = channel + sPakReady;
    channel += 1;
    *flag = 0;
    *flagAlt = 0;
  }
  while (channel < 4);
  osPfsIsPlug(sPfsMessageQueue, &pluggedMask);
  channel = 0;
  do
  {
    if ((((s32) pluggedMask) >> channel) & 1)
    {
      initResult = osPfsInitPak(sPfsMessageQueue, ((char *) sPfsPaks) + (channel * 0x68), channel);
      if (initResult == 0)
      {
        flag = channel + sPakReady;
        *flag = 1;
      }
      else if (initResult == 0xB && osMotorInit(sPfsMessageQueue, ((char *) sPfsPaks) + (channel * 0x68), channel) == 0)
      {
        flag = channel + sRumbleReady;
        *flag = 1;
      }
    }
    channel += 1;
  }
  while (channel < 4);
  flagAlt = sRumbleReady;
  return (*((*(arg0 + D_800F10C0)) + flagAlt)) == 1;
}

