#include "common.h"

void func_800329E0(void *);
s32 absS32(s16);
void applyVelocity(void *);
void releaseEntity(void *);
extern u32 sTypeSizeTable[];
void func_800350A8(void *arg0)
{
  s16 hi;
  s16 lo;
  s32 out;
  u32 temp;
  applyVelocity(arg0);
  out = 0;
  temp = sTypeSizeTable[*((u16 *) (((char *) arg0) + 0x6A))] >> 1;
  lo = temp + 0x3000;
  hi = temp + 0x4000;
  if (absS32(*((s16 *) (((char *) arg0) + 0))) > hi || absS32(*((s16 *) (((char *) arg0) + 2))) > lo)
  {
    out = 1;
  }
  if (out != 0)
  {
    releaseEntity(arg0);
    return;
  }
  func_800329E0(arg0);
}
