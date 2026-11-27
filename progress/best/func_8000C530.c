s32 initPakDevices();
s32 osCreateMesgQueue();
s32 osContInit();
s32 osSetEventMesg();
extern char D_8006DEC0[];
extern char D_8006DEC8[];
extern s32 sStateCounter;
extern s32 *sPadData;
extern char D_800F0ED0[];
extern s32 *D_800F0EE8;
extern char D_800F0EF8[];
extern char D_800F0F08[];
extern char D_800F0F0C[];
extern s32 sPadConnected;
extern char D_800F10C0[];
extern char sPakReady[];
extern char sPfsMessageQueue[];
extern char sContReadData[];
extern char sRumbleReady[];
inline static char *inline_fn(u8 arg0, char *arg1)
{
  return arg0 + arg1;
}

s32 func_8000C530(s32 arg0)
{
  char *__base_D_800F10F8;
  char *__base_D_800F10C4;
  char *__base_D_800F0F0C;
  u8 sp10;
  s32 **var_a0;
  s32 **var_a2;
  char *var_t0;
  char *var_a3;
  int var_a1;
  int var_a1_b1;
  s8 *temp_v0;
  s8 *temp_v1;
  u8 var_a1_2;
  osCreateMesgQueue(sPfsMessageQueue, D_800F0F08, 1);
  osSetEventMesg(5, sPfsMessageQueue, 0);
  osContInit(sPfsMessageQueue, &sp10, D_800F0EF8);
  {
    var_a1 = 0;
  }
  var_a3 = &sPadConnected;
  var_a2 = &D_800F0EE8;
  var_a0 = &sPadData;
  do
  {
    *var_a0 = D_8006DEC0;
    *var_a2 = D_8006DEC8;
    __base_D_800F10F8 = sRumbleReady;
    *inline_fn(var_a1, __base_D_800F10F8) = 0;
    __base_D_800F10C4 = sPakReady;
    *(var_a1 + __base_D_800F10C4) = 0;
    *((s32 *) var_a3) = 0;
    {
      var_a3 += 4;
    }
    {
      var_a2 += 4;
    }
    {
      var_a0 += 4;
    }
    __base_D_800F0F0C = D_800F0F0C;
    do
    {
      temp_v0 = inline_fn(var_a1, __base_D_800F0F0C);
    }
    while (0);
    temp_v1 = inline_fn(var_a1, D_800F10C0);
    {
      var_a1 += 1;
    }
    *temp_v0 = 0;
    *temp_v1 = 0;
  }
  while (var_a1 < 4);
  initPakDevices(0, var_a1, var_a2, var_a3);
  var_a3 = sContReadData;
  {
    var_a1_2 = 0;
  }
  var_t0 = D_800F0ED0;
  __base_D_800F10F8 = D_800F0EF8;
  for (;;)
  {
    if (((!((((s32) sp10) >> var_a1_2) & 1)) || ((*((u8 *) (((char *) __base_D_800F10F8) + 3))) & 8)) || ((*(sStateCounter + D_800F10C0) = var_a1_2, (&sPadConnected)[sStateCounter] = 1, (&sPadData)[sStateCounter] = var_a3, (&D_800F0EE8)[sStateCounter] = var_t0, sStateCounter += 1, *inline_fn(var_a1_2, __base_D_800F0F0C) = 1, sStateCounter != arg0)))
    {
      {
        var_t0 += 6;
      }
      {
        var_a3 += 6;
      }
      {
        var_a1_2 += 1;
      }
      __base_D_800F10F8 += 4;
      var_a1_b1 = 4;
      if (var_a1_2 >= var_a1_b1)
      {
      }
      else
      {
        continue;
      }
    }
    break;
  }

  return sStateCounter;
}

