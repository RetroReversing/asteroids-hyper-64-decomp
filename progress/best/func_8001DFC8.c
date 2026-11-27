s32 guMtxF2L();
s32 guMtxL2F();
void func_8001DFC8(s32 arg0, s32 arg1, s32 arg2)
{
  char sp10[0x40];
  char sp50[0x40];
  char sp90[0x40];
  char *var_s0;
  char *var_v1;
  f32 *temp_v0;
  s32 var_a0;
  s32 var_a1;
  s32 var_a2;
  var_s0 = sp50;
  var_a2 = 0;
  guMtxL2F(var_s0);
  guMtxL2F(sp90);
  loop_goto_1:
  {
    var_a1 = 0;
    var_v1 = sp90;
    var_a0 = var_a2 * 0x10;
    loop_goto_2:
    {
      temp_v0 = sp10 + var_a0;
      var_a0 += 4;
      var_a1 += 1;
      *temp_v0 = ((((*((f32 *) (((char *) var_s0) + 0))) * (*((f32 *) (((char *) var_v1) + 0)))) + ((*((f32 *) (((char *) var_s0) + 4))) * (*((f32 *) (((char *) var_v1) + 0x10))))) + ((*((f32 *) (((char *) var_s0) + 8))) * (*((f32 *) (((char *) var_v1) + 0x20))))) + ((*((f32 *) (((char *) var_v1) + 0x30))) * (*((f32 *) (((char *) var_s0) + 0xC))));
 do { var_v1 += 4; } while (0);
    }

    if (var_a1 < 4)
    {
      goto loop_goto_2;
    }
    var_s0 += 0x10;
    var_a2 += 1;
  }

  if (var_a2 < 4)
  {
    goto loop_goto_1;
  }
  guMtxF2L(sp10, arg0);
}
