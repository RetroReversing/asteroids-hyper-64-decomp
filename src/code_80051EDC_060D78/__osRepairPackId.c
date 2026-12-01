#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to __osRepairPackId in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osRepairPackId in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef struct S_osPfsInitPak_arg1
{
  s32 unk_00;
  s32 unk_04;
  s32 unk_08;
  u8 unk_0C[0x40];
  s32 unk_4C;
  s32 unk_50;
  s32 unk_54;
  s32 unk_58;
  s32 unk_5C;
  s32 unk_60;
  u8 unk_64;
  u8 unk_65;
} S_osPfsInitPak_arg1;
s32 __osPfsSelectBank(void *, s32);
u32 osGetCount(void);
s32 __osContRamRead(s32, s32, s32, u8 *);
s32 __osContRamWrite(s32, s32, u16, u8 *, s32);
static inline static u16 inline_fn(u16 *arg0)
{
  return *arg0;
}

/* Repairs a controller pak's ID block for the bank at pfs. Searches banks for a
 * free slot (0x80 marks it used, the 0x20-byte block is written inverted and
 * read back to verify), then rebuilds the block from the source record at src
 * and writes it four times to the key slots 1, 3, 4 and 6. dst receives the
 * block. Returns 0 on success or an error code. */
/* Rebuilds a controller pak's ID block on a free bank and writes it to the key slots, then verifies the write. */ /* Writes a controller pak ID block for a bank: finds a free bank, rebuilds the 0x20-byte ID block from src, writes it to key slots, and verifies it */ s32 __osRepairPackId(S_osPfsInitPak_arg1 *pfs, void *src, void *dst)
{
  u8 idBlock[0x20];
  u8 readBack[0x20];
  u8 *endPtr;
  u16 srcByte;
  s32 bank;
  s32 i;
  s32 ret;
  s16 keySlots[4];
  *((s32 *) dst) = -1;
  *(((s32 *) dst) - -1) = osGetCount();
  {
    s32 w0;
    s32 w1;
    w0 = ((s32 *) src)[2];
    w1 = ((s32 *) src)[3];
    ((s32 *) dst)[2] = w0;
    ((s32 *) dst)[3] = w1;
    w0 = ((s32 *) src)[4];
    w1 = ((s32 *) src)[5];
    ((s32 *) dst)[4] = w0;
    ((s32 *) dst)[5] = w1;
  }
  bank = 0;
  if (pfs->unk_65 && (ret = __osPfsSelectBank(pfs, 0)))
  {
    return ret;
  }
  do
  {
    if (ret = __osPfsSelectBank(pfs, bank & 0xFF))
    {
      return ret;
    }
    if (ret = __osContRamRead(pfs->unk_04, pfs->unk_08, 0, idBlock))
    {
      return ret;
    }
    idBlock[0] = (u8) (bank | 0x80);
    for (i = 1; i < 0x20; i++)
    {
      idBlock[i] = (u8) (~idBlock[i]);
    }

    if (ret = __osContRamWrite(pfs->unk_04, pfs->unk_08, 0, idBlock, 0))
    {
      return ret;
    }
    if (ret = __osContRamRead(pfs->unk_04, pfs->unk_08, 0, readBack))
    {
      return ret;
    }
    i = 0;
    while (i < 0x20)
    {
      if (readBack[i] != idBlock[i])
      {
        break;
      }
      i++;
    }

    if (i != 0x20)
    {
      break;
    }
      if (bank > 0)
      {
        if (ret = __osPfsSelectBank(pfs, 0))
        {
          return ret;
        }
        if (ret = __osContRamRead(pfs->unk_04, pfs->unk_08, 0, idBlock))
        {
          return ret;
        }
        if (idBlock[0] != 0x80)
        {
          break;
        }
      }
      bank++;
    if (bank >= 0x3E)
    {
      break;
    }
  }
  while (1);
  if (pfs->unk_65 && (ret = __osPfsSelectBank(pfs, 0)))
  {
    return ret;
  }
  {
    u16 checksum;
    u16 flagWord;
    u16 *srcCursor;
    u16 *sumLo;
    u16 *sumHi;
    u16 *sumEnd;
    u16 word;
    u16 accum;
    checksum = ((u16 *) src)[0xC];
    sumHi = (u16 *) (((u8 *) dst) + 0x1E);
    srcCursor = (u16 *) dst;
    flagWord = (u16) (bank > 0);
    ((u8 *) dst)[0x1A] = (u8) bank;
    checksum = (u16) (checksum & 0xFFFE);
    flagWord = (u16) (flagWord | checksum);
    ((u16 *) dst)[0xC] = flagWord;
    srcByte = (u16) ((u8 *) src)[0x1B];
    checksum = srcByte;
    sumLo = (u16 *) (((u8 *) dst) + 0x1C);
    sumEnd = sumLo;
    *((u16 *) (((u8 *) dst) + 0x1E)) = 0;
    *sumLo = 0;
    ((u8 *) dst)[0x1B] = (u8) checksum;
    endPtr = (u8 *) sumEnd;
    do
    {
      word = inline_fn(srcCursor);
      accum = inline_fn(sumLo);
      accum += word;
      *sumLo = accum;
      accum = inline_fn(sumHi);
      srcCursor = (u16 *) (((u8 *) srcCursor) + 2);
      accum += (u16) (~word);
      *sumHi = accum;
    }
    while (((u8 *) srcCursor) < endPtr);
  }
  keySlots[0] = 1;
  keySlots[1] = 3;
  keySlots[2] = 4;
  keySlots[3] = 6;
  for (i = 0; i < 4; i++)
  {
    if (ret = __osContRamWrite(pfs->unk_04, pfs->unk_08, (u16) keySlots[i], (u8 *) dst, 1))
    {
      return ret;
    }
  }

  if (ret = __osContRamRead(pfs->unk_04, pfs->unk_08, 1, idBlock))
  {
    return ret;
  }
  for (i = 0; i < 0x20; i++)
  {
    if (idBlock[i] != ((u8 *) dst)[i])
    {
      return 11;
    }
  }

  return 0;
}

