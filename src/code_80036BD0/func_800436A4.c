#include "common.h"

s16 func_8003DE64();
s32 func_80043538();
s32 func_800435C0();
extern s32 sActorUpdateParam;
void func_800436A4(void *arg0)
{
  short temp_s1;
  s32 temp_v0;
  temp_s1 = func_8003DE64(arg0, 0x11, 0, sActorUpdateParam);
  func_80043538(arg0);
  temp_v0 = (*((s32 *) (((char *) arg0) + 0x34))) + 1;
  *((s32 *) (((char *) arg0) + 0x34)) = temp_v0;
  if (temp_v0 >= 0x79)
  {
    if (temp_s1 < 0x33)
    {
      func_800435C0(arg0);
      *((s32 *) (0x34 + ((char *) arg0))) = 0;
      *((s8 *) (((char *) arg0) + 0x78)) = 2;
    }
  }
}
