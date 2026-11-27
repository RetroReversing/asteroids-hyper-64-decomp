#include "common_local_source_103079215585.h"

s32 nextRandom();
s32 func_8003E3AC(void *arg0, s32 arg1)
{
  s32 ret;
  int __repair_literal;
  int temp_a0;
  void *temp_s0;
  void *temp_s0_gc;
  temp_s0 = *((void **) (((char *) arg0) + 0x5C));
  if (temp_s0 != NULL)
  {
 do { temp_s0_gc = temp_s0; temp_s0 = NULL; temp_a0 = *((s32 *) (((char *) temp_s0_gc) + 8)); } while (0);
    __repair_literal = 2;
    ret = ((((((*((s32 *) (((char *) temp_s0_gc) + 8))) * __repair_literal) * nextRandom(arg0, arg1)) / 32767)) - (*((s32 *) (((char *) temp_s0_gc) + 8)))) + (*((s32 *) (((char *) temp_s0_gc) + 4)));
  }
  else
  {
    ret = 0;
  }
  return ret;
}
