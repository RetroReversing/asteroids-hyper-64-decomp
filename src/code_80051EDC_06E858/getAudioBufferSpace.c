#include "common.h"

extern s32 sAudioBufferBytes;
extern u32 sAudioBufferUsableBytes;
extern s32 sAudioReserveBytes;
inline static int inline_fn(u32 arg0, s32 arg1, int arg2)
{
  return ((arg0 + sAudioReserveBytes) - (arg1 - arg2)) & (~0xF);
}

/* Returns how many bytes can be written from writePos, but never less than the usable buffer size. */
u32 getAudioBufferSpace(s32 writePos)
{
  u32 freeBytes;
  u32 usableBytes;
  usableBytes = sAudioBufferUsableBytes;
  freeBytes = inline_fn(sAudioBufferBytes, writePos, 0x10);
  if (freeBytes < usableBytes) {
      return usableBytes;
  }
    
  return (freeBytes);
}
