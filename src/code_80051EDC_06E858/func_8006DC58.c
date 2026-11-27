#include "common.h"

extern s32 D_800FDC10;
extern u32 D_800FDC14;
extern s32 D_800FDC1C;
inline static int inline_fn(u32 arg0, s32 arg1, int arg2)
{
  return ((arg0 + D_800FDC1C) - (arg1 - arg2)) & (~0xF);
}

u32 func_8006DC58(s32 arg0)
{
  u32 temp_a1;
  u32 var_v0;
  var_v0 = D_800FDC14;
  temp_a1 = inline_fn(D_800FDC10, arg0, 0x10);
  if (temp_a1 < var_v0) {
      return var_v0;
  }
    
  return (temp_a1);
}
