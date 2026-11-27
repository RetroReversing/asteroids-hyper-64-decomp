#include "common.h"

s32 func_8000F9A8(u16 *arg0, s32 arg1, s32 *arg2)
{
  char *var_a1;
  short temp_a0;
  u16 temp_v1;
  u32 temp_v0;
  u32 var_a2;
  u32 var_a3;
  u32 temp_a2;
  u32 temp_a3;
  var_a3 = 0;
  *arg2 = 0;
  if (arg1 == 4)
  {
    var_a3 = 0x10;
  }
  else
    if (arg1 == 8)
  {
    var_a3 = 0x100;
  }
  var_a1 = arg0;
  var_a2 = 0;
  if (var_a3 != 0)
  {
    do
    {
      temp_v1 = *((u16 *) var_a1);
      temp_v0 = ((temp_v1 & 0xFF) << 8) + (temp_v1 >> 8);
      temp_a0 = (temp_v0 >> 9) & 0x3E; temp_a2 = (temp_v0 * 2) & 0x7C0; temp_a3 = (temp_v0 & 0x1F) << 0xB; temp_a0 += temp_a2; temp_a0 += temp_a3;
      *((u16 *) var_a1) = temp_a0;
      if ((temp_a0 << 0x10) != 0)
      {
        *((u16 *) var_a1) = temp_a0 + 1;
      }
      var_a2 += 1;
      var_a1 += 2;
    }
    while (var_a2 < var_a3);
  }
  return 0;
}
