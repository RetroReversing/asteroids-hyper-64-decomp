typedef struct 
{
  short field_0;
  short field_2;
  short field_4;
  short field_6;
  short field_8;
  short field_A;
} __repair_record_arg0;
void func_80032428(void *arg0_in)
{
  void *arg0;
  s32 temp_a1;
  s32 temp_a2;
  temp_a2 = ((__repair_record_arg0 *) arg0)->field_0;
  arg0 = arg0_in;
  if (((((__repair_record_arg0 *) arg0)->field_4 == ((__repair_record_arg0 *) arg0)->field_0) && ((((__repair_record_arg0 *) arg0)->field_6 - (temp_a1 = ((__repair_record_arg0 *) arg0)->field_2)) == 0)) || (((((__repair_record_arg0 *) arg0)->field_8 - temp_a2) == 0) && ((((__repair_record_arg0 *) arg0)->field_A - temp_a1) == 0)))
  {
    return 1;
  }
  return 0;
}

