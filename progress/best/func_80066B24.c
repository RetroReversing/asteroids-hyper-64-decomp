/* Partial candidate from function #184683595043 in project #43; rechecked locally. */
void func_80066B24(void *arg0)
{
  f32 var_fv0;
  f32 __repair_phase_var_fv0;
  s32 temp_v1;
  s32 temp_v0_1;
  s32 temp_v0_2;
  s32 temp_v0_3;
  u8 temp_a2;
  u8 temp_v0_4;
  u8 var_v0_1;
  u8 var_v0_2_;
  u8 var_v0_2_1;
  u8 var_v1_1;
  u8 var_v1_2;
  if ((((*((s32 *) (((char *) arg0) + 0x54))) - (*((s32 *) (((char *) arg0) + 0xC)))) < 0) && (((u8) (*((u8 *) (((char *) arg0) + 0xC3)))) < 4U))
  {
    *((u8 *) (((char *) arg0) + 0xC3)) = 4U;
    *((u8 *) (((char *) arg0) + 0xC5)) = 1U;
    *((u8 *) (((char *) arg0) + 0xCD)) = (u8) (*((u8 *) (((char *) arg0) + 0xC4)));
  }
  temp_a2 = *((u8 *) (((char *) arg0) + 0xC3));
  temp_v0_3 = temp_a2 & 0xFF;
  *((u8 *) (((char *) arg0) + 0xC5)) = (u8) (*((u8 *) (((char *) arg0) + 0xBF)));
  switch (temp_v0_3)
  {
    case 1:
      temp_v0_1 = ((u32) ((((u32) ((*((s32 *) (((char *) arg0) + 0xC))) - (*((s32 *) (((char *) arg0) + 0x40))))) >> 8) * (*((s32 *) (((char *) arg0) + 0x64))))) >> 0xA;
      if (((s32) temp_v0_1) < ((s32) (*((u8 *) (((char *) arg0) + 0xC6)))))
    {
      var_v0_1 = *((u8 *) (((char *) arg0) + 0xC0));
      var_fv0 = (*((f32 *) (((char *) arg0) + 0x58))) * ((f32) temp_v0_1);
      *((u8 *) (((char *) arg0) + 0xC4)) = (u8) (var_v0_1 + ((s32) var_fv0));
      return;
    }
      var_v1_1 = *((u8 *) (((char *) arg0) + 0xC1));
      var_v0_2_1 = temp_a2 + 1;
      *((u8 *) (((char *) arg0) + 0xC3)) = var_v0_2_1;
      *((u8 *) (((char *) arg0) + 0xC4)) = var_v1_1;
      return;

    case 2:
      temp_v0_2 = ((u32) (((((u32) ((*((s32 *) (((char *) arg0) + 0xC))) - (*((s32 *) (((char *) arg0) + 0x40))))) >> 8) - (*((u8 *) (((char *) arg0) + 0xC6)))) * (*((s32 *) (((char *) arg0) + 0x64))))) >> 0xA;
 __repair_rows: { if (((s32) temp_v0_2) >= ((s32) (*((u8 *) (((char *) arg0) + 0xC7))))) { var_v0_2_1 = temp_a2 + 1; var_v1_2 = *((u8 *) (((char *) arg0) + 0xC2)); { *((u8 *) (((char *) arg0) + 0xC3)) = var_v0_2_1; *((u8 *) (((char *) arg0) + 0xC4)) = var_v1_2; return; } } __repair_phase_var_fv0 = ((f32) temp_v0_2);
 __repair_phase_var_fv0 *= ((*((f32 *) (((char *) arg0) + 0x5C)))); }
if (0) goto __repair_rows;
      var_v0_2_ = *((u8 *) (((char *) arg0) + 0xC1));
    {
      *((u8 *) (((char *) arg0) + 0xC4)) = (u8) (var_v0_2_ + ((s32) __repair_phase_var_fv0));
      return;
    }

    case 4:
      temp_v0_3 = ((u32) ((((u32) ((*((s32 *) (((char *) arg0) + 0xC))) - (*((s32 *) (((char *) arg0) + 0x54))))) >> 8) * (*((s32 *) (((char *) arg0) + 0x64))))) >> 0xA;
      if (((s32) temp_v0_3) >= ((s32) (*((u8 *) (((char *) arg0) + 0xC8)))))
    {
      *((u8 *) (((char *) arg0) + 0xC3)) = (u8) (temp_a2 + 1);
      *((u8 *) (((char *) arg0) + 0xC4)) = 0U;
      case 3:
        return;

    }
      do { temp_v0_4 = *((u8 *) (((char *) arg0) + 0xCD)); } while (0);
      *((u8 *) (((char *) arg0) + 0xC4)) = (u8) (temp_v0_4 - ((s32) (((*((f32 *) (((char *) arg0) + 0x60))) * ((f32) temp_v0_3)) * ((f32) temp_v0_4))));
      return;

  }

}
