s32 func_80027DA8();
s32 lookupActorValue();
void *allocEntity();
extern s32 D_80075F60;
extern s32 D_80075F98;
inline static void *inline_fn()
{
  return allocEntity();
}

inline static int inline_fn2(int arg0)
{
  return arg0;
}

void func_800391B4(void *arg0)
{
  s32 temp_v0;
  void *temp_v0_2;
  void *temp_v0_4;
  void *temp_v0_4_gc;
  void *temp_v0_3;
  *((s8 *) (((char *) arg0) + 0x74)) = 2;
  temp_v0 = lookupActorValue() & 0xFFFF;
  *((s32 *) (((char *) arg0) + 0x38)) = temp_v0;
  *((s16 *) (((char *) arg0) + 0x6A)) = (s16) temp_v0;
  *((u16 *) (((char *) arg0) + 0)) = inline_fn2(-0x7000U);
  *((s8 *) (((char *) arg0) + 0x78)) = 1;
  *((s32 *) (((char *) arg0) + 0x1C)) = 0x800;
  if (func_80027DA8() == 0)
  {
    D_80075F98 = 0;
  }
  else
  {
    D_80075F98 = 1;
  }
  temp_v0_2 = inline_fn();
  D_80075F60 = 1;
  if (temp_v0_2 != NULL)
  {
    *((s32 *) (((char *) temp_v0_2) + 0x80)) = 0x1C2;
    *((s8 *) (((char *) temp_v0_2) + 0x78)) = 0xA;
    *((u16 *) (((char *) temp_v0_2) + 0)) = (u16) (*((u16 *) (((char *) arg0) + 0)));
    *((s16 *) (((char *) temp_v0_2) + 0x6A)) = 0x24;
    *((u16 *) (((char *) temp_v0_2) + 2)) = (u16) (*((u16 *) (((char *) arg0) + 2)));
    *((void **) (((char *) temp_v0_2) + 0x4C)) = arg0;
    *((void **) (((char *) arg0) + 0x48)) = temp_v0_2;
    *((s32 *) (((char *) temp_v0_2) + 0x34)) = 1;
    *((u8 *) (((char *) temp_v0_2) + 0x73)) = 0xC8;
    *((u8 *) (((char *) temp_v0_2) + 0x72)) = 0xC8;
    *((u8 *) (((char *) temp_v0_2) + 0x71)) = 0xC8;
    *((s8 *) (((char *) temp_v0_2) + 0x75)) = (s8) ((*((u8 *) (((char *) arg0) + 0x75))) + 1);
  }
  temp_v0_3 = allocEntity(temp_v0_2);
  if (temp_v0_3 != NULL)
  {
    *((s32 *) (((char *) temp_v0_3) + 0x80)) = 0x1C2;
    do { *((u16 *) (((char *) temp_v0_3) + 0)) = (u16) (*((u16 *) (((char *) arg0) + 0)));
    *((s8 *) (((char *) temp_v0_3) + 0x78)) = 0xA;
    *((s16 *) (((char *) temp_v0_3) + 0x6A)) = 0x24;
    *((void **) (((char *) temp_v0_3) + 0x4C)) = temp_v0_2;
    *((void **) (((char *) temp_v0_2) + 0x48)) = temp_v0_3;
    *((u16 *) (((char *) temp_v0_3) + 2)) = (u16) (*((u16 *) (((char *) arg0) + 2)));
    *((s32 *) (((char *) temp_v0_3) + 0x34)) = 2;
    *((u8 *) (((char *) temp_v0_3) + 0x73)) = 0xC8;
    *((u8 *) (((char *) temp_v0_3) + 0x72)) = 0xC8;
    *((u8 *) (((char *) temp_v0_3) + 0x71)) = 0xC8; } while (0);
    *((s8 *) (((char *) temp_v0_3) + 0x75)) = (s8) ((*((u8 *) (((char *) arg0) + 0x75))) + 1);
  }
  temp_v0_4 = allocEntity(temp_v0_3);
  if (temp_v0_4 != NULL)
  {
    temp_v0_4_gc = temp_v0_4;
    *((u16 *) (((char *) temp_v0_4_gc) + 0)) = (u16) (*((u16 *) (((char *) arg0) + 0)));
    temp_v0_4 = NULL;
    *((s32 *) (((char *) temp_v0_4_gc) + 0x80)) = 0x1C2;
    *((s8 *) (((char *) temp_v0_4_gc) + 0x78)) = 0xD;
    *((u16 *) (((char *) temp_v0_4_gc) + 2)) = (u16) (*((u16 *) (((char *) arg0) + 2)));
    *((s16 *) (((char *) temp_v0_4_gc) + 0x6A)) = 0x25;
    *((void **) (((char *) temp_v0_4_gc) + 0x4C)) = temp_v0_3;
    *((void **) (((char *) temp_v0_3) + 0x48)) = temp_v0_4_gc;
    *((s8 *) (((char *) temp_v0_3) + 0x74)) = 2;
    *((s8 *) (((char *) temp_v0_4_gc) + 0x75)) = (s8) ((*((u8 *) (((char *) arg0) + 0x75))) - 1);
  }
}

