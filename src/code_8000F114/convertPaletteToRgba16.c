#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* Converts a 16-entry (4-bit) or 256-entry (8-bit) palette of big-endian RGBA5551 colours: it rearranges the channel bits and sets the alpha bit on every non-black entry. */ s32 convertPaletteToRgba16(u16 *palette, s32 indexBits, s32 *outResult)
{
  char *entry;
  short color;
  u16 raw;
  u32 swapped;
  u32 i;
  u32 entryCount;
  u32 temp_a2;
  u32 temp_a3;
  entryCount = 0;
  *outResult = 0;
  if (indexBits == 4)
  {
    entryCount = 0x10;
  }
  else
    if (indexBits == 8)
  {
    entryCount = 0x100;
  }
  entry = palette;
  i = 0;
  if (entryCount != 0)
  {
    do
    {
      raw = *((u16 *) entry);
      swapped = ((raw & 0xFF) << 8) + (raw >> 8);
      color = (swapped >> 9) & 0x3E; temp_a2 = (swapped * 2) & 0x7C0; temp_a3 = (swapped & 0x1F) << 0xB; color += temp_a2; color += temp_a3;
      *((u16 *) entry) = color;
      if ((color << 0x10) != 0)
      {
        *((u16 *) entry) = color + 1;
      }
      i += 1;
      entry += 2;
    }
    while (i < entryCount);
  }
  return 0;
}


