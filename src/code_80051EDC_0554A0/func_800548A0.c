#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
void func_800548A0(void *arg0)
{
  s32 temp_v0;
  s32 key;
  s32 var_a1;
  temp_v0 = ((*((s32 *) (((char *) arg0) + 0x34))) + 1) * 2;
  var_a1 = 0;
  if (temp_v0 > 0)
  {
 key = temp_v0;
 do { do { var_a1 += 1; *((s32 *) (((char *) arg0) + 0x18)) = (s32) ((*((s32 *) (((char *) arg0) + 0x18))) - (((s32) (*((s32 *) (((char *) arg0) + 0x20)))) >> 0xA)); *((s32 *) (((char *) arg0) + 0x14)) = (s32) ((*((s32 *) (((char *) arg0) + 0x14))) + (((s32) (*((s32 *) (((char *) arg0) + 0x24)))) >> 0xA)); } while (var_a1 < key); } while (0);
  }
}

