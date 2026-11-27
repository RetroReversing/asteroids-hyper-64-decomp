#include "common_local_source_103079215570.h"

s32 angleSin(s16);
s32 angleCos(s16);
extern volatile short sSpriteScreenPos[];
void func_8003DC2C(void *arg0)
{
  s32 temp_v0;
  *((s32 *) (((char *) arg0) + 0x3C)) = (s32) ((*((s32 *) (((char *) arg0) - -0x3C))) + 0x28);
  *((s16 *) (((char *) arg0) + 0)) = (s16) (sSpriteScreenPos[(*((u8 *) (((char *) arg0) + 0x6E))) * 3] + (((s32) (angleCos(*((s16 *) (((char *) arg0) + 0x3E))) << 0x10)) >> 0x11));
  temp_v0 = ((s32) (angleSin(*((s16 *) (((char *) arg0) + 0x3E))) << 0x10)) >> 0x11;
  {
    u8 temp_a0 = *((u8 *) (((char *) arg0) + 0x6E));
    s16 *p = (s16 *) sSpriteScreenPos + temp_a0 * 3;
    *((s16 *) (((char *) arg0) + 2)) = (s16) (*((u16 *) (((char *) p) + 2)) + temp_v0);
  }
  *((s8 *) (((char *) arg0) + 0x78)) = 1;
}
