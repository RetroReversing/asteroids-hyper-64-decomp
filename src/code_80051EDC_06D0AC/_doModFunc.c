#include "common.h"

/* identical to _doModFunc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern f64 D_800094D8;
extern f64 D_800094E0;
extern f64 D_800094E8;
f32 _doModFunc(void *arg0, s32 arg1)
{
  f32 var_ft0;
  f64 new_var;
  f32 var_fv1;
  f64 temp_ft0;
  var_fv1 = (*((f32 *) (((char *) arg0) + 0x14))) + ((*((f32 *) (((char *) arg0) + 0x10))) * ((f32) arg1));
  temp_ft0 = (f64) var_fv1;
  new_var = D_800094D8;
  *((f32 *) (((char *) arg0) + 0x14)) = var_fv1;
  if (new_var < temp_ft0)
  {
    var_fv1 = (f32) (temp_ft0 - D_800094E0);
  }
  var_ft0 = var_fv1;
  *((f32 *) (((char *) arg0) + 0x14)) = var_fv1;
  if (var_fv1 < 0.0f)
  {
    var_ft0 = -var_fv1;
  }
  var_fv1 = ((f64) var_ft0) - D_800094E8;
  return (*((f32 *) (((char *) arg0) + 0x1C))) * ((f32) var_fv1);
}
