/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
f64 func_80059330(void); /* matched callee */
extern f64 D_80006CA0;
extern f32 D_80006CA8;
extern f64 D_80006CB0;
extern f64 D_80006CB8;

s32 func_80046C6C(s32 arg0) {
    f64 temp_fa0;
    f64 temp_fv0;
    f64 var_ft0;
    f64 var_fv1;
    s32 var_v1;

    var_ft0 = (f64) arg0;
    if (arg0 < 0) {
        var_ft0 += D_80006CA0;
    }
    temp_fa0 = (f64) ((f32) var_ft0 * D_80006CA8);
    var_fv1 = sqrt(temp_fa0);
    if (var_fv1 != var_fv1) {
        var_fv1 = func_80059330();
    }
    temp_fv0 = var_fv1 * D_80006CB0;
    if (D_80006CB8 <= temp_fv0) {
        var_v1 = (s32) (temp_fv0 - D_80006CB8) | 0x80000000;
    } else {
        var_v1 = (s32) temp_fv0;
    }
    return var_v1;
}
