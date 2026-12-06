#include "common_local_source_103079215585.h"

s32 nextRandom();
/* Returns a random offset around the target's base value (field 0x4), spread by the target's range (field 0x8), or 0 when the object has no target at 0x5C. */ s32 randomTargetSpread(void *obj, s32 arg1)
{
  s32 ret;
  int __repair_literal;
  int temp_a0;
  void *target;
  void *targetGc;
  target = *((void **) (((char *) obj) + 0x5C));
  if (target != NULL)
  {
 do { targetGc = target; target = NULL; temp_a0 = *((s32 *) (((char *) targetGc) + 8)); } while (0);
    __repair_literal = 2;
    ret = ((((((*((s32 *) (((char *) targetGc) + 8))) * __repair_literal) * nextRandom(obj, arg1)) / 32767)) - (*((s32 *) (((char *) targetGc) + 8)))) + (*((s32 *) (((char *) targetGc) + 4)));
  }
  else
  {
    ret = 0;
  }
  return ret;
}
