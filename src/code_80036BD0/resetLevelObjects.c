#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 stopAllSounds();
s32 releaseEntity(void *);
s32 memSet(s32 *, s32, s32);
extern s32 D_80075E20;
extern s32 D_80075EDC;
extern s8 sOrbitSpriteCount;
extern void *sEntityPool;
extern s32 sEnemyCounts;
extern s32 sParticlePool;
extern s8 sSpawnLock;
/* Releases pooled entities whose kind is in [minKind, maxKind] except three persistent kinds, then clears the particle pool, enemy counts and stops all sounds. */ void resetLevelObjects(s32 minKind, s32 maxKind)
{
  int kind;
  s32 index;
  void *entity;
  entity = sEntityPool;
  index = 0;
  do
  {
    kind = *((s32 *) (((char *) entity) + 0x80));
    if (((((kind >= minKind) && (maxKind >= kind)) && (kind != 0x1C5)) && (kind != 0x1C2)) && (kind != 0x1C3))
    {
      releaseEntity(entity);
    }
    index += 1;
    entity += 0x88;
  }
  while (((u32) (index & 0xFFFF)) < 0x64U);
  memSet(&sParticlePool, 0, 0x36B0);
  *((s8 *) (((char *) (&sEnemyCounts)) + 0)) = 0;
  *((s8 *) (((char *) (&sEnemyCounts)) + 1)) = 0;
  *((s8 *) (((char *) (&sEnemyCounts)) + 2)) = 0;
  D_80075E20 = 0;
  *((s8 *) (((char *) (&sEnemyCounts)) + 3)) = 0;
  D_80075EDC = 0;
  sOrbitSpriteCount = 0;
  sSpawnLock = 0;
  stopAllSounds();
}


