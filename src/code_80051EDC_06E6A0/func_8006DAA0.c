#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
inline static long inline_fn(int arg0)
{
  return (long) arg0;
}

/* Returns nonzero when the AI status register (0xA450000C) has its DMA-full bit (bit 31) set. */ s32 func_8006DAA0(void)
{
  return (*((volatile s32 *) 0xA450000C)) < inline_fn(0);
}


