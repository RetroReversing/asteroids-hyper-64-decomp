#define sp10 (*(u8 *)(sp + 0x0))
#define sp11 (*(u8 *)(sp + 0x1))
s32 sprintf();
extern s32 D_80006CC0;
extern s32 D_80006CC4;
extern s32 D_80078DF4;
extern s32 D_80078DF8;
extern s32 D_80078E20;
extern u8 playerScores[];
s32 func_80046DD8(void)
{
    s32 *__base_D_80078DF8;
  u32 __repair_var_a0_q;
  u32 __repair_var_a0_arm;
  u8 sp[8];
  s32 temp_a2;
  s32 temp_v0;
  s32 var_s0;
  s32 var_s4;
  s32 var_v0;
  s32 var_s1;
  u32 *temp_s3;
  u16 var_a0;
  u8 temp_v0_2;
  do
  {
    var_s4 = 0;
  }
  while (0);
  sp10 = -1U;
  sp11 = -1U;
  do
  {
    var_a0 = 0 & 0xFFFF; __repair_var_a0_q = var_a0;
    temp_s3 = ((var_s4 & 0xFFFF) * 4) + (playerScores);
    var_s1 = 0;
    loop_2:
    do
    {
      var_s0 = 9;
    }
    while (0);

    if (((u32) (&D_80078E20)[var_a0]) < ((u32) (*temp_s3)))
    {
      __repair_var_a0_arm = __repair_var_a0_q;
      if (__repair_var_a0_arm < 9U)
      {
        var_v0 = 9 & 0xFFFF;
        do
        {
          temp_a2 = var_v0 * 4;
          var_s0 -= 1;
          ((u32 *) (&D_80078E20))[var_v0] = *(((var_v0 - 1) * 4) + (&D_80078E20));
          __base_D_80078DF8 = &D_80078DF8;
          sprintf(temp_a2 + (__base_D_80078DF8), (s32 *) (((u8 *) (&D_80006CC4)) - 0x4), temp_a2 + ((&D_80078DF4)), &D_80006CC0);
          var_v0 = var_s0 & 0xFFFF;
        }
        while (__repair_var_a0_q < ((u32) (var_s0 & 0xFFFF)));
      }
      var_s0 = (var_s1 & 0xFFFF) * 4;
      ((u32 *) (&D_80078E20))[var_s1 & 0xFFFF] = *temp_s3;
      sprintf(var_s0 + (__base_D_80078DF8), &D_80006CC4);
      *((s8 *) (((char *) (sp - (-(var_s4 & 0xFFFF)))) + 0x10)) = var_s1;
      var_s1 = 0xB;
    }
    var_s1 += 1;
    var_a0 = var_s1 & 0xFFFF;
    if (((u32) (var_s1 & 0xFFFF)) < 0xAU)
    {
      goto loop_2;
    }
    do
    {
      var_s4 += 1;
    }
    while (0);
  }
  while (((u32) (var_s4 & 0xFFFF)) < 2U);
  if (((u32) (*((u32 *) (((char *) (playerScores)) + 0)))) < ((u32) (*((u32 *) (((char *) (playerScores)) + 4)))))
  {
    temp_v0_2 = sp10 + 1;
    sp10 = temp_v0_2;
    if ((temp_v0_2 << 0x18) <= 0)
    {
      return ((sp11 + 1) * 0x10) & 0xF0;
    }
  }
  return (((sp11 + 1) * 0x10) & 0xFF) | (((s8) sp10) + 1);
}

