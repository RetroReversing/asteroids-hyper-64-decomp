extern s32 sAudioBufferBytes;
extern s32 sAudioBufferUsableBytes;
extern s32 sAudioReserveBytes;
inline static int inline_fn(s32 arg0)
{
  return arg0 + 0x10;
}

s32 calcAudioBufferSize(s32 arg0, s32 arg1, u32 arg2, s32 arg3)
{
  int __repair_literal;
  s32 temp_a0;
  s32 temp_v0;
s32 __repair_phase_temp_v0;
  temp_v0 = (((u32) (((u32) (((arg0 * arg1) + arg2) - 1)) / arg2)) >> 4) + 1; temp_a0 = 0x10 * temp_v0;
  sAudioBufferBytes = temp_a0;
  sAudioBufferUsableBytes = temp_a0 - 0x10;
  __repair_literal = 0x10;
  __repair_phase_temp_v0 = ((((((u32) (((u32) (((arg0 * arg1) + arg2) - 1)) / arg2)) >> 4) + 1) * __repair_literal) * arg3) / 100;
  sAudioReserveBytes = __repair_phase_temp_v0;
  return temp_a0 + inline_fn(__repair_phase_temp_v0);
}

