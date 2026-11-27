#include "common_local_source_103079215920.h"

s16 lookupActorValue();
s16 angleSin();
s16 angleCos();
s32 nextRandom();
void func_80053E38(void *arg0)
{
  s32 temp_lo;
  s32 temp_s0;
  s32 temp_s0_2;
  s32 temp_s1;
 { temp_s0 = nextRandom(); temp_s1 = nextRandom() >> 3; *((u8 *) (((char *) arg0) + 0x73)) = 0x80; *((u8 *) (((char *) arg0) + 0x72)) = 0x80; *((u8 *) (((char *) arg0) + 0x71)) = 0x80; *((s8 *) (((char *) arg0) + 0x74)) = 0; *((s16 *) (((char *) arg0) + 0x6A)) = lookupActorValue(arg0); }
  {
    s32 flag5c = *((s32 *) (((char *) arg0) + 0x5C));
    *((s8 *) (((char *) arg0) + 0x78)) = 1;
    if (flag5c == 0)
  {
    { temp_lo = angleSin((s16) temp_s1) * (temp_s0_2 = (((u32) (temp_s0 & 0xFFFF)) >> 6) + 0x266); }
    loop_goto_1:
    {
      *((s32 *) (((char *) arg0) + 0x20)) = (s32) (temp_lo >> 8);
    }
    if (0)
    {
        goto loop_goto_1;
    }
    *((s32 *) (((char *) arg0) + 0x24)) = (s32) (((s32) (angleCos((s16) temp_s1) * temp_s0_2)) >> 8);
  }
  }
  if ((*((s32 *) (((char *) arg0) + 0x80))) == 0x13F)
  {
    *((u8 *) (((char *) arg0) + 0x73)) = 0xFF;
    *((u8 *) (((char *) arg0) + 0x72)) = 0xFF;
    *((u8 *) (((char *) arg0) + 0x71)) = 0xFF;
    *((s8 *) (((char *) arg0) + 0x74)) = 1;
    *((s8 *) (((char *) arg0) + 0x7F)) = 1;
  }
}
