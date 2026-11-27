#include "common_local_source_103079215155.h"

s32 osContGetReadData();
s32 osContStartReadData();
s32 osRecvMesg();
extern u16 D_800F0EB8;
extern char D_800F0ED0[];
extern u16 *D_800F0EE8;
extern s32 D_800F0F10;
extern char sPfsMessageQueue[];
u16 **func_8000C7A4(s32 arg0)
{
  s32 var_t0;
  u16 *temp_a0;
  u16 temp_v1;
  u16 *var_a1;
  u16 **var_a3;
  s32 *var_a2;
  s32 inv;
  osContStartReadData(sPfsMessageQueue);
  osRecvMesg(sPfsMessageQueue, 0, 1);
  osContGetReadData(D_800F0ED0);
  var_t0 = 0;
  inv = ~arg0;
  var_a1 = &D_800F0EB8;
  var_a3 = &D_800F0EE8;
  var_a2 = &D_800F0F10;
  do
  {
    if (*var_a2 != 0)
    {
      temp_a0 = *var_a3;
      temp_v1 = *temp_a0;
      *temp_a0 = temp_v1 & ((~(*var_a1)) | inv);
      *var_a1 = temp_v1;
    }
    var_a1 += 1;
    var_a3 += 1;
    var_a2 += 1;
    var_t0 += 1;
  }
  while (var_t0 < 4);
  return &D_800F0EE8;
}
