#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 osMotorInit();
s32 osPfsInitPak();
s32 osPfsIsPlug();
extern char sPfsPaks[];
extern char sPakReady[];
extern char sPfsMessageQueue[];
extern u8 sRumbleReady[];

/* Clears pak and rumble ready flags, then probes controller ports for controller paks and rumble paks; nonzero firstPortOnly probes port 0 only. */ /* Clears pak and rumble ready flags, then probes controller ports for controller paks and rumble paks; nonzero firstPortOnly probes port 0 only. */ s32 initPakDevices(s32 firstPortOnly)
{
  u8 pluggedMask;
  s32 port;
  s8 *rumbleFlag;
  u8 *pakFlag;
  s32 result;
  s32 portResult;

  port = 0;
  pluggedMask = 0;
  do
  {
    rumbleFlag = port + sRumbleReady;
    pakFlag = port + sPakReady;
    port += 1;
    *rumbleFlag = 0;
    *pakFlag = 0;
  }
  while (port < 4);
  if (firstPortOnly == 0)
  {
    osPfsIsPlug(sPfsMessageQueue, &pluggedMask);
    port = 0;
    do
    {
      if ((((s32) pluggedMask) >> port) & 1)
      {
        portResult = osPfsInitPak(sPfsMessageQueue, ((char *) sPfsPaks) + (port * 0x68), port);
        if (portResult == 0)
        {
          sPakReady[port] = 1;
        }
        else if (portResult == 0xB && osMotorInit(sPfsMessageQueue, ((char *) sPfsPaks) + (port * 0x68), port) == 0)
        {
          sRumbleReady[port] = 1;
        }
      }
      port += 1;
    }
    while (port < 4);
    return 0;
  }
  osPfsIsPlug(sPfsMessageQueue, &pluggedMask);
  result = osPfsInitPak(sPfsMessageQueue, sPfsPaks, 0);
  if (result == 0)
  {
    sPakReady[0] = 1;
    result = 3;
  }
  else if (result == 0xB)
  {
    result = osMotorInit(sPfsMessageQueue, sPfsPaks, 0);
    if (result == 0)
    {
      sRumbleReady[0] = 1;
    }
    else
    {
      result = 2;
    }
  }
  else if (result == 1)
  {
    result = 0;
  }
  else if (result == 4 || result == 0xA)
  {
    result = 2;
  }
  return result;
}

