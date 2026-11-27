s32 playSoundEffect(s32);
s32 func_800170B4(s32);
u32 vectorLength(s16, unsigned short);
extern s32 sSpriteScreenPos;
extern void *sActorUpdateParam;
inline static s32 *inline_fn()
{
  return &sSpriteScreenPos;
}

void func_80037A70(void *arg0)
{
  s8 __repair_narrow_0;
  s8 __repair_narrow_1;
  s8 __repair_narrow_2;
  s16 temp_v0_3;
  s32 temp_v0;
  s32 temp_v0_2;
  s32 __repair_phase_temp_v0_2;
  s32 temp_v1;
  if (sActorUpdateParam != NULL)
  {
    if (((*((u16 *) (((char *) sActorUpdateParam) + 0x6A))) == 0xFFFF) || ((*((s32 *) (((char *) sActorUpdateParam) + 0x80))) != 0xC8))
    {
      *((u16 *) (((char *) arg0) + 0x6A)) = 0xFFFF;
      return;
    }
    temp_v1 = 0x80 - (vectorLength(*((s16 *) (((char *) inline_fn()) + 0)), *((s16 *) (((char *) (&sSpriteScreenPos)) + 2))) >> 7);
    *((s32 *) (((char *) arg0) + 0x34)) = temp_v1;
    if (temp_v1 > 0)
    {
      if ((*((u16 *) (((char *) sActorUpdateParam) + 0x6A))) != 0xFFFF)
      {
        if (sActorUpdateParam == NULL)
        {
          goto block_7;
        }
        *((u16 *) (((char *) arg0) + 0x6A)) = 9;
        if (((*((s32 *) (((char *) arg0) + 0x34))) >= 0x41) && ((*((s32 *) (((char *) arg0) + 0x44))) == 0))
        {
          playSoundEffect(0x4E);
          playSoundEffect(0x64);
          *((s32 *) (((char *) arg0) + 0x44)) = 1;
        }
        else
          if ((*((s32 *) (((char *) arg0) + 0x34))) < 0x40)
        {
          *((s32 *) (((char *) arg0) + 0x44)) = 0;
          func_800170B4(0x4E);
        }
        temp_v0 = *((s32 *) (((char *) arg0) + 0x34));
        temp_v0_2 = temp_v0 >> 1;
        __repair_narrow_0 = (s8) temp_v0_2;
        *((u8 *) (((char *) arg0) + 0x73)) = __repair_narrow_0;
        __repair_narrow_1 = (s8) temp_v0_2;
        *((u8 *) (((char *) arg0) + 0x72)) = __repair_narrow_1;
        __repair_narrow_2 = (s8) temp_v0_2;
        *((u8 *) (((char *) arg0) + 0x71)) = __repair_narrow_2;
        __repair_phase_temp_v0_2 = (s16) (temp_v0 * 0x3D);
        *((u16 *) (((char *) arg0) + 0x10)) = (s16) (temp_v0 * 0x3D);
        *((u16 *) (((char *) arg0) + 0xE)) = (s16) (temp_v0 * 0x3D);
        *((u16 *) (((char *) arg0) + 0xC)) = (s16) (temp_v0 * 0x3D);
        do
        {
          *((s32 *) (((char *) arg0) + 0x1C)) = (s32) ((*((s32 *) (((char *) arg0) + 0x1C))) + (temp_v0 >> 1));
        }
        while (0);
        return;
      }
      goto block_8;
    }
    goto block_7;
  }
 do { block_7: block_8: *((u16 *) (((char *) arg0) + 0x6A)) = 0xFFFF; } while (0);
}
