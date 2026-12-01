#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sAudioBufferBytes;
extern u32 sAudioBufferUsableBytes;
extern s32 sAudioReserveBytes;
inline static int inline_fn(u32 arg0, s32 arg1, int arg2)
{
  return ((arg0 + sAudioReserveBytes) - (arg1 - arg2)) & (~0xF);
}

u32 func_8006DC58(s32 arg0)
{
  u32 temp_a1;
  u32 var_v0;
  var_v0 = sAudioBufferUsableBytes;
  temp_a1 = inline_fn(sAudioBufferBytes, arg0, 0x10);
  if (temp_a1 < var_v0) {
      return var_v0;
  }
    
  return (temp_a1);
}


