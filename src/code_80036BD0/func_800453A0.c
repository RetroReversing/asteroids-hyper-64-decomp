#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
u8 *func_800453A0(u8 *arg0)
{
  s32 var_a2;
  s32 var_v0;
  u8 *temp_a1;
  u8 temp_v1;
  var_a2 = 0;
  if ((*arg0) != 0)
  {
    do
    {
      temp_a1 = arg0 + (var_a2 & 0xFFFF);
      var_a2 += 1;
      if ((*temp_a1) >= 0x61U)
      {
 do { *temp_a1 = (*temp_a1) - 0x20; } while (0);
      }
    }
    while ((*(arg0 + (var_a2 & 0xFFFF))) != 0);
  }
  return arg0;
}

