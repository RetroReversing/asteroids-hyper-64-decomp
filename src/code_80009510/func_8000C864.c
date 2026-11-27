#include "common.h"

s32 osMotorInit();
s32 osPfsInitPak();
s32 osPfsIsPlug();
extern char sPfsPaks[];
extern char sPakReady[];
extern char sPfsMessageQueue[];
extern u8 sRumbleReady[];

s32 func_8000C864(s32 arg0)
{
  u8 pluggedMask;
  s32 channel;
  s8 *flag;
  u8 *flagAlt;
  s32 initResult;
  s32 portResult;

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
  if (arg0 == 0)
  {
    osPfsIsPlug(sPfsMessageQueue, &pluggedMask);
    channel = 0;
    do
    {
      if ((((s32) pluggedMask) >> channel) & 1)
      {
        portResult = osPfsInitPak(sPfsMessageQueue, ((char *) sPfsPaks) + (channel * 0x68), channel);
        if (portResult == 0)
        {
          sPakReady[channel] = 1;
        }
        else if (portResult == 0xB && osMotorInit(sPfsMessageQueue, ((char *) sPfsPaks) + (channel * 0x68), channel) == 0)
        {
          sRumbleReady[channel] = 1;
        }
      }
      channel += 1;
    }
    while (channel < 4);
    return 0;
  }
  osPfsIsPlug(sPfsMessageQueue, &pluggedMask);
  initResult = osPfsInitPak(sPfsMessageQueue, sPfsPaks, 0);
  if (initResult == 0)
  {
    sPakReady[0] = 1;
    initResult = 3;
  }
  else if (initResult == 0xB)
  {
    initResult = osMotorInit(sPfsMessageQueue, sPfsPaks, 0);
    if (initResult == 0)
    {
      sRumbleReady[0] = 1;
    }
    else
    {
      initResult = 2;
    }
  }
  else if (initResult == 1)
  {
    initResult = 0;
  }
  else if (initResult == 4 || initResult == 0xA)
  {
    initResult = 2;
  }
  return initResult;
}
