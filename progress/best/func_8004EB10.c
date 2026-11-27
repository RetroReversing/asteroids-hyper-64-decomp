extern int D_80078F68;
extern unsigned char D_80078EAF;
s32 playSoundEffect();
s32 angleSin();
s32 angleCos();
u32 func_80046C6C();
s16 vectorToAngle();
s32 applyVelocity();
void *allocEntity();
extern s16 *sEntityPool;
extern s32 sSoundPage;
extern char D_80078EAC[];
extern char sTypeSizeTable[];
extern u32 D_8007FAE0;
typedef struct 
{
  unsigned char pad[128];
  int value;
} __repair_field_80;
inline static char *inline_fn(void *arg0)
{
  return ((char *) arg0) + (-0xF);
}

s32 func_8004EB10(void *arg0, s32 arg1, s32 arg2)
{
  s32 sentinel_const0 = 5;
  int __repair_constant = 2;
  volatile unsigned int sp10;
  s32 *var_a3;
  char *var_s4;
  s32 temp_a0;
  s32 temp_a1;
  s32 temp_a2;
  s32 temp_s0;
  s32 temp_v0_2;
  s32 var_s0_2;
  s32 var_s5;
  s32 var_s6;
  u32 temp_a1_2;
  u32 var_s0;
  void *temp_a0_2;
  void *temp_v0;
  void *var_s1;
  void *var_s2;
  void *var_v1;
  var_s6 = 0;
  var_s5 = 0;
  var_s4 = sEntityPool;
  var_s2 = var_s4 + 0x79;
  sp10 = ((u32) (D_80078F68 * (*((s16 *) (((char *) arg0) + 0xC))))) >> 0xC;
  loop_goto_1:
  {
    temp_a2 = *((s32 *) (((char *) var_s2) + 7));
    if (((((temp_a2 >= arg1) && (arg2 >= temp_a2)) && (var_s4 != arg0)) && ((*((u16 *) inline_fn(var_s2))) != 0xFFFF)) && (temp_a2 != 0xC8))
    {
      temp_a0 = (*((s16 *) (((char *) arg0) + 0))) - (*((s16 *) var_s4));
      var_a3 = sTypeSizeTable;
      temp_a1 = (*((s16 *) (((char *) arg0) + 2))) - (*((s16 *) (((char *) var_s2) + (-0x77))));
      temp_a1_2 = ((u32) (temp_a1 * temp_a1)) >> 0xC;
      var_s0 = ((u32) ((*(((*((u16 *) inline_fn(var_s2))) * 4) + sTypeSizeTable)) * (*((s16 *) (((char *) var_s2) + (-0x6D)))))) >> 0xC;
      if (temp_a2 == 0x1C2)
      {
        var_a3 = (s32 *) 5;
        if ((*((u8 *) (((char *) var_s2) + (-1)))) == sentinel_const0)
        {
          var_s0_2 = 0x1068;
        }
      }
      if (func_80046C6C((((u32) (temp_a0 * temp_a0)) >> 0xC) + temp_a1_2, temp_a1_2, temp_a2, var_a3) < ((u32) (sp10 + var_s0_2)))
      {
        if ((*((s32 *) (((char *) var_s2) + 7))) != 0x1F4)
        {
          *((s8 *) (((char *) arg0) + 0x76)) = 1;
        }
 do { if (((u32) D_8007FAE0) < 5U) { playSoundEffect(9); temp_v0 = allocEntity(); if (temp_v0 != NULL) { ((__repair_field_80 *) temp_v0)->value = 3; D_8007FAE0 += 1; *((s8 *) (((char *) temp_v0) + 0x7A)) = __repair_constant; *((s8 *) (((char *) temp_v0) + 0x73)) = 0x20; *((s8 *) (((char *) temp_v0) + 0x72)) = 0x20; *((s8 *) (((char *) temp_v0) + 0x71)) = 0x20; *((s8 *) (((char *) temp_v0) + 0x74)) = __repair_constant; *((s8 *) (((char *) temp_v0) + 0x78)) = __repair_constant; temp_v0_2 = vectorToAngle((*((s16 *) var_s4)) - (*((s16 *) (((char *) arg0) + 0))), (*((s16 *) (((char *) var_s2) + (-0x77)))) - (*((s16 *) (((char *) arg0) + 2)))) + 0x800; var_s6 = temp_v0_2; *((s32 *) (((char *) temp_v0) + 0x1C)) = temp_v0_2; var_v1 = arg0; if ((*((s32 *) (((char *) arg0) + 0x48))) != 0) { do { var_v1 = *((void **) (((char *) var_v1) + 0x48)); } while ((*((s32 *) (((char *) var_v1) + 0x48))) != 0); } *((void **) (((char *) var_v1) + 0x48)) = temp_v0; *((void **) (((char *) temp_v0) + 0x4C)) = var_v1; } } if ((*((u8 *) (((char *) arg0) + 0x78))) == 1) { var_s1 = arg0; var_s0_2 = var_s6 << 0x10; if ((*((s32 *) (((char *) var_s1) + 0x4C))) != 0) { loop_goto_2: { var_s1 = *((void **) (((char *) var_s1) + 0x4C)); var_s5 = var_s6 << 0x10; } if ((*((s32 *) (((char *) var_s1) + 0x4C))) != 0) { goto loop_goto_2; } } temp_s0 = var_s5 >> 0x10; *((u8 *) (((char *) arg0) + 0x7B)) += 1; *((s32 *) (((char *) var_s1) + 0x20)) = (s32) (((s32) (angleSin(temp_s0) << 0x10)) >> 0xF); *((s32 *) (((char *) var_s1) + 0x24)) = (s32) (((s32) (angleCos(temp_s0) << 0x10)) >> 0xF); } else if (((*((s32 *) (((char *) var_s2) + 7))) != 0x130) && (sSoundPage != sentinel_const0)) { temp_a0_2 = *((void **) (((char *) var_s2) + (-0x31))); if (temp_a0_2 != NULL) { if (((__repair_field_80 *) temp_a0_2)->value == 0x258) { *((s32 *) (((char *) temp_a0_2) + 0x1C)) += 0x800; } } if ((*((s32 *) (((char *) var_s2) + 7))) != 0x12D) { *((s32 *) (((char *) var_s2) + (-0x59))) = (s32) (-(*((s32 *) (((char *) var_s2) + (-0x59))))); *((s32 *) (((char *) var_s2) + (-0x55))) = (s32) (-(*((s32 *) (((char *) var_s2) + (-0x55))))); *((u8 *) (((char *) var_s2) + 0)) = (u8) D_80078EAF; applyVelocity(var_s4); } } } while (0);
      }
    }
    var_s5 += 1;
    var_s2 += 0x88;
    var_s4 += 0x88;
  }

  if (((u32) ((temp_v0_2 = var_s5) & 0xFFFF)) < 0x64U)
  {
    goto loop_goto_1;
  }
  return 0;
}
