s32 sprintf();
extern char D_80006CC0[];
extern char D_80006CC4[];
extern char D_80078E48[];
extern char D_80078E70[];
extern u32 playerScores;
s32 func_80046FAC(s32 arg0, s32 arg1)
{
  int __repair_literal;
  u32 *__base_D_8007F8FC;
  char *__base_D_80078E70;
  
  s32 temp_a2;
  s32 temp_v0;
  s32 var_a1;
  s32 var_s0;
  u16 var_s1;
  
  var_a1 = arg1;
  var_s0 = 0x63;
  for (var_s1 = 0; var_s1 < 0xA; var_s1++)
  {
    __base_D_80078E70 = D_80078E70;
    __base_D_8007F8FC = &playerScores;
    if (((u32) (*((var_s1 * 4) + __base_D_80078E70))) < ((u32) (*__base_D_8007F8FC)))
    {
      var_s0 = 9;
      if (var_s1 < 9U)
      {
        var_a1 = 9 & 0xFFFF;
        do
        {
          temp_a2 = var_a1 * 4;
          var_s0 -= 1;
          __repair_literal = 4;
          *((var_a1 * 4) + __base_D_80078E70) = *(((var_a1 - 1) * __repair_literal) + __base_D_80078E70);
          {
            sprintf(temp_a2 + D_80078E48, D_80006CC0, temp_a2 + (D_80078E48 - 4));
          }
          var_a1 = var_s0 & 0xFFFF;
        }
        while (var_s1 < ((u32) (var_s0 & 0xFFFF)));
      }
      temp_v0 = var_s1 * 4;
      *((var_s1 * 4) + __base_D_80078E70) = *__base_D_8007F8FC;
      sprintf(temp_v0 + D_80078E48, D_80006CC4);
      var_a1 = var_s1;
      var_s1 = 0xB;
    }
  }

  if (((u32) (var_s0 & 0xFFFF)) >= 0xAU)
  {
    temp_v0 = 0;
  }
  else
  {
    temp_a2 = var_a1 + 1; temp_v0 = temp_a2 & 0xFF;
  }
  return temp_v0;
}

