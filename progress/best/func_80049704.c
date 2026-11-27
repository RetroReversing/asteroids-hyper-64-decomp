s32 func_80049560();
s32 func_800495B0();
s32 func_80049604();
s32 func_80049670();
extern s32 D_80078DE4;
extern char sParticlePool[];
extern char D_8007DB18[];
extern char D_8007F2AC[];
extern s32 *D_8007F88C;
void func_80049704(void)
{
  s32 **__base_D_8007F88C;
  s32 *var_s0;
  s32 *var_s1;
  s32 var_s3;
  void *temp_s0;
  s32 __repair_phase_storage_value;
  var_s1 = sParticlePool;
  var_s3 = 0;
  __base_D_8007F88C = &D_8007F88C;
  *__base_D_8007F88C = var_s1;
  var_s1 = D_8007DB18;
  var_s0 = D_8007F2AC;
  loop_goto_1:
  {
    __repair_phase_storage_value = *((s32 *) (((char *) (*__base_D_8007F88C)) + 0x18));
    if (__repair_phase_storage_value != 0)
    {
      if (D_80078DE4 != 2)
      {
        switch (__repair_phase_storage_value)
        {
          case 5:
            func_800495B0();
            break;

          case 6:
            func_80049604();
            break;

          case 7:
            func_80049670();
            break;

          default:
            func_80049560(__repair_phase_storage_value);
            break;

        }

      }
 do { if ((*((s32 *) (((char *) (*__base_D_8007F88C)) + 0x18))) != 0) { *((u16 *) (((char *) var_s1) + 0)) = (u16) (*((u16 *) (((char *) (*__base_D_8007F88C)) + 0))); do { *((s16 *) (((char *) var_s1) + 4)) = 0; *((u16 *) (((char *) var_s1) + 2)) = (u16) (*((u16 *) (((char *) (*__base_D_8007F88C)) + 2))); *((u8 *) (((char *) var_s0) + 0)) = (u8) (*((u8 *) (((char *) (*__base_D_8007F88C)) + 0x14))); temp_s0 = var_s0 + 1; *((u8 *) (((char *) var_s0) + 1)) = (u8) (*((u8 *) (((char *) (*(&D_8007F88C))) + 0x15))); do { var_s1 += 8; } while (0); *((u8 *) (((char *) temp_s0) + 1)) = (u8) (*((u8 *) (((char *) (*__base_D_8007F88C)) + 0x16))); var_s0 = (void *) temp_s0; var_s0 = (void *) (((char *) var_s0) + ((s32) (1 + 1))); } while (0); } } while (0);
    }
    do
    {
      var_s3 += 1;
    }
    while (0);
    *__base_D_8007F88C += 0x1C;
  }

  if ((var_s3 & 0xFFFF) != 0x1F4)
  {
    goto loop_goto_1;
  }
}
