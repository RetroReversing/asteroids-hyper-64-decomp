#include "common_local_source_103079215662.h"

s32 updateEdgeSpawnWait(void *);
s32 func_80042804(void *);
s32 func_800428A4(void *);
s32 updateWindJet(void *);
inline static s16 inline_fn(void *arg0)
{
  return *((s16 *) (((char *) arg0) + 0x64));
}

void func_80042A40(void *arg0)
{
  s32 temp_v0;
  s32 temp_v0_2;
  s32 temp_v1;
  void *temp_v1_2;
  temp_v1 = *((u8 *) (((char *) arg0) + 0x78));
  *((s32 *) (((char *) arg0) + 0x1C)) = (s32) (*((s32 *) (((char *) arg0) + 0x40)));
  switch (temp_v1)
  {
    case 0:
      updateEdgeSpawnWait(arg0);
      break;

    case 2:
      func_800428A4(arg0);
      break;

    case 1:
      func_80042804(arg0);
      break;

    case 3:
      updateWindJet(arg0);
      break;

  }

  {
    s16 temp_h = *((s16 *) (((char *) arg0) + 0x64));
    u16 temp_hu = *((u16 *) (((char *) arg0) + 0x64));
    if (temp_h > 0)
    {
      *((s16 *) (((char *) arg0) + 0x64)) = (s16) (temp_hu - 1);
    }
  }
  if ((*((s32 *) (((char *) arg0) + 0x80))) != 0)
  {
    temp_v0 = *((s32 *) (((char *) arg0) + 0x1C));
    temp_v1_2 = *((void **) (((char *) arg0) + 0x48));
    *((s32 *) (((char *) arg0) + 0x40)) = temp_v0;
    temp_v0_2 = temp_v0 + 0x800;
    *((s32 *) (((char *) arg0) + 0x1C)) = temp_v0_2;
    if (temp_v1_2 != NULL)
    {
      *((s32 *) (((char *) temp_v1_2) + 0x1C)) = temp_v0_2;
    }
  }
}
