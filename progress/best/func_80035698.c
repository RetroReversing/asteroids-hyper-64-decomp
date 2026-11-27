s32 releaseEntity(void *, void *);
void func_80035698(void *arg0)
{
  s16 temp_v1;
  s32 temp_v0;
  *((s32 *) (((char *) arg0) + 0x3C)) = (s32) ((*((s32 *) (((char *) arg0) + 0x3C))) + (*((s32 *) (((char *) arg0) + 0x40))));
  temp_v0 = (*((s32 *) (((char *) arg0) + 0x34))) + 1;
  *((s32 *) (((char *) arg0) + 0x34)) = temp_v0;
  temp_v1 = (*((u16 *) (((char *) arg0) + 0x3A))) + (temp_v0 >> 2);
  *((s16 *) (((char *) arg0) + 0x6A)) = temp_v1;
  if ((temp_v1 & 0xFFFF) > ((*((s32 *) (((char *) arg0) + 0x38))) + 0xF))
  {
    releaseEntity(arg0, arg0);
  }
}

