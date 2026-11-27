s32 func_80032478(void *arg0)
{
  s32 temp_a0;
  s16 temp_a1;
  u16 temp_a3;
  f32 temp;
  f32 temp2;
  temp_a0 = *((s16 *) (((char *) arg0) + 0));
  temp2 = (f32) ((*((s16 *) (((char *) arg0) + 4))) - temp_a0);
  temp_a1 = *((s16 *) (((char *) arg0) + 2));
  temp = (f32) ((*((s16 *) (((char *) arg0) + 6))) - temp_a1);
  if (!(!(((temp2 * ((f32) ((*((s16 *) (((char *) arg0) + 0xA))) - temp_a1))) - (((f32) ((*((s16 *) (((char *) arg0) + 8))) - temp_a0)) * temp)) < 0.0f)))
  {
    *((s16 *) (((char *) arg0) + 0)) = (s16) ((u16) (*((s16 *) (((char *) arg0) + 8))));
    *((s16 *) (((char *) arg0) + 2)) = (s16) ((u16) (*((s16 *) (((char *) arg0) + 0xA))));
    *((s16 *) (((char *) arg0) + 0xA)) = (s16) ((u16) (*((s16 *) (((char *) arg0) + 2))));
    *((s16 *) (((char *) arg0) + 8)) = (s16) temp_a3;
    return 1;
  }
  else
  {
    return 0;
  }
}

