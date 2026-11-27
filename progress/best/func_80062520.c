s32 __osCheckId(void *);
s32 __osContRamRead(s32, s32, s32, s32 *);
s32 func_80062520(void *arg0, u16 arg1, s32 arg2, u8 *arg3, u8 *arg4, s32 *arg5)
{
  union 
  {
    unsigned char bytes[40];
    struct 
    {
      s32 value;
    } view_sp10;
    struct 
    {
      unsigned char pad[4];
      u16 value;
    } view_sp14;
    struct 
    {
      unsigned char pad[12];
      u8 value;
    } view_sp1C;
    struct 
    {
      unsigned char pad[16];
      u8 value;
    } view_sp20;
  } m2c_initial_frame;
  s32 temp_v0;
  s32 var_a0;
  s32 var_a0_2;
  s32 var_a3;
  s32 var_s0;
  u8 *var_a1;
  u8 *var_a1_2;
  u8 *var_a2;
  u8 *var_a2_2;
  if ((*((s32 *) (((char *) arg0) + 0))) & 1)
  {
    var_s0 = __osCheckId(arg0);
    if (var_s0 == 0)
    {
      var_a0_2 = 0;
      if ((*((s32 *) (((char *) arg0) + 0x50))) > 0)
      {
        loop_4:
        temp_v0 = __osContRamRead(*((s32 *) (((char *) arg0) + 4)), *((s32 *) (((char *) arg0) + 8)), ((*((s32 *) (((char *) arg0) + 0x5C))) + var_a0_2) & 0xFFFF, &m2c_initial_frame.view_sp10.value);

        if (temp_v0 == 0)
        {
          if ((m2c_initial_frame.view_sp14.value == (arg1 & 0xFFFF)) && (m2c_initial_frame.view_sp10.value == arg2))
          {
            var_a3 = 0;
            if (arg3 != NULL)
            {
              do { var_a2 = arg3;
              var_a1 = &m2c_initial_frame.view_sp20.value;
              var_a0 = 0; } while (0);
              loop_9:
              var_a2 += 1;

              var_a0_2 = 1;
              if ((*var_a1) == (*var_a2))
              {
                var_a0 += 1;
                var_a1 += 1;
                if (var_a0 < 0x10)
                {
                  goto loop_9;
                }
              }
            }
            if ((arg4 != NULL) & (var_a0_2 == 0))
            {
              do { var_a2_2 = arg4; } while (0);
              var_a1_2 = &m2c_initial_frame.view_sp1C.value;
              var_a0_2 = 0;
              loop_13:
              var_a2_2 += 1;

              if ((*var_a2_2) != (*var_a1_2))
              {
                var_a3 = 1;
              }
              else
              {
                var_a0_2 += 1;
                var_a1_2 += 1;
                if (var_a0_2 < 4)
                {
                  goto loop_13;
                }
              }
            }
            if (var_a3 == 0)
            {
              do
              {
                *arg5 = var_s0;
                {
return temp_v0;
}
              }
              while (0);
            }
            goto block_20;
          }
          block_20:
          var_s0 += 1;

          if (var_s0 < (*((s32 *) (((char *) arg0) + 0x50))))
          {
            goto loop_4;
          }
          else
          {
            goto block_21;
          }
        }

        return temp_v0;

      }
      block_21:
      *arg5 = -1;

      {
temp_v0 = 5;
return temp_v0;
}
    }
    return temp_v0;
  }

  temp_v0 = 5;

  return temp_v0;
}

