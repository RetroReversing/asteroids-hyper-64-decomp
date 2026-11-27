#include "common_local_source_103079215235.h"

s32 func_80012C8C(s32);
s32 func_80065190(s32);
s32 func_80065A90(s32);
extern s32 D_8006DF60;
extern s32 D_8006E0D0;
extern s16 D_8006E0D4;
extern s32 D_800F90F0;
void func_800130C8(s16 arg0)
{
  s32 *__base_D_8006E0D0;
  void *temp_s0_1;
  if (!(arg0 < 0x13))
  {
    return;
  }
  if (!(D_8006DF60 == 0))
  {
    return;
  }
  __base_D_8006E0D0 = &D_8006E0D0;
  if (!((*(&D_8006E0D0)) == 0))
  {
    return;
  }
  if (!(arg0 == 0x11))
  {
    return;
  }
  {
    func_80012C8C(0x11);
    temp_s0_1 = (void *) (&D_800F90F0);
    func_80065A90(*((s32 *) (((char *) temp_s0_1) + 0x110)));
    temp_s0_1 = (void *) (((char *) temp_s0_1) + 0x110);
    *((s32 *) (((char *) temp_s0_1) + 8)) = func_80065190(*((s32 *) (((char *) temp_s0_1) + 4)));
    *(&D_8006E0D0) = 1;
    do { D_8006E0D4 = arg0; } while (0);
  }
}
