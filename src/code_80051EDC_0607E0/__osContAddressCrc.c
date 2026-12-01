#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to __osContAddressCrc in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* 5-bit CRC of the 16-bit controller pak address (polynomial 0x15), as used by the
 * controller pak address header. Returns the CRC in the low 5 bits. */
/* Computes the 5-bit CRC of a 16-bit controller pak address (polynomial 0x15) for the address header. */ s32 __osContAddressCrc(s32 addr)
{
  s32 crc;
  u32 bit;
  s32 address16;

  crc = 0;
  bit = 0x400;
  address16 = addr & 0xFFFF;
  do
  {
    s32 bitSet = address16 & bit;
    crc <<= 1;
    if (bitSet != 0)
    {
      if (crc & 0x20)
      {
        crc ^= 0x14;
      }
      else
      {
        crc += 1;
      }
    }
    else
    {
      if (crc & 0x20)
      {
        crc ^= 0x15;
      }
    }
    bit >>= 1;
  } while (bit != 0);
  bit = 5;
  crc <<= 1;
  do
  {
    if (crc & 0x20)
    {
      crc ^= 0x15;
    }
    bit--;
    if (bit != 0)
    {
      crc <<= 1;
    }
  } while (bit != 0);
  return crc & 0x1F;
}

