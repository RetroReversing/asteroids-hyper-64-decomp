s16 turnActorTowardTarget();
s32 moveActorAlongHeading();
s32 fireEnemyShot();
extern s32 sActorTarget;
void func_800436A4(void *arg0)
{
  short temp_s1;
  s32 temp_v0;
  temp_s1 = turnActorTowardTarget(arg0, 0x11, 0, sActorTarget);
  moveActorAlongHeading(arg0);
  temp_v0 = (*((s32 *) (((char *) arg0) + 0x34))) + 1;
  *((s32 *) (((char *) arg0) + 0x34)) = temp_v0;
  if (temp_v0 >= 0x79)
  {
    if (temp_s1 < 0x33)
    {
      fireEnemyShot(arg0);
      *((s32 *) (0x34 + ((char *) arg0))) = 0;
      *((s8 *) (((char *) arg0) + 0x78)) = 2;
    }
  }
}

