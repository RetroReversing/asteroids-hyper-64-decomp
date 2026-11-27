#include "common.h"

s32 readBits();
s32 func_80016EEC(s32 arg0_in_in, s32 arg1, s32 arg2_in_in)
{
  s32 arg2_in;
  s32 arg0_in;
  s32 arg2;
  s32 arg0;
  s32 temp_s0;
  s32 temp_s1;
  arg2_in = arg2_in_in;
  temp_s0 = arg0_in_in;
  arg2 = arg2_in;
  arg2_in = 0;
  arg0 = temp_s0;
  arg0_in = 0;
  temp_s1 = readBits(arg0, arg1, arg2, 1);
  temp_s0 = temp_s1 + 4;
  if (readBits(arg0, arg1, arg2, 1) == 0)
  {
 do { return temp_s0; } while (0);
  }
  return ((temp_s1 + 3) * 2) + readBits(arg0, arg1, arg2, 1);
}
