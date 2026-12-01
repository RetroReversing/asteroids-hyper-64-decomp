#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 func_8004952C();
s32 clearParticle(void);
extern void *sParticleCursor;
void func_800495B0(void)
{
  s8 *base;
  u8 temp_v1;
  base = (s8 *) sParticleCursor;
  temp_v1 = *((u8 *) (base + 0x16));
  *((u8 *) (base + 0x16)) = (u8) (temp_v1 + 0xFF);
  *((u8 *) (base + 0x15)) = temp_v1;
  *((u8 *) (base + 0x14)) = temp_v1;
  if (*((u8 *) ((s8 *) sParticleCursor + 0x14)) < 0x10U) {
    clearParticle();
  }
  func_8004952C();
}

