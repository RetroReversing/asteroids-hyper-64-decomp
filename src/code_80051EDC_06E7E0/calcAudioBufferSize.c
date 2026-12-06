#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sAudioBufferBytes;
extern s32 sAudioBufferUsableBytes;
extern s32 sAudioReserveBytes;
inline static int inline_fn(s32 arg0)
{
  return arg0 + 0x10;
}

/* Sizes the audio buffer for count items of itemSize bytes, rounded up to 16-byte blocks of blockSize. Stores the full and usable buffer sizes and a percent-scaled reserve in globals, and returns the buffer size plus the reserve. */
s32 calcAudioBufferSize(s32 count, s32 itemSize, u32 blockSize, s32 percent)
{
  int __repair_literal;
  s32 bufferSize;
  s32 blocks;
  s32 __repair_phase_temp_v0;

  blocks = (((u32) (((u32) (((count * itemSize) + blockSize) - 1)) / blockSize)) >> 4) + 1;
  bufferSize = 0x10 * blocks;
  sAudioBufferBytes = bufferSize;
  sAudioBufferUsableBytes = bufferSize - 0x10;
  __repair_literal = 0x10;
  __repair_phase_temp_v0 = ((((((u32) (((u32) (((count * itemSize) + blockSize) - 1)) / blockSize)) >> 4) + 1) * __repair_literal) * percent) / 100;
  sAudioReserveBytes = __repair_phase_temp_v0;
  return bufferSize + inline_fn(__repair_phase_temp_v0);
}

