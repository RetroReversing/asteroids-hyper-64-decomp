#include "common.h"

s32 playSoundEffect();
s16 lookupActorIndex();
void *allocEntity();
void func_8004D018(void *arg0)
{
int __repair_constant = 2;

  s16 temp_v0;
  s16 temp_v0_3;
  void *temp_v0_2;
  u16 t2;
  *((s32 *) (((char *) arg0) + 0x44)) = 0;
  *((s32 *) (((char *) arg0) + 0x40)) = 0;
  *((s32 *) (((char *) arg0) + 0x3C)) = 0;
  *((s32 *) (((char *) arg0) + 0x38)) = 0;
*((s32 *) (((char *) arg0) + 0x34)) = 0;
  temp_v0 = lookupActorIndex() + 0x10;
  *((s16 *) (((char *) arg0) + 0x6A)) = temp_v0;
  *((s32 *) (((char *) arg0) + 0x38)) = (s32) (temp_v0 & 0xFFFF);
do {
*((s16 *) (((char *) arg0) + 0x10)) = 0x1000;
*((s16 *) (((char *) arg0) + 0xE)) = 0x1000;
} while (0);
*((s16 *) (((char *) arg0) + 0xC)) = 0x1000;
*((s8 *) (((char *) arg0) + 0x74)) = __repair_constant;
*((s8 *) (((char *) arg0) + 0x78)) = 1;
*((s8 *) (((char *) arg0) + 0x75)) = 0;
*((s32 *) (((char *) arg0) + 0x20)) = (s32) *((s32 *) (((char *) arg0) + 0x20)) >> 2;
*((s32 *) (((char *) arg0) + 0x24)) = (s32) *((s32 *) (((char *) arg0) + 0x24)) >> 2;
  temp_v0_2 = allocEntity();
  if (temp_v0_2 != NULL)
  {
    do
    {
      *((s32 *) (((char *) temp_v0_2) + 0x80)) = (s32) (*((s32 *) (((char *) arg0) + 0x80)));
      temp_v0_3 = lookupActorIndex(arg0);
      *((s16 *) (((char *) temp_v0_2) + 0x6A)) = temp_v0_3;
      *((s32 *) (((char *) temp_v0_2) + 0x38)) = (s32) (temp_v0_3 & 0xFFFF);
      *((s8 *) (((char *) temp_v0_2) + 0x7A)) = __repair_constant;
      *((s8 *) (((char *) temp_v0_2) + 0x74)) = __repair_constant;
      *((s8 *) (((char *) temp_v0_2) + 0x78)) = 3;
      *((u16 *) (((char *) temp_v0_2) + 0)) = (u16) (*((u16 *) (((char *) arg0) + 0)));
      t2 = (u16) (*((u16 *) (((char *) arg0) + 2)));
      *((void **) (((char *) temp_v0_2) + 0x4C)) = arg0;
      *((u16 *) (((char *) temp_v0_2) + 2)) = t2;
      *((void **) (((char *) arg0) + 0x48)) = temp_v0_2;
      *((s8 *) (((char *) temp_v0_2) + 0x7F)) = 1;
    }
    while (0);
  }
  playSoundEffect(0x53);
}
