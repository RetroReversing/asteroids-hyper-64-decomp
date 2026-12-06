#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* Converts each lowercase ASCII letter in the NUL-terminated string to uppercase in place and returns the string. */ u8 *toUpperString(u8 *str)
{
  s32 i;
  s32 unused;
  u8 *charPtr;
  u8 temp_v1;
  i = 0;
  if ((*str) != 0)
  {
    do
    {
      charPtr = str + (i & 0xFFFF);
      i += 1;
      if ((*charPtr) >= 0x61U)
      {
 do { *charPtr = (*charPtr) - 0x20; } while (0);
      }
    }
    while ((*(str + (i & 0xFFFF))) != 0);
  }
  return str;
}

