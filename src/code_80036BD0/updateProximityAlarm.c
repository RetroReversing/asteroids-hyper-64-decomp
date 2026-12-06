#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 playSoundEffect(s16);
s32 stopSoundEffect(s16);
s32 vectorLength(s32, s32);
extern s16 sSpriteScreenPos[];
extern void *gActorTarget;
#define F(e, t, o) (*(t *)((s8 *)(e) + (o)))

typedef struct { u8 p0[0xC]; u16 c; u16 e; u16 f10; u8 p1[0xA]; s32 f1c; u8 p2[0x14]; s32 f34; u8 p3[0x39]; u8 c71; u8 c72; u8 c73; } Ob;
/* Updates a proximity alarm from the distance to the current actor target: it turns off when the target is gone, otherwise it sets the intensity and plays or stops the warning sound as the target gets close. */ void updateProximityAlarm(void *alarm)
{
  s32 intensity;
  if (gActorTarget == NULL) goto off;
  if ((F(gActorTarget, u16, 0x6A) == 0xFFFF) || (F(gActorTarget, s32, 0x80) != 0xC8))
  {
    F(alarm, u16, 0x6A) = 0xFFFF;
    return;
  }
  intensity = 0x80 - ((u32) vectorLength(sSpriteScreenPos[0], sSpriteScreenPos[1]) >> 7);
  F(alarm, s32, 0x34) = intensity;
  if (intensity <= 0 || F(gActorTarget, u16, 0x6A) == 0xFFFF || gActorTarget == NULL)
  {
off:
    F(alarm, u16, 0x6A) = 0xFFFF;
    return;
  }
  F(alarm, u16, 0x6A) = 9;
  if (F(alarm, s32, 0x34) >= 0x41 && F(alarm, s32, 0x44) == 0)
  {
    playSoundEffect(0x4E);
    playSoundEffect(0x64);
    F(alarm, s32, 0x44) = 1;
  }
  else if (F(alarm, s32, 0x34) < 0x40)
  {
    F(alarm, s32, 0x44) = 0;
    stopSoundEffect(0x4E);
  }
  ((Ob *) alarm)->c71 = ((Ob *) alarm)->c72 = ((Ob *) alarm)->c73 = ((Ob *) alarm)->f34 >> 1; ((Ob *) alarm)->c = ((Ob *) alarm)->e = ((Ob *) alarm)->f10 = ((Ob *) alarm)->f34 * 0x3D; ((Ob *) alarm)->f1c += ((Ob *) alarm)->f34 >> 1;
}

