#include "common.h"

inline static long inline_fn(int arg0)
{
  return (long) arg0;
}

s32 func_8006DAA0(void)
{
  return (*((volatile s32 *) 0xA450000C)) < inline_fn(0);
}
