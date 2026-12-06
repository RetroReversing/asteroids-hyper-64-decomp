#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 playSoundEffect(s32);
s32 steerToFollowTarget(void *);
s32 angleCos(s16);
s32 angleSin(s16);
u32 func_80048314(s32, s32);
s32 applyVelocity(void *);
void *allocEntity();
s32 releaseEntity(void *);
s32 nextRandom();
/* Per-frame update for a voice that follows its sound page; once the page's counter reaches 6, it hands off to a new voice slot. */ void updateVoiceFollow(void *voice)
{
  u8 __repair___repair_phase_storage_value_u8;
  s16 temp_s0;
  
  void *temp_v0;
  void * storage_p_pointer;
  storage_p_pointer = *(void **)((char *)voice + 0x58);
 { if ((*(u8 *)((char *)voice + 0x76)) != 0) { playSoundEffect(0x21); *(u8 *)((char *)voice + 0x76) = 0U; } }
  if ((*(s32 *)((char *)voice + 0x34)) == 0)
  {
    steerToFollowTarget(voice);
    applyVelocity(voice);
    storage_p_pointer = *(void **)((char *)voice + 0x58);
    temp_s0 = (*((u16 *) (((char *) storage_p_pointer) + 0))) + angleCos((s16) ((*((u16 *) (((char *) storage_p_pointer) + 0x1E))) + 0x400));
    if (func_80048314(temp_s0 - (*(s16 *)voice), ((s16) ((*((u16 *) (((char *) storage_p_pointer) + 2))) + angleSin((s16) ((*((u16 *) (((char *) storage_p_pointer) + 0x1E))) + 0x400)))) - (*(s16 *)((char *)voice + 2))) < 0xC8U)
    {
      *(s32 *)((char *)voice + 0x34) = 1;
    }
  }
  else
  {
    *(s16 *)voice = (s16) ((*((u16 *) (((char *) storage_p_pointer) + 0))) + angleCos((s16) ((*((u16 *) (((char *) storage_p_pointer) + 0x1E))) + 0x400)));
    *(s16 *)((char *)voice + 2) = (s16) ((*((u16 *) (((char *) storage_p_pointer) + 2))) + angleSin((s16) ((*((u16 *) (((char *) storage_p_pointer) + 0x1E))) + 0x400)));
    *((s32 *) (((char *) storage_p_pointer) + 0x40)) = 1;
    *((s32 *) (((char *) storage_p_pointer) + 0x44)) = 1;
  }
  if (((u8) (*((u8 *) (((char *) storage_p_pointer) + 0x7B)))) >= 6U)
  {
    *((s32 *) (((char *) storage_p_pointer) + 0x40)) = 0;
    *((s32 *) (((char *) storage_p_pointer) + 0x34)) = 0;
    *((s32 *) (((char *) storage_p_pointer) + 0x54)) = 0;
    playSoundEffect(0x22);
    temp_v0 = allocEntity();
    if (temp_v0 != NULL)
    {
      *(u16 *)temp_v0 = (u16) (*(s16 *)voice);
      *(u16 *)((char *)temp_v0 + 2) = (u16) (*(s16 *)((char *)voice + 2));
      *(s32 *)((char *)temp_v0 + 0x80) = 0x25A;
      *(s32 *)((char *)temp_v0 + 0x38) = (s32) ((nextRandom() & 1) * 0x10);
      *(s16 *)((char *)temp_v0 + 0x6A) = 0xFE;
      *(s32 *)((char *)temp_v0 + 0x34) = 0;
      *(u8 *)((char *)temp_v0 + 0x77) = (u8) (*(u8 *)((char *)temp_v0 + 0x3B));
      *(u16 *)temp_v0 = (u16) (*(s16 *)voice);
      *(u16 *)((char *)temp_v0 + 2) = (u16) (*(s16 *)((char *)voice + 2));
      __repair___repair_phase_storage_value_u8 = (nextRandom() >> 0xA) + 0x40;
      *(s8 *)((char *)temp_v0 + 0x73) = (__repair___repair_phase_storage_value_u8);
      *(s8 *)((char *)temp_v0 + 0x72) = (__repair___repair_phase_storage_value_u8);
      *(s8 *)((char *)temp_v0 + 0x71) = (__repair___repair_phase_storage_value_u8);
      *(s8 *)((char *)temp_v0 + 0x74) = 2;
    }
    *((s32 *) (((char *) (*(void **)((char *)voice + 0x48))) + 0x4C)) = 0;
    *(void **)((char *)voice + 0x48) = NULL;
    releaseEntity(voice);
  }
}

