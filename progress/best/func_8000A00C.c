/* Partial candidate from function #137438953707 in project #32; rechecked locally. */
u32 readRomWord(s32);
s32 func_80009610();
s32 func_800097D8(u32, u32, u32);
volatile unsigned int copyFromRomBytes(u32, u32, u32);
s32 func_80009C5C(u32, u32, u32);
s32 func_80009ED4(u32, s32, u32);
s32 func_80009F9C(u32, u32, u32);
extern s32 D_80084B40;
extern u8 D_8F0FA1F0[];
void func_8000A00C(s32 arg0)
{
  s32 var_a0_2;
  s32 var_v0;
  u32 var_a0;
  u32 var_a1;
  u32 var_s0;
  u32 var_s1;
  u32 var_s2;
  u32 var_s3;
  void *temp_v1;
  var_s2 = 0xB1FE0000;
  var_s1 = readRomWord(0xB1FFFFF4);
  var_s3 = readRomWord(0xB1FFFFF8);
  if (((u32) (var_s1 + 0x80000000)) > 0x3FFFFFFFU)
  {
    func_80009610();
  }
  if (var_s1 > 0xEFFFFFFFU)
  {
    var_s1 = (u32) (var_s1 + D_8F0FA1F0);
  }
  if (var_s3 != 0)
  {
    do
    {
      var_a0 = 0;
      if ((var_s1 < ((u32) (*((u32 *) (((char *) (&D_80084B40)) + 0))))) || ((var_v0 = 0U < 0x30U, (((u32) (*((u32 *) (((char *) (&D_80084B40)) + 4)))) < var_s1) != 0)))
      {
        do
        {
          for (;;)
          {
            var_a0 += 1;
            temp_v1 = (void *) (var_a0 * 0xC);
            temp_v1 = (void *) (((char *) temp_v1) + ((s32) (&D_80084B40)));
            if (var_s1 <= (((u32) (*((u32 *) (((char *) temp_v1) + 0)))) - 1))
            {
              continue;
            }
            break;
          }

        }
        while (((u32) (*((u32 *) (((char *) temp_v1) + 4)))) < var_s1);
        var_v0 = var_a0 < 0x30U;
      }
      if (var_v0 == 0)
      {
        var_a0_2 = 0;
        var_s0 = 0x1000 - (var_s1 & 0xFFF);
      }
      else
      {
        do
        {
          temp_v1 = (void *) (var_a0 * 0xC);
          temp_v1 = (void *) (((char *) temp_v1) + ((s32) (&D_80084B40)));
        }
        while (0);
        do
        {
          var_a0_2 = *((s32 *) (((char *) temp_v1) + 8));
        }
        while (0);
        var_s0 = (*((s32 *) (((char *) temp_v1) + 4))) - (var_s1 - 1);
      }
      if (var_s3 < var_s0)
      {
        var_s0 = var_s3;
      }
      if (!(var_a0_2 & arg0))
      {
        if (arg0 == 1)
        {
          func_80009ED4(var_s2, 0, var_s0);
          var_s2 += var_s0;
        }
        else
        {
          goto block_29;
        }
      }
      else
        if (var_a0_2 & 4)
      {
        var_a0 = var_s1;
        if (arg0 == 1)
        {
          var_a0 = var_s2;
          var_a1 = var_s1;
        }
        else
        {
          var_a1 = var_s2;
        }
        func_80009F9C(var_a0, var_a1, var_s0);
        var_s2 += var_s0;
      }
      else
        if (arg0 == 1)
      {
        func_80009C5C(var_s2, var_s1, var_s0);
        var_s2 += var_s0;
      }
      else
        if (var_a0_2 & 8)
      {
        copyFromRomBytes(var_s2, var_s1, var_s0);
        var_s2 += var_s0;
      }
      else
      {
        func_800097D8(var_s2, var_s1, var_s0);
        block_29:
        var_s2 += var_s0;

      }
      var_s3 -= var_s0;
      var_s1 += var_s0;
    }
    while (var_s3 != 0);
  }
}

