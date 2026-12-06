#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u32 start; u32 end; s32 flags; } MemRegion;
u32 readRomWord(s32);
s32 initTlbMemRegions();
s32 readRomBlock(u32, u32, u32);
volatile unsigned int copyFromRomBytes(u32, u32, u32);
s32 storeBytes(u32, u32, u32);
s32 fillBytes(u32, s32, u32);
s32 copyRomBytes(u32, u32, u32);
extern MemRegion sMemRegions[];
extern u8 D_8F0FA1F0[];
/* Copies a block between the cart buffer at 0xB1FE0000 and the mapped memory region at remoteAddr: direction 1 loads memory into the buffer (zero-filling unmapped parts), any other value writes the buffer back. */ void transferCartBlock(s32 direction)
{
  u32 cartBuf;
  u32 remoteAddr;
  u32 remaining;
  u32 chunk;
  u32 i;
  s32 flags;
  cartBuf = 0xB1FE0000;
  remoteAddr = readRomWord(0xB1FFFFF4);
  remaining = readRomWord(0xB1FFFFF8);
  if (remoteAddr + 0x80000000 > 0x3FFFFFFFU)
  {
    initTlbMemRegions();
  }
  if (remoteAddr > 0xEFFFFFFFU)
  {
    remoteAddr = (u32) (remoteAddr + D_8F0FA1F0);
  }
  while (remaining != 0)
  {
    i = 0;
    while (remoteAddr < sMemRegions[i].start || sMemRegions[i].end < remoteAddr)
    {
      i++;
    }
    if (i >= 0x30)
    {
      flags = 0;
      chunk = 0x1000 - (remoteAddr & 0xFFF);
    }
    else
    {
      flags = sMemRegions[i].flags;
      {
        u32 last = remoteAddr - 1;
        chunk = sMemRegions[i].end - last;
      }
    }
    if (remaining < chunk)
    {
      chunk = remaining;
    }
    if (!(flags & direction))
    {
      if (direction == 1)
      {
        fillBytes(cartBuf, 0, chunk);
      }
    }
    else if (flags & 4)
    {
      if (direction == 1)
      {
        copyRomBytes(cartBuf, remoteAddr, chunk);
      }
      else
      {
        copyRomBytes(remoteAddr, cartBuf, chunk);
      }
    }
    else if (direction == 1)
    {
      storeBytes(cartBuf, remoteAddr, chunk);
    }
    else if (flags & 8)
    {
      copyFromRomBytes(cartBuf, remoteAddr, chunk);
    }
    else
    {
      readRomBlock(cartBuf, remoteAddr, chunk);
    }
    cartBuf += chunk;
    remaining -= chunk;
    remoteAddr += chunk;
  }
}

