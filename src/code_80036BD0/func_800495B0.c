#include "common_local_source_103079215795.h"

s32 func_8004952C();
s32 func_80049560(void);
extern void *D_8007F88C;
void func_800495B0(void)
{
  s8 *base;
  u8 temp_v1;
  base = (s8 *) D_8007F88C;
  temp_v1 = *((u8 *) (base + 0x16));
  *((u8 *) (base + 0x16)) = (u8) (temp_v1 + 0xFF);
  *((u8 *) (base + 0x15)) = temp_v1;
  *((u8 *) (base + 0x14)) = temp_v1;
  if (*((u8 *) ((s8 *) D_8007F88C + 0x14)) < 0x10U) {
    func_80049560();
  }
  func_8004952C();
}
