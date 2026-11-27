s32 releaseEntity();
extern s32 D_8007FA3C;
inline static int inline_fn(void *arg0)
{
  return (*((s32 *) (((char *) arg0) + 0x3C))) + 0x2F9E;
}

void func_8004B4FC(void *arg0)
{
  s32 temp_v1_2;
  s32 key;
  s32 temp_v0;
  s32 temp_v1;
  register s8 temp_v0_2;
  temp_v0 = *((s32 *) (((char *) arg0) + 0x34)); temp_v1 = temp_v0 + 1;
  temp_v0 = inline_fn(arg0);
  key = temp_v1_2;
  do
  {
    *((s32 *) (((char *) arg0) + 0x3C)) = temp_v0;
    temp_v0_2 = ~(temp_v0 >> 0xC);
    *((s32 *) (((char *) arg0) + 0x34)) = temp_v1;
    *((s8 *) (((char *) arg0) + 0x73)) = ~(temp_v0 >> 0xC);
    *((s8 *) (((char *) arg0) + 0x72)) = ~(temp_v0 >> 0xC);
    *((s8 *) (((char *) arg0) + 0x71)) = ~(temp_v0 >> 0xC);
    *((s16 *) (((char *) arg0) + 0x6A)) = key;
  }
  while (0);
  key = (*((u16 *) (((char *) arg0) + 0x3A))) + (temp_v1 >> 2);
  do { if (((*((s32 *) (((char *) arg0) + 0x38))) + 0x14) < (key & 0xFFFF))
  {
    D_8007FA3C -= 1;
    releaseEntity();
  } } while (0);
}

