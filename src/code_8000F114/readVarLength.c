#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 readBits();
/* Reads a variable-length code from the bit stream used by decompressAsset: one bit picks a base of 4 or 5; if a second bit is 0 that base is the length, otherwise one more bit selects a length of 6-9. */ /* Reads a variable-length code from the bit stream used by decompressAsset: one bit picks a base of 4 or 5, a second bit either returns that length or adds 6-9 from one more bit. */ /* Reads a variable-length code from the bit stream used by decompressAsset: one bit selects a short length (4 or 5), otherwise a second bit chooses an even length from 6 up. */ s32 readVarLength(s32 arg0_in_in, s32 arg1, s32 arg2_in_in)
{
  s32 arg2_in;
  s32 arg0_in;
  s32 arg2;
  s32 arg0;
  s32 length;
  s32 firstBit;
  arg2_in = arg2_in_in;
  length = arg0_in_in;
  arg2 = arg2_in;
  arg2_in = 0;
  arg0 = length;
  arg0_in = 0;
  firstBit = readBits(arg0, arg1, arg2, 1);
  length = firstBit + 4;
  if (readBits(arg0, arg1, arg2, 1) == 0)
  {
 do { return length; } while (0);
  }
  return ((firstBit + 3) * 2) + readBits(arg0, arg1, arg2, 1);
}

