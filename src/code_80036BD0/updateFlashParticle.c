#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 moveParticle();
s32 clearParticle(void);
extern void *sParticleCursor;
/* Steps the particle's flash fade (byte at +0x16 counts down, and its value is copied to +0x14 and +0x15), frees the particle once the flash is spent, then moves it. */ void updateFlashParticle(void)
{
  s8 *particle;
  u8 flashLevel;
  particle = (s8 *) sParticleCursor;
  flashLevel = *((u8 *) (particle + 0x16));
  *((u8 *) (particle + 0x16)) = (u8) (flashLevel + 0xFF);
  *((u8 *) (particle + 0x15)) = flashLevel;
  *((u8 *) (particle + 0x14)) = flashLevel;
  if (*((u8 *) ((s8 *) sParticleCursor + 0x14)) < 0x10U) {
    clearParticle();
  }
  moveParticle();
}

