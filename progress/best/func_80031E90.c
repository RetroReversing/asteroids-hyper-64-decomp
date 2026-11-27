s32 func_80031E90(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4)
{
  u16 __repair_store_0;
  u16 __repair_store_1;
  s32 __repair_entry_temp_v0;
  s32 temp_v1_3;
  s32 temp_v1_4;
  s32 temp_v1_5;
  s32 temp_v1_6;
  s32 temp_a2_2;
  s32 temp_v1_7;
  s32 temp_v1_8;
  s32 var_t4;
  s32 var_v0;
  s32 temp_a0_3;
  s32 temp_a1;
  s32 temp_a2;
  s32 temp_t0;
  s32 temp_t1;
  s32 temp_t2;
  s32 temp_v0;
  u32 temp_t9;
  u32 var_s1;
  u32 var_t1;
  u32 var_t2;
  u32 var_t5;
  u32 var_t8;
  void *temp_a0;
  void *temp_a0_2;
  void *temp_a0_4;
  void *temp_a3;
  void *temp_a3_2;
  void *temp_t7;
  void *temp_v0_2;
  void *temp_v0_3;
  void *temp_v0_4;
  void *temp_v1;
  void *temp_v1_2;
  void *temp_v1_9;
  void *var_a3;
  void *var_a3_2;
  void *var_t7;
  void *var_v1;
  temp_a0 = *((s32 *) (((*((u16 *) (((char *) arg0) + 0x6A))) * 4) + arg3));
  if (temp_a0 != NULL)
  {
    var_v0 = 0;
    var_t4 = 0;
    var_s1 = 0;
    var_v1 = *((void **) (((char *) temp_a0) + 4));
    var_t7 = *((void **) (((char *) temp_a0) + 8));
    for (;;)
    {
      var_t8 = 0;
      if (var_s1 < ((u16) (*((u16 *) (((char *) temp_a0) + 0xE)))))
      {
        __repair_entry_temp_v0 = temp_v0;
        temp_v0 = *((u16 *) (((char *) var_v1) + 0x2E));
        var_v1 += 0x34;
        loop_4:
        if (var_t8 < ((u32) (__repair_entry_temp_v0 & 0xFFFF)))
        {
          temp_v1 = var_v1 + 8;
          var_t5 = 0;
          temp_t9 = *((u32 *) (((char *) var_v1) + 0));
          var_a3 = temp_v1 + ((*((s32 *) (((char *) var_v1) + 4))) * 4);
          loop_6:
          var_v1 = var_a3;

          if (var_t5 < temp_t9)
          {
 do { temp_a3 = var_a3 + 0x10; temp_a0_2 = ((*((s32 *) (((*((s32 *) (((char *) var_a3) + 0))) * 4) + temp_v1))) * 4) + arg1; temp_v1_2 = ((*((s32 *) (((*((s32 *) (((char *) var_a3) + 0x10))) * 4) + temp_v1))) * 4) + arg1; temp_v0_2 = ((*((s32 *) (((*((s32 *) (((char *) temp_a3) + 0x10))) * 4) + temp_v1))) * 4) + arg1; temp_a1 = *((u16 *) (((char *) temp_a0_2) + 0)); temp_a0_3 = *((u16 *) (((char *) temp_a0_2) + 2)); temp_a2 = *((u16 *) (((char *) temp_v1_2) + 0)); temp_t0 = *((u16 *) (((char *) temp_v1_2) + 2)); temp_t1 = *((u16 *) (((char *) temp_v0_2) + 0)); temp_t2 = *((u16 *) (((char *) temp_v0_2) + 2)); var_a3 = (temp_a3 + 0x10) + 0x10; if (arg4 != NULL) { temp_v1_3 = *((s16 *) (((char *) arg4) + 0)); if ((((s16) temp_a1) < temp_v1_3) && (((s16) temp_a2) < temp_v1_3)) { if (((s16) temp_t1) < temp_v1_3) { var_t5 += 1; } else { goto block_13; } } else { block_13: temp_v1_4 = *((s16 *) (((char *) arg4) + 2)); if ((temp_v1_4 < ((s16) temp_a1)) && (temp_v1_4 < ((s16) temp_a2))) { if (temp_v1_4 < ((s16) temp_t1)) { var_t5 += 1; } else { goto block_18; } } else { block_18: temp_v1_5 = *((s16 *) (((char *) arg4) + 4)); if ((((s16) temp_a0_3) < temp_v1_5) && (((s16) temp_t0) < temp_v1_5)) { if (((s16) temp_t2) < temp_v1_5) { var_t5 += 1; } else { goto block_23; } } else { block_23: temp_v1_6 = *((s16 *) (((char *) arg4) + 6)); if ((temp_v1_6 < ((s16) temp_a0_3)) && (temp_v1_6 < ((s16) temp_t0))) { if (temp_v1_6 < ((s16) temp_t2)) { var_t5 += 1; } else { goto block_28; } } else { goto block_28; } } } } } else { block_28: temp_v1_7 = var_t4 & 0xFFFF; var_t4 += 1; temp_v0_3 = (temp_v1_7 * 0xC) + arg2; *((u16 *) (((char *) temp_v0_3) + 0)) = temp_a1; *((u16 *) (((char *) temp_v0_3) + 2)) = temp_a0_3; *((u16 *) (((char *) temp_v0_3) + 4)) = temp_a2; *((u16 *) (((char *) temp_v0_3) + 6)) = temp_t0; *((u16 *) (((char *) temp_v0_3) + 8)) = temp_t1; *((u16 *) (((char *) temp_v0_3) + 0xA)) = temp_t2; var_t5 += 1; } goto loop_6; } while (0);
          }
          var_t8 += 1;
          goto loop_4;
        }

        var_s1 += 1;
        continue;
      }
      break;
    }

    var_t2 = 0;
    loop_32:
    var_t1 = 0;

    if (var_t2 < ((u32) ((*((u16 *) (((char *) temp_a0) + 0x12))) & 0xFFFF)))
    {
      temp_t7 = var_t7 + 8;
      var_a3_2 = temp_t7 + ((*((s32 *) (((char *) var_t7) + 4))) * 4);
      loop_34:
      if (var_t1 < ((u32) (*((u32 *) (((char *) var_t7) + 0)))))
      {
        temp_v1_8 = *((s32 *) (((char *) var_a3_2) + 0));
        temp_a3_2 = var_a3_2 + 0x10;
        temp_a2_2 = *((s32 *) (((char *) var_a3_2) + 0x10));
        temp_a0_4 = ((var_t4 & 0xFFFF) * 0xC) + arg2;
        __repair_entry_temp_v0 = *((s32 *) (((char *) temp_a3_2) + 0x10));
        var_a3_2 = (temp_a3_2 + 0x10) + 0x10;
        temp_v0_4 = ((*((s32 *) ((temp_v1_8 * 4) + temp_t7))) * 4) + arg1;
        *((u16 *) (((char *) temp_a0_4) + 0)) = (u16) (*((u16 *) (((char *) temp_v0_4) + 0)));
        temp_v1_9 = ((*((s32 *) ((temp_a2_2 * 4) + temp_t7))) * 4) + arg1;
        __repair_store_0 = (u16) (*((u16 *) (((char *) temp_v0_4) + 2)));
        do
        {
          __repair_store_1 = (u16) (*((u16 *) (((char *) temp_v1_9) + 0)));
          *((u16 *) (((char *) temp_a0_4) + 2)) = __repair_store_0;
          *((u16 *) (((char *) temp_a0_4) + 4)) = __repair_store_1; temp_a0_2 = ((*((s32 *) ((__repair_entry_temp_v0 * 4) + temp_t7))) * 4) + arg1;
          *((u16 *) (((char *) temp_a0_4) + 6)) = (u16) (*((u16 *) (((char *) temp_v1_9) + 2))); var_t4 += 1;
          *((u16 *) (((char *) temp_a0_4) + 8)) = (u16) (*((u16 *) (((char *) temp_a0_2) + 0))); var_t1 += 1;
        }
        while (0);
        *((u16 *) (((char *) temp_a0_4) + 0xA)) = (u16) (*((u16 *) (((char *) temp_a0_2) + 2)));
        goto loop_34;
      }

      var_t7 = var_a3_2;
      var_t2 += 1;
      goto loop_32;
    }
    var_v0 = var_t4 & 0xFFFF;
  }
  return var_v0;
}
