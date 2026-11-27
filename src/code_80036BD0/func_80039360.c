#include "common_local_source_103079215525.h"

s32 absS32(s16);
extern volatile int sTypeSizeTable;
void func_80039360(void *arg0)
{
  s16 temp_s0_2;
  s16 temp_s2;
  s32 temp_s0;
  temp_s0 = *((*((u16 *) (((char *) arg0) + 0x6A))) + (&sTypeSizeTable));
  temp_s2 = temp_s0 + 0x3000;
  temp_s0_2 = temp_s0 + 0x4000;
  if (absS32(*((s16 *) (((char *) arg0) + 0))) > temp_s0_2)
  {
    *((s16 *) (((char *) arg0) + 0)) = (s16) (-((s16) ((u16) (*((s16 *) (((char *) arg0) + 0))))));
  }
  if (absS32(*((s16 *) (((char *) arg0) + 2))) > temp_s2)
  {
    *((s16 *) (((char *) arg0) + 2)) = (s16) (-((s16) ((u16) (*((s16 *) (((char *) arg0) + 2))))));
  }
}
